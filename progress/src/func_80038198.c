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

s32 addFormattedTextEntry(); /* extern */
extern s32 D_800266C0;
extern s32 D_800266CC;
extern s32 D_800266E0;
extern u8 rumbleEffectMask;
extern u8 rumbleUpdated;

void func_80038198(void) {

    if (rumbleUpdated != 0) {
        addFormattedTextEntry(&D_800266C0, 0x14, 0x6E, 0, 0, 0, 0, 0, 0, 0);
    }
    {
        if (rumbleEffectMask & 1) {
            addFormattedTextEntry(&D_800266CC, 0x14, 0x5A, 0, 0, 0, 0, 0, 0, 0);
        } else {
            addFormattedTextEntry(&D_800266E0, 0x14, 0x5A, 0, 0, 0, 0, 0, 0, 0);
        }
    }
}
