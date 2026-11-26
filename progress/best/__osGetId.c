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

s32 __osCheckPackId();
s32 __osRepairPackId();
s32 func_8007ACA0();
s32 func_8007C6D0();
s32 __osPfsSelectBank();

s32 __osGetId(void *arg0) {
    s32 sp2E;
    s32 sp48;
    u8 sp10[0x1C];
    u16 sp2C;
    u8 sp30[0x18];
    u16 sp50;
    u16 sp52;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_v0;
    u16 *temp_a1;
    u16 *temp_a1_2;
    u16 *var_a0;
    char *var_a1;
    u16 *var_s1;
    u16 temp_a0;
    u16 temp_a2;
    u16 temp_v0_2;
    u8 temp_v1;
    u16 temp;
    int temp2;

    if (((*(u8 *)((s8 *)arg0 + 0x65)) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0))) {
        var_v0 = func_8007C6D0((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), 1, sp10);
        var_a1 = sp10;
        if (var_v0 == 0) {
            int temp3;
            sp52 = 0;
            sp50 = 0;
            do {
                temp = *(u16 *)var_a1;
                temp_v0_2 = temp;
                var_a1 += 2;
                temp_a2 = sp50 + temp_v0_2;
                temp2 = sp52 + ~temp_v0_2;
                temp_a0 = temp2;
                do { sp50 = temp_a2; } while (0);
                sp52 = temp_a0;
            } while ((u32) var_a1 < (u32) &sp2C);
            var_s1 = sp10;
            if ((sp2C != (temp_a2 & 0xFFFF)) || (sp2E != (temp_a0 & 0xFFFF))) {
                s32 var_v0_a1;
                temp_v0_3 = __osCheckPackId(arg0, var_s1);
                if (temp_v0_3 == 0xA) {
                    temp_a1 = var_s1;
                    var_s1 = sp30;
                    temp_v0_5 = __osRepairPackId(arg0, temp_a1, var_s1);
                    if (temp_v0_5 != 0) {
                        return temp_v0_5;
                    }
                    goto block_11;
                }
                var_v0_a1 = temp_v0_3;
                if (temp_v0_3 == 0) {
                    goto block_11;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_v0_a1;
            }
block_11:
            if (!((*(u16 *)((s8 *)var_s1 + 0x18)) & 1)) {
                temp_a1_2 = var_s1;
                var_s1 = sp30;
                var_v0 = __osRepairPackId(arg0, temp_a1_2, var_s1);
                if (var_v0 == 0) {
                    var_a0 = var_s1;
                    if (!(sp48 & 1)) {
                        return 0xB;
                    }
                    goto block_15;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_v0;
            }
var_a0 = var_s1;
block_15:
            func_8007ACA0(var_a0, arg0 + 0xC, 0x20);
            (*(s32 *)((s8 *)arg0 + 0x4C)) = (s32) (*(u8 *)((s8 *)var_s1 + 0x1B));
            temp_v1 = (*(u8 *)((s8 *)var_s1 + 0x1A));
            (*(s32 *)((s8 *)arg0 + 0x50)) = 0x10;
            (*(s32 *)((s8 *)arg0 + 0x54)) = 8;
            (*(u8 *)((s8 *)arg0 + 0x64)) = temp_v1;
            (*(s32 *)((s8 *)arg0 + 0x60)) = (s32) ((temp_v1 * 2) + 3);
            temp_v0_4 = ((*(u8 *)((s8 *)arg0 + 0x64)) + 1) * 8;
            (*(s32 *)((s8 *)arg0 + 0x58)) = temp_v0_4;
            (*(s32 *)((s8 *)arg0 + 0x5C)) = (s32) (temp_v0_4 + ((*(u8 *)((s8 *)arg0 + 0x64)) * 8));
            temp_v0_5 = func_8007C6D0((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), 7, arg0 + 0x2C);
            temp3 = -(temp_v0_5 != 0);
            var_v0 = temp_v0_5 & temp3;
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}
