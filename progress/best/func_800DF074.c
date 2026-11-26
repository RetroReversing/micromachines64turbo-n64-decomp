/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern unsigned char D_8011AE60;
extern unsigned char D_8011AE61;
extern unsigned char D_8011AE62;
extern signed char D_8011AE98;
extern signed char D_8011AE99;
extern float D_8011AE70;
extern float D_8011AE80;
extern float D_8011AE74;
extern float D_8011AE84;
extern float D_8011AE78;
extern float D_8011AE88;
extern int D_80093210;
extern int D_80093214;
s32 func_8002B33C();
s32 func_800DE0D0();
s32 func_800DE314();
s32 func_800DE40C();
s32 func_800DE9C4();
s32 func_800DED54();
s32 func_800DEF2C();
extern char D_80000400[];
extern s32 D_80093278;
extern s32 D_80094254;
extern char D_800AD1E4[];
extern s32 D_800B2D90;
extern void *D_800B2FF8;
extern f64 D_800CD8D8;
extern s32 *D_801004D0;
extern char D_801004D4[];
extern char D_801004E0[];
extern s32 D_8011AE8C;
extern s32 D_8011AE90;
extern s32 D_8011AE94;
extern s32 D_8011AE9C;
extern char D_8011AEB4[];
extern char D_8011AEB8[];
extern char D_8011AEBA[];
extern char D_8011AEBC[];
extern char D_8011AF39[];
extern s32 *D_8011CCC4;
extern s16 D_8011CCC8;
extern u8 D_8011CCCA;
extern char D_8011CCD0[];
extern char D_8011D6D0[];
extern char D_8011E0D0[];
extern char D_8038F800[];
extern char D_803B5000[];
extern char D_803DA800[];

