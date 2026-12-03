#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 *D_80108744;
extern s32 D_80108748;
extern s32 D_8010874C;
extern s32 D_80108750;
extern char D_801DF458[];
extern char D_801DF460[];
extern char D_801DF490[];

void func_800CE950(void) {
    s32 cell_1;
    s32 cell_2;
    s32 i;
    s32 t_1;
    s32 t_2;

    i = 0;
    do {
        t_1 = (i << 3) - i;
        cell_1 = t_1 << 3;
        *(s32 *)(D_801DF460 + cell_1) = (s32)(D_801DF490 + cell_1);
        i++;
    } while (i < 0x1D);
    t_2 = (i << 3) - i;
    cell_2 = t_2 << 3;
    *(s32 *)(D_801DF460 + cell_2) = 0;
    D_80108744 = (s32 *)D_801DF458;
    D_80108748 = 0;
    D_80108750 = 0x1E;
    D_8010874C = 0;
}

