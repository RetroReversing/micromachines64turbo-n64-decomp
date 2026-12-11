typedef struct { u8 pad0[0x6E]; u8 count; u8 pad6F[2]; u8 mode; } GameState;
u32 getPadPressedBits(void);
s32 getPadHeldButtons(void);
s32 countReadyPads(s32);
u8 updateHudSlots(void);
void raiseMenuConfirmFlag(void);
void playSfx(s32);
u8 isMenuAnimRunning(u8);
void startMenuAnim(u8 *, s32, s32, s32, s32, s32, s32);
void startMenuTransition(s32, s32);
u8 getMenuConfirmFlag(void);
void runMenuTransition(s32);

extern u32 lastFramePadButtons;
extern GameState *gameState;
typedef struct {
    u8 state;      /* 0x00 */
    u8 prevState;  /* 0x01 */
    u8 minCount;   /* 0x02 */
    u8 maxCount;   /* 0x03 */
    u8 step;       /* 0x04 */
    u8 anim0;      /* 0x05 */
    u8 anim1;      /* 0x06 */
    u8 anims[8];   /* 0x07 */
    u8 flag27;     /* 0x0F */
    u8 flag28;     /* 0x10 */
    u8 flag29;     /* 0x11 */
    u8 flag2A;     /* 0x12 */
    u8 flag2B;     /* 0x13 */
} MenuState;
extern MenuState entryMenu;
extern s32 menuTransitionIndex;

/* Runs the menu-entry state machine each frame: reads pad input, handles confirm/back presses, drives the per-entry slide animations and advances the menu state. */ s32 updateEntryMenuState(void) {
    s32 pressedEdge;
    u16 newPressed;
    s32 heldButtons;
    u8 hudReady;
    s32 i;
    s32 count;
    s32 candidateCount;
    u8 *animPtr;

    newPressed = getPadPressedBits();
    pressedEdge = (newPressed ^ lastFramePadButtons) & newPressed;
    lastFramePadButtons = newPressed;
    newPressed = pressedEdge;
    heldButtons = getPadHeldButtons();
    countReadyPads(0);
    hudReady = updateHudSlots();
    if (pressedEdge & 0x4000) {
        if (entryMenu.state == 4 || entryMenu.state == 5 || entryMenu.state == 6) {
            raiseMenuConfirmFlag();
            entryMenu.state = 3;
            for (i = 0; i < gameState->count; i++) {
                startMenuAnim(&entryMenu.anims[i], 3, 0xF, (gameState->count - (i + 1)) * 4, 0, 0x140, 1);
            }
            goto done;
        }
    }
    switch (entryMenu.state) {
    case 0:
        animPtr = &entryMenu.anim0;
        if (isMenuAnimRunning(*animPtr)) {
            return 0;
        }
        if (!hudReady) {
            return 0;
        }
        animPtr[-5] = 2;
        for (i = 0; i < gameState->count; i++) {
            startMenuAnim(&entryMenu.anims[i], 2, 0xF, i * 4, 0x140, 0, 1);
        }
        playSfx(9);
        return 0;
    case 2:
        animPtr = entryMenu.anims;
        if (isMenuAnimRunning(*animPtr)) {
            return 0;
        }
        animPtr[-7] = 5;
        return 0;
    case 4: {
        u8 *stepPtr;
        if (gameState->mode != 2) {
            if ((newPressed & 0x100) || (heldButtons & 8)) {
                playSfx(0);
                entryMenu.state = 5;
            }
        }
        if (!(newPressed & 0x9000)) {
            return 0;
        }
        count = gameState->count;
        stepPtr = &entryMenu.step;
        count -= stepPtr[0];
        if (count < entryMenu.minCount) {
            return 0;
        }
        playSfx(6);
        stepPtr[-3] = stepPtr[-4];
        gameState->count = count;
        i = 0;
        if (i < *stepPtr) {
            do {
                startMenuAnim(&entryMenu.anims[gameState->count + i], 3, 0xF, i * 4, 0, 0x140, 1);
                i++;
            } while (i < entryMenu.step);
        }
        return 0;
    }
    case 5:
        if (gameState->mode != 2) {
            if ((newPressed & 0x200) || (heldButtons & 4)) {
                playSfx(0);
                entryMenu.state = 4;
            }
        }
        if (gameState->mode != 2) {
            if ((newPressed & 0x100) || (heldButtons & 8)) {
                playSfx(0);
                entryMenu.state = 6;
            }
        }
        if (!(newPressed & 0x9000)) {
            return 0;
        }
        playSfx(6);
        entryMenu.state = 3;
        for (i = 0; i < gameState->count; i++) {
            startMenuAnim(&entryMenu.anims[i], 3, 0xF, i * 4, 0, -0x140, 1);
        }
    done:
        playSfx(0xA);
        return 0;
    case 6:
        if (gameState->mode != 2) {
            if ((newPressed & 0x200) || (heldButtons & 4)) {
                playSfx(0);
                entryMenu.state = 5;
            }
        }
        if (!(newPressed & 0x9000)) {
            return 0;
        }
        candidateCount = gameState->count + entryMenu.step;
        if (!(entryMenu.flag2B && entryMenu.maxCount >= candidateCount && countReadyPads(0) * 2 >= candidateCount)
            && !(entryMenu.flag29 && entryMenu.maxCount >= candidateCount && countReadyPads(0) >= candidateCount)) {
            u8 *flag2APtr = &entryMenu.flag2A;
            if (!*flag2APtr) {
                return 0;
            }
            if (flag2APtr[-0xF] < candidateCount) {
                return 0;
            }
        }
        playSfx(6);
        entryMenu.prevState = entryMenu.state;
        for (i = 0; i < entryMenu.step; i++) {
            startMenuAnim(&entryMenu.anims[gameState->count + i], 2, 0xF, i * 4, 0x140, 0, 1);
        }
        gameState->count = candidateCount;
        return 0;
    case 3:
        animPtr = entryMenu.anims;
        if (isMenuAnimRunning(*animPtr)) {
            return 0;
        }
        animPtr[-7] = 1;
        startMenuAnim(animPtr - 2, 3, 0xF, 0, 0, 0x140, 1);
        startMenuTransition(6, 3);
        playSfx(0xA);
        if (getMenuConfirmFlag()) {
            startMenuAnim(&entryMenu.anim1, 3, 0xF, 0, 0, 0x140, 1);
        } else {
            startMenuAnim(&entryMenu.anim1, 3, 0xF, 0, 0, -0x140, 1);
        }
        return 0;
    case 1:
        if (isMenuAnimRunning(entryMenu.anim0)) {
            return 0;
        }
        if (!hudReady) {
            return 0;
        }
        if (getMenuConfirmFlag()) {
            return 1;
        }
        if (entryMenu.flag27 || (entryMenu.flag29 && !entryMenu.flag28)) {
            menuTransitionIndex = 0;
        } else {
            menuTransitionIndex = 3;
        }
        runMenuTransition(menuTransitionIndex);
        return 0;
    }
    return 0;
}
