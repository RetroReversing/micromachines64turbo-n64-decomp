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

M2C_UNK setTextDrawParams(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK addFormattedTextEntry(M2C_UNK *, s16, s16, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s16 getCenteredTextX();                                /* extern */
extern M2C_UNK fmtPercentS;

/* Draws str horizontally centered at row y using the default text params (font 2, scale 1). */ void drawCenteredText(s32 str, s16 y) {
    s16 centerX;

    centerX = getCenteredTextX();
    setTextDrawParams(2, 1, 0, 0, 0, 0, 0);
    addFormattedTextEntry(&fmtPercentS, centerX, y, 0, 0, 0, 0, 0, 0, str);
}
