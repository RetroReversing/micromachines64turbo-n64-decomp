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

M2C_UNK func_800577C0(void *, s32, s32, s32, s32, s32);       /* extern */
extern u16 D_80096C4C;

void func_800596B8(void *arg0, s32 arg1) {
    
    s32 var_a2;
s32 __repair_phase_var_a2;
    s32 var_a3;
    s32 var_v0;
    s32 temp_a0;
    s32 k_0xB0;

    if (arg1 & 0xFF) {
        temp_a0 = (D_80096C4C + 4) % 96;
        D_80096C4C = temp_a0;
        if ((u16) D_80096C4C >= 0x31U) {
            var_v0 = 0xB0 - temp_a0;
        } else {
            var_v0 = D_80096C4C + 0x50;
        }
        k_0xB0 = 0xb0;
        var_a3 = var_v0 & 0xFF;
        var_v0 = var_a3;
        var_a2 = var_a3;
      func_800577C0(arg0, var_v0, var_a2, var_a3, k_0xB0, 0xb0);
    } else {
        var_v0 = 0x40;
        __repair_phase_var_a2 = 0x40;
        var_a3 = 0x40;
      func_800577C0(arg0, var_v0, __repair_phase_var_a2, var_a3, 0xb0, 0xb0);
    }
}
