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

s32 func_800750F0(); /* extern */
u32 func_80075130(f64);                             /* extern */
f64 func_80075320();                   /* extern */
u64 osGetTime();                                    /* extern */
extern f64 D_80027188;
extern s32 D_800BD2C0;
extern u32 D_800BD380;
extern u32 D_800BD384;
extern s8 D_800BD388;

void func_80066E04(void) {
    f64 temp_fs1;
    f64 var_fa0;
    f64 var_fa0_2;
    f64 var_fs0;
    u16 temp_a2_2;
    u32 temp_ret_2;
    u32 temp_s1;
    u64 temp_ret;
    u64 temp_s0;
    u64 temp2;
    s32 *__base_D_800BD2C0;

    __base_D_800BD2C0 = &D_800BD2C0;

    temp_ret = osGetTime();
    temp_s0 = temp_ret;
    do { temp_s1 = (u32) temp_ret; } while (0);
    if (func_800750F0((*(u32 *)((s8 *)__base_D_800BD2C0 + 0)), (*(u32 *)((s8 *)__base_D_800BD2C0 + 4)), 0U, 0) > 0) {
        var_fs0 = func_80075320((*(u32 *)((s8 *)__base_D_800BD2C0 + 0)), (*(u32 *)((s8 *)__base_D_800BD2C0 + 4)));
    } else {
        var_fs0 = 2.0 * func_80075320(((*(u32 *)((s8 *)__base_D_800BD2C0 + 0)) & 0) | ((u32) (*(u32 *)((s8 *)__base_D_800BD2C0 + 0)) >> 1), ((*(u32 *)((s8 *)__base_D_800BD2C0 + 4)) & 1) | (((u32) (*(u32 *)((s8 *)__base_D_800BD2C0 + 4)) >> 1) | ((*(u32 *)((s8 *)__base_D_800BD2C0 + 0)) << 0x1F)), ((*(u32 *)((s8 *)__base_D_800BD2C0 + 0)) << 0x1F));
    }
    if (func_800750F0((u32) temp_s0, temp_s1, 0U, 0) > 0) {
        do { do { var_fa0 = func_80075320((u32) temp_s0, temp_s1); } while (0); } while (0);
    } else {
        u32 temp;
        temp2 = temp_s0 << 0x1F;
        temp_a2_2 = temp2;
        temp = (temp_s1 & 1) | ((temp_s1 >> 1) | temp_a2_2);
        var_fa0 = 2.0 * func_80075320((temp_s0 & 0) | (temp_s0 >> 1), temp, temp_a2_2);
    }
    temp_fs1 = var_fa0 * D_80027188;
    if (func_800750F0(M2C_BITWISE(u32, var_fa0), D_800BD380, D_800BD384, 0, 0) > 0) {
        var_fa0_2 = temp_fs1 - func_80075320(D_800BD380, D_800BD384);
    } else {
        var_fa0_2 = temp_fs1 - (2.0 * func_80075320((D_800BD380 & 0) | ((u32) D_800BD380 >> 1), (D_800BD384 & 1) | (((u32) D_800BD384 >> 1) | ((s32)(D_800BD380 << 0x1F))), ((s32)(D_800BD380 << 0x1F))));
    }
    do
    {
      temp_ret_2 = func_80075130(var_fs0 + var_fa0_2);
    }
    while (0);
    (*(u32 *)((s8 *)__base_D_800BD2C0 + 0)) = temp_ret_2;
    (*(u32 *)((s8 *)__base_D_800BD2C0 + 4)) = (u32) (u64) temp_ret_2;
    D_800BD388 = 0;
}
