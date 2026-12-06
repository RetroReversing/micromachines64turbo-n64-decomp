extern u8 menuAnimTable, D_800BBD51, D_800BBD53;
extern void *gameState;
extern s32 D_80228360;
s32 getPadPressedBits(void);
s32 getPadHeldButtons(void);
s32 func_80223730_code_80222D60(void);
s32 isMenuAnimRunning(u8);
void playSfx(s32);
void startMenuAnim(u8 *, s32, s32, s32, s32, s32, s32);
void raiseMenuConfirmFlag(void);
void startMenuTransition(s32, s32);
s32 func_80223ABC_code_80222D60(void) {
    s32 s1, s2, s3, b;
    u8 *p;
    s1 = getPadPressedBits();
    b = s1 ^ D_80228360;
    D_80228360 = s1 & 0xFFFF;
    s1 = b & D_80228360;
    s2 = getPadHeldButtons();
    s3 = func_80223730_code_80222D60();
    switch (menuAnimTable) {
    case 0:
        p = &D_800BBD53;
        if (isMenuAnimRunning(*p) & 0xFF) return 0;
        if (s3 & 0xFF) p[-3] = 1;
        return 0;
    case 1:
        if ((s1 & 0x800) || (s2 & 1)) {
            p = &D_800BBD51;
            if (*p != 0) {
                playSfx(0);
                *p = *p - 1;
            }
        }
        if ((s1 & 0x400) || (s2 & 2)) {
            p = &D_800BBD51;
            if (*p < 5) {
                playSfx(0);
                *p = *p + 1;
            }
        }
        if (s1 & 0x9000) {
            u8 *q = (u8 *)gameState + 0x2950;
            p = &D_800BBD51;
            *q = *p;
            *(&D_800BBD51 - 1) = 2;
            playSfx(6);
            startMenuAnim(p + 2, 3, 0x1E, 0, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
        if (s1 & 0x4000) {
            p = &menuAnimTable;
            *p = 2;
            raiseMenuConfirmFlag();
            startMenuAnim(p + 3, 3, 0x1E, 0, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
    case 2:
        if (!(isMenuAnimRunning(D_800BBD53) & 0xFF) && (s3 & 0xFF)) return 1;
        break;
    }
    return 0;
}
