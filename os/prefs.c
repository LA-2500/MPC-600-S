// Additional Settings (B1 on MIDI Settings): the button and pad lights, the sequencer's
// resolution and swing, the screen's colours, how the knobs take over a value, and the tempo, Timing Correct and swing the
// MPC 600 S starts with. Kept on the card with the settings.
#include "lcd.h"
#include "os.h"
#include "seq_screen.h"
#include <stdio.h>
#include <string.h>

static const char *const BUTTONS[BUTTON_LIGHTS] = {"RED", "WHITE", "PINK", "OFF"};
static const char *const PADS[PAD_LIGHTS] = {"BLUE", "RED", "WHITE", "OFF"};
static const char *const FLASHES[HIT_FLASHES] = {"ONCE", "BLINK", "OFF"};
static const char *const COLORS[LIGHT_COLORS] = {"BLUE", "RED", "WHITE", "GREEN", "YELLOW", "ORANGE", "PURPLE", "PINK", "CYAN"};
static const char *const RES[SEQ_RES_COUNT] = {"MPC 3000", "MPC 2000", "SP12", "MPC60"};
static const int PPQN[SEQ_RES_COUNT] = {96, 96, 24, 96};
// The order the wheel shows them in (the MPC60 was added after the others were saved as numbers).
static const char *const LOOP_CONV[LOOP_CONVS] = {"IMMEDIATE", "AFTER 1ST LOOP"};
static const int RES_ORDER[SEQ_RES_COUNT] = {SEQ_RES_MPC3000, SEQ_RES_MPC60, SEQ_RES_MPC2000, SEQ_RES_SP1200};
// Page 1: lights, pads, screen, timing and the Start sequencer values. Page 2: Live Loop
// Conversion and the Start recording values.
enum { PF_BUTTONS, PF_PADS, PF_THRESH, PF_SCREEN, PF_LAYOUT, PF_RES, PF_USBOUT, PF_BPM, PF_BARS, PF_TC, PF_SWING, // page 1
       PF_LOOPCONV, PF_AUTOROOT, PF_RATE, PF_BITS, PF_AA, PF_NORM, PF_THRU, PF_MODE, PF_KNOB, PF_MUTE, // page 2
       PF_OUTSDAW, PF_ROUTING, PF_WHEEL, PF_ASRLOOK, // page 3
       PF_SAMPLIGHTS, PF_WAVE, PF_FULL, // page 2, Pad Colors; page 1, under Layout and Start Swing
       PF_USB48, // page 3, under USB Audio Out
       PF_GRIDWHEEL, // page 3, Step Edit
       PF_SOUNDCOL, PF_SELCOL, PF_HITCOL, PF_HITFLASH, // page 2, under Lights to Sample
       PF_SCALE, PF_FIELDS }; // page 3, 16 Levels
static const char *const MODES[REC_MODES] = {"STEREO", "MONO LFT", "MONO RGT", "MONO LR"};
static const int BITS[] = {4, 8, 12, 16};
static const char *const KNOB_NAMES[KNOB_MODES] = {"CATCH", "JUMP", "SCALE"};

static int clampi(int v, int lo, int hi) {
    return v < lo ? lo : v > hi ? hi : v;
}

void prefs_open(struct os *s) {
    s->screen = OS_PREFS;
    s->cursor_prefs = 0;
    s->rate_edit = 0;
}

// The two-colour buttons: which of their colours light (red alone, white alone, both: pink).
void prefs_apply(struct os *s) {
    static const int STYLE[BUTTON_LIGHTS] = {1, 2, 0, 2};
    s->led_style = STYLE[clampi(s->button_lights, 0, BUTTON_LIGHTS - 1)];
    if (s->set_pad_threshold) s->set_pad_threshold(s->pad_threshold);
    if (s->set_usb_out) s->set_usb_out(s->usb_out);
    if (s->set_led_style) s->set_led_style(s->led_style);
    lcd_set_scheme(s->screen_scheme);
    lcd_layout = s->layout;
}

static int is_classic(int hz) {
    int c[16], n = record_classic(c);
    for (int i = 0; i < n; i++)
        if (c[i] == hz) return 1;
    return 0;
}

