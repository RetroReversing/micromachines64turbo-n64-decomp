#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u16 f[4]; } Bounds8;
extern Bounds8 D_800CE270;
extern u8 *D_80096A0C;
extern void *D_80108220;

void func_80044A90(void);
void func_8005901C(void);
void func_80041D78(void);
void func_8003A194(void);
void func_80043E4C(void);
void func_80043E70(void);
s32 func_80044D48(s32, void *, void *, s16, u16, u8);
void func_800579AC(void *, s8, s8, s8, s32, s32, u16, u16);

void func_800F67B0_code_800F4F08(void) {
    Bounds8 sp[3];
    s32 s0;
    s16 count;
    u8 *p;

    sp[0] = D_800CE270;
    sp[1] = D_800CE270;
    func_80044A90();
    s0 = 0;
    func_8005901C();
    count = D_80096A0C[0x6E];
    p = D_80096A0C;
    if (count > 0) {
        do {
            u8 *q = p + (s0 << 4);
            ((s32 *)((u8 *)D_80108220 + s0 * 4))[0x16C] = func_80044D48(0x56 - ((q[0x298C] + 1) * 2), &sp[1], &sp[0], q[0x298B], 0, 1);
            s0++;
            p = D_80096A0C;
        } while (s0 < p[0x6E]);
    }
    func_80041D78();
    func_8003A194();
    func_80043E4C();
    func_80043E70();
    func_800579AC((u8 *)D_80108220 + 0x54C, 1, 1, 1, -0xA0, 0x50, 0xA0, 0x10);
}

