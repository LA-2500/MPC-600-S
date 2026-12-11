// asr_r14: the ASR-10's ROM-14 SMALL ROOM, its ES5510 program converted by tools/asr/esp2c.py.
// Generated: do not edit.
#include "esp.h"

const struct esp_image asr_r14_image = {
    {0xe2a4f7, 0x0ee700, 0x13a500, 0x488d00, 0x10d600, 0xa3f600, 0x13a600, 0x10d700, 0x488f00, 0x000600, 0x16ba00, 0x0ee800, 0x217b00, 0x84c25c, 0x0c6e00, 0x021400, 0x046d00, 0x0c6f00, 0x03a000, 0x095c00, 0x0ae800, 0x0ae700, 0x086d00, 0x095d00, 0x226d00, 0x22c700, 0x06e100, 0x215f00, 0x1cbb00, 0x1e6a00, 0x216000, 0x014a00, 0x1e6b00, 0x700000, 0xa3f800, 0x1cbc00, 0x217a00, 0x018c00, 0x350400, 0x1acc00, 0x100000, 0xffff00, 0x000100, 0x000000, 0x14bc00, 0x35f600, 0x365000, 0x0c7600, 0x1be000, 0xfffe7d, 0x226d00, 0x22c700, 0x217400, 0x1c3400, 0x0ed600, 0x18d400, 0x014b00, 0x014a00, 0x035f00, 0x035e00, 0x05b800, 0x05b700, 0x082c00, 0x082b00, 0x1bdb00, 0xfff400, 0xfffe00, 0x1bdc00, 0x05f900, 0x178800, 0x1acd00, 0x18d200, 0x16bb00, 0x178900, 0x35f600, 0x365000, 0xfff400, 0x014a00, 0xfff500, 0x18d300, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7fffff, 0x000000, 0xfffbac, 0xfffc00, 0xfa0020, 0xfffb00, 0xfffe04, 0xfffe80, 0x000000, 0xfff9fd, 0xfff9f9, 0x000000, 0xfff879, 0xfff8dd, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000061, 0x000000, 0x21ffff, 0x5e0000, 0x200000, 0x200000, 0xe00000, 0x220000, 0xde0000, 0x7f0000, 0x00ffff, 0x460000, 0xba0000, 0x4c0000, 0x000000, 0x000000, 0x7d0000, 0x7fff00, 0x750000, 0x7fff00, 0x000000, 0x7fff00, 0x000000, 0x000000, 0xfffe04, 0xfffe8c, 0x000000, 0x000000, 0xfff800, 0x000000, 0x000000, 0xb40000, 0x7f0000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x400000, 0x690000, 0xffffff, 0xffffff, 0xffffff, 0x0018df, 0xffffff, 0xffffff, 0x053f00, 0xffffff, 0xffffff, 0xffffff, 0xffffff, 0xffffff, 0xffffff, 0x7f0000, 0x190000, 0xe70000, 0x000000, 0x7fffff, 0x7fffff, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000},
    0xffffff, 0x3eff0f, 0x3dfe0f, 0x6095ff, 0xffffff, 8, 0x08, 0x14,
};

