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

u16 func_800F1D48();      /* extern */
extern s32 D_80093274;
extern void *D_80096A0C;
extern M2C_UNK D_8010816C;
extern M2C_UNK D_80108170;
extern s32 D_80108220;

void func_800F1D94(s32 arg0, s32 arg1) {
    s32 saved_reg_s0;
    s16 var_v0;
    s16 var_v0_5;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0_2;
    
    s32 var_v0_4;
    s32 var_v1;
    u16 var_a1;
    u16 var_s0;
    u32 temp_v1_3;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_s1;
    s32 temp;
    M2C_UNK temp2;
    s32 temp3;
    s32 temp4;
    s32 temp5;
    s32 temp6;

    var_a1 = (arg1 & 0xFFFF);
    var_a0 = arg0;
    temp = (var_a0 << 7) + 0x320;
    temp_s1 = temp + D_80108220;
    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x71);
    if (temp_v1 != 2) {
        temp3 = (s32) temp_v1;
        if (temp3 >= 3) {
            var_v0 = saved_reg_s0 + 0xA0;
            if (temp_v1 == 3) {
                goto block_7;
            }
        } else {
            var_v0 = saved_reg_s0 + 0xA0;
            if ((s32) temp_v1 >= 0) {
block_7:
                temp_v1_2 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                if ((M2C_FIELD(D_80096A0C, u8 *, 0x70)) != 9) {
                    temp4 = (s32) temp_v1_2;
                    if (temp4 < 0xA) {
                        temp5 = (s32) temp_v1_2;
                        if (temp5 < 5) {
                            var_s0 = -0x60U;
                            temp6 = (s32) temp_v1_2;
                            if (temp6 >= 2) {
                                goto block_13;
                            }
                        }
                        goto block_17;
                    }
                    var_s0 = -0x60U;
                    if (temp_v1_2 == 0xB) {
block_13:
                        var_a1 = -0x18U;
                    } else {
block_17:
                        if (D_80093274 < 5) {
                            var_s0 = func_800F1D48(D_80093274, 0x40, 0xA);
                            var_a1 = func_800F1D48(0, 1, 0x58, 0x10) + 0x10;
                        } else {
                            temp_a1 = (s32) D_80093274 / 2;
                            if (var_a0 >= temp_a1) {
                                do { temp_v0 = (s32) D_80093274 / 2; } while (0);
                                var_s0 = func_800F1D48(var_a0 - temp_v0, D_80093274 - temp_v0, 0x40, 0xA);
                                var_a0_2 = 1;
                            } else {
                                var_s0 = func_800F1D48(((s32) D_80093274 / 2), 0x40, 0xA);
                                var_a0_2 = 0;
                            }
                            var_a1 = func_800F1D48(var_a0_2, 2, 0x58, 0x10);
                        }
                    }
                } else {
                    var_s0 = 0x20;
                    if (var_a0 == 0) {
                        var_s0 = -0x60U;
                        var_a1 = -0x30U;
                    } else {
                        var_a1 = -0x30U;
                    }
                }
                goto block_42;
            }
        }
    } else if (D_80093274 != 6) {
        if (D_80093274 < 7) {
            if (D_80093274 != 4) {
                var_v0 = saved_reg_s0 + 0xA0;
            } else {
                temp2 = *((u16 *)((s8 *)&D_8010816C + (((s32) (var_a0 + ((u32) var_a0 >> 0x1F)) >> 1) * 2)));
                var_a1 = -0x18U;
                var_s0 = temp2 + ((var_a0 & 1) << 6);
                goto block_42;
            }
        } else if (D_80093274 == 8) {
            var_s0 = *((u16 *)((s8 *)&D_8010816C + ((var_a0 + ((u32) var_a0 >> 0x1F)) & 2))) + ((var_a0 & 1) << 6);
            if (var_a0 < 0) {
                var_a0 += 3;
            }
            var_v0_2 = var_a0 >> 2;
            goto block_41;
        } else {
            var_v0 = saved_reg_s0 + 0xA0;
        }
    } else {
        temp_v1_3 = var_a0 + 2;
        if (var_a0 < 2) {
            var_v1 = (s32) (M2C_FIELD(&D_8010816C, s16 *, 0) + M2C_FIELD(&D_8010816C, s16 *, 2)) / 2;
            temp_a1 = (var_a0 & 1) << 6;
        } else {
            temp_a1 = (var_a0 & 1) << 6;
            var_v1 = (s32) *((u16 *)((s8 *)&D_8010816C + ((temp_v1_3 + (temp_v1_3 >> 0x1F)) & 2)));
        }
        var_s0 = var_v1 + temp_a1;
        var_v0_4 = var_a0 + 2;
        if (var_v0_4 < 0) {
            var_v0_4 = var_a0 + 5;
        }
        var_v0_2 = var_v0_4 >> 2;
block_41:
        var_a1 = *((u16 *)((s8 *)&D_80108170 + (var_v0_2 * 2)));
block_42:
        var_v0 = var_s0 + 0xA0;
    }
    M2C_FIELD(temp_s1, s16 *, 0x5E) = var_v0;
    M2C_FIELD(temp_s1, s16 *, 0x60) = (s16) (var_a1 + 0x78);
    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) {
        M2C_FIELD(temp_s1, s16 *, 0x66) = 0x40;
        var_v0_5 = 0x38;
    } else {
        M2C_FIELD(temp_s1, s16 *, 0x66) = 0x40;
        var_v0_5 = 0x58;
    }
    M2C_FIELD(temp_s1, s16 *, 0x68) = var_v0_5;
}
