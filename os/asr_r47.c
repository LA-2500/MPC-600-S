// asr_r47: the ASR-10's ROM-47 DUCKER, its ES5510 program converted by tools/asr/esp2c.py.
// Generated: do not edit.
#include "esp.h"

const struct esp_image asr_r47_image = {
    {0x000000, 0x7bb2ff, 0x06c172, 0x000db7, 0x00ff00, 0x000000, 0x000080, 0x800001, 0x000600, 0x7fdfe3, 0xff8000, 0x008000, 0x180000, 0x004200, 0x000100, 0xffff00, 0x0be0a3, 0x741f5d, 0x1c0000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x004100, 0x7fffff, 0x000100, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7fffff, 0x000000, 0x65abff, 0x000000, 0x000000, 0x000000, 0x000000, 0x004100, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x007d00, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x008000, 0x732964, 0x8cd69c, 0x008000, 0xff8000, 0x82db81, 0x7d247f, 0x040000, 0xfc0000, 0x008000, 0xff8000, 0x8b4473, 0x74bb8d, 0x040000, 0xfc0000, 0x008000, 0xff8000, 0x677995, 0x98866b, 0x7fff00, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x59f200, 0x5b1100, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7fff00, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x0065ad, 0x008000, 0x000000, 0x7ff248, 0x7ff3ce, 0x7fff00, 0x000080, 0x7ffe5c, 0x0469ee, 0x8ae510, 0x000000, 0x0469ee, 0x751af1, 0xd30000, 0x080000, 0x676767, 0x7fffff, 0xffffff, 0xffffff, 0x6ee76b, 0x7fe00d, 0xffffff, 0xffffff, 0x00201e, 0x000000, 0x16b6e6, 0x14826d, 0xe997b0, 0xef2365, 0x010000, 0xff0000, 0xc7faac, 0x380554, 0x000000, 0xfc0000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7ff972, 0x000165, 0x000000, 0x000000, 0x640000, 0x5a8279, 0x28fa83, 0x27d7c1, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x000000, 0x7fffff, 0x000000},
    0x3cfdff, 0x3f000f, 0x3cfe0f, 0x14e0ff, 0xffffff, 8, 0x08, 0x1c,
};

