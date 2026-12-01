#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u8 f0; u8 pad[35]; } Slot_80096574;
extern Slot_80096574 D_80096574[];

void func_800575DC(void) {
    s32 i;
    i = 0;
    do {
        D_80096574[i].f0 = 5;
        i += 1;
    } while (i < 0x20);
}

