// asr_r36: the ASR-10's ROM-36 EQ+TREM+DDL, its ES5510 program converted by tools/asr/esp2c.py.
// Generated: do not edit.
#include "esp.h"

const struct esp_image asr_r36_image = {
    {0x000000, 0x7fffff, 0x305d14, 0x768744, 0x000119, 0xc00000, 0xe32300, 0xff8000, 0x008000, 0x26e4de, 0x591b21, 0x388ba4, 0x240000, 0xff5c28, 0x7f5c29, 0x7f0000, 0x100000, 0x080000, 0x400000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0xe32300, 0x000000, 0x000000, 0x000000, 0xe32300, 0x000000, 0x000000, 0xdcb274, 0x000000, 0xdcb274, 0x000000, 0x305d14, 0x305d14, 0xc43465, 0x000000, 0xe8378f, 0x17c870, 0x000000, 0x000000, 0xffffff, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x1d5500, 0x233100, 0x000000, 0x000000, 0x000000, 0x000600, 0x08b500, 0x074d00, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x008000, 0x7aeb97, 0x851469, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x008000, 0xff8000, 0x677995, 0x98866b, 0x7fff00, 0x410e37, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7fff00, 0x7d0000, 0x000000, 0x7fff00, 0x000000, 0x7fff00, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x2c2100, 0x000000, 0x000000, 0x400000, 0x3ef1c9, 0x000000, 0x000cf6, 0x000000, 0x7ffee6, 0xdb0000, 0x00387f, 0x000000, 0xd30000, 0x080000, 0x7fffff, 0x7fffff, 0xffffff, 0xffffff, 0x6ee76b, 0x7fe00d, 0xffffff, 0xffffff, 0x0b5b73, 0x0a4136, 0x16b6e6, 0x14826d, 0xe997b0, 0xef2365, 0x010000, 0xff0000, 0xc7faac, 0x380554, 0x040000, 0xfc0000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7ffc58, 0x2aaaaa, 0x000000, 0x000000, 0x640000, 0x5a8279, 0x28fa83, 0x27d7c1, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7fffff, 0x000000},
    0xffffff, 0x3cfe0f, 0x3dfe0f, 0x6cb8ff, 0xffffff, 8, 0x08, 0x08,
};

