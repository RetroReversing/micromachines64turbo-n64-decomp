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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 __osSetTimerIntr();
u64 __osInsertTimer();
extern s32 *D_8009A630;

s32 osSetTimer(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4_in, s32 arg5_in, s32 arg6, s32 arg7) {
  s32 arg4;
  s32 arg5;
    u32 temp_v1;
    u64 temp_ret;
    u64 temp_v0;
  arg4 = arg4_in;
  arg5 = arg5_in;
  arg5_in = 0;
  arg4_in = 0;

    do {
    (*(s32 *)((s8 *)arg0 + 0)) = 0;
    (*(s32 *)((s8 *)arg0 + 4)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x10)) = arg2;
    (*(s32 *)((s8 *)arg0 + 0x14)) = arg3;
    (*(volatile s32 *)((s8 *)arg0 + 8)) = arg4;
    (*(volatile s32 *)((s8 *)arg0 + 0xC)) = arg5;
    } while (0);
    if (arg2 == 0)
    {
      if (arg3 == 0)
      {
        (*(s32 *)((s8 *)arg0 + 0x10)) = arg4;
        (*(s32 *)((s8 *)arg0 + 0x14)) = arg5;
    }
    }
    (*(s32 *)((s8 *)arg0 + 0x18)) = arg6;
    (*(s32 *)((s8 *)arg0 + 0x1C)) = arg7;
    temp_ret = __osInsertTimer(arg0, arg6);
    temp_v0 = temp_ret;
    if (*D_8009A630 == arg0) {
        temp_v1 = (u32) temp_ret;
        __osSetTimerIntr(temp_v0);
    }
    return 0;
}
