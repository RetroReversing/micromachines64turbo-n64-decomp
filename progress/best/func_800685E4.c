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

extern s32 D_800BD9A0;
extern u8 D_800BD9C0[];

void func_800685E4(s32 arg0) {
    s32 temp_v1;
    s32 neg_1;
    s32 var_a1;
    s32 *temp;
    s32 base1;

    var_a1 = 0;
    neg_1 = -1;
    base1 = (s32)&D_800BD9A0;
    do {
        *(s8 *)(arg0 + var_a1) = neg_1;
        temp_v1 = var_a1 * 4;
        *(s8 *)(temp_v1 + base1) = 0;
        temp = (s32 *)(temp_v1 + D_800BD9C0); var_a1 += 1;
        *temp = 0;
    } while (var_a1 != 8);
}
