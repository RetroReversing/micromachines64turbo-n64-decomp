#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 isMenuAnimRunning(u8);
s16 getHudSlotValue(u8);
M2C_UNK startMenuAnim();
M2C_UNK setHudElementPos(void *, s16, s16);
M2C_UNK drawHudText(void *, void *, M2C_UNK);
void *getHudString(M2C_UNK);
M2C_UNK func_800F54FC_code_800F4F08(M2C_UNK, s16, M2C_UNK);
M2C_UNK func_800F5A64_code_800F4F08(M2C_UNK *);
M2C_UNK func_800F784C_code_800F784C(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_800F844C_code_800F784C(M2C_UNK);
M2C_UNK func_800F87FC_code_800F784C(s32, s32);
M2C_UNK sprintf(void *, M2C_UNK *, u8);
extern void *gameState;
extern M2C_UNK D_800CE548;
extern void *raceHudBase;

/* Runs the start countdown HUD each frame: advances the timer, moves the countdown and lap text, and draws the labels. */
void updateRaceCountdownHud(s32 arg0, s32 arg1, s16 arg2) {
    M2C_UNK hudInfo;
    M2C_UNK soundId;
    s16 slotValue;
    s16 posXAlt;
    s16 posX;
    s16 posX2;
    s16 posY;
    s32 activeArg;
    void *elemBase;
    void *elemBase2;

    activeArg = -(M2C_FIELD(raceHudBase, u8 *, 0xFF5) != 8) & arg1;
    do
    {
      slotValue = getHudSlotValue(M2C_FIELD(raceHudBase, u8 *, 0x54C));
    }
    while (0);
    func_800F5A64_code_800F4F08(&hudInfo);
    if ((u16) M2C_FIELD(raceHudBase, u16 *, 0xFF0) < 0x2DU) {
        M2C_FIELD(raceHudBase, u16 *, 0xFF0) = (u16) (M2C_FIELD(raceHudBase, u16 *, 0xFF0) + 1);
        if (M2C_FIELD(raceHudBase, u16 *, 0xFF0) == 0x1E) {
            startMenuAnim(raceHudBase + 0x54C, 2, 0xF, 0, 0, 0x140, 1);
        }
    } else if (M2C_FIELD(raceHudBase, u16 *, 0xFF0) == 0x2D) {
        M2C_FIELD(raceHudBase, u16 *, 0xFF0) = (u16) (M2C_FIELD(raceHudBase, u16 *, 0xFF0) + 1);
        M2C_FIELD(gameState, u8 *, 0x2952) = (u8) (M2C_FIELD(gameState, u8 *, 0x2952) - 1);
        startMenuAnim(raceHudBase + 0x54C, 2, 0xF, 0, 0x140, 0, 1);
    } else {
        if ((u16) M2C_FIELD(raceHudBase, u16 *, 0xFF0) < 0x3CU) {
            M2C_FIELD(raceHudBase, u16 *, 0xFF0) = (u16) (M2C_FIELD(raceHudBase, u16 *, 0xFF0) + 1);
        }
    }
    func_800F87FC_code_800F784C(arg0, (activeArg << 0x10) >> 0x10);
    if (isMenuAnimRunning(M2C_FIELD(raceHudBase, u8 *, 0xFCE)) & 0xFF) {
        elemBase = raceHudBase + 0x16C;
        posX = arg2;
        posY = 0;
        setHudElementPos(elemBase, posX, posY);
    } else {
        elemBase = raceHudBase + 0x16C;
        posX = 0;
        posY = slotValue;
        setHudElementPos(elemBase, posX, posY);
    }
    if ((u32) (M2C_FIELD(raceHudBase, u16 *, 0xFF0) - 0x1E) < 0x10U) {
        elemBase2 = raceHudBase + 0x14C;
        if (M2C_FIELD(gameState, u8 *, 0x2952) == 1) {
            posX2 = 0;
            setHudElementPos(elemBase2, posX2, slotValue);
        } else {
            posX2 = arg2;
            setHudElementPos(elemBase2, posX2, 0);
        }
    } else {
        elemBase2 = raceHudBase + 0x14C;
        posX2 = arg2;
        setHudElementPos(elemBase2, posX2, 0);
    }
    if ((((u16) M2C_FIELD(raceHudBase, u16 *, 0xFF0) >= 0x2DU) && (posXAlt = slotValue + 0x88, (M2C_FIELD(gameState, u8 *, 0x2952) == 0))) || (((u16) M2C_FIELD(raceHudBase, u16 *, 0xFF0) >= 0x3CU) && (posXAlt = arg2 + 0xA0, (M2C_FIELD(gameState, u8 *, 0x2952) == 0)))) {
        func_800F54FC_code_800F4F08(0x10, posXAlt, 0x78);
    } else {
        sprintf(raceHudBase + 6, &D_800CE548, M2C_FIELD(gameState, u8 *, 0x2952));
        drawHudText(getHudString(0x3A), raceHudBase + 0x14C, 0);
        drawHudText(raceHudBase + 6, raceHudBase + 0x16C, 0);
    }
    drawHudText(getHudString(0x3B), raceHudBase + 0x1AC, 0);
    if (func_800F844C_code_800F784C(0) & 0xFF) {
        soundId = 0xC;
        if (M2C_FIELD(gameState, u8 *, 0x2952) == 0) {
            soundId = 0xB;
        }
        func_800F784C_code_800F784C(soundId, 1, 1);
        startMenuAnim(raceHudBase + 0x54C, 3, 0xF, 0, 0, 0x140, 1);
    }
}
