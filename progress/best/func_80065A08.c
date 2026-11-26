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

s32 func_800750F0(u64,  u32);      /* extern */
s32 func_80075130(f64);                             /* extern */
f64 func_80075320();                   /* extern */
u64 osGetTime();                                    /* extern */
extern f64 D_80027170;

void func_80065A08(void *arg0) {
    f64 var_fv0;
    s32 temp_a2;
    s32 temp_ret_2;
    u32 temp_v1;
    u64 temp_ret;
    u64 temp_v0;

    temp_ret = osGetTime();
    temp_v0 = temp_ret;
    temp_v1 = (u32) temp_ret;
    if (func_800750F0(temp_v0,  temp_v1) > 0) {
        var_fv0 = func_80075320(temp_v0);
    } else {
        temp_a2 = temp_v0 << 0x1F;
        var_fv0 = 2.0 * func_80075320((temp_v0 & 0) | (temp_v0 >> 1), (temp_v1 & 1) | ((temp_v1 >> 1) | temp_a2), temp_a2);
    }
    temp_ret_2 = func_80075130(var_fv0 * D_80027170);
    do { (*(s32 *)((s8 *)arg0 + 0)) = temp_ret_2; } while (0);
    do { (*(u32 *)((s8 *)arg0 + 4)) = (u32) (u64) temp_ret_2; } while (0);
    (*(s32 *)((s8 *)arg0 + 8)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xC)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x10)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x14)) = 0;
}
