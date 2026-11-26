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

s32 func_8007A110(s32);                             /* extern */
s32 osRecvMesg(s32, s32, s32);          /* extern */
s32 osSendMesg(s32, s32 *, s32);            /* extern */
extern s32 D_80071DE0;
extern s32 D_80071EB0;
extern s32 D_800CCFD0;
extern s32 D_800CCFD4;

void func_80090B7C(void *arg0) {
    s32 sp10;
    s32 sp20;
    s32 sp24;
    s32 *sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 *sp64;
    s32 sp78;

    sp10 = 0;
    sp60 = D_800CCFD4 + 0x30;
    sp64 = &sp78;
    sp78 = 2;
    sp54 = (*(volatile s32 *)((s8 *)arg0 + 4));
    sp50 = (*(volatile s32 *)((s8 *)arg0 + 0));
    sp20 = 2;
    sp28 = &D_80071DE0;
    sp2C = &D_80071EB0 - (s32) &D_80071DE0;
    sp24 = 0;
    sp30 = (*(volatile s32 *)((s8 *)arg0 + 8));
    sp38 = (*(volatile s32 *)((s8 *)arg0 + 0xC));
    sp34 = 0x1000;
    sp3C = 0x800;
    sp40 = 0;
    sp44 = 0;
    sp48 = 0;
    sp4C = 0;
    sp58 = 0;
    sp5C = 0;
    osSendMesg(func_8007A110(D_800CCFD0), &sp10, 1);
    osRecvMesg(D_800CCFD4 + 0x30, 0, 1);
}
