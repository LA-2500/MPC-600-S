// The ported ASR-10 effects: see asr.h.
#include "asr.h"
#include <stdio.h>

// ---- ROM-01 HALL REVERB ----

#include "asr_hall_params.inc"
extern const struct esp_image asr_hall_image;
void asr_hall_frame(struct esp *e);

enum { H_VAR, H_MIX, H_DECAY, H_LF, H_DIFF, H_HFD, H_HFBW, H_DRATE, H_DAMT, H_PRE, H_COUNT };

static const struct asr_param HALL_P[H_COUNT] = {
    {"VAR", 0, 3, 0, ASRF_VAR, 0},
    {"REVERB MIX BUS1", 0, 99, 28, ASRF_NUM, 0},
    {"DECAY TIME", 0, 99, 40, ASRF_NUM, 0},
    {"LOW FREQ DECAY", -99, 99, 6, ASRF_SIGNED, 0},
    {"DIFFUSION", 0, 99, 78, ASRF_NUM, 0},
    {"HI FREQ DAMPING", 0, 99, 31, ASRF_NUM, 0},
    {"HI FREQ BANDWIDTH", 0, 99, 86, ASRF_NUM, 0},
    {"DETUNE RATE", 0, 99, 26, ASRF_NUM, 0},
    {"DETUNE AMT", 0, 99, 9, ASRF_NUM, 0},
    {"PRE-DELAY TIME", 0, 320, 30, ASRF_NUM, 0},
};
static const char *const HALL_VN[] = {"FAVORITE REVERB", "SHORT REVERB", "MEDIUM REVERB", "LONG REVERB"};
static const int16_t HALL_V[][ASR_PARAMS] = {
    {0, 28, 40, 6, 78, 31, 86, 26, 9, 30},
    {1, 31, 0, -5, 84, 15, 94, 20, 4, 0},
    {2, 28, 50, 0, 50, 23, 75, 20, 4, 30},
    {3, 28, 62, 6, 79, 50, 75, 20, 4, 150},
};

static int clampi(int v, int lo, int hi) {
    return v < lo ? lo : v > hi ? hi : v;
}

// A signed amount as the OS scales it to 7 bits: 99 is 127.
static int scale127(int v) {
    int r = (v < 0 ? -v : v) * 127 * 2 / 99;
    r = (r + 1) / 2;
    return v < 0 ? -r : r;
}

static void hall_apply(struct esp *e, const int *p, int send) {
    int32_t *g = e->g;
    const int32_t *m = MIX[clampi(p[H_MIX], 0, 99)];
    g[0x7c] = m[0], g[0x7d] = send ? 0 : m[1];
    g[0x7a] = 0, g[0x7b] = send ? 0 : 0x7fff00; // BUS2 and BUS3: nothing comes in on them
    g[0x78] = 0, g[0x79] = send ? 0 : 0x7fff00;
    // DECAY TIME and LOW FREQ DECAY together: the low decay is the decay moved by LOW FREQ DECAY,
    // kept within 0..127
    int x = DECAY[clampi(p[H_DECAY], 0, 99)], t = x + scale127(clampi(p[H_LF], -99, 99));
    int hi = clampi(t, 0, 127) - x, k = clampi(x, 12, 76);
    g[0x6e] = x << 16;
    g[0x5b] = ((hi & 0xff) << 16) | (t < 0 ? 0 : x);
    g[0x03] = k << 16;
    g[0x04] = (-(k << 16)) & 0x00ffffff;
    g[0x05] = 0x7fffff - 512 * k * k;
    const int32_t *d = DIFF[clampi(p[H_DIFF], 0, 99)];
    g[0x07] = d[0], g[0x09] = d[1], g[0x0a] = d[2], g[0x0b] = d[3], g[0x0c] = d[4], g[0x14] = d[5];
    g[0x6d] = HFD[clampi(p[H_HFD], 0, 99)][0], g[0x6c] = HFD[clampi(p[H_HFD], 0, 99)][1];
    g[0x02] = HFBW[clampi(p[H_HFBW], 0, 99)][0], g[0x00] = HFBW[clampi(p[H_HFBW], 0, 99)][1];
    g[0x6a] = DRATE[clampi(p[H_DRATE], 0, 99)][0];
    g[0x68] = DAMT[clampi(p[H_DAMT], 0, 99)][0];
    int pre = clampi(p[H_PRE], 0, 320);
    g[0x01] = 0x4a6800 + pre * 0x1e00; // 1 ms: 30 words of delay memory
    g[0x08] = g[0x01] + 0x3a9a00;
}

const char *const ASR_INPUTS[] = {"BUS1", "BUS2", "BUS1+2"};

// ---- ROM-02 to ROM-50: from tables ----

#include "asr_gen.inc"

const struct asr_fx ASR_FX[] = {
    {"HALL REVERB", 1, 29762, &asr_hall_image, asr_hall_frame, H_COUNT, HALL_P, 4, HALL_VN, HALL_V, hall_apply, 0, 0, 0, 0, 0, 0, 0},
    ASR_GEN_ENTRIES
};

void asr_apply(const struct asr_fx *a, struct esp *e, const int *p, int send) {
    if (a->apply) {
        a->apply(e, p, send);
        return;
    }
    int v = clampi(p[0], 0, a->nvars - 1);
    for (int k = 0; k < a->nvregs; k++) e->g[a->vregs[k]] = a->vimg[v * a->nvregs + k];
    for (int i = 1; i < a->nparams; i++) {
        const struct asr_ctl *c = &a->ctl[i];
        if (!c->nregs || p[i] == a->var[v][i]) continue; // as the variation has it
        int x = clampi(p[i], a->param[i].lo, a->param[i].hi) - a->param[i].lo;
        for (int k = 0; k < c->nregs; k++) e->g[c->regs[k]] = c->tab[x * c->nregs + k];
    }
    for (int k = 0; send && k < a->ndry; k++) e->g[a->dry[k]] = 0;
}
const int ASR_COUNT = (int)(sizeof ASR_FX / sizeof ASR_FX[0]);

void asr_param_text(const struct asr_fx *a, int i, int v, char *b, int n) {
    if (!a || i < 0 || i >= a->nparams) {
        snprintf(b, (size_t)n, "--");
        return;
    }
    const struct asr_param *p = &a->param[i];
    if (p->fmt == ASRF_VAR) snprintf(b, (size_t)n, "%d %s", v + 1, v >= 0 && v < a->nvars ? a->var_name[v] : "");
    else if (p->fmt == ASRF_SIGNED) snprintf(b, (size_t)n, "%+d", v);
    else if (p->fmt == ASRF_LIST) snprintf(b, (size_t)n, "%s", p->list && v >= p->lo && v <= p->hi ? p->list[v] : "--");
    else snprintf(b, (size_t)n, "%d", v);
}