// Start Sample Rate: the wheel steps the slider's rates, then SET. On SET, pushing the wheel in
// changes the number itself, to any rate the recording pages can take; pushed again, done.
static void change_rate(struct os *s, int d) {
    if (s->rate_edit) {
        int list[96], n = record_rates(list), i = 0;
        while (i < n - 1 && list[i] < s->start_rate) i++;
        s->start_rate = list[clampi(i + d, 0, n - 1)];
        return;
    }
    int c[16], n = record_classic(c), at = n; // n: SET
    if (!s->start_rate_set)
        for (int i = 0; i < n; i++)
            if (c[i] == s->start_rate) at = i;
    at = clampi(at + d, 0, n);
    if (at == n) {
        s->start_rate_set = 1; // the number stays as it was, to change from
    } else {
        s->start_rate_set = 0;
        s->start_rate = c[at];
    }
}

static void change(struct os *s, int f, int d, int shift) {
    switch (f) {
    case PF_BUTTONS: s->button_lights = clampi(s->button_lights + d, 0, BUTTON_LIGHTS - 1); break;
    case PF_PADS: s->pad_lights = clampi(s->pad_lights + d, 0, PAD_LIGHTS - 1); break;
    case PF_SAMPLIGHTS: s->sample_lights = d > 0; return; // OFF (to start)
    case PF_SCALE: // OFF (to start): LEVELS is Velocity, Tune, off
        s->scale_on = d > 0;
        if (!s->scale_on && s->levels_type == LEVELS_SCALE) levels_tune(s);
        return;
    case PF_SOUNDCOL: s->sound_color = clampi(s->sound_color + d, 0, LIGHT_COLORS - 1); return;
    case PF_SELCOL: s->selected_color = clampi(s->selected_color + d, 0, LIGHT_COLORS - 1); return;
    case PF_HITCOL: s->hit_color = clampi(s->hit_color + d, 0, LIGHT_COLORS - 1); return;
    case PF_HITFLASH: s->hit_flash = clampi(s->hit_flash + d, 0, HIT_FLASHES - 1); return;
    case PF_WAVE: s->wave_left = d > 0; return; // CENTER (to start) or LEFT
    case PF_FULL: s->start_full = d > 0; return; // OFF (to start): Full Level (SHIFT + Pad 1) as it is at power-on
    case PF_THRESH: s->pad_threshold = clampi(s->pad_threshold + d, 1, 60); break;
    case PF_USBOUT: s->usb_out = d > 0; return;
    case PF_USB48: // OFF (to start): the port changes only when the setting does
        if (s->usb48 == (d > 0)) return;
        s->usb48 = d > 0;
        if (s->set_usb48) s->set_usb48(s->usb48);
        return;
    case PF_RES:
        pthread_mutex_lock(&s->seq.lock);
        {
            int at = 0;
            while (at < SEQ_RES_COUNT - 1 && RES_ORDER[at] != s->seq.res) at++;
            s->seq.res = RES_ORDER[clampi(at + d, 0, SEQ_RES_COUNT - 1)];
        }
        s->seq.swing = seq_swing_step(&s->seq, s->seq.swing, 0); // onto one of its settings
        pthread_mutex_unlock(&s->seq.lock);
        break;
    case PF_SCREEN: s->screen_scheme = clampi(s->screen_scheme + d, 0, SCREEN_SCHEMES - 1); break;
    case PF_LAYOUT: s->layout = clampi(s->layout + d, 0, LAYOUTS - 1); break;
    case PF_BPM: s->start_bpm10 = clampi(s->start_bpm10 + d * (shift ? 1 : 10), 300, 3000); break;
    case PF_BARS: s->start_bars = clampi(s->start_bars + d, 1, SEQ_MAX_BARS); break;
    case PF_TC: s->start_tc = clampi(s->start_tc + d, 0, TC_COUNT - 1); break;
    case PF_SWING: s->start_swing = seq_swing_step(&s->seq, s->start_swing, d); break;
    case PF_LOOPCONV: s->loop_conv = clampi(s->loop_conv + d, 0, LOOP_CONVS - 1); break;
    case PF_AUTOROOT: s->auto_root = d > 0; break;
    case PF_RATE: change_rate(s, d); break;
    case PF_BITS: {
        int i = 0;
        while (i < 3 && BITS[i] != s->start_bits) i++;
        s->start_bits = BITS[clampi(i + d, 0, 3)];
        break;
    }
    case PF_AA: s->start_aa = d > 0; break;
    case PF_NORM: s->start_norm = d > 0; break;
    case PF_THRU: s->start_thru = d > 0; break;
    case PF_MODE: s->start_mode = clampi(s->start_mode + d, 0, REC_MODES - 1); break;
    case PF_KNOB: s->knob_mode = clampi(s->knob_mode + d, 0, KNOB_MODES - 1); return;
    case PF_OUTSDAW: s->outs_daw = d > 0; return; // ON (to start): USB Indiv Out's outputs reported to the DAW
    case PF_ASRLOOK: s->asr_look_off = d < 0; return; // ON (to start): the Effects pages in the ASR-10's purple
    case PF_ROUTING: rack_routing(s, d > 0 ? ROUTE_CLASSIC : ROUTE_RACK); return; // SIMPLE (to start) or CLASSIC
    case PF_WHEEL: s->wheel_fields = d > 0; return; // VALUE (to start): SHIFT + turn moves the cursor; FIELD: the turn does
    case PF_GRIDWHEEL: s->grid_wheel = d > 0; return; // ROWS (to start) or STEPS
    case PF_MUTE: // NEXT NOTE (to start) or AT ONCE
        pthread_mutex_lock(&s->seq.lock);
        s->seq.mute_next = d > 0;
        if (!s->seq.mute_next) seq_tracks_heard(s); // a muted track's sounds still playing go silent now
        pthread_mutex_unlock(&s->seq.lock);
        return;
    }
    if (f >= PF_RATE) record_apply_start(s); // every recording page, now
}

