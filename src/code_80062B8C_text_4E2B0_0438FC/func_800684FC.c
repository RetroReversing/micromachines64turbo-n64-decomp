#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 updatePadInput();
extern char gRawPadButtons[];

/* Refreshes pad input, then ORs the raw button word of every pad whose car index is -1 (unassigned) and returns the combined mask. */ s32 func_800684FC(s8 *carIndexByPad)
{
    s32 padIndex;
    u16 buttons;
    u16 *rawPad;

    buttons = 0;
    updatePadInput(0);
    padIndex = 0;
    do {
        if (carIndexByPad[padIndex] == -1) {
            rawPad = (u16 *)((char *)gRawPadButtons + padIndex * 4);
            buttons = rawPad[1] | buttons;
        }
        padIndex += 1;
    } while (padIndex < 8);
    return buttons & 0xFFFF;
}

