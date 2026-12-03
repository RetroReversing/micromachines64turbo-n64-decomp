#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern char D_800BD368[];
extern char D_800BD370[];

void func_80066480(void) {
    u8 i = 0;
    while (i < 8U) {
        if (D_800BD370[i] != 0) {
            if (D_800BD368[i] != 0) {
                D_800BD368[i]--;
            } else {
                D_800BD370[i]--;
                D_800BD368[i] = 10;
            }
        }
        i++;
    }
}

