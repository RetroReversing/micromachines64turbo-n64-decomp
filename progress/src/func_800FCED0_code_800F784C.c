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

s32 func_80057B60();
void *func_800EA908();
s32 func_800F7AF8_code_800F784C();
s32 func_800F844C_code_800F784C();
s32 func_800F87FC_code_800F784C();
extern void *gameState;
extern s32 raceHudBase;

void func_800FCED0_code_800F784C(s32 arg0, s16 arg1) {
    s32 var_v1;
    s32 var_v1_2;

    func_800F87FC_code_800F784C(arg0, arg1);
    func_80057B60(func_800EA908(0x44), raceHudBase + 0x1AC, 0);
    func_80057B60((M2C_FIELD(gameState, u8 *, 0x297A) * 0x510) + gameState + 0xA9, raceHudBase + 0x1EC, 0);
    if (func_800F844C_code_800F784C(0) & 0xFF) {
        func_800F7AF8_code_800F784C();
        if ((u8) M2C_FIELD(gameState, u8 *, 0x6E) >= 5U) {
            M2C_FIELD(gameState, s8 *, 0x297D) = 0;
            var_v1 = 0;
for (;;)
{
            M2C_FIELD((gameState + var_v1), u8 *, 0x2974) = 0x80;
            var_v1 += 1;
            if (var_v1 < 4) {
                continue;
            }
break;
}
        } else {
            M2C_FIELD(gameState, s8 *, 0x297D) = 1;
        }
        M2C_FIELD(gameState, s8 *, 0x297E) = 0;
        M2C_FIELD(gameState, u8 *, 0x297A) = 0x80U;
        var_v1_2 = 0;
        do {
            M2C_FIELD((gameState + var_v1_2), u8 *, 0x2978) = 0x80;
            var_v1_2 += 1;
        } while (var_v1_2 < 2);
    }
}
