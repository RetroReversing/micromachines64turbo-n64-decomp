#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s16 func_80049CA0(void *, s16);
extern s16 func_80049D48(void *, s16);
extern s16 func_80049DF0(void *, s16);
extern s16 func_80049E98(void *, s16);

void func_80049F40(void *arg0, void *arg1, s16 arg2) {
    u8 *base = (u8 *)arg0 + 0xC;
    s16 v;
    base[arg2 * 0x18] = 1;
    if (*(u16 *)(base + arg2 * 0x18 + 0x16) == 0 &&
        *(u8 *)(base + ((arg2 + 1) & 3) * 0x18 + 1) != 0) {
        if (!(arg2 & 1)) {
            *(u16 *)((u8 *)arg1 + 0) = *(u16 *)((u8 *)arg0 + 0);
            *(u16 *)((u8 *)arg1 + 4) = *(u16 *)((u8 *)arg0 + 4);
        } else {
            *(u16 *)((u8 *)arg1 + 2) = *(u16 *)((u8 *)arg0 + 2);
            *(u16 *)((u8 *)arg1 + 6) = *(u16 *)((u8 *)arg0 + 6);
        }
        if (*(u8 *)(base + ((arg2 + 1) & 3) * 0x18) == 0) {
            func_80049F40(arg0, arg1, (arg2 + 1) & 3);
        }
    } else {
        switch (arg2) {
        case 0:
            *(u16 *)((u8 *)arg1 + 0) = *(u16 *)((u8 *)arg0 + 0);
            *(u16 *)((u8 *)arg1 + 2) = *(u16 *)((u8 *)arg0 + 2);
            v = func_80049CA0(arg0, arg2);
            if (v > (s16)*(u16 *)((u8 *)arg1 + 4)) {
                *(u16 *)((u8 *)arg1 + 4) = v;
            }
            break;
        case 1:
            *(u16 *)((u8 *)arg1 + 4) = *(u16 *)((u8 *)arg0 + 4);
            *(u16 *)((u8 *)arg1 + 2) = *(u16 *)((u8 *)arg0 + 2);
            v = func_80049D48(arg0, arg2);
            if (v > (s16)*(u16 *)((u8 *)arg1 + 6)) {
                *(u16 *)((u8 *)arg1 + 6) = v;
            }
            break;
        case 2:
            *(u16 *)((u8 *)arg1 + 4) = *(u16 *)((u8 *)arg0 + 4);
            *(u16 *)((u8 *)arg1 + 6) = *(u16 *)((u8 *)arg0 + 6);
            v = func_80049DF0(arg0, arg2);
            if (v < (s16)*(u16 *)((u8 *)arg1 + 0)) {
                *(u16 *)((u8 *)arg1 + 0) = v;
            }
            break;
        case 3:
            *(u16 *)((u8 *)arg1 + 0) = *(u16 *)((u8 *)arg0 + 0);
            *(u16 *)((u8 *)arg1 + 6) = *(u16 *)((u8 *)arg0 + 6);
            v = func_80049E98(arg0, arg2);
            if (v < (s16)*(u16 *)((u8 *)arg1 + 2)) {
                *(u16 *)((u8 *)arg1 + 2) = v;
            }
            break;
        }
    }
}

