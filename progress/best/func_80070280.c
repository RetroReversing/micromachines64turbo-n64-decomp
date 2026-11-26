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

M2C_UNK func_8006EE64(void *);                      /* extern */
M2C_UNK func_800D5DDC(s32 *, s16 *, s32);           /* extern */

void func_80070280(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 temp_v0;

    sp10 = M2C_FIELD(arg0, s32 *, 0xD4);
    sp14 = M2C_FIELD(arg0, s32 *, 0xD8);
    sp18 = M2C_FIELD(arg0, s32 *, 0xDC);
    sp20 = (M2C_FIELD(arg0, s16 *, 0x3C) << 8) / 200;
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x3E);
    sp22 = (temp_v0 << 8) / 200;
    sp24 = M2C_FIELD(arg0, u16 *, 0x40) - 0xBB8;
    if (M2C_FIELD(arg0, s16 *, 0x258) > 0) {
        func_800D5DDC(&sp10, &sp20, MULT_HI((temp_v0 << 8), 0x51EB851F));
        M2C_FIELD(arg0, s16 *, 0x258) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x258) - 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0x258) == 0) {
        func_8006EE64(arg0);
    }
}
