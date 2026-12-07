extern void *gfxCursor;

/* Appends display-list commands for a grey translucent rectangle from (x0,y0) to (x1,y1), offset to the screen centre: pipe sync, render-mode and combine setup, prim colour, then the fill rect. */
void drawCenteredFillRect(s16 x0, s16 y0, s16 x1, s16 y1) {
    void **cursorPtr;
    void *pipeSyncCmd, *modeCmd1, *modeCmd2, *modeCmd3, *combineCmd, *primColorCmd, *fillRectCmd;

    cursorPtr = &gfxCursor;

    pipeSyncCmd = *cursorPtr;
    *cursorPtr = pipeSyncCmd + 8;
    *(s32 *)pipeSyncCmd = 0xE7000000;
    *(s32 *)((s8 *)pipeSyncCmd + 4) = 0;

    modeCmd1 = *cursorPtr;
    *cursorPtr = modeCmd1 + 8;
    *(s32 *)modeCmd1 = 0xB900031D;
    *(s32 *)((s8 *)modeCmd1 + 4) = 0x504A50;

    modeCmd2 = *cursorPtr;
    *cursorPtr = modeCmd2 + 8;
    *(s32 *)modeCmd2 = 0xBB000000;
    *(s32 *)((s8 *)modeCmd2 + 4) = 0x80008000;

    modeCmd3 = *cursorPtr;
    *cursorPtr = modeCmd3 + 8;
    *(s32 *)modeCmd3 = 0xBA001301;
    *(s32 *)((s8 *)modeCmd3 + 4) = 0;

    combineCmd = *cursorPtr;
    *cursorPtr = combineCmd + 8;
    *(s32 *)combineCmd = 0xFCFFFFFF;
    *(s32 *)((s8 *)combineCmd + 4) = 0xFFFDF6FB;

    primColorCmd = *cursorPtr;
    *cursorPtr = primColorCmd + 8;
    *(s32 *)primColorCmd = 0xFA000000;
    *(s32 *)((s8 *)primColorCmd + 4) = 0x646464C8;

    fillRectCmd = *cursorPtr;
    *cursorPtr = fillRectCmd + 8;
    {
        u32 x1Bits = ((x1 + 0xA2) & 0x3FF) << 0xE;
        u32 y1Bits = (((y1 + 0x7A) & 0x3FF) << 2) | 0xF6000000;
        *(s32 *)fillRectCmd = (s32)(x1Bits | y1Bits);
    }
    *(s32 *)((s8 *)fillRectCmd + 4) = (s32)((((x0 + 0xA0) & 0x3FF) << 0xE) | (((y0 + 0x78) & 0x3FF) << 2));
}
