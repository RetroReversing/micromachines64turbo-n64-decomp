#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s16 func_80049CA0(void *, s16);
s16 func_80049D48(void *, s16);
s16 func_80049DF0(void *, s16);
s16 func_80049E98(void *, s16);

void func_8004A158(void *arg0, void *arg1, s32 arg2) {
    s16 save;
    s32 dec;
    s16 idx;
    s32 i;
    u8 *base;
    s16 v;

    save = arg2;
    base = (u8 *)arg0 + 0xC;
    i = (s16)arg2;
    do { base[i * 24] = 1; } while (0);
    dec = arg2 - 1;
    idx = dec & 3;
    if (*(u16 *)((u8 *)base + idx * 24 + 0x16) == 0) {
        if (*(u8 *)((u8 *)base + idx * 24 + 1) != 0) {
            if (!(dec & 1)) {
                *(u16 *)((u8 *)arg1 + 0) = *(u16 *)((u8 *)arg0 + 0);
                *(u16 *)((u8 *)arg1 + 4) = *(u16 *)((u8 *)arg0 + 4);
            } else {
                *(u16 *)((u8 *)arg1 + 2) = *(u16 *)((u8 *)arg0 + 2);
                *(u16 *)((u8 *)arg1 + 6) = *(u16 *)((u8 *)arg0 + 6);
            }
            if (*(u8 *)(base + idx * 24) == 0) {
                func_8004A158(arg0, arg1, idx);
            }
            return;
        }
    }
    switch (save) {
    case 0:
        *(u16 *)((u8 *)arg1 + 0) = *(u16 *)((u8 *)arg0 + 0);
        *(u16 *)((u8 *)arg1 + 2) = *(u16 *)((u8 *)arg0 + 2);
        v = func_80049D48(arg0, idx);
        if (v > (s16)*(u16 *)((u8 *)arg1 + 6)) {
            *(u16 *)((u8 *)arg1 + 6) = v;
        }
        break;
    case 1:
        *(u16 *)((u8 *)arg1 + 4) = *(u16 *)((u8 *)arg0 + 4);
        *(u16 *)((u8 *)arg1 + 2) = *(u16 *)((u8 *)arg0 + 2);
        v = func_80049DF0(arg0, idx);
        if (v < (s16)*(u16 *)((u8 *)arg1 + 0)) {
            *(u16 *)((u8 *)arg1 + 0) = v;
        }
        break;
    case 2:
        *(u16 *)((u8 *)arg1 + 4) = *(u16 *)((u8 *)arg0 + 4);
        *(u16 *)((u8 *)arg1 + 6) = *(u16 *)((u8 *)arg0 + 6);
        v = func_80049E98(arg0, idx);
        if (v < (s16)*(u16 *)((u8 *)arg1 + 2)) {
            *(u16 *)((u8 *)arg1 + 2) = v;
        }
        break;
    case 3:
        *(u16 *)((u8 *)arg1 + 0) = *(u16 *)((u8 *)arg0 + 0);
        *(u16 *)((u8 *)arg1 + 6) = *(u16 *)((u8 *)arg0 + 6);
        v = func_80049CA0(arg0, idx);
        if (v > (s16)*(u16 *)((u8 *)arg1 + 4)) {
            *(u16 *)((u8 *)arg1 + 4) = v;
        }
        break;
    }
}

