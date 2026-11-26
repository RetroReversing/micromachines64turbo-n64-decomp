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

s32 __osRdbSend(u32 *, s32, s32);               /* extern */
s32 __rmonIOflush(u32 *);                       /* extern */

void __rmonSendReply(u32 *arg0, u32 arg1, s8 arg2) {
  s32 __repair_entry_var_s0;
    volatile u64 scratch;
    s32 var_s0;
    u32 *var_a0;
    u32 var_s0_2;

    (*(u32 *)((s8 *)arg0 + 0)) = arg1;
    var_a0 = &arg1;
    var_s0 = 0;
    do {
        __repair_entry_var_s0 = var_s0;
        var_s0 += __osRdbSend(var_a0, 4 - var_s0, 8);
        { do { var_a0 = &arg1 + __repair_entry_var_s0; } while (0); }
    } while (var_s0 < 4);
    { var_s0_2 = 0; }
    (*(s8 *)((s8 *)arg0 + 8)) = 2;
    (*(s8 *)((s8 *)arg0 + 5)) = arg2;
    if (arg1 != 0) {
        var_a0 = arg0;
        do {
            { var_s0_2 += __osRdbSend(var_a0, arg1 - var_s0_2, 8); }
            var_a0 = (void *) ((s32) arg0 + (var_s0_2));
        } while (var_s0_2 < arg1);
    }
    __rmonIOflush(var_a0);
}
