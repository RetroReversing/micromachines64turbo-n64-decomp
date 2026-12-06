s32 isMenuAnimRunning();
s32 getHudSlotValue();
s32 func_800E6688();
s32 func_800E67EC();
s32 func_800E68E0();
extern char menuWobbleTable[];
extern u8 D_80125423;
extern u8 D_80125424;
extern u32 menuTransitionState;
extern s8 menuTransitionOffset;
extern char D_80125440[];
extern s32 menuTransitionSpan;
extern s32 D_80125494;
extern s32 D_80125498;

s32 updateMenuTransition(void)
{
    s32 i;
    s32 v;

    func_800E6688(D_80125440);
    func_800E68E0(D_80125498);
    func_800E67EC(D_80125494);
    getHudSlotValue(D_80125423);
    switch (menuTransitionState) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
        return (isMenuAnimRunning(D_80125423) & 0xFF) == 0;
    case 5:
        v = menuTransitionOffset + menuTransitionSpan;
        if (v == 0) {
            menuTransitionState = 4;
            break;
        }
        if (D_80125424 & 1) {
            for (i = 0; i < menuTransitionSpan; i++) {
                v = menuTransitionOffset + i;
                if (v >= 0) {
                    s32 k = menuTransitionSpan - 1;
                    ((s16 *)menuWobbleTable)[k - i] = (v * (v + 1)) / 2;
                }
            }
        }
        break;
    case 6:
        v = menuTransitionOffset + menuTransitionSpan + 15;
        if (v == 0) {
            menuTransitionState = 4;
            break;
        }
        if (D_80125424 & 1) {
            for (i = 0; i < menuTransitionSpan; i++) {
                v = menuTransitionOffset + i;
                if (v <= 0) {
                    ((s16 *)menuWobbleTable)[i] = (v * (v - 1)) / 2;
                }
            }
        }
        break;
    }
    menuTransitionOffset = menuTransitionOffset - 1;
    return 0;
}
