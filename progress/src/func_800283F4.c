/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations -g, tried by autopilot */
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

s32 func_80027F68(s32, s32);                    /* extern */
s32 func_80028290(s32, s32);                    /* extern */

void func_800283F4(s32 arg0, s32 arg1_in, u32 arg2) {
  s32 arg1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_a0;
    s32 var_s1;
    s32 var_v0;
    u32 var_s0;
    s32 temp2;
    s32 word;
  arg1 = arg1_in;

    var_s1 = arg0;
    var_s0 = arg2;
    while (var_s0 != 0 && (var_s1 & 3) != 0) {
        temp_a0 = var_s1;
        var_s1 += 1;
        func_80028290(temp_a0, arg1 & 0xFF);
        var_s0 -= 1;
    }
    if (var_s0 >= 4U) {
        temp_a0_2 = arg1 & 0xFF;
        temp2 = (temp_a0_2 << 0x18) | (temp_a0_2 << 0x10) | (temp_a0_2 << 8);
        word = temp2 | temp_a0_2;
        do {
            func_80027F68(var_s1, word);
            var_s0 -= 4;
            var_s1 += 4;
        } while (var_s0 >= 4U);
    }
    if (var_s0 != 0) {
        var_a0 = var_s1;
        do {
            var_s1 += 1;
            func_80028290(var_a0, arg1 & 0xFF);
            var_s0 -= 1;
            var_a0 = var_s1;
        } while (var_s0 != 0);
    }
}


