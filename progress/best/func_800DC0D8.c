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

M2C_UNK func_800DC004(M2C_UNK *, s32, u16 *);       /* extern */
M2C_UNK func_800DC038(s32, M2C_UNK *, u16 *);       /* extern */
M2C_UNK func_800DC06C(s16, M2C_UNK *, M2C_UNK *);   /* extern */
extern M2C_UNK D_80117440;
extern M2C_UNK D_8011744C;

void func_800DC0D8(s32 arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4, void *arg5) {
    s32 sp14;
    u16 sp10;
    u8 sp18[0x8];
    u8 sp20[0x8];
    s16 temp_s4;
    s16 temp_s7;

    func_800DC06C(arg2, &D_80117440, sp18);
    func_800DC06C(arg2, &D_8011744C, sp20);
    do { do { func_800DC004(sp18, arg0, &sp10); } while (0); } while (0);
    M2C_FIELD(arg5, u16 *, 0) = sp10;
    M2C_FIELD(arg5, u16 *, 2) = arg4;
    M2C_FIELD(arg5, u16 *, 4) = sp14;
    M2C_FIELD(arg5, s16 *, 6) = 0;
    M2C_FIELD(arg5, s16 *, 8) = 0;
    M2C_FIELD(arg5, s16 *, 0xA) = 0;
    M2C_FIELD(arg5, u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg5, u8 *, 0xD) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg5, u8 *, 0xE) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg5, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 3);
    func_800DC004(sp20, arg0, &sp10);
    M2C_FIELD(arg5, u16 *, 0x10) = sp10;
    M2C_FIELD(arg5, u16 *, 0x12) = arg4;
    M2C_FIELD(arg5, u16 *, 0x14) = sp14;
    M2C_FIELD(arg5, s16 *, 0x16) = 0;
    temp_s4 = arg3 << 6;
    M2C_FIELD(arg5, s16 *, 0x18) = temp_s4;
    M2C_FIELD(arg5, s16 *, 0x1A) = 0;
    M2C_FIELD(arg5, u8 *, 0x1C) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg5, u8 *, 0x1D) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg5, u8 *, 0x1E) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg5, u8 *, 0x1F) = (u8) M2C_FIELD(arg1, u8 *, 3);
    func_800DC038(arg0, sp18, &sp10);
    M2C_FIELD(arg5, u16 *, 0x20) = sp10;
    M2C_FIELD(arg5, u16 *, 0x22) = arg4;
    M2C_FIELD(arg5, u16 *, 0x24) = sp14;
    M2C_FIELD(arg5, s16 *, 0x26) = 0;
    M2C_FIELD(arg5, s16 *, 0x28) = temp_s4;
    temp_s7 = arg4 << 6;
    M2C_FIELD(arg5, s16 *, 0x2A) = temp_s7;
    M2C_FIELD(arg5, u8 *, 0x2C) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg5, u8 *, 0x2D) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg5, u8 *, 0x2E) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg5, u8 *, 0x2F) = (u8) M2C_FIELD(arg1, u8 *, 3);
    func_800DC038(arg0, sp20, &sp10);
    M2C_FIELD(arg5, u16 *, 0x30) = sp10;
    M2C_FIELD(arg5, u16 *, 0x32) = arg4;
    M2C_FIELD(arg5, u16 *, 0x34) = sp14;
    M2C_FIELD(arg5, s16 *, 0x36) = 0;
    M2C_FIELD(arg5, s16 *, 0x38) = 0;
    M2C_FIELD(arg5, s16 *, 0x3A) = temp_s7;
    M2C_FIELD(arg5, u8 *, 0x3C) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg5, u8 *, 0x3D) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg5, u8 *, 0x3E) = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg5, u8 *, 0x3F) = (u8) M2C_FIELD(arg1, u8 *, 3);
}
