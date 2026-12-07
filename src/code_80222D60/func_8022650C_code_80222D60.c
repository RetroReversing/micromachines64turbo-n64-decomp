#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 getMenuConfirmFlag();
s32 startMenuTransition(s32, s32);
extern volatile unsigned int selectMode;
extern volatile s32 gameState;
extern u8 gMenuHistory[];

/* Pushes the chosen menu entry onto gMenuHistory, starts the menu animations, and on confirm or choice 3 starts the menu transition and plays its sound. */ void func_8022650C_code_80222D60(s32 selection)
{
    u32 transitionArg;
    s32 transitionMode;

    gMenuHistory[0] = gMenuHistory[1];
    gMenuHistory[1] = 1;
    gMenuHistory[2] = selection;
    startMenuAnim(gMenuHistory - 4, 3, 0xF, 0, 0, -0x15E, 1);
    startMenuAnim(gMenuHistory - 3, 0, 1, 0, 0, 0, 0);
    if (getMenuConfirmFlag() & 0xFF)
    {
        startMenuTransition(6, 3);
        return;
    }
    if (selection == 3)
    {
        transitionMode = selectMode; if (transitionMode) { transitionArg = gameState; transitionArg = 6; transitionMode = 3; } else { transitionArg = 6; transitionMode = 3; }
        startMenuTransition(transitionArg,transitionMode);
        transitionArg = 10;
        playSfx(transitionArg);
    }
}

