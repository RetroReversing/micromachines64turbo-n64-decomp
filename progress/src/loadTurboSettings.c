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

s32 func_80028B4C(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80028BDC(s32);                         /* extern */
s32 readRomTextParam(M2C_UNK);                         /* extern */
extern M2C_UNK D_80026708;
extern M2C_UNK gTurboSettings;
extern s32 romReadPos;

/* Opens TurboSettings.c from the 64DD disk, then reads five numeric parameters from it into gTurboSettings. */ void loadTurboSettings(void) {
    romReadPos = func_80028B4C(&D_80026708, 0, 0);
    M2C_FIELD(&gTurboSettings, s32 *, 0) = readRomTextParam(0x3B);
    M2C_FIELD(&gTurboSettings, s32 *, 4) = readRomTextParam(0x3B);
    M2C_FIELD(&gTurboSettings, s32 *, 8) = readRomTextParam(0x3B);
    M2C_FIELD(&gTurboSettings, s32 *, 0xC) = readRomTextParam(0x3B);
    M2C_FIELD(&gTurboSettings, s32 *, 0x10) = readRomTextParam(0x3B);
    func_80028BDC(romReadPos);
}
