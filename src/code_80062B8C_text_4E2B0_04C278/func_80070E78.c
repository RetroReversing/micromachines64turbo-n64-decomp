#include "decompdecomp_sync_ee2612221846cb8b570f.h"
#line 1 "func.c"
s32 func_8004AAC0(u16 *, s32 *);
s32 func_8004AD48(s32 *);
s32 func_8004AD9C(s32 *);
s32 func_8004ADC0(s16 *, s32 *, s32 *);

void func_80070E78(void *arg0) {
    struct {
        char sp10[0x14];
        s32 sp24[3];
        u16 sp30[3];
        s16 gap26;
        s16 sp38[3];
        s16 gap2E;
        s32 sp40[3];
        s32 gap3C;
        u8 sp50[8];
    } rec;

    rec.sp30[0] = *(u16 *)((char *)arg0 + 0xCA);
    rec.sp30[1] = *(u16 *)((char *)arg0 + 0xCC);
    rec.sp30[2] = *(u16 *)((char *)arg0 + 0xCE);
    func_8004AAC0(rec.sp30, (s32 *)rec.sp10);
    rec.sp24[0] = *(s32 *)((char *)arg0 + 0xD4);
    rec.sp24[1] = *(s32 *)((char *)arg0 + 0xD8);
    rec.sp24[2] = *(s32 *)((char *)arg0 + 0xDC);
    func_8004AD9C((s32 *)rec.sp10);
    func_8004AD48((s32 *)rec.sp10);
    rec.sp38[0] = 0;
    rec.sp38[1] = -0xD2;
    rec.sp38[2] = 0;
    func_8004ADC0(rec.sp38, rec.sp40, (s32 *)rec.sp50);
    *(u16 *)((char *)arg0 + 0x260) = ((u16 *)rec.sp40)[1];
    *(u16 *)((char *)arg0 + 0x262) = ((u16 *)rec.sp40)[3];
    *(u16 *)((char *)arg0 + 0x264) = ((u16 *)rec.sp40)[5];
}

