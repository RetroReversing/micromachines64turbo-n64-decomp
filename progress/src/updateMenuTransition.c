s32 isMenuAnimRunning();
s32 getHudSlotValue();
s32 drawWrappedText();
s32 emitMaskedTextureRects();
s32 drawMenuIconRow();
extern char menuWobbleTable[];
extern u8 menuSpanAnimSlot;
extern u8 menuTransitionParam;
extern u32 menuTransitionState;
extern s8 menuTransitionOffset;
extern char D_80125440[];
extern s32 menuTransitionSpan;
extern s32 D_80125494;
extern s32 D_80125498;

/* Advances the menu transition one frame: fills the wobble table with triangular
 * offsets while the menu moves, and returns 1 once the transition has finished. */
s32 updateMenuTransition(void)
{
    s32 index;
    s32 value;

    drawWrappedText(D_80125440);
    drawMenuIconRow(D_80125498);
    emitMaskedTextureRects(D_80125494);
    getHudSlotValue(menuSpanAnimSlot);
    switch (menuTransitionState) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
        return (isMenuAnimRunning(menuSpanAnimSlot) & 0xFF) == 0;
    case 5:
        value = menuTransitionOffset + menuTransitionSpan;
        if (value == 0) {
            menuTransitionState = 4;
            break;
        }
        if (menuTransitionParam & 1) {
            for (index = 0; index < menuTransitionSpan; index++) {
                value = menuTransitionOffset + index;
                if (value >= 0) {
                    s32 mirrorIndex = menuTransitionSpan - 1;
                    ((s16 *)menuWobbleTable)[mirrorIndex - index] = (value * (value + 1)) / 2;
                }
            }
        }
        break;
    case 6:
        value = menuTransitionOffset + menuTransitionSpan + 15;
        if (value == 0) {
            menuTransitionState = 4;
            break;
        }
        if (menuTransitionParam & 1) {
            for (index = 0; index < menuTransitionSpan; index++) {
                value = menuTransitionOffset + index;
                if (value <= 0) {
                    ((s16 *)menuWobbleTable)[index] = (value * (value - 1)) / 2;
                }
            }
        }
        break;
    }
    menuTransitionOffset = menuTransitionOffset - 1;
    return 0;
}
