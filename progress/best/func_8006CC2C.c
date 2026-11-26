/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

M2C_UNK func_80038B7C(M2C_UNK *);            /* extern */
extern s32 D_80093278;
extern void *D_80096A0C;
extern s32 D_800974D0;
extern s32 D_800974D4;
extern s32 D_800974D8;
extern s32 D_800974DC;
extern s32 D_800974E0;
extern s32 D_800974E4;
extern s8 D_800974E8;
extern s8 D_800974E9;
extern s8 D_800974EA;
extern M2C_UNK D_801E13E8;
extern s32 D_801E13EC;
extern M2C_UNK D_801E13F0;
extern M2C_UNK D_801E13F4;
extern M2C_UNK D_801E13F6;
extern M2C_UNK D_801E13F8;
extern M2C_UNK D_801E13FA;
extern M2C_UNK D_801E3334;
extern M2C_UNK D_801E3340;
extern M2C_UNK D_801E3342;
extern M2C_UNK D_801E3344;
extern M2C_UNK D_801E3346;
extern M2C_UNK D_80208418;

void func_8006CC2C(s32 *arg1) {
    s32 *var_a1;
    s32 var_a0;
    s32 var_v0;

    var_a1 = arg1;
    if ((M2C_FIELD(&D_801E13F0, s32 *, 0) == D_80093278) && ((M2C_FIELD(D_80096A0C, u8 *, 0x296C) != 0) || (M2C_FIELD(D_80096A0C, u8 *, 0x71) != 1))) {
        if ((M2C_FIELD(&D_801E13E8, s32 *, 0) != -1) && ((M2C_FIELD(&D_801E13E8, s32 *, 0x1F4C) == -1) || (M2C_FIELD(&D_801E13E8, s32 *, 0) < M2C_FIELD(&D_801E13E8, s32 *, 0x1F4C)))) {
            var_a1 = &D_801E13EC;
            var_a0 = 0;
            if (var_a0 < D_801E13EC) {
                var_v0 = 0 * 8;
                __repair_rows: {
                    *(&D_801E3340 + var_v0) = *(&D_801E13F4 + var_v0);
                    *(&D_801E3342 + var_v0) = *(&D_801E13F6 + var_v0);
                    *(&D_801E3344 + var_v0) = *(&D_801E13F8 + var_v0);
                    *(&D_801E3346 + var_v0) = *(&D_801E13FA + var_v0);
                    var_a0 += 1;
                    var_v0 = var_a0 * 8;
                }
if (var_a0 < D_801E13EC) goto __repair_rows;
            }
            if (D_801E13EC < 0x3E7) {
                *(&D_801E3346 + (D_801E13EC * 8)) = 0xFF;
            }
            M2C_FIELD(&D_801E3334, s32 *, 0) = (s32) M2C_FIELD(&D_801E3334, s32 *, -0x1F4C);
            M2C_FIELD(&D_801E3334, s32 *, 8) = (s32) M2C_FIELD(&D_801E3334, s32 *, -0x1F44);
            D_800974EA = 1;
        }
    } else {
        M2C_FIELD(&D_801E3334, s32 *, 0) = -1;
    }
    if (M2C_FIELD(&D_801E3334, s32 *, 0) == -1) {
        func_80038B7C(&D_80208418);
        D_800974EA = 0;
    }
    M2C_FIELD(&D_801E13F0, s32 *, 0) = (s32) D_80093278;
    M2C_FIELD(&D_801E13F0, s32 *, -4) = 0;
    M2C_FIELD(&D_801E13F0, s32 *, -8) = 0;
    M2C_FIELD(&D_801E13F0, s32 *, 0x1F48) = 0;
    D_800974E8 = 0;
    D_800974E9 = 0;
    D_800974D0 = 0;
    D_800974D4 = 0;
    D_800974D8 = 0;
    D_800974DC = 0;
    D_800974E0 = 0;
    D_800974E4 = 0;
}
