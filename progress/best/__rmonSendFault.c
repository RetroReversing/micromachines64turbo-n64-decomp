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

s32 __osRdbSend(s32, s32, M2C_UNK);                 /* extern */

void __rmonSendFault(s32 arg0_in) {
  s32 arg0;
  s32 key;
    s32 var_a0;
    u32 var_s0;

    var_s0 = 0;
  (void)&arg0;
  arg0 = arg0_in;
    var_a0 = arg0;
    key = arg0;
    do {
        var_s0 += __osRdbSend(var_a0, 0x1B0 - var_s0, 2);
        var_a0 = key + var_s0;
    } while (var_s0 < 0x1B0U);
}