void func_800DF074(void) {
    u8 *__base_D_8011AEB4;
    s32 __index_D_8011AEB4;
    f32 unset_f3;
    s32 sp10[16];
    u8 sp[256];
    s16 temp_v0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_v0_5;
    s8 temp_v0_6;
    void *temp_s0;
    void *var_s1;
    s32 *temp;

    __base_D_8011AEB4 = 0;

    var_s4 = 0;
    D_801004D0 = D_803DA800;
    M2C_FIELD(D_801004D4, s32 **, 0) = D_8011CCD0;
    M2C_FIELD(D_801004D4, s32 **, 4) = D_8011D6D0;
    M2C_FIELD(D_801004D4, s32 **, 8) = D_8011E0D0;
    M2C_FIELD(D_801004E0, s32 **, 0) = D_8038F800;
    M2C_FIELD(D_801004E0, s32 **, 4) = D_803B5000;
    M2C_FIELD(D_801004E0, s32 **, 8) = D_80000400;
    D_8011CCCA = 0;
    D_8011AE60 = 0U;
    D_8011AE61 = 0U;
    D_8011AE62 = 0U;
    D_8011AE98 = 0;
    D_8011AE99 = 1;
    D_8011CCC4 = D_803DA800;
    D_8011CCC8 = 0;
    var_s3 = 0;
    func_800DE314(&D_8011AE80);
    D_8011AE70 = (f32) ((unset_f3 - (f64) D_8011AE80) * D_800CD8D8);
    D_8011AE74 = (f32) ((unset_f3 - (f64) D_8011AE84) * D_800CD8D8);
    D_8011AE78 = (f32) ((unset_f3 - (f64) D_8011AE88) * D_800CD8D8);
    var_s1 = D_800B2FF8;
    do {
        func_800DE40C(&D_8011AE70);
        for (;;) {
            if (var_s1 != NULL) {
                if (M2C_FIELD(var_s1, u8 *, 0x72) == 0) {
                    var_s1 = M2C_FIELD(var_s1, s32 **, 0x20);
                    continue;
                } else {
                    var_v0_2 = var_s4 & 0xFF;
                    if (var_s1 == NULL) {
                        goto block_6;
                    }
                }
            } else {
block_6:
                var_s4 = 1;
                var_v0_2 = 1 & 0xFF;
            }
            break;
        }
        if (var_v0_2 == 0) {
            temp_a0 = (*(s32 *)((M2C_FIELD(var_s1, s32 *, 0x10) * 4) + D_800B2D90) & 0xFFFFFF) + D_80094254;
            D_8011AE94 = temp_a0;
            temp_v0 = D_8011AE98 * 4;
            temp_a1 = *(D_801004D4 + temp_v0);
            D_8011AE90 = temp_a1;
            D_8011AE8C = *(D_801004E0 + temp_v0);
            if ((func_800DE0D0(temp_a0, temp_a1) & 0xFF) == 1) {
                func_800DEF2C(var_s1, D_8011AE90, D_8011AE8C);
                *(s32 *)(D_8011AE60 + D_8011AE98) = 1;
                (&sp10[0])[D_8011AE98] = var_s1;
            } else {
                *(s32 *)(D_8011AE60 + D_8011AE98) = 0;
            }
        }
        temp = (s32 *)(D_8011AE60 + D_8011AE99);
        if (*temp == 1) {
            *(s32 *)(D_8011AE60 + D_8011AE99) = 0;
            temp_v1 = D_8011AE99 * 4;
            temp_s0 = M2C_FIELD((sp + temp_v1), s32 **, 0x10);
            temp_a0_2 = *(D_801004E0 + temp_v1);
            D_8011AE9C = temp_a0_2;
            func_800DED54(temp_a0_2, D_8011CCCA);
            if (D_80093278 == 0x25) {
                if (M2C_FIELD(temp_s0, s32 *, 0x10) == 0x28) {
                    temp_v0_2 = M2C_FIELD(temp_s0, s16 *, 8);
                    if (temp_v0_2 < 0x1770) {
                        temp_v1_2 = D_8011CCCA * 0x8C;
                        *(D_8011AEB8 + temp_v1_2) = temp_v0_2 + 0x2E;
                        *(D_8011AEBA + temp_v1_2) = M2C_FIELD(temp_s0, u16 *, 0xA) - 7;
                    } else {
                        temp_v1_3 = D_8011CCCA * 0x8C;
                        *(D_8011AEB8 + temp_v1_3) = (u16) M2C_FIELD(temp_s0, s16 *, 8) + 0x32;
                        *(D_8011AEBA + temp_v1_3) = M2C_FIELD(temp_s0, u16 *, 0xA) - 0x3E;
                    }
                } else {
                    goto block_18;
                }
            } else {
block_18:
                if ((D_80093278 == 0x22) && (M2C_FIELD(temp_s0, s32 *, 0x10) == 0x27)) {
                    temp_v1_4 = D_8011CCCA * 0x8C;
                    *(D_8011AEB8 + temp_v1_4) = (u16) M2C_FIELD(temp_s0, s16 *, 8) - 0x32;
                    *(D_8011AEBA + temp_v1_4) = M2C_FIELD(temp_s0, u16 *, 0xA) + 0x32;
                } else if ((D_80093278 == 0x16) && ((M2C_FIELD(temp_s0, s32 *, 0x10) == D_80093278) || ((D_80093278 == 0x16) && (M2C_FIELD(temp_s0, s32 *, 0x10) == 0x19)))) {
                    temp_v1_5 = D_8011CCCA * 0x8C;
                    *(D_8011AEB8 + temp_v1_5) = (u16) M2C_FIELD(temp_s0, s16 *, 8) - 0xA;
                    *(D_8011AEBA + temp_v1_5) = M2C_FIELD(temp_s0, u16 *, 0xA) + 0x28;
                } else {
                    temp_v0_3 = D_8011CCCA * 0x8C;
                    *(D_8011AEB8 + temp_v0_3) = (u16) M2C_FIELD(temp_s0, s16 *, 8);
                    *(D_8011AEBA + temp_v0_3) = M2C_FIELD(temp_s0, u16 *, 0xA);
                }
            }
            temp_v0_4 = D_8011CCCA * 0x8C;
            *(D_8011AEBC + temp_v0_4) = M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x68), u16 *, 4);
            *(D_8011AF39 + temp_v0_4) = 0;
            __index_D_8011AEB4 = D_8011CCCA * 0x8C;
            __base_D_8011AEB4 = D_8011AEB4;
            *(__base_D_8011AEB4 + __index_D_8011AEB4) = temp_s0;
            D_8011CCCA += 1;
        }
        temp_v0_5 = (u8) D_8011AE98 + 1;
        D_8011AE98 = temp_v0_5;
        if (temp_v0_5 >= 3) {
            D_8011AE98 = 0;
        }
        temp_v0_6 = (u8) D_8011AE99 + 1;
        D_8011AE99 = temp_v0_6;
        if (temp_v0_6 >= 3) {
            D_8011AE99 = 0;
        }
        func_800DE9C4();
        if ((u8) D_8011CCCA < 0x37U) {
            if ((var_s4 & 0xFF) == 1) {
                var_v0 = var_s3 & 0xFF;
                if (D_8011AE60 == 0) {
                    var_v0 = var_s3 & 0xFF;
                    if (D_8011AE61 == 0) {
                        var_v0 = var_s3 & 0xFF;
                        if (D_8011AE62 == 0) {
                            goto block_37;
                        }
                    }
                }
            } else {
                var_s1 = M2C_FIELD(var_s1, s32 **, 0x20);
                goto block_39;
            }
        } else {
block_37:
            var_s3 = 1;
block_39:
            var_v0 = var_s3 & 0xFF;
        }
    } while (var_v0 == 0);
    func_800DE40C(&D_8011AE70);
    func_8002B33C(D_800AD1E4, D_80093210, 6);
    func_8002B33C(D_800AD1E4, D_80093214, 6);
    func_800DE9C4();
    func_800DE40C(&D_8011AE70);
    func_8002B33C(D_800AD1E4, D_80093210, 6);
    func_8002B33C(D_800AD1E4, D_80093214, 6);
    func_800DE9C4();
}
