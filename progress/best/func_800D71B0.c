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

s32 func_800296B0(M2C_UNK);                         /* extern */
s32 func_8006D79C(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800D55A4();                              /* extern */
extern s32 D_800C40E4;
extern M2C_UNK D_8010FB20;

void func_800D71B0(void *arg0, void *arg1) {
    void *temp_v0;

    M2C_FIELD(&D_8010FB20, s16 *, 0) = 0;
    M2C_FIELD(&D_8010FB20, s16 *, 2) = 0x400;
    M2C_FIELD(&D_8010FB20, s16 *, 4) = 0;
    if (D_800C40E4 > 0) {
        temp_v0 = func_800D55A4();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) << 8);
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) << 8);
            M2C_FIELD(temp_v0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) << 8);
            M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(temp_v0, s32 *, 0) - 0x1000 + func_800296B0(0x2000));
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 0x1000 + func_800296B0(0x2000));
            M2C_FIELD(temp_v0, s32 *, 8) = (s32) (M2C_FIELD(temp_v0, s32 *, 8) - 0x1000 + func_800296B0(0x1000));
            M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 0) >> 8);
            M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 4) >> 8);
            M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 8) >> 8);
            M2C_FIELD(temp_v0, u16 *, 0x30) = (u16) M2C_FIELD(arg1, u16 *, 0x3C);
            M2C_FIELD(temp_v0, u16 *, 0x32) = (u16) M2C_FIELD(arg1, u16 *, 0x3E);
            M2C_FIELD(temp_v0, u16 *, 0x34) = (u16) M2C_FIELD(arg1, u16 *, 0x40);
            M2C_FIELD(temp_v0, s16 *, 0x3C) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x46) = 0x1C;
            M2C_FIELD(temp_v0, s32 *, 0x4C) = func_8006D79C(arg0, &D_8010FB20, 0x50, 0x50, 1, 1, 0xFF, 0xD2, 0x96, 0xFA, (func_800296B0(8) + 0x26) & 0xFF);
            M2C_FIELD(temp_v0, s16 *, 0x50) = 0x14;
        }
    }
}
