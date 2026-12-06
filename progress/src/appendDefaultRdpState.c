extern void *gfxCursor;

/* Appends a fixed set of RDP display-list commands at the display list cursor,
   setting the default rendering state. */
void appendDefaultRdpState(void) {
    void **cursorPtr;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    void *cmd4;
    void *cmd5;
    void *cmd6;
    void *cmd7;
    void *cmd8;
    void *cmd9;
    void *cmd10;
    void *cmd11;
    void *cmd12;

    cursorPtr = &gfxCursor;
    cmd1 = *cursorPtr;
    *cursorPtr = cmd1 + 8;
    *(s32 *)cmd1 = 0xE7000000;
    *(s32 *)((s8 *)cmd1 + 4) = 0;

    cmd2 = *cursorPtr;
    *cursorPtr = cmd2 + 8;
    *(s32 *)cmd2 = 0xB6000000;
    *(s32 *)((s8 *)cmd2 + 4) = -1;

    cmd3 = *cursorPtr;
    *cursorPtr = cmd3 + 8;
    *(s32 *)cmd3 = 0xE7000000;
    *(s32 *)((s8 *)cmd3 + 4) = 0;

    cmd4 = *cursorPtr;
    *cursorPtr = cmd4 + 8;
    *(s32 *)cmd4 = 0xB900031D;
    *(s32 *)((s8 *)cmd4 + 4) = 0x504A50;

    cmd5 = *cursorPtr;
    *cursorPtr = cmd5 + 8;
    *(s32 *)cmd5 = 0xB7000000;
    *(s32 *)((s8 *)cmd5 + 4) = 0x205;

    cmd6 = *cursorPtr;
    *cursorPtr = cmd6 + 8;
    *(s32 *)cmd6 = 0xBA001301;
    *(s32 *)((s8 *)cmd6 + 4) = 0x80000;

    cmd7 = *cursorPtr;
    *cursorPtr = cmd7 + 8;
    *(s32 *)cmd7 = 0xBA000C02;
    *(s32 *)((s8 *)cmd7 + 4) = 0x2000;

    cmd8 = *cursorPtr;
    *cursorPtr = cmd8 + 8;
    *(s32 *)cmd8 = 0xBA000E02;
    *(s32 *)((s8 *)cmd8 + 4) = 0;

    cmd9 = *cursorPtr;
    *cursorPtr = cmd9 + 8;
    *(s32 *)cmd9 = 0xFCFFB3FF;
    *(s32 *)((s8 *)cmd9 + 4) = 0xFF65FEFF;

    cmd10 = *cursorPtr;
    *cursorPtr = cmd10 + 8;
    *(s32 *)cmd10 = 0xBB000001;
    *(s32 *)((s8 *)cmd10 + 4) = 0x80008000;

    cmd11 = *cursorPtr;
    *cursorPtr = cmd11 + 8;
    *(s32 *)cmd11 = 0xBA000E02;
    *(s32 *)((s8 *)cmd11 + 4) = 0;

    cmd12 = *cursorPtr;
    *cursorPtr = cmd12 + 8;
    *(s32 *)cmd12 = 0xE7000000;
    *(s32 *)((s8 *)cmd12 + 4) = 0;
}
