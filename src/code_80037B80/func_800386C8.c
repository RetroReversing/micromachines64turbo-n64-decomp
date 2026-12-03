#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
void func_800388C4(void *, s32, s32);
void func_80038B10(void *);
void func_8004AD48(void *);
void func_8004AD9C(void *);
void func_8004ADC0(void *, void *);
s32 func_8004AEA4(u16 *, u16 *);
extern char D_800958D0[];
extern s32 D_80132834;
extern char D_802081A8[];
#define F(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef struct { char s10[0x14]; char s24[0xC]; u16 s30[3]; u16 gap; u16 s38[3]; u16 gap2; u16 s40; u16 s42; } S;
void func_800386C8(s32 arg0, void *arg1) {
    S s; s32 c1=0x32, c2=0x32, a, b, v; void *t; s32 pad;
    t = (arg0 * 0x270) + D_802081A8;
    s.s30[0]=F(arg1,u16*,0x16); s.s30[1]=F(arg1,u16*,0x1A); s.s30[2]=F(arg1,u16*,0x1E);
    func_8004AD9C(D_800958D0); func_8004AD48(arg1); func_8004ADC0(s.s30,s.s24); func_8004AD9C(s.s10);
    s.s38[0]=F(t,u16*,0xD6); s.s38[1]=F(t,u16*,0xDA);
    s.s38[2]=F(t,u16*,0xDE) - F(t,s32*,0x28)/256;
    v = func_8004AEA4(s.s38, s.s30);
    if (v == 0) v = 1;
    a = (c1 * 64) / v;
    b = (c2 * 64) / v;
    if ((v < 0x40) || ((D_80132834 / 4) < v) || ((s16)s.s30[0] < -a) || ((a + 0x140) < (s16)s.s30[0]) || ((s16)s.s30[1] < -b) || ((b + 0xF0) < (s16)s.s30[1]) || (F(t,u8*,0x98) == 0)) {
        func_80038B10(t); F(t,s8*,0x9B)=0; s.s40=0x3E8; return;
    }
    func_800388C4(t, v, (s32)s.s38);
    F(t,s8*,0x9B)=1; s.s40=s.s30[0]-5; s.s42=s.s30[1]-0x2D;
}
