// asr_r10: the ASR-10's ROM-10 CHOR+REV+DDL, its ES5510 program converted by tools/asr/esp2c.py.
// Generated: do not edit.
#include "esp.h"

const struct esp_image asr_r10_image = {
    {0x315900, 0x010000, 0x7effff, 0x000346, 0x7ffcb9, 0x761a00, 0xe00007, 0x100000, 0x200000, 0xe00000, 0x780000, 0x380000, 0x500000, 0x700000, 0x1de500, 0x1de500, 0x1de500, 0x1de500, 0x1de700, 0x1de700, 0x4edc00, 0x1de700, 0x1de700, 0x1de400, 0x100000, 0x780000, 0x5a9500, 0x664d00, 0x000000, 0x0ef100, 0x1de300, 0x1de300, 0x1de300, 0x1de300, 0x6d35d4, 0x42be99, 0x00cd00, 0x00cc00, 0x015000, 0x014f00, 0x104b00, 0x104a00, 0x102900, 0x102800, 0x1de200, 0x3f8c00, 0x361200, 0x1de600, 0x39f100, 0x3f8d00, 0x7cd4d1, 0x39f200, 0xe3bfbb, 0x211fc5, 0x361300, 0x1de800, 0x7ba6d6, 0x45b000, 0x45af00, 0x5a8240, 0x245500, 0x400000, 0x000200, 0xffff00, 0x236600, 0x25de00, 0x000100, 0x000000, 0x25df00, 0x245600, 0x000000, 0x000000, 0x25e500, 0x34df00, 0x4edb00, 0x41af00, 0x4cfe00, 0x273700, 0x35ba00, 0x232b00, 0x232a00, 0x34b800, 0x2a1000, 0x000000, 0x31aa00, 0x34b900, 0x000000, 0x31ab00, 0x2a1100, 0x000000, 0x4ccccd, 0xb33333, 0x51eb85, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x101700, 0x104e00, 0x000000, 0x000000, 0x014b00, 0x00bb01, 0x232400, 0x001021, 0x000000, 0x07001f, 0x000800, 0x1f0000, 0x232ad2, 0x16ffff, 0x1f0000, 0xe10000, 0x787dff, 0x000000, 0x000000, 0x5b1100, 0x59f200, 0x000000, 0x000000, 0x350000, 0x7fff00, 0x350000, 0x7fff00, 0x000000, 0x7fff00, 0x000000, 0x000000, 0x00cc8e, 0x104a07, 0x014fa9, 0x102863, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x001200, 0x000000, 0x000000, 0x00047a, 0x000711, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0xffffff, 0xffffff, 0xffffff, 0xffffff, 0xffffff, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000},
    0xffffff, 0x000000, 0x000000, 0xc51bff, 0xffffff, 8, 0x00, 0x00,
};

