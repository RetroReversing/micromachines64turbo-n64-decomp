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

extern u8 D_800B2D94;
extern f32 D_800CDB04;
extern f32 D_800CDB08;
extern f32 D_800CDB0C;
extern f32 D_800CDB10;
extern f32 D_800CDB14;

f32 func_800E3368(void *arg0) {
    f32 *__base_D_800CDB10;
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp;

    if (D_800B2D94 != 4) {
        s32 temp2;
        temp = (s32) D_800B2D94;
        if (temp < 5) {
            if (D_800B2D94 != 1) {
                {
var_fv0 = D_800CDB14;
return var_fv0;
}
            }
            temp_v0 = (*(s32 *)((s8 *)arg0 + 0x30));
            var_fv0 = D_800CDB04;
            if (((temp_v0 == 3) | (temp_v0 == 5)) != 0) {
                return D_800CDB08;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_fv0;
        }
        if (D_800B2D94 != 6) {
            {
var_fv0 = D_800CDB14;
return var_fv0;
}
        }
        temp2 = *(s32 *)((s8 *)arg0 + 0x30);
        var_fv0 = D_800CDB0C;
        if (temp2 == 0x29) {
            {
__base_D_800CDB10 = &D_800CDB10;
    return (*__base_D_800CDB10);
}
        }
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return var_fv0;
    }
    temp_a0 = (*(s32 *)((s8 *)arg0 + 0x30));
    if (((u32) (temp_a0 - 0xA) >= 3U) && ((u32) (temp_a0 - 0x16) >= 3U) && (((temp_a0 == 0x25) | (temp_a0 == 0x27)) == 0) && (((temp_a0 == 0x1D) | (temp_a0 == 0x36)) == 0) && (temp_a0 != 0x3C)) {

        var_fv0 = D_800CDB14;
        return var_fv0;
    }

    return (*__base_D_800CDB10);
}
