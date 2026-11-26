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

s32 func_8004AEA4();

s32 func_8004B7B0(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6, void *arg7) {
    s32 temp_a2_2;
    s32 temp_t1;
    s32 var_v0;
    u16 temp_a3;
    u16 temp_t0;
    u16 temp_t0_copy;

    do { func_8004AEA4(arg0, arg4); } while (0);
    do { func_8004AEA4(arg1, arg5); } while (0);
    func_8004AEA4(arg2, arg6);
    func_8004AEA4(arg3, arg7);
    /*__repair_chain_scope*/do { do { do { temp_t0 = (*(volatile u16 *)((s8 *)arg4 + 0)); } while (0); } while (0);
    temp_a3 = (*(volatile u16 *)((s8 *)arg4 + 2)); } while (0);
    do { do { do { temp_t0_copy = temp_t0; } while (0); } while (0); } while (0);
    do { temp_t1 = (s16) (*(u16 *)((s8 *)arg6 + 2)) - (s16) temp_a3; } while (0);
    for (;;)
    {
    {
 var_v0 = (((s16) (*(u16 *)((s8 *)arg5 + 0)) - (s16) temp_t0_copy) * temp_t1) - (((s16) (*(u16 *)((s8 *)arg6 + 0)) - (s16) temp_t0_copy) * ((s16) (*(u16 *)((s8 *)arg5 + 2)) - (s16) temp_a3));
    temp_a2_2 = (((s16) (*(u16 *)((s8 *)arg6 + 0)) - (s16) temp_t0) * ((s16) (*(u16 *)((s8 *)arg7 + 2)) - (s16) temp_a3)) - (((s16) (*(u16 *)((s8 *)arg7 + 0)) - (s16) temp_t0) * temp_t1);
    }
    if (0)
    {
        continue;
    }
    break;
    }
    if (temp_a2_2 >= var_v0) {
        var_v0 = temp_a2_2;
    }
    return var_v0;
}
