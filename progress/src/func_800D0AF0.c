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

s32 lcgRandomMod(M2C_UNK);                         /* extern */
s32 spawnEffect(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800CE9D0();                              /* extern */
extern M2C_UNK D_800FFC7C;
extern M2C_UNK updateRacerJitterEffect;

void func_800D0AF0(s32 arg0) {
    void *temp_v0;
    s32 t;

    temp_v0 = func_800CE9D0();
    M2C_FIELD(temp_v0, s16 *, 0) = 0x1A;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = &updateRacerJitterEffect;
    M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = arg0;
    t = lcgRandomMod(8) + 0x26;
    M2C_FIELD(temp_v0, s32 *, 0x14) = spawnEffect(arg0 + 0xD4, &D_800FFC7C, 0x78, 0x78, 0, 1, 0xFF, 0xBD, 0, 0xFA, t & 0xFF);
}

