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

M2C_UNK __rmonGetThreadStatus(M2C_UNK, M2C_UNK, s32 *); /* extern */
s32 __rmonReadWordAt(M2C_UNK);                      /* extern */
M2C_UNK __rmonWriteWordTo(M2C_UNK, s32);            /* extern */
M2C_UNK __rmonSendReply(s32 *, M2C_UNK, M2C_UNK);     /* extern */
extern s8 D_800C73D0;

s8 __rmonHitSpBreak(void) {
    s32 sp10;
    s8 sp14;
    s16 sp16;
    s32 sp1C;
    s16 sp20;
    s16 sp22;
    s16 sp34;
    s16 sp36;
    s32 sp40;

    __rmonWriteWordTo(0x04080000, __rmonReadWordAt(0x04080000) - 4);
    __rmonGetThreadStatus(1, 0x3E8, &sp10);
    sp1C = 1;
    sp20 = 2;
    sp34 = 2;
    sp36 = 4;
    sp14 = 4;
    sp22 = 0;
    sp40 = 0;
    sp16 = 0;
    sp10 = 0x4C;
    __rmonSendReply(&sp10, 0x4C, 2);
    D_800C73D0 = 1;
    return D_800C73D0;
}
