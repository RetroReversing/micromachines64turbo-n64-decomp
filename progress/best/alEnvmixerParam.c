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

s32 alEnvmixerParam(void *arg0, s32 arg1, s32 *arg2) {
    int debug = 0;
    s32 (*var_v0)(s32 *, s32);
    s32 *temp_a0;
    s32 *temp_v0;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 var_a1;
  s32 var_a1_web;

    var_a1 = arg1;
    if (var_a1 != 3) {
        if (var_a1 < 4) {
            if (var_a1 == 1) {
                (*(s32 **)((s8 *)arg0 + 0)) = arg2;
            } else {
                goto block_18;
            }
        } else if (var_a1 != 4) {
            if (var_a1 != 9) {
block_18:
                temp_a0 = (*(s32 **)((s8 *)arg0 + 0));
                if (temp_a0 != NULL) {
                    var_v0 = (*(s32 (**)(s32 *, s32))((s8 *)temp_a0 + 8));
                    {
                var_v0((*(s32 **)((s8 *)arg0 + 0)), var_a1_web);return 0;}
                }
            } else {
                temp_v1 = (*(s32 **)((s8 *)arg0 + 0));
                (*(s32 *)((s8 *)arg0 + 0x48)) = 1;
                if (temp_v1 != NULL) {
                    loop_goto_1:
                    {
 var_v0 = (*(s32 (**)(s32 *, s32))((s8 *)temp_v1 + 8));
                    }
                    if (debug)
                    {
                        goto loop_goto_1;
                    }
                    var_a1 = 9;
                    goto block_20;
                }
            }
        } else {
            temp_v1_2 = (*(s32 **)((s8 *)arg0 + 0));
            (*(s32 *)((s8 *)arg0 + 0x38)) = 1;
            (*(s32 *)((s8 *)arg0 + 0x48)) = 0;
            (*(s16 *)((s8 *)arg0 + 0x1A)) = 1;
            if (temp_v1_2 != NULL) {
                var_v0 = (*(s32 (**)(s32 *, s32))((s8 *)temp_v1_2 + 8));
                var_a1_web = 4;
block_20:
                var_v0((*(s32 **)((s8 *)arg0 + 0)), var_a1_web);
            }
        }
    } else {
        temp_v0 = (*(s32 **)((s8 *)arg0 + 0x40));
        if (temp_v0 == NULL) {
            (*(s32 **)((s8 *)arg0 + 0x3C)) = arg2;
        } else {
            *temp_v0 = arg2;
        }
        (*(s32 **)((s8 *)arg0 + 0x40)) = arg2;
    }
    return 0;
}
