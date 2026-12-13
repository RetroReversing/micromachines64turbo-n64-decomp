typedef struct { u8 pad0[6]; u16 held; u8 pad8[2]; u16 pressed; u8 padC[0xC]; } PadEntry;
void *getPadInput(void);
extern s32 menuScrollTop;
extern s32 menuScrollEnd;
extern s32 menuSelection;
extern u8 menuInputLocked;
extern s32 controllerPakPort;
extern s32 padSecondaryIndex[];

/* Moves the menu selection up or down from the pad input, scrolling the visible window at its edges; ignored while menu input is locked. */ s32 updateMenuSelection(void) {
    PadEntry *pad;
    s32 i;

    pad = getPadInput();
    for (i = 0; i < controllerPakPort; i++) {
        pad++;
    }
    if (menuInputLocked == 0) {
        if ((pad->held & 0x400) || (pad->pressed & 2)) {
            if (menuSelection < padSecondaryIndex[controllerPakPort] - 1) {
                if (menuSelection == menuScrollEnd) {
                    menuScrollTop++;
                }
                menuSelection++;
            }
        }
        if ((pad->held & 0x800) || (pad->pressed & 1)) {
            if (menuSelection > 0) {
                if (menuSelection == menuScrollTop) {
                    menuScrollTop--;
                }
                menuSelection--;
            }
        }
    }
    return menuSelection;
}
