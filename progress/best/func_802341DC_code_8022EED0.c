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

s32 func_800E775C();
extern char D_3028070[];
extern s8 D_80246150;
extern char D_802468BC[];
extern char D_802468BD[];
extern char D_802468BE[];
extern char D_802468BF[];
extern char D_802468C8[];
extern s32 D_8024C2E0;
extern char D_E09E028[];
extern char D_E09E0E8[];
extern char D_E09E230[];
extern char D_E09E2E0[];
extern char D_E09FA80[];
extern char D_E09FB30[];

void func_802341DC_code_8022EED0(s32 arg0) {
    u8 *__base_D_802468BF;
    s32 __index_D_802468BF;
    u8 *__base_D_802468BD;
    s32 __index_D_802468BD;
    s32 *var_a1;
    s32 *var_a1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1_3;
    s32 var_a3;
    
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_s0;
    void *temp_s0_2;

    __base_D_802468BF = 0;

    __base_D_802468BD = 0;

    D_80246150 = arg0;
    var_s1 = 0;
    temp_s3 = arg0 & 0xFF;
    do {
        if ((var_s1 & 0xFF) != temp_s3) {
            var_v1 = var_s1 & 0xFF;
            if (((u32) ((unsigned char)(arg0 - 2)) >= 2U) & (temp_s3 != 4)) {
                var_a0 = var_v1 * 4;
                if (((u32) ((unsigned char)(arg0 - 5)) >= 2U) && ((var_v1 = var_s1 & 0xFF, ((((u32) ((var_s1 - 2) & 0xFF) < 2U) | ((var_s1 & 0xFF) == 4)) != 0)) || (var_a0 = var_v1 * 4, (((u32) ((var_s1 - 5) & 0xFF) < 2U) != 0)))) {
                    __index_D_802468BF = var_v1 * 0x14;
                    __base_D_802468BF = D_802468BF;
                    *(__base_D_802468BF + __index_D_802468BF) = 0;
                    var_s1 += 1;
                } else {
                    goto block_8;
                }
            } else {
                var_a0 = var_v1 * 4;
block_8:
                temp_a0 = (var_a0 + var_v1) * 4;
                *(D_802468BF + temp_a0) = 0;
                temp_s0 = ((((temp_a0 - var_v1) * 4) + var_v1) * 0x10) + D_8024C2E0;
                if (*(s32 *)(D_802468C8 + temp_a0) == D_3028070) {
                    if (M2C_FIELD(temp_s0, s32 *, 0x3B0) == D_E09E028) {
                        func_800E775C(temp_s0, D_E09E0E8, 0);
                    }
                    if (M2C_FIELD(temp_s0, s32 *, 0x3B0) == D_E09FA80) {
                        var_a1 = D_E09FB30;
                        goto block_15;
                    }
                } else if (M2C_FIELD(temp_s0, s32 *, 0x3B0) == D_E09E230) {
                    var_a1 = D_E09E2E0;
block_15:
                    func_800E775C(temp_s0, var_a1, 0);
                }
                goto block_16;
            }
        } else {
block_16:
            var_s1 += 1;
        }
        
    } while ((var_s1 & 0xFF) != 0x16);
    temp_a0_2 = arg0 & 0xFF;
    temp_v1 = temp_a0_2 * 0x14;
    *(D_802468BF + temp_v1) = 1;
    temp_s0_2 = (temp_a0_2 * 0x4D0) + D_8024C2E0;
    if (*(s32 *)(D_802468C8 + temp_v1) == D_3028070) {
        if ((u32) ((arg0 - 7) & 0xFF) < 4U) {
            var_a1_2 = D_E09FA80;
        } else {
            var_a1_2 = D_E09E028;
        }
    } else {
        var_a1_2 = D_E09E230;
    }
    if (M2C_FIELD(temp_s0_2, s32 *, 0x3B0) != var_a1_2) {
        func_800E775C(temp_s0_2, var_a1_2, 0);
    }
    var_s1_2 = 0;
    var_v1_2 = 0 & 0xFF;
    var_v0_2 = var_v1_2 * 4;
    do {
        temp_a0_3 = (var_v0_2 + var_v1_2) * 4;
        if (*(D_802468BC + temp_a0_3) != 0xFA) {
            temp_v0 = var_s1_2 & 0xFF;
            if (var_v1_2 == (arg0 & 0xFF)) {
                var_a3 = 0;
                if (*(D_802468BD + temp_a0_3) != 0) {
                    var_a1_3 = var_v1_2 * 4;
                    __repair_rows: {
                        temp_a1 = (var_a1_3 + var_v1_2) * 4;
                        M2C_FIELD(((*(D_802468BE + temp_a1) * 0x4D0) + D_8024C2E0 + ((var_a3 & 0xFF) * 0x4D0)), s8 *, 0x3BE) = 1;
                        var_a3 += 1;
                        var_a1_3 = var_v1_2 * 4;
                    }
if ((var_a3 & 0xFF) != *(D_802468BD + temp_a1)) goto __repair_rows;
                    var_s1_2 += 1;
                } else {
                    goto block_35;
                }
            } else {
                var_a3 = 0;
                __index_D_802468BD = temp_v0 * 0x14;
                __base_D_802468BD = D_802468BD;
                if (*(__base_D_802468BD + __index_D_802468BD) != 0) {
                    do {
                        temp_a1_2 = ((temp_v0 * 4) + temp_v0) * 4;
                        M2C_FIELD(((*(D_802468BE + temp_a1_2) * 0x4D0) + D_8024C2E0 + ((var_a3 & 0xFF) * 0x4D0)), s8 *, 0x3BE) = 0;
                        var_a3 += 1;
                    } while ((var_a3 & 0xFF) != *(D_802468BD + temp_a1_2));
                }
                goto block_35;
            }
        } else {
block_35:
            var_s1_2 += 1;
        }
        var_v1_2 = var_s1_2 & 0xFF;
        var_v0_2 = var_v1_2 * 4;
    } while (var_v1_2 != 0x16);
}
