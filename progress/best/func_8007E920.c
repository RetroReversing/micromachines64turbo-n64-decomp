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

s32 __osCheckPackId(void *, M2C_UNK *);             /* extern */
M2C_UNK __osIdCheckSum(M2C_UNK *, u16 *, u16 *);    /* extern */
s32 __osRepairPackId(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800774C4();                            /* extern */
M2C_UNK func_80077530();                            /* extern */
M2C_UNK func_8007ACA0(M2C_UNK *, void *, M2C_UNK);  /* extern */
s32 func_8007C6D0(s32, s32, M2C_UNK, M2C_UNK *);    /* extern */
s32 func_8007F290(s32, s32);                        /* extern */
s32 __osPfsSelectBank(void *, M2C_UNK);                 /* extern */
s32 osPfsChecker(void *);                           /* extern */

s32 func_8007E920(s32 arg0, void *arg1, s32 arg2) {
    u8 sp10[0x20];
    u8 sp30[0x20];
    u16 sp50;
    u16 sp52;
    M2C_UNK *temp_a1;
    M2C_UNK *var_a0;
    M2C_UNK *var_s2;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_v0;
    u8 temp_v1;
    s32 temp;

    func_800774C4();
    temp_s0 = func_8007F290(arg0, arg2);
    func_80077530();
    var_v0 = temp_s0;
    if (temp_s0 == 0) {
        M2C_FIELD(arg1, s32 *, 4) = arg0;
        M2C_FIELD(arg1, s32 *, 8) = arg2;
        M2C_FIELD(arg1, s32 *, 0) = 0;
        do { var_v0 = __osPfsSelectBank(arg1, 0);
        if (var_v0 == 0) {
            var_v0 = func_8007C6D0(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), 1, sp10);
            if (var_v0 == 0) {
                __osIdCheckSum(sp10, &sp50, &sp52);
                var_s2 = sp10;
                if ((arg0 != sp50) || (arg0 != sp52)) {
                    temp_v0_2 = __osCheckPackId(arg1, var_s2);
                    if (temp_v0_2 != 0) {
                        M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) | 4);
                        return temp_v0_2;
                    }
                }
                if (!(M2C_FIELD(var_s2, u16 *, 0x18) & 1)) {
                    temp_a1 = var_s2;
                    var_s2 = sp30;
                    temp_v0_3 = __osRepairPackId(arg1, temp_a1, var_s2);
                    var_v0 = temp_v0_3; if (temp_v0_3 != 0) {
                        if (temp_v0_3 == 0xA) {
                            M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) | 4);
                            var_v0 = temp_v0_3;
                        }
                        /* Duplicate return node #16. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    var_a0 = var_s2;
                    temp = arg0 & 1;
                    if (!temp) {
                        return 0xB;
                    }
                    goto block_13;
                }
var_a0 = var_s2;
block_13:
                func_8007ACA0(var_a0, arg1 + 0xC, 0x20);
                M2C_FIELD(arg1, s32 *, 0x4C) = (s32) M2C_FIELD(var_s2, u8 *, 0x1B);
                temp_v1 = M2C_FIELD(var_s2, u8 *, 0x1A);
                M2C_FIELD(arg1, s32 *, 0x50) = 0x10;
                M2C_FIELD(arg1, s32 *, 0x54) = 8;
                M2C_FIELD(arg1, u8 *, 0x64) = temp_v1;
                M2C_FIELD(arg1, s32 *, 0x60) = (s32) ((temp_v1 * 2) + 3);
                temp_v0_4 = (M2C_FIELD(arg1, u8 *, 0x64) + 1) * 8;
                M2C_FIELD(arg1, s32 *, 0x58) = temp_v0_4;
                M2C_FIELD(arg1, s32 *, 0x5C) = (s32) (temp_v0_4 + (M2C_FIELD(arg1, u8 *, 0x64) * 8));
                temp_v0_5 = func_8007C6D0(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), 7, arg1 + 0x2C);
                var_v0 = temp_v0_5;
                if (temp_v0_5 == 0) {
                    temp_v0 = osPfsChecker(arg1);
                    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) | 1);
                    return temp_v0;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_v0;
            }
        } } while (0);
    }
    return var_v0;
}