// The three pages, by category: a heading (in the big font, so the categories stand out), then
// its settings in the small font, in the order the cursor goes. -1 ends a category's fields.
#define PF_HEAD(name) {-2, name}
struct pf_line { int f; const char *text; };
static const struct pf_line PAGE1[] = {
    PF_HEAD("Lights and Screen"), {PF_BUTTONS, 0}, {PF_PADS, 0}, {PF_THRESH, 0}, {PF_SCREEN, 0}, {PF_LAYOUT, 0}, {PF_WAVE, 0},
    PF_HEAD("Sequencer"), {PF_RES, 0}, {PF_BPM, 0}, {PF_BARS, 0}, {PF_TC, 0}, {PF_SWING, 0}, {PF_FULL, 0}, {PF_MUTE, 0},
    PF_HEAD("Knobs and Wheel"), {PF_KNOB, 0}, {PF_WHEEL, 0}, {-1, 0}};
static const struct pf_line PAGE2[] = {
    PF_HEAD("Recording Preferences"), {PF_RATE, 0}, {PF_BITS, 0}, {PF_AA, 0}, {PF_NORM, 0}, {PF_THRU, 0}, {PF_MODE, 0},
    PF_HEAD("Sampling"), {PF_LOOPCONV, 0}, {PF_AUTOROOT, 0},
    PF_HEAD("Pad Colors"), {PF_SAMPLIGHTS, 0}, {PF_SOUNDCOL, 0}, {PF_SELCOL, 0}, {PF_HITCOL, 0}, {PF_HITFLASH, 0}, {-1, 0}};
static const struct pf_line PAGE3[] = {
    PF_HEAD("USB Audio"), {PF_USBOUT, 0}, {PF_USB48, 0}, {PF_OUTSDAW, 0},
    PF_HEAD("Effects"), {PF_ROUTING, 0}, {PF_ASRLOOK, 0},
    PF_HEAD("Step Edit"), {PF_GRIDWHEEL, 0},
    PF_HEAD("16 Levels"), {PF_SCALE, 0}, {-1, 0}};
static const struct pf_line *const PAGES[3] = {PAGE1, PAGE2, PAGE3};

// The fields of a page, in the cursor's order; how many.
static int page_fields(int page, int *list) {
    int n = 0;
    for (const struct pf_line *l = PAGES[page]; l->f != -1; l++)
        if (l->f >= 0) list[n++] = l->f;
    return n;
}

// The page a field is on: 0, 1 or 2 (Additional Settings, 2, 3).
static int page_of(int f) {
    for (int p = 0; p < 3; p++)
        for (const struct pf_line *l = PAGES[p]; l->f != -1; l++)
            if (l->f == f) return p;
    return 0;
}