void asr_r47_frame(struct esp *e) {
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
    // 01: fe8025269128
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
    mc = g[0x80]; md = g[0xfe];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x25];
    // 02: 0726f3259168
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
    mc = g[0x26]; md = g[0x07];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x26] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 03: 092827289168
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
    mc = g[0x28]; md = g[0x09];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x25] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x27];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 04: ff27ffff9040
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
    mc = g[0x27]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x28] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 05: fe81292a9128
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
        g[0x27] = t_ & 0x00ffffff;
    }
    mc = g[0x81]; md = g[0xfe];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x29];
    // 06: 072af3299168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x2a]; md = g[0x07];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x2a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 07: 092c2b2c9168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x2c]; md = g[0x09];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x29] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x2b];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 08: ff2b27ff9548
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x2b]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x2c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x27];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 09: 692bffff9128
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
        g[0x2b] = t_ & 0x00ffffff;
    }
    mc = g[0x2b]; md = g[0x69];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        { int16_t d_ = (int16_t)((s_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    dram[ad[8]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0a: fffff316e040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0b: ffff17f39040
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
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x16] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x17];
    // 0c: 581616179168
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
    }
    mc = g[0x16]; md = g[0x58];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x16];
    // 0d: 57152bff9548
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x15]; md = g[0x57];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x17] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x2b];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0e: 56151819e128
    e->dil = dram[ad[12]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[14] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[14] = w & amask; }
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
    dram[ad[13]] = e->dol[0];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 0f: 561616189168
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
    mc = g[0x16]; md = g[0x56];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x19] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x16];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 10: 0a15ffff9168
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
    mc = g[0x15]; md = g[0x0a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x18] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 11: 0b181af39040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x18]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1a];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 12: 5c1b1bf39040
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
        g[0x18] = t_ & 0x00ffffff;
    }
    mc = g[0x1b]; md = g[0x5c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1b];
    // 13: 5b1b1818b168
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
        g[0x1b] = t_ & 0x00ffffff;
    }
    mc = g[0x1b]; md = g[0x5b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x18];
    // 14: ff13ffff9040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x13]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x18] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 15: 0b19ffff9128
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
        g[0x13] = t_ & 0x00ffffff;
    }
    mc = g[0x19]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 16: 5e1313f39040
    e->dil = dram[ad[20]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[22] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[22] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x13]; md = g[0x5e];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x13];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 17: 5d13131a9040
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
        g[0x13] = t_ & 0x00ffffff;
    }
    mc = g[0x13]; md = g[0x5d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x13];
    // 18: 0b191313b168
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
        g[0x13] = t_ & 0x00ffffff;
    }
    mc = g[0x19]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x1a] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x13];
    // 19: 59191c1de168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x19]; md = g[0x59];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x13] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1c];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1a: 5a131ef39040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x13]; md = g[0x5a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x1d] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1e];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1b: 621f1ff39040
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
        g[0x13] = t_ & 0x00ffffff;
    }
    mc = g[0x1f]; md = g[0x62];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x1f];
    // 1c: 611f131cb168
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
        g[0x1f] = t_ & 0x00ffffff;
    }
    mc = g[0x1f]; md = g[0x61];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x13];
    // 1d: ff14ffff9040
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
    mc = g[0x14]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x1c] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 1e: 0b1dffff9128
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
        g[0x14] = t_ & 0x00ffffff;
    }
    mc = g[0x1d]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 1f: 641414f39040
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
    mc = g[0x14]; md = g[0x64];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x14];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 20: 6314141e9040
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
        g[0x14] = t_ & 0x00ffffff;
    }
    mc = g[0x14]; md = g[0x63];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x14];
    // 21: 0b1d1414b168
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
    mc = g[0x1d]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x1e] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x14];
    // 22: 5f1d2021e168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x1d]; md = g[0x5f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x14] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x20];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 23: 601423f39040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x14]; md = g[0x60];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(14, aa, ab, &f);
        g[0x21] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x23];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 24: 682121239168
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
        g[0x14] = t_ & 0x00ffffff;
    }
    mc = g[0x21]; md = g[0x68];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x21];
    // 25: 67221420b040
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
    mc = g[0x22]; md = g[0x67];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x23] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x14];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 26: 66222432b128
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
        g[0x22] = t_ & 0x00ffffff;
    }
    mc = g[0x22]; md = g[0x66];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x20] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x24];
    // 27: 652121249168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x21]; md = g[0x65];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x32] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x21];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 28: 0b22ffff9168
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x22]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x24] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 29: 0b24ffff9040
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x24]; md = g[0x0b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2a: 023234359128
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
        g[0x24] = t_ & 0x00ffffff;
    }
    mc = g[0x32]; md = g[0x02];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x34];
    // 2b: 8d34f3f38000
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
    mc = g[0x34]; md = g[0x8d];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x35] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2c: 012dffff9040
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
        g[0x34] = t_ & 0x00ffffff;
    }
    mc = g[0x2d]; md = g[0x01];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(8, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 2d: 032d0cfb9128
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
        g[0x2d] = t_ & 0x00ffffff;
    }
    mc = g[0x2d]; md = g[0x03];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x0c];
    // 2e: 8c338c03d040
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
    mc = g[0x33]; md = g[0x8c];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 251, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x8c];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 2f: 043534334000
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
        g[0x33] = t_ & 0x00ffffff;
    }
    mc = g[0x35]; md = g[0x04];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x03] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x33]; ab = g[0x34];
    // 30: bf39ffff9310
    e->dil = dram[ad[46]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[48] = ((abase + (uint32_t)g[48]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x35] = t_ & 0x00ffffff;
    }
    mc = g[0x100]; md = g[0xbf];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(4, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 31: ffff333490d0
    e->dil = dram[ad[47]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    ad[49] = ((abase + (uint32_t)g[49]) & amem) >> ms;
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x39] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x33];
    // 32: 37ff0e309300
    e->dil = dram[ad[48]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[50] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[50] = w & amask; }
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
    mc = g[0x100]; md = g[0x37];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x34] = s_ & 0x00ffffff;
    }
    ab = g[0x0e];
    // 33: 36380f319340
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
    }
    mc = g[0x100]; md = g[0x36];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x30] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x0f];
    // 34: ffff35315040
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
        g[0x38] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x31] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x31]; ab = g[0x35];
    // 35: ffff31300040
    e->dil = dram[ad[51]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[53] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[53] = w & amask; }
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
        int32_t s_ = esp_alu(5, aa, ab, &f);
        g[0x31] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x30]; ab = g[0x31];
    // 36: ffff3537c040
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
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x30] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x35];
    // 37: ffff3736d040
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
        int32_t s_ = esp_alu(12, aa, ab, &f);
        g[0x37] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x37];
    // 38: 89388b2fd000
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
    mc = g[0x38]; md = g[0x89];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x36] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x8b];
    // 39: 8a393838b000
    e->dil = dram[ad[55]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[57] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[57] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x38] = t_ & 0x00ffffff;
    }
    mc = g[0x39]; md = g[0x8a];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(13, aa, ab, &f);
        g[0x2f] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x38];
    // 3a: ffff8bf39040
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
        g[0x39] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x38] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x8b];
    // 3b: 2f38fe059040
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
    }
    mc = g[0x38]; md = g[0x2f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xfe];
    // 3c: 100589344128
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
        g[0x38] = t_ & 0x00ffffff;
    }
    mc = g[0x05]; md = g[0x10];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x05] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x34]; ab = g[0x89];
    // 3d: 11bfffff9040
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
    mc = g[0xbf]; md = g[0x11];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(4, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 3e: ffff380590c0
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
        g[0xbf] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x38];
    // 3f: 02ffffff9300
    e->dil = dram[ad[61]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[63] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[63] = w & amask; }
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
    mc = g[0x100]; md = g[0x02];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x05] = s_ & 0x00ffffff;
    }
    ab = g[0xff];
    // 40: fffff3f38040
    e->dil = dram[ad[62]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[64] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[64] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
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
    ab = g[0xf3];
    // 41: 013affff9040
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
    }
    mc = g[0x3a]; md = g[0x01];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(8, aa, ab, &f);
        esp_write_reg(e, 243, s_);
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 42: ffff3a064040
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
        g[0x3a] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x06]; ab = g[0x3a];
    // 43: ffffffff9040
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
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(4, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 44: ffff8e069040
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
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x8e];
    // 45: ffff8f0690c0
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
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x06] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    { int c_ = (e->ccr & e->cmr & ESP_FLAGS) != 0; if (e->cmr & ESP_NOT) c_ = !c_;
      mw = !c_; aw = !c_; }
    ab = g[0x8f];
    // 46: 903b12fb9000
    e->dil = dram[ad[68]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[70] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[70] = w & amask; }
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
    mc = g[0x3b]; md = g[0x90];
    if (aw) {
        aw = 0;
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x06] = s_ & 0x00ffffff;
    }
    ab = g[0x12];
    // 47: fffffe3b90c0
    e->dil = dram[ad[69]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[71] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[71] = w & amask; }
    {
        int64_t r_ = ((int64_t)esp_sext24(mc) * (int64_t)esp_sext24(md)) << mul;
        e->mac_ovf = r_ < -((int64_t)1 << 47) || r_ >= ((int64_t)1 << 47);
        e->machl = r_;
        int32_t t_ = e->mac_ovf ? (r_ < 0 ? 0x00800000 : 0x007fffff) : (int32_t)((r_ & 0x0000ffffff000000LL) >> 24);
        g[242] = e->mac_ovf ? (r_ < 0 ? 0 : 0x00ffffff) : (int32_t)(r_ & 0x00ffffff);
        g[243] = t_;
        g[0x3b] = t_ & 0x00ffffff;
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
    ab = g[0xfe];
    // 48: ffffffff9040
    e->dil = dram[ad[70]];
    g[244] = (int32_t)((uint32_t)(int32_t)e->dil << 8); g[ESP_DIL] = (int32_t)((uint32_t)(uint16_t)e->dil << 8);
    { uint32_t w = base + ((uint32_t)(g[72] & 0x00ffffff) >> ms); if (w >= len) { w -= len; if (w >= len) w %= len; } ad[72] = w & amask; }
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
        g[0x3b] = s_ & 0x00ffffff;
    }
    ab = g[0xff];
    // 49: 3b05ffff9000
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
    mc = g[0x05]; md = g[0x3b];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 4a: ffff3982b040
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
        g[0x05] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0x39];
    // 4b: fffff4839040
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
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(11, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf4];
    // 4c: 7182ffff9128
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
    mc = g[0x82]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 4d: 7283ffff9168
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
    mc = g[0x83]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4e: 7283f3839128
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
        { int16_t d_ = (int16_t)((t_) >> 8); if (e->dol_count >= 2) e->dol[0] = e->dol[1], e->dol[1] = d_; else e->dol[e->dol_count++] = d_; }
    }
    mc = g[0x83]; md = g[0x72];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xf3];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 4f: 7182ffff9040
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
    mc = g[0x82]; md = g[0x71];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 50: ffffffff9040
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
        g[0x82] = t_ & 0x00ffffff;
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 51: ffffffff9040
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
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xff];
    // 52: fffff1820040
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
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        (void)s_;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x82]; ab = g[0xf1];
    // 53: fffff0830040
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
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x82] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x83]; ab = g[0xf0];
    // 54: 7f82eb809128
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
    }
    mc = g[0x82]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x83] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xeb];
    // 55: ffedef800040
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
    mc = g[0xed]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x80] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x80]; ab = g[0xef];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
    // 56: 7f83ea819128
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
        esp_write_reg(e, 237, t_);
    }
    mc = g[0x83]; md = g[0x7f];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x80] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    ab = g[0xea];
    // 57: ffecee810040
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
    mc = g[0xec]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(9, aa, ab, &f);
        g[0x81] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    aa = g[0x81]; ab = g[0xee];
    e->dol[0] = e->dol[1]; if (e->dol_count > 0) e->dol_count--;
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
        esp_write_reg(e, 236, t_);
    }
    mc = g[0xff]; md = g[0xff];
    {
        f = e->ccr;
        int32_t s_ = esp_alu(0, aa, ab, &f);
        g[0x81] = s_ & 0x00ffffff;
        e->ccr = f; g[250] = f << 16;
    }
    mw = 1; aw = 1;
    e->dbase -= e->memincrement; if (e->dbase < 0) e->dbase = e->dlength; g[248] = e->dbase;
    e->mc = mc, e->md = md, e->aa = aa, e->ab = ab, e->mw = mw, e->aw = aw;
}
