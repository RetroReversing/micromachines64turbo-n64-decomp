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

M2C_UNK func_80066C94(M2C_UNK);                     /* extern */
M2C_UNK func_80066CB0(M2C_UNK, void *);             /* extern */
void *func_800CE9D0();                              /* extern */
extern s32 D_800FFC70;
extern M2C_UNK func_800D1310;

void func_800D14CC(void) {
    u16 sp10;
    u16 sp12;
    void *temp_v0;

    sp10 = 0x68;
    sp12 = -0x46U;
    temp_v0 = func_800CE9D0();
    M2C_FIELD(temp_v0, s16 *, 0) = 7;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = &func_800D1310;
    func_80066C94(3);
    M2C_FIELD(temp_v0, s16 *, 0xC) = 0x68;
    M2C_FIELD(temp_v0, s16 *, 0xE) = -0x46;
    M2C_FIELD(temp_v0, s16 *, 0x12) = 0x800;
    func_80066CB0(3, temp_v0 + 0xC);
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
    D_800FFC70 = 3;
}
