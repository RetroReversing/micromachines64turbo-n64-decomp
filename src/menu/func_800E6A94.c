#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 isMenuAnimRunning();
s32 getHudSlotValue();
s32 drawWrappedText();
s32 emitMaskedTextureRects();
s32 drawMenuIconRow();
extern char gMenuWobbleTable[];
extern u8 menuSpanAnimSlot;
extern u8 gMenuTransitionFlags;
extern u32 gMenuTransitionState;
extern s8 menuTransitionOffset;
extern char hudTextBuffer[];
extern s32 gHudTextLength;
extern s32 D_80125494;
extern s32 D_80125498;

/* Advances the menu transition one frame: fills the wobble table with triangular
 * offsets while the menu moves, and returns 1 once the transition has finished. */
s32 func_800E6A94(void)
{
    s32 index;
    s32 value;

    drawWrappedText(hudTextBuffer);
    drawMenuIconRow(D_80125498);
    emitMaskedTextureRects(D_80125494);
    getHudSlotValue(menuSpanAnimSlot);
    switch (gMenuTransitionState) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
        return (isMenuAnimRunning(menuSpanAnimSlot) & 0xFF) == 0;
    case 5:
        value = menuTransitionOffset + gHudTextLength;
        if (value == 0) {
            gMenuTransitionState = 4;
            break;
        }
        if (gMenuTransitionFlags & 1) {
            for (index = 0; index < gHudTextLength; index++) {
                value = menuTransitionOffset + index;
                if (value >= 0) {
                    s32 mirrorIndex = gHudTextLength - 1;
                    ((s16 *)gMenuWobbleTable)[mirrorIndex - index] = (value * (value + 1)) / 2;
                }
            }
        }
        break;
    case 6:
        value = menuTransitionOffset + gHudTextLength + 15;
        if (value == 0) {
            gMenuTransitionState = 4;
            break;
        }
        if (gMenuTransitionFlags & 1) {
            for (index = 0; index < gHudTextLength; index++) {
                value = menuTransitionOffset + index;
                if (value <= 0) {
                    ((s16 *)gMenuWobbleTable)[index] = (value * (value - 1)) / 2;
                }
            }
        }
        break;
    }
    menuTransitionOffset = menuTransitionOffset - 1;
    return 0;
}
