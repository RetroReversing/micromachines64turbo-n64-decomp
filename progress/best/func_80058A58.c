/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 func_800589B0(s32);                             /* extern */
extern u8 D_80026FB4[];
extern s32 D_80093274;
extern void *D_80096A0C;
extern M2C_UNK D_80096A10;

void func_80058A58(void) {
    s8 sp10;
    M2C_UNK sp14;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_a1;
    s32 var_s0_2;
    s32 var_s0_3;
    s8 *var_a0;
    s8 temp_v0_2;
    s8 var_s0;
    s8 var_v1;

    sp10 = M2C_UNALIGNED32(M2C_FIELD(D_80026FB4, M2C_UNK *, 0));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(D_80026FB4, M2C_UNK *, 4));
    if ((M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) || (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 2)) {
        var_s0 = 0;
        if (D_80093274 > 0) {
loop_3:
            temp_a0 = var_s0 * 0x10;
            M2C_FIELD((D_80096A0C + temp_a0), s8 *, 0x298A) = var_s0;
            M2C_FIELD((D_80096A0C + temp_a0), u8 *, 0x298B) = (u8) *(&D_80096A10 + (var_s0 / 2));
            M2C_FIELD((D_80096A0C + temp_a0), s8 *, 0x298C) = (s8) (var_s0 & 1);
            var_s0 += 1;
            if (var_s0 < D_80093274) {
                goto loop_3;
            }
        }
    } else {
        temp_v0 = D_80093274;
        var_s0_2 = 0;
        if (temp_v0 > 0) {
            do {
                temp_v0_2 = func_800589B0(var_s0_2) & 0xFF;
                temp_a0_2 = var_s0_2 * 0x10;
                M2C_FIELD((D_80096A0C + temp_a0_2), s8 *, 0x298B) = temp_v0_2;
                M2C_FIELD((D_80096A0C + temp_a0_2), s8 *, 0x298C) = (s8) (-(M2C_FIELD(D_80096A0C, u8 *, 0x70) == 7) & var_s0_2);
                (&sp10)[temp_v0_2] = -1;
                var_s0_2 += 1;
            } while (var_s0_2 < D_80093274);
        }
        var_s0_3 = 0;
        if (D_80093274 > 0) {
            do {
                var_a1 = 0;
                if (var_s0_3 > 0) {
                    temp_a2 = var_s0_3 * 0x10;
loop_13:
                    if (M2C_FIELD((D_80096A0C + temp_a2), u8 *, 0x298B) != M2C_FIELD((D_80096A0C + (var_a1 * 0x10)), u8 *, 0x298B)) {
                        var_a1 += 1;
                        if (var_a1 >= var_s0_3) {
                            goto block_24;
                        }
                        goto loop_13;
                    }
                    var_v1 = 0;
                    var_a0 = &sp10;
loop_17:
                    if (*var_a0 < 0) {
                        var_v1 += 1;
                        var_a0 = &(&sp10)[var_v1];
                        if (var_v1 >= 8) {
                            var_s0_3 += 1;
                        } else {
                            goto loop_17;
                        }
                    } else {
                        M2C_FIELD((D_80096A0C + temp_a2), s8 *, 0x298B) = var_v1;
                        *var_a0 = -1;
                        goto block_24;
                    }
                } else {
block_24:
                    var_s0_3 += 1;
                }
            } while (var_s0_3 < D_80093274);
        }
    }
}