void prefs_frame(struct os *s, struct ui *u, const struct input *in) {
    int page = page_of(s->cursor_prefs), list[PF_FIELDS];
    if (input_down(in, IN_B1)) { // <MIDI>: back to MIDI Settings
        s->screen = OS_MIDI;
        s->rate_edit = 0;
        ui_wake(u, 1);
        return;
    }
    if (input_down(in, IN_B3)) { // <Page 2>, <Page 3>, <Page 1>
        page = (page + 1) % 3;
        page_fields(page, list);
        s->cursor_prefs = list[0];
        s->rate_edit = 0;
        ui_wake(u, 1);
    }
    int count = page_fields(page, list), at = 0;
    while (at < count - 1 && list[at] != s->cursor_prefs) at++;
    if (in->encoder_press && s->cursor_prefs == PF_RATE && s->start_rate_set && !in->shift) {
        s->rate_edit = !s->rate_edit; // SET: the number, and back
    } else if (os_wheel_moves(s, in)) {
        s->rate_edit = 0;
        s->cursor_prefs = list[os_cursor_step(s, in, at, count)];
    }
    int wheel = os_wheel_value(s, in), pm = input_down(in, IN_PLUS) - input_down(in, IN_MINUS), d = wheel + pm;
    if (d) {
        if (wheel) change(s, s->cursor_prefs, wheel, os_wheel_fine(s, in));
        if (pm) change(s, s->cursor_prefs, pm, s->cursor_prefs == PF_BPM); // - and + on Start BPM: a tenth at a time
        prefs_apply(s);
        s->fx_save_at = (s->frame_ms ? s->frame_ms : 1) + 1500; // with the other settings, in a moment
        ui_wake(u, 1);
    }
    char v[40];
    lcd_text(u, 0, KEY_ROW, "<MIDI>");
    static const char *const NEXT[3] = {"<Page 2>", "<Page 3>", "<Page 1>"};
    lcd_text(u, 18, KEY_ROW, NEXT[page]);
    snprintf(v, sizeof v, "SETTINGS %d/3", page + 1);
    lcd_small_text(u, LCD_X + 9 * CELL_W - 6, 5, v, LCD_FG);
    const char *labels[PF_FIELDS] = {"Button Lights", "Pad Lights", "Pad Thresh", "Screen", "Layout", "Sequencer Res", "USB Audio Out", "Start BPM", "Start Bars",
                                     "Start TC", "Start Swing", "Loop Conv", "Root Auto-Detect", "Sample Rate", "Bit Rate", "Anti-Aliasing",
                                     "Normalize", "Input Thru", "Rec Mode", "Knob Mode", "Track Mute",
                                     "Outs to DAW", "FX Routing", "Wheel Turn", "ASR-10 Look", "Lights to Sample", "Zoomed Wave", "Start Full Level", "USB 48 kHz", "Grid Wheel",
                                     "Sample Color", "Selected Color", "Hit Color", "Hit Flash", "Scale"};
    char bpm[12], sw[8], bars[8], thresh[8], rate[16], bits[8], res[24];
    snprintf(thresh, sizeof thresh, "%d", s->pad_threshold);
    snprintf(bars, sizeof bars, "%d", s->start_bars);
    snprintf(bpm, sizeof bpm, "%d.%d", s->start_bpm10 / 10, s->start_bpm10 % 10);
    snprintf(sw, sizeof sw, "%d%%", seq_swing_step(&s->seq, s->start_swing, 0));
    snprintf(bits, sizeof bits, "%d", s->start_bits);
    snprintf(res, sizeof res, "%s", RES[s->seq.res]);
    int r = s->start_rate;
    if (s->rate_edit) snprintf(rate, sizeof rate, ">%d.%02d kHz", r / 1000, r % 1000 / 10); // being changed
    else if (s->start_rate_set) snprintf(rate, sizeof rate, "SET %d.%02dk", r / 1000, r % 1000 / 10);
    else snprintf(rate, sizeof rate, "%d.%02d kHz", r / 1000, r % 1000 / 10);
    const char *values[PF_FIELDS] = {BUTTONS[s->button_lights], PADS[s->pad_lights], thresh, lcd_scheme_name(s->screen_scheme),
                                     lcd_layout_name(s->layout), res, s->usb_out ? "ON" : "OFF", bpm, bars, seq_tc_name(s->start_tc), sw, LOOP_CONV[s->loop_conv], s->auto_root ? "ON" : "OFF", rate, bits,
                                     s->start_aa ? "ON" : "OFF", s->start_norm ? "ON" : "OFF",
                                     s->start_thru ? "ALWAYS ON" : "OFF", MODES[s->start_mode], KNOB_NAMES[s->knob_mode],
                                     s->seq.mute_next ? "NEXT NOTE" : "AT ONCE", s->outs_daw ? "ON" : "OFF",
                                     s->fx_routing == ROUTE_RACK ? "V2.2" : "CLASSIC", s->wheel_fields ? "FIELD" : "VALUE", s->asr_look_off ? "OFF" : "ON",
                                     s->sample_lights ? "ON" : "OFF", s->wave_left ? "LEFT" : "CENTER", s->start_full ? "ON" : "OFF",
                                     !s->usb48 ? "OFF" : s->usb48_state < 0 ? "ON (no USB)" : "ON", s->grid_wheel ? "STEPS" : "ROWS",
                                     COLORS[s->sound_color], COLORS[s->selected_color], COLORS[s->hit_color], FLASHES[s->hit_flash], s->scale_on ? "ON" : "OFF"};
    // Small lines: 10 pixels apart, the values in a column of their own; a note after some.
    const int vx = LCD_X + 17 * 6; // past the longest label
    int y = CELL_H + 2;
    for (const struct pf_line *l = PAGES[page]; l->f != -1; l++) {
        if (l->f == -2) {
            if (y > CELL_H + 2) y += 3;
            lcd_rule_y(u, y, l->text);
            y += CELL_H + 2;
            continue;
        }
        int f = l->f;
        lcd_small_text(u, LCD_X, y, labels[f], LCD_FG);
        snprintf(v, sizeof v, " %s ", values[f]);
        int w = (int)strlen(v) * 6;
        if (s->cursor_prefs == f) {
            lcd_fill(u, vx - 1, y - 2, w + 1, 11, LCD_FG);
            lcd_small_text(u, vx, y, v, LCD_BG);
        } else {
            lcd_small_text(u, vx, y, v, LCD_FG);
        }
        const char *note = 0;
        char nb[40];
        if (f == PF_RES) snprintf(nb, sizeof nb, "%d PPQN", PPQN[s->seq.res]), note = nb;
        if (f == PF_WHEEL) note = s->wheel_fields ? "SHIFT+turn: the value" : "SHIFT+turn: next field";
        if (f == PF_HITFLASH && s->hit_flash != HIT_OFF) note = s->hit_flash == HIT_BLINK ? "until the sound ends" : "each time it plays";
        if (f == PF_SCALE) note = s->scale_on ? "LEVELS: Velocity, Tune, Scale, off" : "LEVELS: Velocity, Tune, off";
        if (f == PF_ASRLOOK) note = s->asr_look_off ? "Effects pages in the MPC's colours" : "Effects pages in the ASR-10's purple";
        if (f == PF_GRIDWHEEL) note = s->grid_wheel ? "Wheel: left / right. -/+: the row" : "Wheel: the row. -/+: left / right";
        if (f == PF_USB48) note = "ON (Beta): for Android, if it crackles";
        if (f == PF_OUTSDAW) note = "ON: the outputs' names go to the DAW";
        if (f == PF_ROUTING) note = s->fx_routing == ROUTE_RACK ? "Mixer K1-K3: sends A-C (Effects page)" : "Track FX: KNOB FX's nine sends";
        if (note && f != PF_RES && f != PF_WHEEL && f != PF_HITFLASH) y += 10, lcd_small_text(u, LCD_X + 12, y, note, LCD_FG);
        else if (note) lcd_small_text(u, vx + w + 6, y, note, LCD_FG);
        y += 10;
    }
}

