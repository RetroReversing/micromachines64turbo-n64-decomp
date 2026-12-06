typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; } ModeStruct;
extern ModeStruct D_800BBBE0;
extern void *gameState;
s32 getPadPressedBits(void);
s32 getPadHeldButtons(void);
s32 func_8023AD40(void);
s32 isMenuAnimRunning(s32);
void playSfx(s32);
void startMenuAnim(u8 *, s32, s32, s16, u16, u16, u8);
void startMenuTransition(u32, s8);
void raiseMenuConfirmFlag(void);

s32 func_8023B038(void) {
    s32 s0 = getPadPressedBits();
    s32 s1 = getPadHeldButtons();
    s32 s2 = func_8023AD40();
    u8 *p;

    switch (D_800BBBE0.b0) {
    case 0:
        if ((isMenuAnimRunning(D_800BBBE0.b1) & 0xFF) == 0 && (s2 & 0xFF)) {
            D_800BBBE0.b0 = 1;
        }
        break;
    case 1:
        if ((s0 & 0x100) || (s1 & 8)) {
            if (((u8 *)gameState)[0x6F] == 1) {
                playSfx(0);
                ((u8 *)gameState)[0x6F] = 3;
            }
        }
        if ((s0 & 0x200) || (s1 & 4)) {
            if (((u8 *)gameState)[0x6F] == 3) {
                playSfx(0);
                ((u8 *)gameState)[0x6F] = 1;
            }
        }
        if (s0 & 0x9000) {
            playSfx(6);
            D_800BBBE0.b0 = 2;
            startMenuAnim(&D_800BBBE0.b1, 3, 0xF, 0, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
        if (s0 & 0x4000) {
            raiseMenuConfirmFlag();
            D_800BBBE0.b0 = 2;
            startMenuAnim(&D_800BBBE0.b1, 3, 0xF, 0, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
        break;
    case 2:
        if ((isMenuAnimRunning(D_800BBBE0.b1) & 0xFF) == 0 && (s2 & 0xFF)) {
            return 1;
        }
        break;
    }
    return 0;
}
