/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80034F2C(M2C_UNK, s32, M2C_UNK, void *, s32, s32); /* extern */
s32 func_80035234(M2C_UNK, s32, M2C_UNK, s32);      /* extern */
M2C_UNK func_8005957C(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_802305E4_code_8022EED0(s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802389F8_code_8022EED0(s32, M2C_UNK *); /* extern */
extern M2C_UNK D_80247ED0;

s32 func_8023037C_code_8022EED0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2_in, void *arg3, s32 arg4, s32 arg5, void *arg6) {
  M2C_UNK arg2;
    s32 var_v0_1;
    s32 var_v0_2;
  arg2 = arg2_in;

    var_v0_1 = 0;
    if (((arg0 == 0) | (arg3 == NULL)) == 0) {
        
        if (((arg5 == 0) | (arg6 == NULL)) == 0) {
            M2C_FIELD(arg6, u8 *, 3) = (u8) ((u32) (arg4 + 0x2FF) >> 8);
            func_802389F8_code_8022EED0(arg5, &D_80247ED0);
            func_8005957C(arg6 + 4, &D_80247ED0, 0x40);
            func_802305E4_code_8022EED0(arg0, arg1, arg2);
            var_v0_1 = 0;
            if (func_80035234(arg2, arg0, arg1, M2C_FIELD(arg6, u8 *, 3) << 8) == 0) {
                if (func_80034F2C(arg2, arg0, arg1, arg6, 0, 0x200) != 0) {
                    __shared_return_0:
    return 0;
                }
                var_v0_1 = func_80034F2C(arg2, arg0, arg1, arg3, 0x200, arg4) == 0;
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return var_v0_1;
            }
        }
        return var_v0_1;
    }
    goto __shared_return_0;
}
