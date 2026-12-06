s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 getMenuConfirmFlag();
s32 startMenuTransition(s32, s32);
extern volatile unsigned int D_80096B14;
extern volatile s32 gameState;
extern u8 gMenuHistory[];

/* Pushes the chosen menu entry onto gMenuHistory, starts the menu animations, and on confirm or choice 3 starts the menu transition and plays its sound. */ void pushMenuSelection(s32 selection)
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
        transitionMode = D_80096B14; if (transitionMode) { transitionArg = gameState; transitionArg = 6; transitionMode = 3; } else { transitionArg = 6; transitionMode = 3; }
        startMenuTransition(transitionArg,transitionMode);
        transitionArg = 10;
        playSfx(transitionArg);
    }
}