void asr_r36_frame(struct esp *e) {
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
    }
    mc = g[0xff]; md = g[0xff];
    aw = 0;
    ab = g[0xff];
    // 01: 6981ffff9128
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
    mc = g[0x81]; md = g[0x69];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 02: 6980f31ee128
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x80]; md = g[0x69];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 03: fffff316e040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x1e] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 04: ffff17f39040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x16] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x17];
    // 05: 581616179168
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
    }
    mc = g[0x16]; md = g[0x58];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x16];
    // 06: 571505ff9548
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
    mc = g[0x15]; md = g[0x57];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x17] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x05];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 07: 56151819e128
    e->dil = dram[ad[5]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[7] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[7] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x15] = t_ & 0x00ffffff;
    }
    mc = g[0x15]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        { int16_t d_ = (int16_t)((s_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x18];
    dram[ad[6]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 08: 561616189168
    { uint32_t w = base + ((uint32_t)(g[8] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[8] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x16]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x19] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x16];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 09: 0715ffff9168
    e->dil = dram[ad[7]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[9] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[9] = w & amask; }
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
    mc = g[0x15]; md = g[0x07];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x18] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0a: 08181bf39040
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
    mc = g[0x18]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1b];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0b: 6819191b9168
    e->dil = dram[ad[9]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[11] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[11] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x18] = t_ & 0x00ffffff;
    }
    mc = g[0x19]; md = g[0x68];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x19];
    // 0c: 671a1818b040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x1a]; md = g[0x67];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x1b] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x18];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0d: 661a1c27b128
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
        g[0x1a] = t_ & 0x00ffffff;
    }
    mc = g[0x1a]; md = g[0x66];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x18] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1c];
    // 0e: 6519191c9168
    e->dil = dram[ad[12]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[14] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[14] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x19]; md = g[0x65];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x27] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x19];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0f: 081affff9168
    e->dil = dram[ad[13]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[15] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[15] = w & amask; }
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
    mc = g[0x1a]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x1c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 10: 081c1ff39040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x1c]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1f];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 11: 581e1e1f9168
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
        g[0x1c] = t_ & 0x00ffffff;
    }
    mc = g[0x1e]; md = g[0x58];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1e];
    // 12: 571dffff9040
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
    mc = g[0x1d]; md = g[0x57];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x1f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 13: 561d2122e128
    e->dil = dram[ad[17]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[19] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[19] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x1d] = t_ & 0x00ffffff;
    }
    mc = g[0x1d]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x21];
    // 14: 561e1e219168
    e->dil = dram[ad[18]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[20] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[20] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x1e]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x22] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1e];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 15: 071dffff9168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x1d]; md = g[0x07];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x21] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 16: 082125f39040
    e->dil = dram[ad[20]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[22] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[22] = w & amask; }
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
    mc = g[0x21]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x25];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 17: 682222259168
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
        g[0x21] = t_ & 0x00ffffff;
    }
    mc = g[0x22]; md = g[0x68];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x22];
    // 18: 67232121b040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x23]; md = g[0x67];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x25] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x21];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 19: 66232629b128
    e->dil = dram[ad[23]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[25] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[25] = w & amask; }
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
    mc = g[0x23]; md = g[0x66];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x21] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x26];
    // 1a: 652222269168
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
    mc = g[0x22]; md = g[0x65];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x29] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x22];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1b: 0823ffff9168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x23]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x26] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1c: 082609f39040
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
    mc = g[0x26]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x09];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1d: 0a2709f39040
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
        g[0x26] = t_ & 0x00ffffff;
    }
    mc = g[0x27]; md = g[0x0a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x09];
    // 1e: 0a29ffff9040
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
        g[0x27] = t_ & 0x00ffffff;
    }
    mc = g[0x29]; md = g[0x0a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 1f: ffff27289000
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
        g[0x29] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x27];
    // 20: 272728f31000
    e->dil = dram[ad[30]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[32] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[32] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x27]; md = g[0x27];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x28] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xf3]; ab = g[0x28];
    // 21: 282728f39040
    e->dil = dram[ad[31]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[33] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[33] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x27] = t_ & 0x00ffffff;
    }
    mc = g[0x27]; md = g[0x28];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x28];
    // 22: 27288e309340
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
        g[0x27] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x27];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x8e];
    // 23: ffff292a9000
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
        g[0x28] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x30] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x29];
    // 24: 29292af31000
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
    }
    mc = g[0x29]; md = g[0x29];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x2a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xf3]; ab = g[0x2a];
    // 25: 2a292af39040
    e->dil = dram[ad[35]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[37] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[37] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x29] = t_ & 0x00ffffff;
    }
    mc = g[0x29]; md = g[0x2a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x2a];
    // 26: 292a0b281340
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
        g[0x29] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x29];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x28]; ab = g[0x0b];
    // 27: 048d8e6ad128
    e->dil = dram[ad[37]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[39] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[39] = w & amask; }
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
    mc = g[0x8d]; md = g[0x04];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x28] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x8e];
    // 28: 928e9204d040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x8e]; md = g[0x92];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x6a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x92];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 29: 90030b2a1128
    e->dil = dram[ad[39]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[41] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[41] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x8e] = t_ & 0x00ffffff;
    }
    mc = g[0x03]; md = g[0x90];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x04] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x2a]; ab = g[0x0b];
    // 2a: 9002f3020128
    e->dil = dram[ad[40]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[42] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[42] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x02]; md = g[0x90];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x2a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x02]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2b: fffff3031040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x02] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x03]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2c: 0d2c0cfb9128
    e->dil = dram[ad[42]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[44] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[44] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x2c]; md = g[0x0d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x03] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x0c];
    // 2d: 0e2b992d2040
    e->dil = dram[ad[43]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[45] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[45] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x2b]; md = g[0x0e];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 251, s_);
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x2d]; ab = g[0x99];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2e: ffff022c90c0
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
        g[0x2b] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(2, aa, ab, &f);
        g[0x2d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x02];
    // 2f: ffff0f994040
    e->dil = dram[ad[45]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[47] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[47] = w & amask; }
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
        g[0x2c] = s_ & 0x00ffffff;
    }
    aa = g[0x99]; ab = g[0x0f];
    // 30: ffffffff9040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(4, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 31: ffff10fb9040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x10];
    // 32: ffff022b90c0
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 251, s_);
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x02];
    // 33: ffffffff9040
    e->dil = dram[ad[49]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[51] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[51] = w & amask; }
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
        g[0x2b] = s_ & 0x00ffffff;
    }
    ab = g[0xff];
    // 34: 2b30ffff9000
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
    }
    mc = g[0x30]; md = g[0x2b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 35: ffff302f9040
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
        g[0x30] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x30];
    // 36: fffffc2f7040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x2f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x2f]; ab = g[0xfc];
    // 37: ffff91ff0040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(7, aa, ab, &f);
        g[0x2f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0xff]; ab = g[0x91];
    // 38: ffff11fb9040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x11];
    // 39: ffff302f90c0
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 251, s_);
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x30];
    // 3a: 6a2affff9128
    e->dil = dram[ad[56]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[58] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[58] = w & amask; }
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
    mc = g[0x2a]; md = g[0x6a];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x2f] = s_ & 0x00ffffff;
    }
    ab = g[0xff];
    // 3b: 302aee839040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x2a]; md = g[0x30];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xee];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 3c: 7c2a2a149128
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
        g[0x2a] = t_ & 0x00ffffff;
    }
    mc = g[0x2a]; md = g[0x7c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x2a];
    // 3d: 7a83ffff9040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x83]; md = g[0x7a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x14] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 3e: 6a28ffff9128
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
        g[0x83] = t_ & 0x00ffffff;
    }
    mc = g[0x28]; md = g[0x6a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 3f: 2f28ef829040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x28]; md = g[0x2f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xef];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 40: 7c2828139128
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
        g[0x28] = t_ & 0x00ffffff;
    }
    mc = g[0x28]; md = g[0x7c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x28];
    // 41: 7a82ffff9040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x82]; md = g[0x7a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x13] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 42: fffff4f3e040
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
        g[0x82] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 43: 1231f4f3e040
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
    mc = g[0x31]; md = g[0x12];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 44: 123282f39040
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
        g[0x31] = t_ & 0x00ffffff;
    }
    mc = g[0x32]; md = g[0x12];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x82];
    // 45: 333189339148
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
        g[0x32] = t_ & 0x00ffffff;
    }
    mc = g[0x31]; md = g[0x33];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x89];
    // 46: 8932f3829128
    e->dil = dram[ad[68]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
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
    mc = g[0x32]; md = g[0x89];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x33] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    dram[ad[69]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 47: fffff3830040
    { uint32_t w = base + ((uint32_t)(g[71] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[71] = w & amask; }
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
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x83]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 48: fffff4f3e040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 49: 1234f4f3e040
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
    }
    mc = g[0x34]; md = g[0x12];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 4a: 1235fc337040
    e->dil = dram[ad[72]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[74] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[74] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x34] = t_ & 0x00ffffff;
    }
    mc = g[0x35]; md = g[0x12];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x33]; ab = g[0xfc];
    // 4b: 8a34ffff9128
    e->dil = dram[ad[73]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[75] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[75] = w & amask; }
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
    mc = g[0x34]; md = g[0x8a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(7, aa, ab, &f);
        g[0x33] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 4c: 8a35f3820128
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
    mc = g[0x35]; md = g[0x8a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x82]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4d: fffff3830040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x83]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4e: 7beef1820128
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
    mc = g[0xee]; md = g[0x7b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x82]; ab = g[0xf1];
    // 4f: 7d14f0830168
    e->dil = dram[ad[77]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[79] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[79] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x14]; md = g[0x7d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x83]; ab = g[0xf0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 50: 7beff3830128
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
    mc = g[0xef]; md = g[0x7b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x83]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 51: 7d13ea819168
    e->dil = dram[ad[79]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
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
    mc = g[0x13]; md = g[0x7d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xea];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 52: 0182eb809040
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
    mc = g[0x82]; md = g[0x01];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x81] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xeb];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 53: 7f83ffff9128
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
        g[0x82] = t_ & 0x00ffffff;
    }
    mc = g[0x83]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x80] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 54: 7f82f3ec9128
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
    mc = g[0x82]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 55: fffff3ed9040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 236, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 56: ffffffff9040
    e->dil = dram[ad[84]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[86] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[86] = w & amask; }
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
        esp_write_reg(e, 237, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 57: ffffffff9040
    e->dil = dram[ad[85]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[87] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[87] = w & amask; }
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
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 58: fffffffff040
    e->dil = dram[ad[86]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[88] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[88] = w & amask; }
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
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    mw = 1; aw = 1;
    e->dbase -= e->memincrement; if (e->dbase < 0) e->dbase = e->dlength; g[248] = e->dbase;
    e->mc = mc, e->md = md, e->aa = aa, e->ab = ab, e->mw = mw, e->aw = aw;
}
