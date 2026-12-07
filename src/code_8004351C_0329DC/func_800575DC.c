#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u8 f0; u8 pad[35]; } Slot_80096574;
extern Slot_80096574 gHudSlots[];

/* Sets the state byte of each of the 32 HUD slots to 5. */ void func_800575DC(void) {
    s32 i;
    i = 0;
    do {
        gHudSlots[i].f0 = 5;
        i += 1;
    } while (i < 0x20);
}

