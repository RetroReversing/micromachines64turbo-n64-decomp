#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_8004AAC0(void *arg0, void *arg1);
s32 func_8004B070(s32 arg0, s32 arg1);
extern char D_80202898[];

void func_800460A8(s32 arg0, s32 arg1) {
    char sp10[0x20];
    s32 temp;

    temp = arg0 * 0x54 + (s32)D_80202898;
    func_8004AAC0(arg1, sp10);
    func_8004B070(temp, sp10);
}

