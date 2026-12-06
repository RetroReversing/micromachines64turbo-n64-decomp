s32 getHudSlotValue(u8);
s32 setHudElementPos(void *, s16, s32);
s32 drawHudText(s32 *, void *, s32);
s32 func_800E6A94();
s32 *getHudString(s32);
s32 drawHudSpriteById(s32, s16, s16);
s32 drawHudTiledSpriteById(s32, s32, s32);
s32 func_8022489C_code_80222D60(void *, s32, s16);
s32 func_80224D84_code_80222D60(s32 *, void *, s32);
s32 func_80225034_code_80222D60(void *, s32, s32);
extern u8 *gameState;
extern s32 D_800BBC1D;
extern s32 D_800BBC1F;
extern s32 D_800BBC24;
extern s32 D_8022E800;
extern s32 D_8022E804;
extern s16 D_80247B54[];
extern s16 D_80247B64[];
extern u8 D_80247B74[];
extern s16 D_80247B7C[];

/* Per-frame HUD update: places the slot elements, draws their icons, and returns the status code. */
s32 updateHudSlots(void)
{
    s32 slotValue;
    s32 barWidth;
    s32 elemX;
    s32 elemWidth;
    s32 slotOffset;
    s32 iconX;
    s32 iconY;
    s32 statusCode;
    s32 slotIndex;
    s16 primaryValue;
    s16 secondaryValue;
    u32 endX;
    u8 *xTableMain;
    u8 *xTableAlt;

    primaryValue = getHudSlotValue(*((u8 *) (((s8 *) (&D_800BBC1D)) + 0)));
    secondaryValue = getHudSlotValue(*((u8 *) (((s8 *) (&D_800BBC1D)) + 1)));
    setHudElementPos((u8 *)(&D_800BBC1D) - 0xCD, primaryValue, 0);
    func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0xAD, 0, primaryValue);
    func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0x75, 0, primaryValue);
    func_8022489C_code_80222D60((u8 *)(&D_800BBC1D) - 0x3D, 0, primaryValue);
    func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0xA8, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 4, 0x1800);
    func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0x70, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 5, 0x1800);
    func_80225034_code_80222D60((u8 *)(&D_800BBC1D) - 0x5 - 0x38, (*((u8 *) (((s8 *) (&D_800BBC1D)) + (-5)))) == 6, 0x1800);
    statusCode = func_800E6A94();
    { u8 *hudBase = (u8 *)&D_800BBC1D; s32 *label = getHudString(0xCE); drawHudText(label, hudBase - 0xCD, 0x3E8); }
    func_80224D84_code_80222D60(&D_8022E800, (u8 *)(&D_800BBC1D) - 0xAD, 0x3E8);
    func_80224D84_code_80222D60(&D_8022E804, (u8 *)(&D_800BBC1D) - 0x3D, 0x3E8);
    func_80224D84_code_80222D60(getHudString(0), (u8 *)(&D_800BBC1D) - 0x75, 0x3E8);
    iconX = secondaryValue + 0x30;
    iconY = 0x44 - secondaryValue / 2;
    if (*((u8 *)&D_800BBC1D + 0xA) ||
        (gameState[0x71] == 1 && (u32)(gameState[0x70] - 3) >= 2U) ||
        gameState[0x71] == 2) {
        drawHudTiledSpriteById(0xD, (s16)iconX, (s16)iconY);
    } else {
        drawHudTiledSpriteById(0xE, (s16)iconX, (s16)iconY);
    }
    slotIndex = 0;
    xTableMain = (u8 *)D_80247B74;
    xTableAlt = (u8 *)D_80247B54;
    loop_0: {
        slotValue = getHudSlotValue(*((u8 *) (((s8 *) (&D_800BBC1F)) + slotIndex)));
        if (*((u8 *)&D_800BBC24 + 3) ||
            (((u8*)(elemX=(s32)gameState))[0x71] == 1 && (u32)(((u8*)elemX)[0x70] - 3) >= 2U) ||
            gameState[0x71] == 2) {
            slotOffset = slotIndex * 2;
            goto main_table;
        }
        slotOffset = slotIndex * 2;
        goto alt_table;
    main_table:
        elemX = *(s16 *)(slotOffset + (s32)xTableMain);
        slotValue = (s32)((u32)slotValue << 16);
        barWidth = slotValue >> 16;
        elemWidth = barWidth + 0x14;
        elemX -= elemWidth;
        elemWidth = *(s16 *)((u8 *)D_80247B7C + slotOffset);
        slotValue = (u32)slotValue >> 31;
        goto call;
    alt_table:
        elemX = *(s16 *)(slotOffset + (s32)xTableAlt);
        slotValue = (s32)((u32)slotValue << 16);
        barWidth = slotValue >> 16;
        elemWidth = barWidth + 0x14;
        elemX -= elemWidth;
        elemWidth = *(s16 *)((u8 *)D_80247B64 + slotOffset);
        slotValue = (u32)slotValue >> 31;
    call:
        barWidth = (s32)((u32)barWidth + slotValue);
        barWidth >>= 1;
        barWidth += 0x22;
        endX = (u32)elemWidth + (u32)barWidth;
        if (elemWidth > barWidth) {
            drawHudSpriteById((slotIndex + 5) & 0xFF, elemX, (s16)endX);
        } else {
            drawHudSpriteById((slotIndex + 5) & 0xFF, elemX, (s16)endX);
        }
        slotIndex += 1;
    }
    if (slotIndex < 8) { goto loop_0; }
    return statusCode & 0xFF;
}
