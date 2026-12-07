#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 getRacerSetupIndex(u16);
extern s32 setHudSlotEntry(s8, s32, s32, s16);
extern char selectCursor;
extern u8 D_800BBDFF;
extern s32 D_80228460;

/* Assigns the racer under the menu cursor to HUD slot 6 when it has a valid setup index (below 8), then resets the countdown and copies the cursor's extra byte. */ void func_80225A14_code_80222D60(void) {
    s32 setupIndex;

    setupIndex = getRacerSetupIndex(*(u16 *)&selectCursor);
    if (setupIndex < 8) {
        setHudSlotEntry((s8) setupIndex, 6, 1, *(s16 *)&selectCursor);
        D_80228460 = 0x258;
        *(u8 *)((s8 *)&selectCursor + 0xE) = D_800BBDFF;
    }
}