// Lights to Sample, ON. An empty pad is dark, one with a sound dim, the selected pad bright, and a pad
// played (by hand or by the sequence) flashes once, or blinks until its sound ends, or neither (Hit
// Flash). On the Track Mute page the pads show what they mute instead. The colours are Pad Colors'.
#define FLASH_MS 90
enum { L_DARK, L_DIM, L_BRIGHT, L_FLASH, L_HEARD, L_MUTED, L_SOLOED_OUT };
static const int PAD_RGB[PAD_LIGHTS][3] = {{40, 90, 127}, {127, 0, 0}, {127, 127, 127}, {0, 0, 0}}; // light blue, red, white
static const int LIGHT_RGB[LIGHT_COLORS][3] = {{40, 90, 127}, {127, 0, 0}, {127, 127, 127}, {0, 127, 0}, {127, 100, 0}, {127, 45, 0},
                                               {70, 0, 127}, {127, 20, 70}, {0, 127, 100}};

// The Track Mute page: heard green, muted red, silenced by a solo elsewhere dim red, unused dark.
// SEQUENCE: the one playing bright, the one queued flashing, the others used dim.
static int mute_light(struct os *s, int n, uint32_t now) {
    struct seq *sq = &s->seq;
    struct seq_sequence *q = &sq->sequence[sq->current];
    int mute, solo, any = 0;
    if (s->mute_type == MUTE_SEQUENCE) {
        if (n >= SEQ_COUNT) return L_DARK;
        if (n == sq->next) return now / 250 % 2 ? L_FLASH : L_DIM;
        return n == sq->current ? L_BRIGHT : seq_used(&sq->sequence[n]) ? L_DIM : L_DARK;
    }
    if (s->mute_type == MUTE_PAD || s->mute_type == MUTE_PAD_SOLO) {
        int kit = q->track[sq->track].kit;
        mute = sq->pad_mute[kit][n], solo = sq->pad_solo[kit][n];
        if (!s->programs[kit].pads[n].s && !mute && !solo) return L_DARK;
        for (int i = 0; i < OS_PADS; i++) any |= sq->pad_solo[kit][i];
    } else {
        if (n >= SEQ_TRACKS) return L_DARK;
        mute = q->track[n].mute, solo = q->track[n].solo;
        if (!seq_track_shown(&q->track[n], n) && !mute && !solo) return L_DARK;
        for (int i = 0; i < SEQ_TRACKS; i++) any |= q->track[i].solo;
    }
    return mute ? L_MUTED : any && !solo ? L_SOLOED_OUT : L_HEARD;
}

