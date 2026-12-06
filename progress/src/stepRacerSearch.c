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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8004FCA0();
s32 advanceRacerPosition();
s32 func_80051B60();
s32 func_80051BC4();
extern u8 stopOnFirstSelect;
extern s32 gRacerShadowX;
extern s32 gRacerShadowZ;
extern u8 bestTargetInitDone;

u8 stepRacerSearch(void) {
    s32 *__base_D_800B84F4;
    s32 *__base_D_800B84F0;
    __base_D_800B84F4 = &gRacerShadowZ;
    if ((*__base_D_800B84F4) <= 0) {
        func_80051BC4(__base_D_800B84F4);
    }
    __base_D_800B84F0 = &gRacerShadowX;
    if ((*__base_D_800B84F0) <= 0) {
        func_80051B60(__base_D_800B84F0);
    }
loop_4:
    func_8004FCA0();
    if (stopOnFirstSelect != 0) {
        advanceRacerPosition();
        if (stopOnFirstSelect != 0) {
            goto loop_4;
        }
    }
    return bestTargetInitDone;
}
