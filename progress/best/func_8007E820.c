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

s32 __osCheckId(void *);                            /* extern */
s32 func_8007C6D0(s32, s32, s32, s32 *);            /* extern */
s32 __osPfsSelectBank(void *, M2C_UNK);                 /* extern */

s32 func_8007E820(void *arg0, s32 *arg1, s32 *arg2) {
    s32 sp10[2];
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0) & 1)) {
        return 5;
    }
    var_v0 = __osCheckId(arg0);
    if ((var_v0 == 0) && ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0)))) {
        var_s0 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
for (;;)
{
            var_v0 = func_8007C6D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s0) & 0xFFFF, sp10);
            if (var_v0 == 0) {
                if (sp10[1] != 0) {
                    var_s2 += sp10[0] != 0;
                }
                var_s0 += 1;
                if (var_s0 >= M2C_FIELD(arg0, s32 *, 0x50)) {
                    goto block_10;
                }
                continue;
            }
break;
}
        } else {
block_10:
            *arg2 = var_s2;
            var_v0 = 0;
            *arg1 = M2C_FIELD(arg0, s32 *, 0x50);
        }
    }
    return var_v0;
}
