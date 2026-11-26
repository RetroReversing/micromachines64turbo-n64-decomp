/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800E0300(M2C_UNK *, M2C_UNK *, s16, s16); /* extern */
extern u8 D_201BA60[];
extern M2C_UNK D_2020A60;
extern M2C_UNK D_2020A80;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_800AD1E4;
extern M2C_UNK D_8010055C;
extern M2C_UNK D_80100584;
extern u8 D_8011EB7C;
extern u16 D_8011EB7E;
extern s16 D_8011EB82;
extern u8 D_8011EB84;
extern u16 D_8011EB86;
extern u8 D_80122525;

void func_800E05AC(void) {
    s16 temp_v0_3;
    s16 var_s0_2;
    s16 var_s4;
    s32 temp_s0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_s0;
    s32 var_s6;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_25;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    int temp;
    int temp2;
    Gfx **__base_D_800AD1E4;


    temp = D_8011EB86 + 0x14;
    var_s4 = temp;
    __base_D_800AD1E4 = &D_800AD1E4;
    { Gfx *gfx = (*__base_D_800AD1E4);
        gDPPipeSync(gfx++);
        gRawWords(gfx++, 0xB6000000, -1);
        gRawWords(gfx++, 0xB900031D, 0x504240);
        gRawWords(gfx++, 0xBB000001, 0x80008000);
        gRawWords(gfx++, 0xBA001301, 0);
        gRawWords(gfx++, 0xBA000C02, 0x2000);
        gRawWords(gfx++, 0xBA000E02, 0x8000);
        gDPSetCombine(gfx++, 0x119623, 0xFF2FFFFF);
        gDPPipeSync(gfx++);
        (*__base_D_800AD1E4) = gfx; }
    if (D_8011EB7C == 4) {
do {
        temp2 = D_8011EB7E * 0xA;
        var_a0 = temp2;
        var_s6 = D_8011EB7E * 0x10;
} while (0);
} else {
        var_s6 = 0xFF;
        var_a0 = 0xA0;
    }
    temp_v0_4 = 0;
    if (D_8011EB7C == 5) {
        do { do { do { do { temp_v0_4 = D_8011EB7E * 0x10; } while (0); } while (0); } while (0); } while (0);
    }
    temp_v0_4 = temp_v0_4 & 0xFF;
    if (D_8011EB7C == 5) {
        temp_v1_9 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_9 + 8;
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_9, s32 *, 4) = (s32) (temp_v0_4 | ~0xFF);
        temp_v0_2 = D_80122525 * 4;
        func_800E0300(*((M2C_UNK *)((s8 *)&D_8010055C + temp_v0_2)), *((M2C_UNK *)((s8 *)&D_80100584 + temp_v0_2)), 0x82, 0x8C);
        temp_v1_10 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_10 + 8;
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_10, s32 *, 4) = (s32) ((temp_v0_4 ^ 0xFF) | ~0xFF);
        func_800E0300(D_201BA60, &D_2020A60, 0x82, 0x8C);
        return;
    }
    var_s0_2 = 0;
    if ((u8) D_8011EB7C >= 6U) {
        temp_v1_11 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_v1_11 + 8;
        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_11, s32 *, 4) = -1;
        func_800E0300((D_8011EB84 * 0x500) + D_201BA60, &D_2020A60, 0x82, D_8011EB82);
        return;
    }
    do {
        if (D_80122525 == var_s0_2) {
            temp_v1_12 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_12 + 8;
            M2C_FIELD(temp_v1_12, s32 *, 0) = 0xFA000000;
            M2C_FIELD(temp_v1_12, s32 *, 4) = -1;
        } else {
            temp_v1_13 = (*__base_D_800AD1E4);
            (*__base_D_800AD1E4) = temp_v1_13 + 8;
            M2C_FIELD(temp_v1_13, s32 *, 0) = 0xFA000000;
            M2C_FIELD(temp_v1_13, s32 *, 4) = (s32) ((var_a0 & 0xFF) | 0xC8C8C800);
        }
        temp_v0_4 = (s32) (var_s0_2 << 0x10) >> 0xE;
        do { func_800E0300(*(s32 *)(temp_v0_4 + &D_8010055C), *((M2C_UNK *)((s8 *)&D_80100584 + temp_v0_4)), var_s4, 0x8C); } while (0);
        temp_v0_3 = var_s0_2 + 1;
        var_s0_2 = temp_v0_3;
        var_s4 += 0x37;
    } while (temp_v0_3 < 5);
    temp_v1_14 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_14 + 8;
    M2C_FIELD(temp_v1_14, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_14, s32 *, 4) = 0;
    temp_v1_15 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_15 + 8;
    M2C_FIELD(temp_v1_15, s32 *, 0) = 0xFCFF97FF;
    M2C_FIELD(temp_v1_15, s32 *, 4) = 0xFF2DFEFF;
    temp_a1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_a1 + 8;
    M2C_FIELD(temp_a1, s32 *, 0) = 0xFA000000;
    M2C_FIELD(temp_a1, s32 *, 4) = (s32) ((var_s6 & 0xFF) | ~0xFF);
    temp_v1_16 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_16 + 8;
    M2C_FIELD(temp_v1_16, s32 *, 0) = 0xFD900000;
    M2C_FIELD(temp_v1_16, M2C_UNK **, 4) = &D_2020A80;
    temp_v1_17 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_17 + 8;
    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xF5900000;
    M2C_FIELD(temp_v1_17, s32 *, 4) = 0x07080200;
    temp_v1_18 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_18 + 8;
    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
    temp_v1_19 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_19 + 8;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xF3000000;
    M2C_FIELD(temp_v1_19, s32 *, 4) = 0x071FF100;
    temp_v1_20 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_20 + 8;
    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
    temp_v1_21 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_21 + 8;
    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF5801000;
    M2C_FIELD(temp_v1_21, s32 *, 4) = 0x80200;
    temp_v1_22 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_22 + 8;
    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xF2000000;
    M2C_FIELD(temp_v1_22, s32 *, 4) = 0x1FC03C;
    temp_v1_23 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_23 + 8;
    M2C_FIELD(temp_v1_23, s32 *, 0) = 0xE4390180;
    M2C_FIELD(temp_v1_23, s32 *, 4) = 0x190140;
    temp_v1_24 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_24 + 8;
    M2C_FIELD(temp_v1_24, s32 *, 0) = 0xB4000000;
    M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
    temp_v1_25 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_25 + 8;
    M2C_FIELD(temp_v1_25, s32 *, 0) = 0xB3000000;
    M2C_FIELD(temp_v1_25, s32 *, 4) = 0x04000400;
}
