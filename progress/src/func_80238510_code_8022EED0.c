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

s16 getHudSlotValue(u8);                              /* extern */
M2C_UNK setHudElementPos(void *, s16, M2C_UNK);        /* extern */
M2C_UNK drawHudText(s32, void *, M2C_UNK);        /* extern */
s32 func_800E6A94();                                /* extern */
s32 getHudString(M2C_UNK);                         /* extern */
M2C_UNK func_800EA940(M2C_UNK);                     /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, M2C_UNK, s16); /* extern */
M2C_UNK func_80224D84_code_80222D60(M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, M2C_UNK, M2C_UNK); /* extern */
extern u8 D_800BBBA9[];
extern M2C_UNK D_8022E5B0;

s32 func_80238510_code_8022EED0(void) {
    s16 temp_s0;
    u8 *base;

    temp_s0 = getHudSlotValue(M2C_FIELD(D_800BBBA9, u8 *, 0));
    func_800EA940(1);
    func_8022489C_code_80222D60(D_800BBBA9 - 0x39, 0, temp_s0);
    setHudElementPos(D_800BBBA9 - 0x59, temp_s0, 0);
    func_80225034_code_80222D60(D_800BBBA9 - 0x39, 1, 0x1800);
    func_80224D84_code_80222D60(&D_8022E5B0, D_800BBBA9 - 0x39, 1);
    do { base = D_800BBBA9; } while (0);
    *(volatile s8 *)(base - 0x3A) = 0;
    drawHudText(getHudString(0xF4), base - 0x59, 1);
    M2C_FIELD(base, s8 *, -0x3A) = 1;
    return func_800E6A94() & 0xFF;
}