static int pad_light(struct os *s, struct ui *u, int i, uint32_t now) {
    int pad = s->bank * 16 + i, slot = os_pad_slot(s, pad);
    const struct engine *e = s->engine;
    unsigned hits = atomic_load_explicit(&e->hits[slot], memory_order_relaxed) +
                    atomic_load_explicit(&e->hits[ENGINE_S600 + slot], memory_order_relaxed);
    if (s->light_slot[i] != slot + 1) s->light_slot[i] = slot + 1, s->light_ms[i] = now - FLASH_MS; // another bank or program: no new note
    else if (hits != s->light_hits[i]) s->light_ms[i] = now;
    s->light_hits[i] = hits;
    int st; // 16 Levels Scale: the key's own note bright, in each octave; dark, a pad past the range
    if (s->levels_on && s->levels_type == LEVELS_SCALE)
        return !s->pads[s->levels_pad].s || !scale_pad(s, pad, 0, 0, &st) ? L_DARK
               : s->pad_level[i] > 0 ? L_FLASH : scale_is_key(s, pad) ? L_BRIGHT : L_DIM;
    if (s->levels_on) // 16 Levels: every pad plays the one sound; the pads held flash
        return !s->pads[s->levels_pad].s ? L_DARK : s->pad_level[i] > 0 ? L_FLASH : L_DIM;
    if (!s->pads[pad].s) return L_DARK; // empty: dark, selected or not, and when one just emptied still sounds
    uint32_t since = now - s->light_ms[i];
    int playing = atomic_load_explicit(&e->playing[slot], memory_order_relaxed) ||
                  atomic_load_explicit(&e->playing[ENGINE_S600 + slot], memory_order_relaxed);
    int rest = pad == s->selected ? L_BRIGHT : L_DIM;
    // The selected pad already in the flash's colour dips instead, or its flash would not be seen
    int flash = rest == L_BRIGHT && s->hit_color == s->selected_color ? L_DIM : L_FLASH;
    if (s->hit_flash != HIT_OFF && (since < FLASH_MS || (playing && s->hit_flash == HIT_BLINK))) { // (a hit over before this frame is still seen)
        ui_wake(u, 33);
        return since / FLASH_MS % 2 == 0 ? flash : flash == L_DIM ? L_BRIGHT : L_DIM;
    }
    return rest;
}

static void sample_lights(struct os *s, struct ui *u) {
    uint32_t now = (uint32_t)s->frame_ms; // not u->now_ms: that is 0 on the MPC, only tests set it
    int page = s->screen == OS_MUTE, look[16];
    if (page) pthread_mutex_lock(&s->seq.lock);
    for (int i = 0; i < 16; i++) look[i] = page ? mute_light(s, s->bank * 16 + i, now) : pad_light(s, u, i, now);
    if (page) pthread_mutex_unlock(&s->seq.lock);
    const int *c = LIGHT_RGB[s->sound_color], *b = LIGHT_RGB[s->selected_color], *h = LIGHT_RGB[s->hit_color];
    const int rgb[][3] = {
        [L_DARK] = {0, 0, 0},           [L_DIM] = {c[0] * 4 / 25, c[1] * 4 / 25, c[2] * 4 / 25},
        [L_BRIGHT] = {b[0], b[1], b[2]}, [L_FLASH] = {h[0], h[1], h[2]},
        [L_HEARD] = {0, 90, 0},         [L_MUTED] = {127, 0, 0},
        [L_SOLOED_OUT] = {20, 0, 0},
    };
    for (int i = 0; i < 16; i++) ui_led(u, i, rgb[look[i]][0], rgb[look[i]][1], rgb[look[i]][2]);
}

