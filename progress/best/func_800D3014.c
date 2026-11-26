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

s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
s32 func_8006D79C(s32 *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800CE9D0();                              /* extern */
extern M2C_UNK D_800FFC84;
extern s16 D_800FFC88;
extern M2C_UNK func_800D2F40;

void *func_800D3014(void *arg0) {
    s32 sp30[3];
    void *temp_v0;

    temp_v0 = func_800CE9D0();
    M2C_FIELD(temp_v0, s16 *, 0) = 0x14;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = &func_800D2F40;
    M2C_FIELD(temp_v0, s16 *, 0xC) = 0x14;
    M2C_FIELD(temp_v0, s16 *, 0xE) = 0;
    D_800FFC88 = M2C_FIELD(arg0, u16 *, 0x12) - 0x400;
    do { sp30[0] = ((s32) (func_80049530(M2C_FIELD(arg0, s32 *, 0x10) + 0xF0) * 0xBE) / 4096) + M2C_FIELD(arg0, s32 *, 0); } while (0);
    sp30[1] = ((s32) (func_800494A0(M2C_FIELD(arg0, s32 *, 0x10) + 0xF0) * 0xBE) / 4096) + M2C_FIELD(arg0, s32 *, 4);
    sp30[2] = -0x32;
    { void *__fence_temp_v0; do { { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); __fence_temp_v0 = __fence_temp_v0; } } while (0); M2C_FIELD(__fence_temp_v0, s32 *, 0x14) = func_8006D79C(sp30, &D_800FFC84, 0x64, 0x64, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF, 0x40 & 0xFF); }
    do { sp30[0] = ((s32) (func_80049530(M2C_FIELD(arg0, s32 *, 0x10) - 0xF0) * 0xBE) / 4096) + M2C_FIELD(arg0, s32 *, 0); } while (0);
    sp30[1] = ((s32) (func_800494A0(M2C_FIELD(arg0, s32 *, 0x10) - 0xF0) * 0xBE) / 4096) + M2C_FIELD(arg0, s32 *, 4);
    sp30[2] = -0x32;
    M2C_FIELD(temp_v0, s32 *, 0x18) = func_8006D79C(sp30, &D_800FFC84, 0x78, 0x78, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF, 0x40 & 0xFF);
    M2C_FIELD(temp_v0, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0x14);
    return temp_v0;
}
