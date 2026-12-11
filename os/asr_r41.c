// asr_r41: the ASR-10's ROM-41 FAST PITCHSH, its ES5510 program converted by tools/asr/esp2c.py.
// Generated: do not edit.
#include "esp.h"

const struct esp_image asr_r41_image = {
    {0x7d3628, 0xeb2c44, 0x000100, 0x7fffff, 0x014761, 0x000000, 0x000000, 0x014761, 0x7fffff, 0x7fffff, 0x00a711, 0x000000, 0x7fffff, 0x800001, 0x000100, 0xfffffe, 0xffff00, 0x000600, 0x013416, 0x001f34, 0x001e34, 0xffd2c6, 0x001f34, 0x001e35, 0x4d8000, 0x327fff, 0x000000, 0x4d8000, 0xcd8001, 0xf71000, 0xf71000, 0x000000, 0x000000, 0x000000, 0x000000, 0xff36ea, 0x54aa00, 0x54aa00, 0x000000, 0x3ffc00, 0x000000, 0x000000, 0x000000, 0x00c5a3, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x01759b, 0x01749a, 0x000000, 0x01759b, 0x01749a, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0xff36ea, 0x013416, 0x000000, 0x00c5a4, 0x013416, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7ffe00, 0x7ffe00, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7fff00, 0x3f0000, 0x7fff00, 0x7d0000, 0x000000, 0x7fff00, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0xc2e30f, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000005, 0x010101, 0x8ae510, 0x000000, 0x8ae511, 0x751af1, 0xd30000, 0x080000, 0x676767, 0x7fffff, 0xffffff, 0xffffff, 0x6ee76b, 0x7fe00d, 0xffffff, 0xffffff, 0x7fff26, 0x0a4136, 0x16b6e6, 0x14826d, 0xe997b0, 0xef2365, 0x010000, 0xff0000, 0xc7faac, 0x380554, 0x040000, 0xfc0000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7ffc58, 0x2aaaaa, 0x000000, 0x000000, 0x640000, 0x5a8279, 0x28fa83, 0x27d7c1, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7fffff, 0x000000},
    0x0005ff, 0xc2e80f, 0x02e40f, 0xc2e20f, 0xffffff, 8, 0x08, 0x18,
};

