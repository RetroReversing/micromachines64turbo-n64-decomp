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

s32 __rmonSendReply();
s32 func_800834E0();
s32 func_80083530();
s32 osVirtualToPhysical();

s32 __rmonWriteMem(void *arg0) {
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    char *var_s4;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s8 var_v1;
    u32 temp_a0;
    u32 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a1;
    u32 temp_s1_2;
    u32 temp_s2;
    u32 temp_v0;
    u32 var_a2;
    char *var_a1;
    u8 temp_v0_2;
    u32 temp;

    if ((M2C_FIELD(arg0, s8 *, 9) != 0) || (var_v0 = -5, (osVirtualToPhysical(M2C_FIELD(arg0, u32 *, 0x10)) != -1))) {
        temp_a1 = M2C_FIELD(arg0, u32 *, 0x14);
        if (temp_a1 >= 0x401U) {
            return -8;
        }
        temp_a0 = M2C_FIELD(arg0, u32 *, 0x10);
        if (temp_a0 > 0x03FFFFFFU) {
            temp = (u32) (temp_a0 + temp_a1);
            temp_s1 = temp_a0 & 3;
            if (temp <= 0x04FFFFFFU) {
                if (temp_s1 != 0) {
                    var_v0 = -5;
                    if (temp_a1 == 1) {
                        temp_a0_2 = temp_a0 & ~3;
                        var_s0 = 0;
                        if ((u32) (temp_a0_2 + 0xFC000000) <= 0xFFFFFFU) {
                            func_800834E0(temp_a0_2, &sp20);
                            var_s0 = sp20;
                        }
                        if (temp_s1 != 1) {
                            if (temp_s1 != 2) {
                                var_v1 = M2C_FIELD(arg0, s8 *, 0x18);
                                var_v0_2 = var_s0 & ~0xFF;
                            } else {
                                do { var_v1 = var_s0 & 0xFFFF00FF; } while (0);
                                var_v0_2 = M2C_FIELD(arg0, s8 *, 0x18) << 8;
                            }
                        } else {
                            do { var_v1 = var_s0 & 0xFF00FFFF; } while (0);
                            var_v0_2 = M2C_FIELD(arg0, s8 *, 0x18) << 0x10;
                        }
                        temp_s1_2 = M2C_FIELD(arg0, u32 *, 0x10) & ~3;
                        temp_a0_3 = temp_s1_2;
                        do {

                        } while (func_80083530(temp_a0_3, var_v0_2 | var_v1) != 0);
                        goto block_32;
                    }
                    /* Duplicate return node #33. Try simplifying control flow for better match */
                    return var_v0;
                }
                var_s4 = arg0 + 0x18;
                if (temp_a1 & 3) {
                    return -5;
                }
                var_s1 = (temp_a1 >> 2) - 1;
                if (var_s1 != -1) {
                    do {
                        temp_s2 = M2C_FIELD(arg0, u32 *, 0x10);
                        temp_s0 = *(s32 *)var_s4;
                        var_s4 += 4;
                        temp_s2 = temp_s2;
                        do {
                        } while (func_80083530(temp_s2, temp_s0) != 0);
                        var_s1 -= 1;
                        M2C_FIELD(arg0, u32 *, 0x10) += 4;
                    } while (var_s1 != -1);
                }
                goto block_32;
            }
        }
        temp_v0 = M2C_FIELD(arg0, u32 *, 0x14);
        var_a2 = M2C_FIELD(arg0, u32 *, 0x10);
        var_a1 = arg0 + 0x18;
        var_a0 = temp_v0 - 1;
        if (temp_v0 != 0) {
            do {
                temp_v0_2 = *(u8 *)var_a1;
                var_a1 += 1;
                temp_v1 = var_a0;
                var_a0 -= 1;
                *(s32 *)var_a2 = temp_v0_2;
                var_a2 += 1;
            } while (temp_v1 != 0);
        }
block_32:
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        __rmonSendReply(&sp10);
        var_v0 = 0;
        /* Duplicate return node #33. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
