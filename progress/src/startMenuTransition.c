s32 startMenuAnim();
extern s16 menuWobbleTable[];
extern s32 menuMainAnimSlot;
extern s32 menuSpanAnimSlot;
extern s8 menuTransitionParam;
extern u32 menuTransitionState;
extern s8 menuTransitionOffset;
extern s32 menuTransitionSpan;

/* Switches the menu transition to state, stores its parameter, resets the wobble table for that state, and starts the matching menu slide animations. */
void startMenuTransition(u32 newState, s8 transitionParam)
{
    s32 i;

    menuTransitionParam = transitionParam;
    menuTransitionState = newState;
    switch (newState) {
    case 2:
        for (i = 0; i < 0x28; i++) {
            menuWobbleTable[i] = 0xC8;
        }
        startMenuAnim(&menuMainAnimSlot, 0, 1, 0, -0x140, -0x140, 1);
        menuTransitionState = 4;
        menuTransitionOffset = 0;
        break;
    case 3:
        for (i = 0; i < 0x28; i++) {
            menuWobbleTable[i] = 0;
        }
        /* fallthrough */
    case 0:
    case 1:
        startMenuAnim(&menuMainAnimSlot, 0, 1, 0, -0x140, -0x140, 1);
        menuTransitionState = 4;
        menuTransitionOffset = 0;
        break;
    case 5:
        startMenuAnim(&menuMainAnimSlot, 2, 0xF, 0, -0x140, 0, 1);
        menuTransitionOffset = 0xF;
        for (i = 0; i < 0x28; i++) {
            menuWobbleTable[i] = 0xC8;
        }
        break;
    case 6:
        startMenuAnim(&menuMainAnimSlot, 3, 0xF, 0, 0, -0x140, 1);
        menuTransitionOffset = 0;
        for (i = 0; i < 0x28; i++) {
            menuWobbleTable[i] = 0;
        }
        break;
    default:
        break;
    }
    startMenuAnim(&menuSpanAnimSlot, 0, 0xF, menuTransitionSpan, 0, 0, 1);
}