// Each frame: the pads in their colour, dimmed while pressed (harder, dimmer); off once.
void prefs_pad_lights(struct os *s, struct ui *u) {
    if (s->sample_lights) {
        s->pads_lit = 1;
        sample_lights(s, u);
        return;
    }
    if (s->pad_lights == PAD_LIGHT_OFF) {
        // Just turned off, or the first seconds after power-on (the stock app may leave a pad
        // lit as it stops, and a pad's light can arrive late): dark.
        if (s->pads_lit || s->frame_ms < s->start_ms + 3000)
            for (int i = 0; i < 16; i++) ui_led(u, i, 0, 0, 0);
        s->pads_lit = 0;
        return;
    }
    s->pads_lit = 1;
    const int *c = PAD_RGB[s->pad_lights];
    for (int i = 0; i < 16; i++) {
        float k = s->pad_level[i] > 0 ? 1.0f - 0.65f * s->pad_level[i] / 127.0f : 1.0f;
        ui_led(u, i, (int)(c[0] * k), (int)(c[1] * k), (int)(c[2] * k));
    }
}

void prefs_save_line(const struct os *s, char *b, size_t n) {
    snprintf(b, n, "%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,1,%d,%d,%d,%d,%d,%d,%d,%d,%d", s->button_lights, s->pad_lights, s->seq.res,
             s->screen_scheme, s->start_bpm10, s->start_tc, s->start_swing, s->start_bars, s->inst_gain, s->inst_bright,
             s->pad_threshold, s->loop_conv, s->start_rate, s->start_bits, s->start_aa, s->start_norm, s->start_thru, s->start_mode,
             s->auto_root, s->knob_mode, s->usb_out, s->layout, s->usb_outs, s->outs_by_track, s->outs_keep, s->outs_layout, s->seq.mute_next, s->outs_daw, s->wheel_fields, s->fx_routing == ROUTE_CLASSIC ? 2 : 1, s->asr_look_off ? 2 : 1, s->sample_lights ? 1 : 0, s->wave_left ? 1 : 0, s->start_full ? 1 : 0, s->usb48 ? 1 : 0, s->grid_wheel ? 1 : 0,
             (s->scale_on ? 20000 : 10000) + s->hit_flash * 1000 + s->sound_color * 100 + s->selected_color * 10 + s->hit_color); // Scale, then Pad Colors, a digit each
}