void asr_r41_frame(struct esp *e) {
    int32_t *g = e->g;
    int16_t *dram = e->dram;
    const int ms = e->memshift, mul = e->mulshift;
    const uint32_t amask = (uint32_t)e->memmask >> ms, amem = (uint32_t)e->memmask;
    uint32_t len = ((uint32_t)e->dlength >> ms) + 1, base = (uint32_t)e->dbase >> ms;
    uint32_t abase = (uint32_t)e->abase & amem, bbase = (uint32_t)e->bbase & amem;
    int32_t mc = e->mc, md = e->md, aa = e->aa, ab = e->ab, *ad = e->addr;
    int mw = e->mw, aw = e->aw;
    uint8_t f;
    (void)f; (void)abase; (void)bbase; (void)aa; (void)ab;
    // 00: ffffffff9040
    e->dil = dram[ad[87]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[0] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[0] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x81] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    aw = 0;
    ab = g[0xff];
    // 01: ff1217159000
    e->dil = dram[ad[88]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[1] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[1] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x12]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x17];
    // 02: fe6004153128
    e->dil = dram[ad[0]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[2] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[2] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x12] = t_ & 0x00ffffff;
    }
    mc = g[0x60]; md = g[0xfe];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x15] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x15]; ab = g[0x04];
    // 03: 008d61121168
    e->dil = dram[ad[1]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[3] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[3] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x8d]; md = g[0x00];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(3, aa, ab, &f);
        g[0x15] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x12]; ab = g[0x61];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 04: ff2360ff0040
    e->dil = dram[ad[2]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[4] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[4] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x23]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x12] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xff]; ab = g[0x60];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 05: 0d1561129080
    e->dil = dram[ad[3]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[5] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[5] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x23] = t_ & 0x00ffffff;
    }
    mc = g[0x15]; md = g[0x0d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x61];
    // 06: 081580ff9518
    e->dil = dram[ad[4]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[6] = ((abase + (uint32_t)g[6]) & amem) >> ms;
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x15] = t_ & 0x00ffffff;
    }
    mc = g[0x15]; md = g[0x08];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x12] = s_ & 0x00ffffff;
    }
    ab = g[0x80];
    // 07: ffff15ff0040
    e->dil = dram[ad[5]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[7] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[7] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x15] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        { int16_t d_ = (int16_t)((s_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xff]; ab = g[0x15];
    dram[ad[6]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 08: ff0817149080
    { uint32_t w = base + ((uint32_t)(g[8] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[8] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x08]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x17];
    // 09: fe0a121421a8
    e->dil = dram[ad[7]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[9] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[9] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x08] = t_ & 0x00ffffff;
    }
    mc = g[0x0a]; md = g[0xfe];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x14] = s_ & 0x00ffffff;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    aa = g[0x14]; ab = g[0x12];
    // 0a: ff03a00590c0
    e->dil = dram[ad[8]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[10] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[10] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x03]; md = g[0xff];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(2, aa, ab, &f);
        g[0x14] = s_ & 0x00ffffff;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0xa0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0b: ffff0a1f90c0
    e->dil = dram[ad[9]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[11] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[11] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x03] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x05] = s_ & 0x00ffffff;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x0a];
    // 0c: ffff05021040
    e->dil = dram[ad[10]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[12] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[12] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0xff]; md = g[0xff];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x1f] = s_ & 0x00ffffff;
    }
    aa = g[0x02]; ab = g[0x05];
    // 0d: ff0514179080
    e->dil = dram[ad[11]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[13] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[13] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x05]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x02] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x14];
    // 0e: ff1ffe089080
    e->dil = dram[ad[12]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[14] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[14] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x05] = t_ & 0x00ffffff;
    }
    mc = g[0x1f]; md = g[0xff];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x17] = s_ & 0x00ffffff;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0xfe];
    // 0f: 032114139000
    e->dil = dram[ad[13]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[15] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[15] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x1f] = t_ & 0x00ffffff;
    }
    mc = g[0x21]; md = g[0x03];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x08] = s_ & 0x00ffffff;
    }
    ab = g[0x14];
    // 10: 05220e132000
    e->dil = dram[ad[14]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[16] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[16] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x21] = t_ & 0x00ffffff;
    }
    mc = g[0x22]; md = g[0x05];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x13] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x13]; ab = g[0x0e];
    // 11: 032117169128
    e->dil = dram[ad[15]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[17] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[17] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x22] = t_ & 0x00ffffff;
    }
    mc = g[0x21]; md = g[0x03];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(2, aa, ab, &f);
        g[0x13] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x17];
    // 12: 05220e162040
    e->dil = dram[ad[16]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[18] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[18] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x22]; md = g[0x05];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x16] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x16]; ab = g[0x0e];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 13: ffff141bc050
    e->dil = dram[ad[17]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[19] = ((abase + (uint32_t)g[19]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x22] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(2, aa, ab, &f);
        g[0x16] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x14];
    // 14: ffff1b1cd050
    e->dil = dram[ad[18]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[20] = ((abase + (uint32_t)g[20]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x1b] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1b];
    // 15: feff0f1c7300
    e->dil = dram[ad[19]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[21] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[21] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0xfe];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x1c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x1c]; ab = g[0x0f];
    // 16: 1cff1718c350
    e->dil = dram[ad[20]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[22] = ((abase + (uint32_t)g[22]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x1c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(7, aa, ab, &f);
        g[0x1c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x17];
    // 17: 1c201819d050
    e->dil = dram[ad[21]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[23] = ((abase + (uint32_t)g[23]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x20]; md = g[0x1c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x18] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x18];
    // 18: 18ff22829300
    e->dil = dram[ad[22]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[24] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[24] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x20] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x18];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x19] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x22];
    // 19: 19221df29340
    e->dil = dram[ad[23]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[25] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[25] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x19];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1d];
    // 1a: ffff17f39040
    e->dil = dram[ad[24]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[26] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[26] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x22] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 242, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x17];
    // 1b: 102320219168
    e->dil = dram[ad[25]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[27] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[27] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x23]; md = g[0x10];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x20];
    // 1c: ff17f21d9040
    e->dil = dram[ad[26]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[28] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[28] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x17]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x21] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf2];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1d: ffff17178040
    e->dil = dram[ad[27]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[29] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[29] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x17] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x1d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x17];
    // 1e: fe141ef29128
    e->dil = dram[ad[28]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[30] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[30] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x14]; md = g[0xfe];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(8, aa, ab, &f);
        g[0x17] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1e];
    // 1f: 10230e029168
    e->dil = dram[ad[29]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[31] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[31] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x23]; md = g[0x10];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 242, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x0e];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 20: ff14f21e9040
    e->dil = dram[ad[30]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[32] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[32] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x14]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x02] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf2];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 21: ffff14148040
    e->dil = dram[ad[31]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[33] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[33] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x14] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x1e] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x14];
    // 22: ff1238159000
    e->dil = dram[ad[32]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[34] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[34] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x12]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(8, aa, ab, &f);
        g[0x14] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x38];
    // 23: fe6307153128
    e->dil = dram[ad[33]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[35] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[35] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x12] = t_ & 0x00ffffff;
    }
    mc = g[0x63]; md = g[0xfe];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x15] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x15]; ab = g[0x07];
    // 24: 018d64121168
    e->dil = dram[ad[34]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[36] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[36] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x8d]; md = g[0x01];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(3, aa, ab, &f);
        g[0x15] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x12]; ab = g[0x64];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 25: ff2b63ff0040
    e->dil = dram[ad[35]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[37] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[37] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x2b]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x12] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xff]; ab = g[0x63];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 26: 0d1564129080
    e->dil = dram[ad[36]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[38] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[38] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x2b] = t_ & 0x00ffffff;
    }
    mc = g[0x15]; md = g[0x0d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x64];
    // 27: 0c1581ff9518
    e->dil = dram[ad[37]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[39] = ((abase + (uint32_t)g[39]) & amem) >> ms;
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x15] = t_ & 0x00ffffff;
    }
    mc = g[0x15]; md = g[0x0c];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x12] = s_ & 0x00ffffff;
    }
    ab = g[0x81];
    // 28: ffff15ff0040
    e->dil = dram[ad[38]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[40] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[40] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x15] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        { int16_t d_ = (int16_t)((s_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xff]; ab = g[0x15];
    dram[ad[39]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 29: ff0c38359080
    { uint32_t w = base + ((uint32_t)(g[41] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[41] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x0c]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x38];
    // 2a: fe0a123521a8
    e->dil = dram[ad[40]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[42] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[42] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x0c] = t_ & 0x00ffffff;
    }
    mc = g[0x0a]; md = g[0xfe];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x35] = s_ & 0x00ffffff;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    aa = g[0x35]; ab = g[0x12];
    // 2b: ff09a00b90c0
    e->dil = dram[ad[41]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[43] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[43] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x09]; md = g[0xff];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(2, aa, ab, &f);
        g[0x35] = s_ & 0x00ffffff;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0xa0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2c: ffff0a2690c0
    e->dil = dram[ad[42]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[44] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[44] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x09] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x0b] = s_ & 0x00ffffff;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x0a];
    // 2d: ffff0b021040
    e->dil = dram[ad[43]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[45] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[45] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0xff]; md = g[0xff];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x26] = s_ & 0x00ffffff;
    }
    aa = g[0x02]; ab = g[0x0b];
    // 2e: ff0b35389080
    e->dil = dram[ad[44]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[46] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[46] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x0b]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x02] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x35];
    // 2f: ff26fe0c9080
    e->dil = dram[ad[45]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[47] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[47] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x0b] = t_ & 0x00ffffff;
    }
    mc = g[0x26]; md = g[0xff];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x38] = s_ & 0x00ffffff;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0xfe];
    // 30: 092935349000
    e->dil = dram[ad[46]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[48] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[48] = w & amask; }
    if (mw) {
        mw = 0;
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x26] = t_ & 0x00ffffff;
    }
    mc = g[0x29]; md = g[0x09];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x0c] = s_ & 0x00ffffff;
    }
    ab = g[0x35];
    // 31: 0b2a0e342000
    e->dil = dram[ad[47]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[49] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[49] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x29] = t_ & 0x00ffffff;
    }
    mc = g[0x2a]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x34] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x34]; ab = g[0x0e];
    // 32: 092938379128
    e->dil = dram[ad[48]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[50] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[50] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x2a] = t_ & 0x00ffffff;
    }
    mc = g[0x29]; md = g[0x09];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(2, aa, ab, &f);
        g[0x34] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x38];
    // 33: 0b2a0e372040
    e->dil = dram[ad[49]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[51] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[51] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x2a]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x37] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x37]; ab = g[0x0e];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 34: fd10351bc120
    e->dil = dram[ad[50]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[52] = ((bbase + (uint32_t)g[52]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x2a] = t_ & 0x00ffffff;
    }
    mc = g[0x10]; md = g[0xfd];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(2, aa, ab, &f);
        g[0x37] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x35];
    // 35: ff021b1cd060
    e->dil = dram[ad[51]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[53] = ((bbase + (uint32_t)g[53]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x02]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x1b] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1b];
    // 36: feff0f1c7328
    e->dil = dram[ad[52]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[54] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[54] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x02] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0xfe];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x1c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x1c]; ab = g[0x0f];
    // 37: 1cff3818c360
    e->dil = dram[ad[53]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[55] = ((bbase + (uint32_t)g[55]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x1c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(7, aa, ab, &f);
        g[0x1c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x38];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 38: 1c281819d060
    e->dil = dram[ad[54]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[56] = ((bbase + (uint32_t)g[56]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x28]; md = g[0x1c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x18] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x18];
    // 39: 18ff2a839300
    e->dil = dram[ad[55]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[57] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[57] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x28] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x18];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x19] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x2a];
    // 3a: 192a24f29340
    e->dil = dram[ad[56]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[58] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[58] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x19];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x24];
    // 3b: ffff38f39040
    e->dil = dram[ad[57]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[59] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[59] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x2a] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 242, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x38];
    // 3c: 102b28299168
    e->dil = dram[ad[58]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[60] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[60] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x2b]; md = g[0x10];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x28];
    // 3d: ff38f2249040
    e->dil = dram[ad[59]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[61] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[61] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x38]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x29] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf2];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 3e: ffff25f29040
    e->dil = dram[ad[60]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[62] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[62] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x38] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x24] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x25];
    // 3f: ffff35f39040
    e->dil = dram[ad[61]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[63] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[63] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 242, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x35];
    // 40: 102b38388168
    e->dil = dram[ad[62]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[64] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[64] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x2b]; md = g[0x10];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x38];
    // 41: ff35f2259040
    e->dil = dram[ad[63]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[65] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[65] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x35]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(8, aa, ab, &f);
        g[0x38] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf2];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 42: ffff35358040
    e->dil = dram[ad[64]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[66] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[66] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x35] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x25] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x35];
    // 43: 7382f6869128
    e->dil = dram[ad[65]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[67] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[67] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x82]; md = g[0x73];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(8, aa, ab, &f);
        g[0x35] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf6];
    // 44: 728311863168
    e->dil = dram[ad[66]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[68] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[68] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x83]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x86] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x86]; ab = g[0x11];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 45: 7483f3839128
    e->dil = dram[ad[67]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[69] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[69] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x83]; md = g[0x74];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(3, aa, ab, &f);
        g[0x86] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 46: 718286f89040
    e->dil = dram[ad[68]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[70] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[70] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x82]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x86];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 47: ffff0ef73040
    e->dil = dram[ad[69]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[71] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[71] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x82] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 248, s_);
        len = ((uint32_t)e->dlength >> ms) + 1, base = (uint32_t)e->dbase >> ms;
        abase = (uint32_t)e->abase & amem, bbase = (uint32_t)e->bbase & amem;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xf7]; ab = g[0x0e];
    // 48: 051f0ef63128
    e->dil = dram[ad[70]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[72] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[72] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x1f]; md = g[0x05];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(3, aa, ab, &f);
        esp_write_reg(e, 247, s_);
        len = ((uint32_t)e->dlength >> ms) + 1, base = (uint32_t)e->dbase >> ms;
        abase = (uint32_t)e->abase & amem, bbase = (uint32_t)e->bbase & amem;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xf6]; ab = g[0x0e];
    // 49: 0b26f3030128
    e->dil = dram[ad[71]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[73] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[73] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x26]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(3, aa, ab, &f);
        esp_write_reg(e, 246, s_);
        len = ((uint32_t)e->dlength >> ms) + 1, base = (uint32_t)e->dbase >> ms;
        abase = (uint32_t)e->abase & amem, bbase = (uint32_t)e->bbase & amem;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x03]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4a: 0190f3090128
    e->dil = dram[ad[72]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[74] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[74] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x90]; md = g[0x01];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x03] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x09]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4b: 031ff3000128
    e->dil = dram[ad[73]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[75] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[75] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x1f]; md = g[0x03];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x09] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x00]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4c: 0926f3051128
    e->dil = dram[ad[74]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[76] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[76] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x26]; md = g[0x09];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x00] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x05]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4d: 0090f30b1128
    e->dil = dram[ad[75]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[77] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[77] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x90]; md = g[0x00];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x05] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x0b]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4e: fffff3011040
    e->dil = dram[ad[76]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[78] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[78] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x0b] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x01]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4f: 7debf1820128
    e->dil = dram[ad[77]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[79] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[79] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0xeb]; md = g[0x7d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x01] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x82]; ab = g[0xf1];
    // 50: 7beff0830168
    e->dil = dram[ad[78]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[80] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[80] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0xef]; md = g[0x7b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x83]; ab = g[0xf0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 51: 7deaf3820128
    e->dil = dram[ad[79]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[81] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[81] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0xea]; md = g[0x7d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x82]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 52: 7beeef809168
    e->dil = dram[ad[80]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[82] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[82] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0xee]; md = g[0x7b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xef];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 53: 7cebf3830128
    e->dil = dram[ad[81]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[83] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[83] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0xeb]; md = g[0x7c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x80] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x83]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 54: 7a80ee819040
    e->dil = dram[ad[82]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[84] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[84] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x80]; md = g[0x7a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xee];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 55: 7f82ffff9128
    e->dil = dram[ad[83]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[85] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[85] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x80] = t_ & 0x00ffffff;
    }
    mc = g[0x82]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x81] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 56: 7f83f3ed9128
    e->dil = dram[ad[84]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[86] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[86] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x83]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 57: 7ceaf3ec9128
    e->dil = dram[ad[85]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[87] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[87] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0xea]; md = g[0x7c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 237, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 58: 7a81fffff040
    e->dil = dram[ad[86]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[88] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[88] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x81]; md = g[0x7a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 236, s_);
        e->ccr = f; g[250] = f << 16;
    }
    mw = 1; aw = 1;
    e->dbase -= e->memincrement; if (e->dbase < 0) e->dbase = e->dlength; g[248] = e->dbase;
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    e->mc = mc, e->md = md, e->aa = aa, e->ab = ab, e->mw = mw, e->aw = aw;
}
