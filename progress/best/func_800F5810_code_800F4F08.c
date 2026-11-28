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

s32 func_800296B0(M2C_UNK);                         /* extern */
s8 func_800589B0(M2C_UNK);                          /* extern */
M2C_UNK func_802257E4_code_80222D60(s8, s32, M2C_UNK, M2C_UNK); /* extern */
extern void *D_80108220;

void func_800F5810_code_800F4F08(s32 arg0) {
    s32 var_a1;
    s8 temp_s0;
    
    s32 var_a0_1;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 join_arg;

    if (arg0 != 1) {
        if (arg0 != 0) {
            if (arg0 != 3) {
                if (arg0 != 4) {
                    return;
                }
                var_a0_1 = func_800589B0(0);
                var_a1 = 0xA;
                do { join_arg = var_a0_1; } while (0);
                func_802257E4_code_80222D60(join_arg, var_a1, 0, 0);
                return;
            }
            var_a0_2 = func_800589B0(0);
            var_a1 = 4;
            join_arg = var_a0_2;
            func_802257E4_code_80222D60(join_arg, var_a1, 0, 0);
            return;
        }
        M2C_FIELD(D_80108220, s32 *, 0x524) = -1;
        var_a0_3 = func_800589B0(0);
        var_a1 = 0;
        do { do { do { join_arg = var_a0_3; } while (0); } while (0); } while (0);
        func_802257E4_code_80222D60(join_arg, var_a1, 0, 0);
        return;
    }
    temp_s0 = func_800589B0(0);
    arg0 = temp_s0;
    do { var_a1 = (func_800296B0(2) + 7) & 0xFF; } while (0);
do { do { do { join_arg = arg0; } while (0); } while (0); } while (0);
    func_802257E4_code_80222D60(join_arg, var_a1, 0, 0);
}
