s32 startMenuAnim();
extern s16 menuWobbleTable[];
extern s32 D_80125422;
extern s32 D_80125423;
extern s8 D_80125424;
extern u32 menuTransitionState;
extern s8 menuTransitionOffset;
extern s32 menuTransitionSpan;

void startMenuTransition(u32 arg0, s8 arg1)
{
    s32 i;

    D_80125424 = arg1;
    menuTransitionState = arg0;
    switch (arg0) {
    case 2:
        for (i = 0; i < 0x28; i++) {
            menuWobbleTable[i] = 0xC8;
        }
        startMenuAnim(&D_80125422, 0, 1, 0, -0x140, -0x140, 1);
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
        startMenuAnim(&D_80125422, 0, 1, 0, -0x140, -0x140, 1);
        menuTransitionState = 4;
        menuTransitionOffset = 0;
        break;
    case 5:
        startMenuAnim(&D_80125422, 2, 0xF, 0, -0x140, 0, 1);
        menuTransitionOffset = 0xF;
        for (i = 0; i < 0x28; i++) {
            menuWobbleTable[i] = 0xC8;
        }
        break;
    case 6:
        startMenuAnim(&D_80125422, 3, 0xF, 0, 0, -0x140, 1);
        menuTransitionOffset = 0;
        for (i = 0; i < 0x28; i++) {
            menuWobbleTable[i] = 0;
        }
        break;
    default:
        break;
    }
    startMenuAnim(&D_80125423, 0, 0xF, menuTransitionSpan, 0, 0, 1);
}