void asr_r10_frame(struct esp *e) {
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0xff]; md = g[0xff];
    aw = 0;
    ab = g[0xff];
    dram[ad[88]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 01: 897def609128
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
    mc = g[0x7d]; md = g[0x89];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xef];
    // 02: ef7b96430168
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
    mc = g[0x7b]; md = g[0xef];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x60] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x43]; ab = g[0x96];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 03: 8a7df3430128
    e->dil = dram[ad[1]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[3] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[3] = w & amask; }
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
    mc = g[0x7d]; md = g[0x8a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x43] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x43]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 04: ee7b97460168
    e->dil = dram[ad[2]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[4] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[4] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x7b]; md = g[0xee];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x43] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x46]; ab = g[0x97];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 05: 7f65f3460000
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x65]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x46] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x46]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 06: 897ceb879128
    e->dil = dram[ad[4]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[6] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[6] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x65] = t_ & 0x00ffffff;
    }
    mc = g[0x7c]; md = g[0x89];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x46] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xeb];
    // 07: 7a60ea889040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x60]; md = g[0x7a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x87] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xea];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 08: 7f667a619000
    e->dil = dram[ad[6]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[8] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[8] = w & amask; }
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
    mc = g[0x66]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x88] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x7a];
    // 09: 8a7c65ed9128
    e->dil = dram[ad[7]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[9] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[9] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x66] = t_ & 0x00ffffff;
    }
    mc = g[0x7c]; md = g[0x8a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x61] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x65];
    // 0a: ee6166ec9040
    e->dil = dram[ad[8]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[10] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[10] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x61]; md = g[0xee];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 237, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x66];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0b: 9034f1969128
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
        g[0x61] = t_ & 0x00ffffff;
    }
    mc = g[0x34]; md = g[0x90];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 236, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf1];
    // 0c: 9032f3320128
    e->dil = dram[ad[10]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[12] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[12] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x32]; md = g[0x90];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x96] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x32]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0d: 9138f3341128
    e->dil = dram[ad[11]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[13] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[13] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x38]; md = g[0x91];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x32] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x34]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0e: 9135f3350128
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
    mc = g[0x35]; md = g[0x91];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x34] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x35]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0f: fe68f3381128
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
    mc = g[0x68]; md = g[0xfe];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x35] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x38]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 10: 328264f39340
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x100]; md = g[0x32];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x38] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x64];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 11: 348367f39340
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
        g[0x82] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x34];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x67];
    // 12: 358463f39340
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
        g[0x83] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x35];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x63];
    // 13: 38859af39340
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
        g[0x84] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x38];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x9a];
    // 14: 069882255a48
    e->dil = dram[ad[18]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[20] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[20] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x85] = t_ & 0x00ffffff;
    }
    mc = g[0x98]; md = g[0x06];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x100]; ab = g[0x82];
    // 15: 009884275900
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
    mc = g[0x98]; md = g[0x00];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(5, aa, ab, &f);
        g[0x25] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x100]; ab = g[0x84];
    dram[ad[20]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 16: 05968dff9540
    { uint32_t w = base + ((uint32_t)(g[22] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[22] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x98] = t_ & 0x00ffffff;
    }
    mc = g[0x96]; md = g[0x05];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(5, aa, ab, &f);
        g[0x27] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x8d];
    // 17: 009983295908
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
        g[0x96] = t_ & 0x00ffffff;
    }
    mc = g[0x99]; md = g[0x00];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        { int16_t d_ = (int16_t)((s_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x100]; ab = g[0x83];
    // 18: 05f0852b5a68
    e->dil = dram[ad[22]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[24] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[24] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x99] = t_ & 0x00ffffff;
    }
    mc = g[0xf0]; md = g[0x05];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(5, aa, ab, &f);
        g[0x29] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x100]; ab = g[0x85];
    dram[ad[23]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 19: ff9787f39040
    { uint32_t w = base + ((uint32_t)(g[25] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[25] = w & amask; }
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
    mc = g[0x97]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(5, aa, ab, &f);
        g[0x2b] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x87];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1a: 869488f39140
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
        g[0x97] = t_ & 0x00ffffff;
    }
    mc = g[0x94]; md = g[0x86];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x88];
    // 1b: 8693ffff9140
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
    mc = g[0x93]; md = g[0x86];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 1c: 3b92f4989008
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
    mc = g[0x92]; md = g[0x3b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 1d: 3b93f4999048
    e->dil = dram[ad[27]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[29] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[29] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x92] = t_ & 0x00ffffff;
    }
    mc = g[0x93]; md = g[0x3b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x98] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[28]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1e: 3b94768a9000
    { uint32_t w = base + ((uint32_t)(g[30] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[30] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x93] = t_ & 0x00ffffff;
    }
    mc = g[0x94]; md = g[0x3b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x99] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x76];
    dram[ad[29]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1f: 3b9576899040
    { uint32_t w = base + ((uint32_t)(g[31] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[31] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x94] = t_ & 0x00ffffff;
    }
    mc = g[0x95]; md = g[0x3b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x8a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x76];
    // 20: 778725240900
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
        g[0x95] = t_ & 0x00ffffff;
    }
    mc = g[0x87]; md = g[0x77];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x89] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x100]; ab = g[0x25];
    // 21: 938927260940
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
        g[0x87] = t_ & 0x00ffffff;
    }
    mc = g[0x89]; md = g[0x93];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x24] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x100]; ab = g[0x27];
    // 22: 778829280900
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
        g[0x89] = t_ & 0x00ffffff;
    }
    mc = g[0x88]; md = g[0x77];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x26] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x100]; ab = g[0x29];
    // 23: 958a2b2a0940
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
        g[0x88] = t_ & 0x00ffffff;
    }
    mc = g[0x8a]; md = g[0x95];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x28] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x100]; ab = g[0x2b];
    // 24: ffff8270c040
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
        g[0x8a] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x2a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x82];
    // 25: 3d3e7070d100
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
    }
    mc = g[0x3e]; md = g[0x3d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x70];
    // 26: 70ff8470c300
    e->dil = dram[ad[36]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[38] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[38] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x84];
    // 27: 70927070d340
    e->dil = dram[ad[37]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[39] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[39] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x70];
    // 28: 70ff8370c300
    e->dil = dram[ad[38]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[40] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[40] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x92] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x83];
    // 29: 70937070d340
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
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x70];
    // 2a: 70ff8570c300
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
        g[0x93] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x85];
    // 2b: 70947070d340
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
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x70];
    // 2c: 70ffffff9308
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
        g[0x94] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 2d: 70953fff9640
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
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x3f];
    dram[ad[44]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2e: ffffffff9040
    { uint32_t w = base + ((uint32_t)(g[46] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[46] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x95] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        { int16_t d_ = (int16_t)((s_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 2f: 73fff4809308
    e->dil = dram[ad[45]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[47] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[47] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x73];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 30: 72fff4f39440
    e->dil = dram[ad[46]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[48] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[48] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x80] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[47]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 31: 71806062e048
    { uint32_t w = base + ((uint32_t)(g[49] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[49] = w & amask; }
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
    mc = g[0x80]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x60];
    // 32: 0afff4819300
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
        g[0x80] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x0a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x62] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[49]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 33: 098080f39148
    { uint32_t w = base + ((uint32_t)(g[51] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[51] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x80]; md = g[0x09];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x81] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x80];
    // 34: 08816156e040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x81]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x61];
    dram[ad[51]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 35: 0a6b56620128
    { uint32_t w = base + ((uint32_t)(g[53] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[53] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x81] = t_ & 0x00ffffff;
    }
    mc = g[0x6b]; md = g[0x0a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x56] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x62]; ab = g[0x56];
    // 36: 098181f39148
    e->dil = dram[ad[52]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[54] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[54] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x81]; md = g[0x09];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x62] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x81];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 37: 086bf19ae148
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x6b]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf1];
    dram[ad[54]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 38: 0462f056e128
    { uint32_t w = base + ((uint32_t)(g[56] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[56] = w & amask; }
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
    mc = g[0x62]; md = g[0x04];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x9a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf0];
    dram[ad[55]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 39: 035d43659248
    { uint32_t w = base + ((uint32_t)(g[57] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[57] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x5d]; md = g[0x03];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x56] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x43];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 3a: 185e46669128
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x5e]; md = g[0x18];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x65] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x46];
    dram[ad[57]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 3b: 0d5f569a0040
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
    mc = g[0x5f]; md = g[0x0d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x66] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x9a]; ab = g[0x56];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 3c: 02ffffff9300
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
        g[0x5f] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x02];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x9a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 3d: 015e5df39040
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
    mc = g[0x5e]; md = g[0x01];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x5d];
    // 3e: 5e6ef4599168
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
        g[0x5e] = t_ & 0x00ffffff;
    }
    mc = g[0x6e]; md = g[0x5e];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 3f: 5f6cffff9168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x6c]; md = g[0x5f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x59] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 40: 5a59f3569148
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x59]; md = g[0x5a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 41: 5c5943479128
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
    mc = g[0x59]; md = g[0x5c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x56] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x43];
    dram[ad[64]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 42: 5b5646539040
    { uint32_t w = base + ((uint32_t)(g[66] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[66] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x56]; md = g[0x5b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x47] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x46];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 43: 5cfff4599300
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
        g[0x56] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x5c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x53] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 44: 5b5656f39148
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
    }
    mc = g[0x56]; md = g[0x5b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x59] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x56];
    // 45: 5a59ffff9148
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
    mc = g[0x59]; md = g[0x5a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    dram[ad[68]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 46: 6a23696f9128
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
    mc = g[0x23]; md = g[0x6a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x69];
    dram[ad[69]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 47: 226df3220128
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
    mc = g[0x6d]; md = g[0x22];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x6f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x22]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 48: fffff36f0040
    e->dil = dram[ad[70]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[72] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[72] = w & amask; }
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
        g[0x22] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x6f]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 49: 6a226f509128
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
    mc = g[0x22]; md = g[0x6a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x6f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x6f];
    // 4a: 19fff3231300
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
    mc = g[0x100]; md = g[0x19];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x50] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x23]; ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4b: 0bff3f505340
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
    }
    mc = g[0x100]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(1, aa, ab, &f);
        g[0x23] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x50]; ab = g[0x3f];
    // 4c: 74ff504f9340
    e->dil = dram[ad[74]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[76] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[76] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        r_ += e->machl;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x100]; md = g[0x74];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(5, aa, ab, &f);
        g[0x50] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x50];
    // 4d: 0743424f0340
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
    mc = g[0x100]; md = g[0x07];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x4f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x4f]; ab = g[0x42];
    // 4e: 75ffffff9300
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
        g[0x43] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x75];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x4f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 4f: 0cff6f70c340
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
    }
    mc = g[0x100]; md = g[0x0c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x6f];
    // 50: 0c467070d340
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
    }
    mc = g[0x100]; md = g[0x0c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x70];
    // 51: 70ff4343e300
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
        g[0x46] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x70] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x43];
    // 52: 706b4646e340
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
    }
    mc = g[0x100]; md = g[0x70];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x43] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x46];
    // 53: 73fff47e9300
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
        g[0x6b] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x73];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x46] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 54: 72fff4f39440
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
    }
    mc = g[0x100]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x7e] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 55: 717effff9048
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x7e]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 56: 0afff4569300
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
        g[0x7e] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0x0a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    dram[ad[85]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 57: 097e7ef39148
    { uint32_t w = base + ((uint32_t)(g[87] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[87] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
    }
    mc = g[0x7e]; md = g[0x09];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x56] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x7e];
    // 58: 0856fffff148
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x56]; md = g[0x08];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    mw = 1; aw = 1;
    e->dbase -= e->memincrement; if (e->dbase < 0) e->dbase = e->dlength; g[248] = e->dbase;
    dram[ad[87]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    e->mc = mc, e->md = md, e->aa = aa, e->ab = ab, e->mw = mw, e->aw = aw;
}
