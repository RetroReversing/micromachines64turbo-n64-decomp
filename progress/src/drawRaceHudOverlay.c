extern u8 D_800BC122[];
extern u8 D_800BC125;
extern u8 D_800BC126[];
extern s32 gameState;
extern s16 D_80096B10;
extern s32 D_800BBB54;
extern s32 D_800BBB74;
extern s32 D_800BBB94;
extern s32 D_800BBBB4;
extern s32 D_8022E884;
extern s32 D_8022E888;
extern s32 D_80247BB0;
extern f32 objectBobAmount;
s32 getHudSlotValue(u8);
void *getHudString(s32);
void setHudElementPos(void *, s16, s32);
void drawHudText(void *, void *, s32);
s32 func_800E6A94(void);
void func_8022489C_code_80222D60(void *, s32, s16);
void func_80224D84_code_80222D60(void *, void *, s32);
void func_80225034_code_80222D60(void *, s32, s32);
void func_8023C20C_code_8022EED0(u16);
void func_8023C398_code_8022EED0(void);
void drawSceneObjectDl(void);

/* Draws the race HUD overlay for the current HUD mode, then returns the menu state flag. */ s32 drawRaceHudOverlay(void) {
    s32 hudSlotX;

    getHudSlotValue(D_800BC126[0]);
    hudSlotX = getHudSlotValue(D_800BC126[2]);
    getHudSlotValue(D_800BC126[3]);
    D_80247BB0 = (s16) getHudSlotValue(D_800BC126[1]);
    if ((u32)(D_800BC126[-4] - 9) < 2U) {
        setHudElementPos(D_800BC126 - 0x552, hudSlotX, 0);
        func_8022489C_code_80222D60(D_800BC126 - 0x48A, 0, hudSlotX);
        drawHudText(getHudString(0x57), D_800BC126 - 0x552, 0);
        func_80225034_code_80222D60(D_800BC126 - 0x48A, 1, 0x1800);
        func_80224D84_code_80222D60(getHudString(0), D_800BC126 - 0x48A, 0);
    } else {
        if ((u32)(D_800BC122[0] - 0xB) < 2U) {
            func_8022489C_code_80222D60(D_800BC122 - 0x52E, 0, hudSlotX);
            func_8022489C_code_80222D60(D_800BC122 - 0x4F6, 0, hudSlotX);
            func_8022489C_code_80222D60(D_800BC122 - 0x4BE, 0, hudSlotX);
            setHudElementPos(D_800BC122 - 0x5CE, -hudSlotX, 0);
        } else {
            setHudElementPos(&D_800BBB74, hudSlotX, 0);
            setHudElementPos(&D_800BBB94, hudSlotX, 0);
            setHudElementPos(&D_800BBBB4, hudSlotX, 0);
        }
        if ((objectBobAmount > 0.0f) && (D_800BC125 != 0)) {
            drawSceneObjectDl();
        }
        {
            s32 gameBase = gameState;
            s32 playerOffset = D_80096B10 * 16;
            s32 hudTextIndex = *(u8 *)(gameBase + playerOffset + 0x298A);
            drawHudText((void *)(hudTextIndex * 0x510 + gameBase + 0xA9), &D_800BBB54, 0);
        }
        if ((u32)(D_800BC122[0] - 0xB) >= 2U) {
            func_8023C20C_code_8022EED0(*(u16 *)(D_800BC122 + D_800BC122[1] * 2 - 0x3E));
        }
        func_8023C398_code_8022EED0();
        func_80225034_code_80222D60(D_800BC122 - 0x52E, D_800BC122[0] == 0, 0x1000);
        func_80225034_code_80222D60(D_800BC122 - 0x4F6, D_800BC122[0] == 1, 0x1000);
        func_80225034_code_80222D60(D_800BC122 - 0x4BE, D_800BC122[0] == 2, 0x1000);
        func_80224D84_code_80222D60(&D_8022E884, D_800BC122 - 0x52E, 0);
        func_80224D84_code_80222D60(getHudString(0), D_800BC122 - 0x4F6, 0);
        func_80224D84_code_80222D60(&D_8022E888, D_800BC122 - 0x4BE, 0);
    }
    return func_800E6A94() & 0xFF;
}
