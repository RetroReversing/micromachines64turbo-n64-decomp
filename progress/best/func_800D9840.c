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

s32 func_8006D79C(s32 *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800D55A4(s32, M2C_UNK *);                /* extern */
M2C_UNK func_800D96C4(void *);                      /* extern */
extern M2C_UNK D_800BE270;
extern M2C_UNK D_800CD894;
extern M2C_UNK D_800CD89C;

void *func_800D9840(s16 arg0, s16 arg1, s16 arg2) {
    M2C_UNK sp30;
    M2C_UNK sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    void *temp_v0;
    void *temp_v0_2;

    sp30 = M2C_UNALIGNED32(M2C_FIELD(&D_800CD894, M2C_UNK *, 0));
    sp34 = M2C_UNALIGNED32(M2C_FIELD(&D_800CD894, M2C_UNK *, 4));
    sp38 = M2C_FIELD(&D_800CD89C, s32 *, 0);
    sp3C = M2C_FIELD(&D_800CD89C, s32 *, 4);
    sp40 = M2C_FIELD(&D_800CD89C, s32 *, 8);
    sp44 = M2C_FIELD(&D_800CD89C, s32 *, 0xC);
    temp_v0_2 = ((arg0 & 0xFFFF) * 8) + &D_800BE270;
    sp38 = (s32) M2C_FIELD(temp_v0_2, s16 *, 0);
    sp3C = (s32) M2C_FIELD(temp_v0_2, s16 *, 2);
    sp40 = (s32) M2C_FIELD(temp_v0_2, s16 *, 4);
    temp_v0 = func_800D55A4(M2C_FIELD(&D_800CD89C, s32 *, 8), &D_800CD89C);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x86) = arg0;
        M2C_FIELD(temp_v0, s16 *, 0x88) = arg0;
        M2C_FIELD(temp_v0, s16 *, 0x8A) = arg1;
        M2C_FIELD(temp_v0, s16 *, 0x58) = arg2;
        M2C_FIELD(temp_v0, s32 *, 0x4C) = func_8006D79C(&sp38, &sp30, 0x64, 0x64, 1, 1, 0xFF, 0xFF, 0xFF, 0xDC, 0x30);
        M2C_FIELD(temp_v0, s16 *, 0x46) = 0x15;
        func_800D96C4(temp_v0);
    }
    return temp_v0;
}
