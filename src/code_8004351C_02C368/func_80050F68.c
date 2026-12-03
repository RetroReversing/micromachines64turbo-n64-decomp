#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_800494A0(s32);
s32 func_80049530(s32);
s32 func_8005107C();
void func_80051B3C(void);
void func_80051B60(s32 *);
void func_80051BC4(s32 *);
extern u16 D_80095CC0;
extern u16 D_800B844A;
extern s32 D_800B84E8;
extern s32 D_800B84EC;
extern s32 D_800B84F0;
extern s32 D_800B84F4;

void func_80050F68(void) {
    s32 *p;
    s32 s0, v2, v3, v4, v5;
    u16 v;

    v = D_80095CC0 + 1;
    D_80095CC0 = v;
    if (((s16) v >= 0x14) || !(func_8005107C() & 0xFF)) {
        func_80051B3C();
        return;
    }
    s0 = func_800494A0(D_800B844A) >> 4;
    p = &D_800B84EC;
    v2 = s0 + *p;
    *p = v2;
    if (v2 <= 0) { func_80051BC4(p); }
    p = &D_800B84F4;
    v3 = s0 + *p;
    *p = v3;
    if (v3 <= 0) { func_80051BC4(p); }
    s0 = func_80049530(D_800B844A) >> 4;
    p = &D_800B84E8;
    v4 = s0 + *p;
    *p = v4;
    if (v4 <= 0) { func_80051B60(p); }
    p = &D_800B84F0;
    v5 = s0 + *p;
    *p = v5;
    if (v5 <= 0) { func_80051B60(p); }
}

