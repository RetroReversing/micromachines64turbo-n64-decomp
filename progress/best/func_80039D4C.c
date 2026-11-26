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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80028C44();
s32 func_80039B90();
s32 func_80039BEC();
s32 func_80039D2C();
extern s32 D_800B2824;
extern s8 D_800B2828;

s32 func_80039D4C(s32 arg0) {
  u8 __repair_entry_sp10;
    u8 sp10;
  s32 __repair_entry_sp10_copy;

    D_800B2828 = 0;
for (;;)
{
    func_80028C44(D_800B2824, &sp10, 1);
    if (sp10 == (arg0 & 0xFF)) {
        D_800B2828 = 1;
        return 0;
    }
    if (sp10 == 0x2F) {
        func_80039B90();
        continue;
    }
    __repair_entry_sp10 = sp10;
    do { __repair_entry_sp10_copy = __repair_entry_sp10;
 if (func_80039D2C(sp10) & 0xFF) {
        return func_80039BEC(__repair_entry_sp10_copy);
    } } while (0);
    continue;
break;
}
}
