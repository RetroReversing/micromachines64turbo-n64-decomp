#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC(s32, s32, s32, void *);
s32 func_8004AAC0(u16 *, s32 *);
s32 func_8004AD48(s32 *);
s32 func_8004AD9C(s32 *);
s32 func_8004ADC0(s16 *, u16 *, s32 *);
s32 func_8006EE64(void *);
s32 func_800D5DDC(s32 *, u16 *);

void func_800705B4(void *arg0) {
    s32 sp10[3];
    u16 sp20[8];
    u16 sp30[3];
    u16 sp38[3];
    s16 sp40[3];
    s32 sp48[8];
    s32 sp68;
    s16 *field;
    s32 scale;

    scale = 0x6D6;
    sp38[0] = *((u16 *) (((char *) arg0) + 0xCA));
    sp38[1] = *((u16 *) (((char *) arg0) + 0xCC));
    sp38[2] = *((u16 *) (((char *) arg0) + 0xCE));
    func_8004AAC0(sp38, sp48);
    sp48[5] = (s32) (*((s16 *) (((char *) arg0) + 0x3C)));
    sp48[6] = (s32) (*((s16 *) (((char *) arg0) + 0x3E)));
    sp48[7] = (s32) (*((s16 *) (((char *) arg0) + 0x40)));
    func_8004AD9C(sp48);
    func_8004AD48(sp48);
    sp40[0] = 0;
    if ((*((s16 *) (((char *) arg0) + 0x120)) == 0) && ((*((s32 *) (((char *) arg0) + 0x218)) & 0x400) != 0)) {
        sp40[1] = scale;
    } else {
        sp40[1] = -scale;
    }
    sp40[2] = (s16) (((-scale) * 5) / 2);
    func_8004ADC0(sp40, sp20, &sp68);
    sp30[0] = sp20[1];
    sp30[1] = sp20[3];
    sp30[2] = sp20[5];
    sp10[0] = *((s32 *) (((char *) arg0) + 0xD4));
    sp10[1] = *((s32 *) (((char *) arg0) + 0xD8));
    sp10[2] = *((s32 *) (((char *) arg0) + 0xDC));
    field = (s16 *) (((char *) arg0) + 0x258);
    if (*field > 0) {
        func_800D5DDC(sp10, sp30);
        *field = (s16) ((u16) *field - 1);
        *((s16 *) (((char *) arg0) + 0x25C)) = 0x3C;
        func_8002FCDC(0x2C, 0, 0x80, arg0 + 0xD4);
    }
    if (*field == 0) {
        func_8006EE64(arg0);
    }
}

