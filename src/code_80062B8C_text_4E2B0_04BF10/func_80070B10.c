#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_80046020(s16, u16 *, u16 *);
s32 func_80046100(s16, s32 *);
s32 func_8004613C(s16, s32);
s32 func_8004AAC0(u16 *, s32 *);
s32 func_8004AD48(s32 *);
s32 func_8004AD9C(s32 *);
s32 func_8004ADC0(u16 *, s32 *, s32 *);
s32 func_8004B070(s32 *, s32 *);

struct Frame {
    u16 sp10[10];
    s32 sp24[3];
    u16 sp30[16];
    u16 sp50[3];
    u16 pad1;
    s16 sp58[3];
    u16 pad2;
    u16 sp60[3];
    u16 pad3;
    u16 sp68[8];
    u16 sp78;
};

void func_80070B10(void *arg0) {
    struct Frame f;
    s32 *temp_s4;
    s32 temp_s2;

    temp_s2 = *(s16 *)((s8 *)arg0 + 0x25A);
    f.sp50[0] = *(u16 *)((s8 *)arg0 + 0x25C);
    f.sp50[1] = 0;
    f.sp50[2] = 0;
    func_8004AAC0(f.sp50, f.sp30);
    f.sp50[0] = *(u16 *)((s8 *)arg0 + 0xCA);
    f.sp50[1] = *(u16 *)((s8 *)arg0 + 0xCC);
    f.sp50[2] = *(u16 *)((s8 *)arg0 + 0xCE);
    func_8004AAC0(f.sp50, f.sp10);
    temp_s4 = arg0 + 0x5C;
    func_8004B070(f.sp10, temp_s4);
    func_8004B070(f.sp10, f.sp30);
    f.sp24[0] = *(s32 *)((s8 *)arg0 + 0xD4);
    f.sp24[1] = *(s32 *)((s8 *)arg0 + 0xD8);
    f.sp24[2] = *(s32 *)((s8 *)arg0 + 0xDC);
    f.sp58[0] = 0;
    f.sp58[1] = -0x50;
    f.sp58[2] = 0;
    func_8004AD9C(f.sp10);
    func_8004AD48(f.sp10);
    func_8004ADC0(f.sp58, f.sp68, &f.sp78);
    f.sp58[0] = f.sp68[1];
    f.sp58[1] = f.sp68[3];
    f.sp58[2] = f.sp68[5];
    f.sp60[0] = *(u16 *)((s8 *)arg0 + 0xCA);
    f.sp60[1] = *(u16 *)((s8 *)arg0 + 0xCC);
    f.sp60[2] = *(u16 *)((s8 *)arg0 + 0xCE);
    func_80046020(temp_s2, f.sp58, f.sp60);
    func_80046100(temp_s2, temp_s4);
    func_80046100(temp_s2, f.sp30);
    func_8004613C(temp_s2, *(s32 *)((s8 *)arg0 + 0x138));
}