void prefs_load_line(struct os *s, const char *line) {
    int v[38];
    int got = sscanf(line, "%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d", &v[0], &v[1], &v[2], &v[3],
                     &v[4], &v[5], &v[6], &v[7], &v[8], &v[9], &v[10], &v[11], &v[12], &v[13], &v[14], &v[15], &v[16], &v[17], &v[18],
                     &v[19], &v[20], &v[21], &v[22], &v[23], &v[24], &v[25], &v[26], &v[27], &v[28], &v[29], &v[30], &v[31], &v[32], &v[33], &v[34], &v[35], &v[36], &v[37]);
    if (got >= 38 && v[37] >= 10000 && v[37] < 30000) {
        s->scale_on = v[37] >= 20000;
        s->hit_flash = clampi(v[37] / 1000 % 10, 0, HIT_FLASHES - 1), s->sound_color = clampi(v[37] / 100 % 10, 0, LIGHT_COLORS - 1);
        s->selected_color = clampi(v[37] / 10 % 10, 0, LIGHT_COLORS - 1), s->hit_color = clampi(v[37] % 10, 0, LIGHT_COLORS - 1);
    } else { // saved before Pad Colors: Pad Lights' colour, as Lights to Sample showed then
        s->scale_on = 0, s->hit_flash = HIT_ONCE, s->hit_color = LIGHT_WHITE;
        s->sound_color = s->selected_color = got >= 2 && v[1] == PAD_LIGHT_RED ? LIGHT_RED : got >= 2 && v[1] == PAD_LIGHT_WHITE ? LIGHT_WHITE : LIGHT_BLUE;
    }
    s->grid_wheel = got >= 37 && v[36] == 1; // ROWS, the default
    s->usb48 = got >= 36 && v[35] == 1; // OFF, the default
    s->start_full = got >= 35 && v[34] == 1; // OFF, the default
    s->wave_left = got >= 34 && v[33] == 1; // CENTER, the default
    s->sample_lights = got >= 33 && v[32] == 1; // OFF, the default, in settings saved before it
    // Track Mute: as saved from 2.0K on (the ,1 at the end). Before, AT ONCE was saved whether
    // chosen or not, so those start at NEXT NOTE, the new default.
    if (got >= 29 && v[28] == 1) s->seq.mute_next = v[26] != 0;
    if (got >= 28) s->outs_daw = v[27] != 0;
    if (got >= 30) s->wheel_fields = v[29] != 0;
    s->fx_routing = got >= 31 && v[30] == 2 ? ROUTE_CLASSIC : ROUTE_RACK; // 2 CLASSIC; else SIMPLE, the default
    s->asr_look_off = got >= 32 && v[31] == 2; // 2 OFF; else ON, the default
    if (got >= 26) s->outs_layout = v[25] != 0;
    if (got >= 25) s->usb_outs = v[22] != 0, s->outs_by_track = v[23] != 0, s->outs_keep = v[24] != 0;
    if (got >= 22) s->layout = clampi(v[21], 0, LAYOUTS - 1);
    if (got >= 21) s->usb_out = v[20] != 0;
    if (got >= 19) s->auto_root = v[18] != 0;
    if (got >= 20) s->knob_mode = clampi(v[19], 0, KNOB_MODES - 1);
    if (got >= 10) s->inst_gain = clampi(v[8], 0, 30), s->inst_bright = clampi(v[9], 0, 100);
    if (got >= 11) s->pad_threshold = clampi(v[10], 1, 60);
    if (got >= 11 && v[10] == 12) s->pad_threshold = 30; // the old default: now 30, against stray presses
    if (got >= 12) s->loop_conv = clampi(v[11], 0, LOOP_CONVS - 1);
    if (got >= 18) { // the Start recording values: onto every recording page
        int list[96], n = record_rates(list), ok = 0;
        for (int i = 0; i < n; i++) ok |= list[i] == v[12];
        if (ok) s->start_rate = v[12];
        s->start_rate_set = !is_classic(s->start_rate);
        if (v[13] == 4 || v[13] == 8 || v[13] == 12 || v[13] == 16) s->start_bits = v[13];
        s->start_aa = v[14] != 0, s->start_norm = v[15] != 0, s->start_thru = v[16] != 0;
        s->start_mode = clampi(v[17], 0, REC_MODES - 1);
        record_apply_start(s);
    }
    if (got != 4 && got < 7) return; // 4: saved before the Start settings, which keep their defaults
    if (got >= 8) s->start_bars = clampi(v[7], 1, SEQ_MAX_BARS);
    if (got >= 7) {
        s->start_bpm10 = clampi(v[4], 300, 3000);
        s->start_tc = clampi(v[5], 0, TC_COUNT - 1);
        s->start_swing = clampi(v[6], 50, 75);
    }
    s->button_lights = clampi(v[0], 0, BUTTON_LIGHTS - 1);
    s->pad_lights = clampi(v[1], 0, PAD_LIGHTS - 1);
    s->seq.res = clampi(v[2], 0, SEQ_RES_COUNT - 1);
    s->seq.swing = seq_swing_step(&s->seq, s->seq.swing, 0);
    s->screen_scheme = clampi(v[3], 0, SCREEN_SCHEMES - 1);
    prefs_apply(s);
}

// At power-on: every sequence at Start BPM and Start Bars (all empty then), and Timing Correct
// (and Note Repeat's rate with it) and swing as set; Full Level on if Start Full Level is.
void prefs_startup(struct os *s) {
    if (s->start_full) s->full_level = 1; // OFF leaves it: off at power-on, as it was at New Project
    struct seq *sq = &s->seq;
    pthread_mutex_lock(&sq->lock);
    for (int i = 0; i < SEQ_COUNT; i++) sq->sequence[i].tempo10 = s->start_bpm10, sq->sequence[i].bars = s->start_bars;
    sq->tc = s->start_tc;
    // Note Repeat starts at the same value: 1/4 to 1/32T as they are; Repeat has no 1/64, so
    // 1/64 and 1/64T start at 1/32 and 1/32T, and OFF at 1/16.
    sq->rep_rate = s->start_tc < REP_RATES ? s->start_tc : s->start_tc == TC_OFF ? REP_16 : s->start_tc - 2;
    sq->rep_alt = -1;
    sq->swing = seq_swing_step(sq, s->start_swing, 0);
    pthread_mutex_unlock(&sq->lock);
}
