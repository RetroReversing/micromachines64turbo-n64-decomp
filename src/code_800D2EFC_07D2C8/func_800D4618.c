#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern s16 D_80109140[];
extern u16 D_80109B20[];
extern s16 D_80108760[];
extern s16 D_80108C50[];
extern s16 D_80109B22;

void func_800D4618(s32 arg0, s32 arg1) {
    s32 grandparent;
    s16 *p;
    s32 other = arg1;
    s32 i;

    do {
        D_80109B20[D_80109140[arg0]] = D_80109B20[arg0] + D_80109B20[other];
        do { arg0 = D_80109140[arg0]; } while (0);
        if (arg0 != 1) {
            grandparent = D_80109140[arg0];
            if (D_80108760[grandparent] == arg0) {
                p = &D_80108C50[grandparent];
            } else {
                p = &D_80108760[D_80109140[arg0]];
            }
            other = *p;
        }
    } while (arg0 != 1);
    if (D_80109B22 == 0x7D0) {
        for (i = 1; i < 0x4EA; i++) {
            D_80109B20[i] = (s16)D_80109B20[i] >> 1;
        }
    }
}

