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
extern f64 D_80027180;
extern s32 D_800BD380;
extern u32 D_800BD384;
extern u8 D_800BD388;

void func_80066D30(void) {
    f64 var_fv0;
    s32 temp_a2;
    s32 temp_ret_2;
    u32 temp_v1;
    u64 temp_ret;
    u64 temp_v0;
    u64 temp;

    if (D_800BD388 == 0) {
        u32 temp;
        temp_ret = osGetTime();
        temp_v0 = temp_ret;
        temp = (u32) temp_ret;
        temp_v1 = temp;
        (void)&temp_v1;
        if (func_800750F0(temp_v0,  temp_v1) > 0) {
            var_fv0 = func_80075320(temp_v0);
        } else {
            temp = temp_v0 << 0x1F;
            temp_a2 = temp;
            var_fv0 = 2.0 * func_80075320((temp_v0 & 0) | (temp_v0 >> 1), (temp_v1 & 1) | ((temp_v1 >> 1) | temp_a2), temp_a2);
        }
        temp_ret_2 = func_80075130(var_fv0 * D_80027180);
        D_800BD380 = temp_ret_2;
        D_800BD384 = (u32) (u64) temp_ret_2;
        D_800BD388 = 1;
    }
}