void asr_r14_frame(struct esp *e) {
    int32_t *g = e->g;
    int16_t *dram = e->dram;
    const int ms = e->memshift, mul = e->mulshift;
    const uint32_t amask = (uint32_t)e->memmask >> ms, amem = (uint32_t)e->memmask;
    const uint32_t len = ((uint32_t)e->dlength >> ms) + 1, base = (uint32_t)e->dbase >> ms;
    const uint32_t abase = (uint32_t)e->abase & amem, bbase = (uint32_t)e->bbase & amem;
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
    // 01: a45d80ff9500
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
    mc = g[0x5d]; md = g[0xa4];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x80];
    // 02: a55e81ff9500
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
        g[0x5d] = t_ & 0x00ffffff;
    }
    mc = g[0x5e]; md = g[0xa5];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        { int16_t d_ = (int16_t)((s_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x81];
    // 03: fffff4f39048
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
        g[0x5e] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        { int16_t d_ = (int16_t)((s_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 04: 6f58f4f39340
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
    }
    mc = g[0x100]; md = g[0x6f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[3]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 05: 705858f39148
    { uint32_t w = base + ((uint32_t)(g[5] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[5] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x58]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x58];
    // 06: 7158f4f39348
    e->dil = dram[ad[4]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[6] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[6] = w & amask; }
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
    mc = g[0x100]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[5]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 07: 725858f39148
    { uint32_t w = base + ((uint32_t)(g[7] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[7] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x58]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x58];
    dram[ad[6]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 08: 71414cf39240
    { uint32_t w = base + ((uint32_t)(g[8] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[8] = w & amask; }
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
    mc = g[0x41]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x4c];
    dram[ad[7]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 09: 72415d829148
    { uint32_t w = base + ((uint32_t)(g[9] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[9] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x41] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x41]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x5d];
    // 0a: 73ff5e839300
    e->dil = dram[ad[8]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[10] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[10] = w & amask; }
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
    mc = g[0x100]; md = g[0x73];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x5e];
    dram[ad[9]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0b: 745fee819248
    { uint32_t w = base + ((uint32_t)(g[11] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[11] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x5f]; md = g[0x74];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xee];
    // 0c: 6cfff4869308
    e->dil = dram[ad[10]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[12] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[12] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x5f] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x100]; md = g[0x6c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x81] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[11]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0d: 6d60ef809040
    { uint32_t w = base + ((uint32_t)(g[13] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[13] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x60]; md = g[0x6d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x86] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xef];
    dram[ad[12]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0e: 28865a599128
    { uint32_t w = base + ((uint32_t)(g[14] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[14] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x60] = t_ & 0x00ffffff;
    }
    mc = g[0x86]; md = g[0x28];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x80] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x5a];
    // 0f: 216131f39040
    e->dil = dram[ad[13]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[15] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[15] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x61]; md = g[0x21];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x59] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x31];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 10: 6f58f4f39340
    e->dil = dram[ad[14]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[16] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[16] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x61] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x6f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 11: 705858f39148
    e->dil = dram[ad[15]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[17] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[17] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x58]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x58];
    // 12: 715959f39248
    e->dil = dram[ad[16]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[18] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[18] = w & amask; }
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
    mc = g[0x59]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x59];
    dram[ad[17]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 13: 7259ffff9140
    { uint32_t w = base + ((uint32_t)(g[19] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[19] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x59] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x59]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    dram[ad[18]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 14: 7a805ff39008
    { uint32_t w = base + ((uint32_t)(g[20] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[20] = w & amask; }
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
    mc = g[0x80]; md = g[0x7a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x5f];
    // 15: 7558f4f39440
    e->dil = dram[ad[19]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[21] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[21] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x80] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x75];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[20]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 16: 76581a3f9048
    { uint32_t w = base + ((uint32_t)(g[22] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[22] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x58]; md = g[0x76];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1a];
    // 17: 772bf4f39448
    e->dil = dram[ad[21]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[23] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[23] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x77];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x3f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[22]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 18: 892b64319040
    { uint32_t w = base + ((uint32_t)(g[24] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[24] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x2b] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x2b]; md = g[0x89];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x64];
    dram[ad[23]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 19: 8a2b0f3a9128
    { uint32_t w = base + ((uint32_t)(g[25] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[25] = w & amask; }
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
    mc = g[0x2b]; md = g[0x8a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x31] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x0f];
    // 1a: 8bff0f3b9340
    e->dil = dram[ad[24]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[26] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[26] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x100]; md = g[0x8b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x3a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x0f];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1b: 8cff103c9340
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
    mc = g[0x100]; md = g[0x8c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x3b] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x10];
    // 1c: 6e63103d9168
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
    }
    mc = g[0x63]; md = g[0x6e];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x3c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x10];
    // 1d: 5b31f4f39040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x31]; md = g[0x5b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x3d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1e: 7058f4f39448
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
        g[0x31] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 1f: 6f58f4f39040
    e->dil = dram[ad[29]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[31] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[31] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x58]; md = g[0x6f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[30]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 20: 725858f39248
    { uint32_t w = base + ((uint32_t)(g[32] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[32] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x58]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x58];
    // 21: 71584ef39040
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
        g[0x58] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x58]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x4e];
    dram[ad[32]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 22: 725858f39240
    { uint32_t w = base + ((uint32_t)(g[34] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[34] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x58]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x58];
    // 23: 71581a3e9148
    e->dil = dram[ad[33]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[35] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[35] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x58]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1a];
    // 24: 73ffffff9300
    e->dil = dram[ad[34]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[36] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[36] = w & amask; }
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
    mc = g[0x100]; md = g[0x73];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x3e] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    dram[ad[35]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 25: 7462ffff9248
    { uint32_t w = base + ((uint32_t)(g[37] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[37] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x62]; md = g[0x74];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 26: 6cfff4869308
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
        g[0x62] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x100]; md = g[0x6c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[37]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 27: 6d63ffff9040
    { uint32_t w = base + ((uint32_t)(g[39] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[39] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x63]; md = g[0x6d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x86] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    dram[ad[38]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 28: 2886315e9128
    { uint32_t w = base + ((uint32_t)(g[40] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[40] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x63] = t_ & 0x00ffffff;
    }
    mc = g[0x86]; md = g[0x28];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x31];
    // 29: 2164f4429040
    e->dil = dram[ad[39]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[41] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[41] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x64]; md = g[0x21];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x5e] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2a: 0d6a1f4d9128
    e->dil = dram[ad[40]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[42] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[42] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x64] = t_ & 0x00ffffff;
    }
    mc = g[0x6a]; md = g[0x0d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x42] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1f];
    // 2b: 0068f3000128
    e->dil = dram[ad[41]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[43] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[43] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x68]; md = g[0x00];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x4d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x00]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2c: fffff34d0040
    e->dil = dram[ad[42]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[44] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[44] = w & amask; }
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
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x00] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x4d]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2d: 006a4d399128
    e->dil = dram[ad[43]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[45] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[45] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x6a]; md = g[0x00];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x4d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x4d];
    // 2e: a3fff30d1300
    e->dil = dram[ad[44]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[46] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[46] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x100]; md = g[0xa3];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x39] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x0d]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2f: 8dff4a2d9340
    e->dil = dram[ad[45]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[47] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[47] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x8d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x0d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x4a];
    // 30: 8eff4b2e9340
    e->dil = dram[ad[46]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[48] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[48] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x8e];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x2d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x4b];
    // 31: a2ff29395340
    e->dil = dram[ad[47]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[49] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[49] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0xa2];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x2e] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x39]; ab = g[0x29];
    // 32: a1ff39389340
    e->dil = dram[ad[48]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[50] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[50] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0xa1];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(5, aa, ab, &f);
        g[0x39] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x39];
    // 33: a05e2a380040
    e->dil = dram[ad[49]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[51] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[51] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x5e]; md = g[0xa0];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x38] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x38]; ab = g[0x2a];
    // 34: 8dff18329300
    e->dil = dram[ad[50]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[52] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[52] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x5e] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x8d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x38] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x18];
    // 35: 8eff19339340
    e->dil = dram[ad[51]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[53] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[53] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x8e];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x32] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x19];
    // 36: a3ff383a0340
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
    }
    mc = g[0x100]; md = g[0xa3];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x33] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x3a]; ab = g[0x38];
    // 37: a1ff393b0340
    e->dil = dram[ad[53]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[55] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[55] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0xa1];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x3a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x3b]; ab = g[0x39];
    // 38: a2ff4d56c340
    e->dil = dram[ad[54]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[56] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[56] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0xa2];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x3b] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x4d];
    // 39: a05d5657d340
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
    }
    mc = g[0x100]; md = g[0xa0];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x56] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x56];
    // 3a: 56ff383c0300
    e->dil = dram[ad[56]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[58] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[58] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x5d] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x57] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x3c]; ab = g[0x38];
    // 3b: 574c393d0340
    e->dil = dram[ad[57]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[59] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[59] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x57];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x3c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x3d]; ab = g[0x39];
    // 3c: 56ff383e0300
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
        g[0x4c] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x3d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x3e]; ab = g[0x38];
    // 3d: 574e393f0340
    e->dil = dram[ad[59]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[61] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[61] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x57];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x3e] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x3f]; ab = g[0x39];
    // 3e: 56ff4c419300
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
        g[0x4e] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x3f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x4c];
    // 3f: 575affff9340
    e->dil = dram[ad[61]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[63] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[63] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x57];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x41] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 40: 56ff5c599300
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
        g[0x5a] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x5c];
    // 41: 575c42f39340
    e->dil = dram[ad[63]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[65] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[65] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x57];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x59] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x42];
    // 42: 6f58f4f39340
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
        g[0x5c] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x6f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 43: 705858f39148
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
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x58]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x58];
    // 44: 715959f39248
    e->dil = dram[ad[66]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[68] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[68] = w & amask; }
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
    mc = g[0x59]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x59];
    dram[ad[67]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 45: 7259ffff9140
    { uint32_t w = base + ((uint32_t)(g[69] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[69] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x59] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x59]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    dram[ad[68]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 46: ffff62f39048
    { uint32_t w = base + ((uint32_t)(g[70] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[70] = w & amask; }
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x62];
    // 47: 7558f4f39440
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
    }
    mc = g[0x100]; md = g[0x75];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[70]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 48: 7658ffff9048
    { uint32_t w = base + ((uint32_t)(g[72] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[72] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x58]; md = g[0x76];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 49: 7758f4f39448
    e->dil = dram[ad[71]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[73] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[73] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x77];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[72]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4a: 8958ffff9040
    { uint32_t w = base + ((uint32_t)(g[74] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[74] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x58]; md = g[0x89];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    dram[ad[73]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4b: 8a58ffff9128
    { uint32_t w = base + ((uint32_t)(g[75] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[75] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x58] = t_ & 0x00ffffff;
    }
    mc = g[0x58]; md = g[0x8a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 4c: 8bffffff9340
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
    mc = g[0x100]; md = g[0x8b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4d: 8cffffff9340
    e->dil = dram[ad[75]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[77] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[77] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x8c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 4e: 6e60ffff9168
    e->dil = dram[ad[76]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[78] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[78] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x60]; md = g[0x6e];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 4f: 5b61ffff9148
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x61]; md = g[0x5b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 50: 7debf1820128
    e->dil = dram[ad[78]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[80] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[80] = w & amask; }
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
    mc = g[0xeb]; md = g[0x7d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x82]; ab = g[0xf1];
    dram[ad[79]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 51: 7beff0830168
    { uint32_t w = base + ((uint32_t)(g[81] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[81] = w & amask; }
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
    // 52: 7deaf3820128
    e->dil = dram[ad[80]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[82] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[82] = w & amask; }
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
    // 53: 7beeffff9168
    e->dil = dram[ad[81]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[83] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[83] = w & amask; }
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
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 54: 7cebf3830128
    e->dil = dram[ad[82]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[84] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[84] = w & amask; }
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
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x83]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 55: 7f82f3800128
    e->dil = dram[ad[83]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[85] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[85] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x82]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x80]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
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
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x80] = s_ & 0x00ffffff;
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
