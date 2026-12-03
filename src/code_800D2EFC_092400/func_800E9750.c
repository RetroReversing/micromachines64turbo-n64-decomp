#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s8 f2;
    u8 f3;
    s32 pad14;
    s64 f18;
    s32 f20;
    u8 pad24[12];
} E9750Args;

void func_800591A0(s32, s32, s32);
void func_80059528(s32, void *);
void func_800E52A0(s32, void *, s32, s32 *);
void func_800E55A8(s32 *, s32, s32 *);
extern u8 D_800CDEB0;
extern u8 D_800CDEB4;

void func_800E9750(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    E9750Args sp10;
    s32 a1bits = arg1 & 0x3F;
    s32 t = arg2 & 0xFF;
    s32 x = t ^ 3;
    s32 eq3 = (x == 0);
    s32 a3bit = arg3 & 1;

    func_800591A0(arg0, arg5, x);
    if (arg0 != 0x7FFFFFFF) {
        sp10.f0 = arg0;
        sp10.f2 = (s8)(a3bit | ((a1bits * 4) | (eq3 * 2)));
        sp10.f3 = arg4;
        func_800E52A0(0, &sp10, 4, &sp10.f18);
        func_800E55A8(&sp10.f18, 4, &sp10.f20);
        func_80059528(arg5, &D_800CDEB0);
        func_80059528(arg5, &sp10.f20);
        func_80059528(arg5, &D_800CDEB4);
    }
}

