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

s32 func_8004B5FC();

s32 func_8004B4D0(s32 arg0_in, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7) {
  s32 arg0;
    u16 temp_a3;
    s16 temp;
    s16 temp2;
    s16 temp3;
  arg0 = arg0_in;
  arg0_in = 0;

    do { func_8004B5FC(arg0, arg0);
    func_8004B5FC(arg1, arg5); } while (0);
    func_8004B5FC(arg2, arg6);
    func_8004B5FC(arg3, arg7);
    (void)&temp_a3;
    temp = (s16) (*(u16 *)((s8 *)arg5 + 0));
    temp2 = (s16) (*(u16 *)((s8 *)arg6 + 2));
    temp_a3 = (*(volatile u16 *)((s8 *)arg4 + 0));
    temp3 = (s16) ((*(volatile u16 *)((s8 *)arg4 + 2)));
    return ((temp - (s16) temp_a3) * (temp2 - temp3)) - (((s16) (*(u16 *)((s8 *)arg6 + 0)) - (s16) ((*(volatile u16 *)((s8 *)arg4 + 0)))) * ((s16) (*(u16 *)((s8 *)arg5 + 2)) - (s16) ((*(volatile u16 *)((s8 *)arg4 + 2)))));
}
