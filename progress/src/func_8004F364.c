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

M2C_UNK snapRacerToScratchCell();                            /* extern */
M2C_UNK func_8004F5D0();                            /* extern */
s32 func_8004F64C();                                /* extern */
M2C_UNK func_8004FCA0();                            /* extern */
M2C_UNK advanceRacerPosition();                            /* extern */
extern s16 D_80095CC0;
extern s32 scratchPosX;
extern s32 scratchPosZ;
extern s16 D_800B84AA;
extern s32 D_800B84B0;
extern u8 stopOnFirstSelect;
extern M2C_UNK D_800B84F0;
extern s16 D_800B8510;
extern s16 D_800B8518;
extern s16 D_800B851A;
extern u8 bestTargetInitDone;

s32 func_8004F364(void) {
    s32 var_s0;

    var_s0 = 0;
    snapRacerToScratchCell();
    D_80095CC0 = 0;
    D_800B84AA = 0;
loop_1:
    func_8004FCA0();
    if (stopOnFirstSelect != 0) {
        advanceRacerPosition();
        if (stopOnFirstSelect != 0) {
            goto loop_1;
        }
    }
    D_800B8510 = 0;
    if (bestTargetInitDone == 0) {
        D_800B84B0 = 0;
    } else {
        var_s0 = 1;
        do {
            func_8004F5D0();
        } while (func_8004F64C() & 0xFF);
    }
    scratchPosX = (D_800B8518 << 8) + M2C_FIELD(&D_800B84F0, s32 *, 0);
    scratchPosZ = (D_800B851A << 8) + M2C_FIELD(&D_800B84F0, s32 *, 4);
    D_800B84B0 = 0;
    return var_s0 & 0xFF;
}
