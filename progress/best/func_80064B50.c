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

extern char D_20594D0[];
extern char D_2059E50[];
extern u8 D_8009328E;
extern u8 D_80097444;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_800AD1E4;
extern s16 D_800BD342;
extern u8 D_800BD348;
extern s16 D_800BD3A0;
extern u8 D_802082DF;
extern u8 D_8020854F;

void func_80064B50(void) {
    s16 var_t2;
    s32 var_a3;
    s32 var_t0;
    u8 var_t1;
    u8 var_t3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_t1;
    void *temp_v0;
    void *temp_v0_2;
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
    void *temp_v1_26;
    void *temp_v1_27;
    void *temp_v1_28;
    void *temp_v1_29;
    void *temp_v1_2;
    void *temp_v1_30;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    var_t0 = 0;
    if (D_8009328E != 0) {
        var_t1 = 3;
        do { var_t3 = 4; } while (0);
    } else {
        var_t1 = D_802082DF;
        do { do { var_t3 = D_8020854F; } while (0); } while (0);
    }
    temp_v1 = D_800AD1E4;
    D_800AD1E4 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xFD500000;
    M2C_FIELD(temp_v1, s32 **, 4) = D_20594D0;
    temp_v1_2 = D_800AD1E4;
    D_800AD1E4 = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xF5500000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0x07080200;
    temp_v1_3 = D_800AD1E4;
    D_800AD1E4 = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    temp_v1_4 = D_800AD1E4;
    D_800AD1E4 = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xF3000000;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x0702F800;
    temp_v1_5 = D_800AD1E4;
    D_800AD1E4 = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0;
    temp_v1_6 = D_800AD1E4;
    D_800AD1E4 = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xF5400200;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x80200;
    temp_v1_7 = D_800AD1E4;
    D_800AD1E4 = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF2000000;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x3C02C;
    temp_a1 = D_800AD1E4;
    D_800AD1E4 = temp_a1 + 8;
    M2C_FIELD(temp_a1, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_a1, s32 **, 4) = (void *) ((var_t1 << 5) + D_2059E50);
    temp_v1_8 = D_800AD1E4;
    D_800AD1E4 = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
    temp_v1_9 = D_800AD1E4;
    D_800AD1E4 = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x07000000;
    temp_v0 = D_800AD1E4;
    D_800AD1E4 = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_10 = D_800AD1E4;
    D_800AD1E4 = temp_v1_10 + 8;
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0x0703C000;
    temp_v0_2 = D_800AD1E4;
    D_800AD1E4 = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    do { var_t2 = 0x28; var_a3 = 0; } while (0);
    temp_t1 = (var_t3 << 5) + D_2059E50;
    do {
        if ((var_t0 & 0xFF) == 1) {
            temp_v1_11 = D_800AD1E4;
            D_800AD1E4 = temp_v1_11 + 8;
            M2C_FIELD(temp_v1_11, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_v1_11, s32 **, 4) = temp_t1;
            temp_v1_12 = D_800AD1E4;
            D_800AD1E4 = temp_v1_12 + 8;
            M2C_FIELD(temp_v1_12, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_12, s32 *, 4) = 0;
            temp_v1_13 = D_800AD1E4;
            D_800AD1E4 = temp_v1_13 + 8;
            M2C_FIELD(temp_v1_13, s32 *, 0) = 0xF5000100;
            M2C_FIELD(temp_v1_13, s32 *, 4) = 0x07000000;
            temp_v1_14 = D_800AD1E4;
            D_800AD1E4 = temp_v1_14 + 8;
            M2C_FIELD(temp_v1_14, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_14, s32 *, 4) = 0;
            temp_v1_15 = D_800AD1E4;
            D_800AD1E4 = temp_v1_15 + 8;
            M2C_FIELD(temp_v1_15, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_15, s32 *, 4) = 0x0703C000;
            temp_v1_16 = D_800AD1E4;
            D_800AD1E4 = temp_v1_16 + 8;
            M2C_FIELD(temp_v1_16, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_16, s32 *, 4) = 0;
            var_t0 = 0;
        }
        if (D_800BD342 > 0) {
            if (((var_a3 & 0xFF) + 1) == D_800BD348) {
                if (D_80097444 == 0) {
                    D_800BD342 -= 1;
                    D_80097444 = 0x14;
                    var_t0 = 1;
                } else if ((u8) D_80097444 < 0xAU) {
                    var_t0 = 1;
                } else {
                    temp_v1_17 = D_800AD1E4;
                    D_800AD1E4 = temp_v1_17 + 8;
                    M2C_FIELD(temp_v1_17, s32 *, 0) = 0xFD100000;
                    M2C_FIELD(temp_v1_17, s32 **, 4) = temp_t1;
                    temp_v1_18 = D_800AD1E4;
                    D_800AD1E4 = temp_v1_18 + 8;
                    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xE8000000;
                    M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
                    temp_v1_19 = D_800AD1E4;
                    D_800AD1E4 = temp_v1_19 + 8;
                    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xF5000100;
                    M2C_FIELD(temp_v1_19, s32 *, 4) = 0x07000000;
                    temp_v1_20 = D_800AD1E4;
                    D_800AD1E4 = temp_v1_20 + 8;
                    M2C_FIELD(temp_v1_20, s32 *, 0) = 0xE6000000;
                    M2C_FIELD(temp_v1_20, s32 *, 4) = 0;
                    temp_v1_21 = D_800AD1E4;
                    D_800AD1E4 = temp_v1_21 + 8;
                    M2C_FIELD(temp_v1_21, s32 *, 0) = 0xF0000000;
                    M2C_FIELD(temp_v1_21, s32 *, 4) = 0x0703C000;
                    temp_v1_22 = D_800AD1E4;
                    D_800AD1E4 = temp_v1_22 + 8;
                    M2C_FIELD(temp_v1_22, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(temp_v1_22, s32 *, 4) = 0;
                }
                D_80097444 -= 1;
            }
        } else if ((var_a3 & 0xFF) == D_800BD3A0) {
            temp_v1_23 = D_800AD1E4;
            D_800AD1E4 = temp_v1_23 + 8;
            M2C_FIELD(temp_v1_23, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_v1_23, s32 **, 4) = temp_t1;
            temp_v1_24 = D_800AD1E4;
            D_800AD1E4 = temp_v1_24 + 8;
            M2C_FIELD(temp_v1_24, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_v1_24, s32 *, 4) = 0;
            temp_v1_25 = D_800AD1E4;
            D_800AD1E4 = temp_v1_25 + 8;
            M2C_FIELD(temp_v1_25, s32 *, 0) = 0xF5000100;
            M2C_FIELD(temp_v1_25, s32 *, 4) = 0x07000000;
            temp_v1_26 = D_800AD1E4;
            D_800AD1E4 = temp_v1_26 + 8;
            M2C_FIELD(temp_v1_26, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_v1_26, s32 *, 4) = 0;
            temp_v1_27 = D_800AD1E4;
            D_800AD1E4 = temp_v1_27 + 8;
            M2C_FIELD(temp_v1_27, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_v1_27, s32 *, 4) = 0x0703C000;
            temp_v1_28 = D_800AD1E4;
            D_800AD1E4 = temp_v1_28 + 8;
            M2C_FIELD(temp_v1_28, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v1_28, s32 *, 4) = 0;
        }
        { Gfx *gfx = D_800AD1E4;
            gRawWords(gfx++, 0xD0000 | (((var_t2 + 0xC) * 4) & 0xFFF) | 0xE4000000, 0x90000 | ((var_t2 * 4) & 0xFFF));
            gRawWords(gfx++, 0xB4000000, 0);
            gRawWords(gfx++, 0xB3000000, 0x04000400);
            D_800AD1E4 = gfx; }
        var_a3 += 1;
        var_t2 += 0xE;
    } while ((u32) (var_a3 & 0xFF) < 8U);
}
