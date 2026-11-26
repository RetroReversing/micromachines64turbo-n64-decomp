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

M2C_UNK func_80065AD8(void *);                      /* extern */
s32 func_800750F0(u64, u32, M2C_UNK, M2C_UNK);      /* extern */
s32 func_80075130(f64);                             /* extern */
f64 func_80075320();                   /* extern */
u64 osGetTime();                                    /* extern */
extern f64 D_80027178;
extern u8 D_800BD389;

void func_80065D74(void *arg0) {
  u32 __repair_temp_v1_arm;
    f64 temp_fs0;
    f64 var_fv0;
f64 __repair_var_fv0_1;
    f64 var_fv1;
    u16 temp_a2;
    s32 temp_ret_2;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u64 temp_ret;
    u64 temp_v0;

    temp_ret = osGetTime();
    temp_v0 = temp_ret;
    (void)&temp_v1;
    temp_v1 = (u32) temp_ret;
    if (func_800750F0(temp_v0, temp_v1, 0, 0) > 0) {
        var_fv1 = func_80075320(temp_v0, temp_v1);
    } else {
__repair_temp_v1_arm = temp_v1;
        temp_a2 = temp_v0 << 0x1F;
        var_fv1 = 2.0 * func_80075320((temp_v0 & 0) | (temp_v0 >> 1), (__repair_temp_v1_arm & 1) | ((__repair_temp_v1_arm >> 1) | temp_a2), temp_a2);
    }
    temp_fs0 = var_fv1 * D_80027178;
    if (func_800750F0((u64) M2C_FIELD(arg0, u32 *, 0), M2C_FIELD(arg0, u32 *, 4), 0, 0) > 0) {
        var_fv0 = func_80075320((u64) M2C_FIELD(arg0, u32 *, 0), M2C_FIELD(arg0, u32 *, 4));
    } else {
        temp_v0_2 = M2C_FIELD(arg0, u32 *, 0);
        temp_v1_2 = M2C_FIELD(arg0, u32 *, 4);
        __repair_var_fv0_1 = 2.0 * func_80075320((temp_v0_2 & 0) | (temp_v0_2 >> 1), (temp_v1_2 & 1) | ((temp_v1_2 >> 1) | ((s32)(temp_v0_2 << 0x1F))), ((s32)(temp_v0_2 << 0x1F)));
    }
    if (func_800750F0((u64) M2C_FIELD(arg0, u32 *, 0x10), M2C_FIELD(arg0, u32 *, 0x14), 0, 0) > 0) {
        var_fv1 = func_80075320((u64) M2C_FIELD(arg0, u32 *, 0x10), M2C_FIELD(arg0, u32 *, 0x14));
    } else {
        temp_v1_2 = M2C_FIELD(arg0, u32 *, 0x10);
        temp_v1_3 = M2C_FIELD(arg0, u32 *, 0x14);
        var_fv1 = 2.0 * func_80075320((temp_v1_2 & 0) | (temp_v1_2 >> 1), (temp_v1_3 & 1) | ((temp_v1_3 >> 1) | ((s32)(temp_v1_2 << 0x1F))), ((s32)(temp_v1_2 << 0x1F)));
    }
    temp_ret_2 = func_80075130((temp_fs0 - __repair_var_fv0_1) - var_fv1);
    M2C_FIELD(arg0, s32 *, 8) = temp_ret_2;
    M2C_FIELD(arg0, u32 *, 0xC) = (u32) (u64) temp_ret_2;
    if (D_800BD389 == 0) {
        func_80065AD8(arg0);
    }
}
