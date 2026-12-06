s16 getHudSlotValue(u8);
void drawHudText(s8 *, s8 *, s32);
s32 func_800E6A94();
s8 *getHudString(s32);
s32 func_800EABB0(s32, s32, s32, s32);
s32 func_80224D84_code_80222D60(s8 *, void *, s32);
s32 func_80225034_code_80222D60(void *, u8, s32);
s32 func_80225150_code_80222D60(u16);
s32 func_8022517C_code_80222D60(s32);
s32 func_80225A84_code_80222D60(void);
s32 drawRaceStandingsEntry(s32, s16, s32, f32, f32, f32, s32);
s32 func_80227A24_code_80222D60(s32, s16, s32, f32, f32, f32, s32, s32);
s32 sprintf();
extern void *gameState;
extern s32 D_80096B14;
extern void *gfxCursor;
extern s8 D_800BBC04;
extern s8 D_800BBC43;
extern s8 D_800BBD2C;
extern s16 D_800BBDFC;
extern s32 selectCursor;
extern s8 D_80222CC0;
extern f32 D_80222CD0;
extern s32 D_80228440;

/* Draws the race standings: scrolls the racer rows into view, shows the current
   racer's label and lap text at the bottom, and returns the frame's HUD result. */
s32 drawRaceStandings(void) {
    f32 rowScale;
    s32 slotIdx;
    s32 raceMode;
    s32 racerCount;
    s32 hasRows;
    s32 rowY;
    s32 rowX;
    s32 rowHeight;
    s32 spriteSlot;
    s32 rowIndex;
    s32 baseY;
    s32 nextIndex;
    s32 tableIdx;
    s8 *strA;
    s8 *strB;
    s32 racerCountMasked;
    void **gfxCursorPtr;
    void *racerData;
    void *dlCmd;
    void *dlCmd2;
    u16 racerCountU16;
    s32 caseKind;

    racerCountU16 = *((u8 *)gameState + 0x85);
    raceMode = func_80225A84_code_80222D60();
    rowIndex = *((u16 *)((s8 *)&selectCursor));
    rowY = getHudSlotValue(*((u8 *)((s8 *)&selectCursor + 7))) - 0x44;
    if (rowY >= -0x77)
    {
        do
        {
            s32 tmp; tmp = (rowIndex==0) ? (u16)racerCountU16 : rowIndex-1;
 rowY -= 0x88; rowIndex=tmp;
        } while (rowY >= -0x77);
        hasRows = rowY < 0x78;
    }
    else
    {
      hasRows = rowY < 0x78;
    }
    if (hasRows != 0)
    {
        baseY = 0xAC;
        do { do { spriteSlot = 0x34; } while (0); } while (0);
        rowScale = D_80222CD0;
        gfxCursorPtr = &gfxCursor;
        do
        {
            racerCountMasked = ((u16) racerCountU16) & 0xFFFF;
            rowX = rowY + D_800BBDFC + 4;
            rowHeight = -rowX + 0x6E;
            if (rowHeight >= 0xF1)
                rowHeight = 0xF0;
            { s32 clipped = (~rowHeight >> 31) & rowHeight; rowHeight = clipped; }
            func_800EABB0(baseY - 2, 0, baseY + 0x52, rowHeight + 2);
            drawRaceStandingsEntry(spriteSlot, rowX, 0, rowScale, rowScale, rowScale, (s32) rowIndex);
            func_80227A24_code_80222D60(spriteSlot, rowX, 0, rowScale, rowScale, rowScale, 0xB, func_8022517C_code_80222D60((s32) rowIndex));
            dlCmd = *gfxCursorPtr;
            *gfxCursorPtr = (u8 *)dlCmd + 8;
            *(s32 *)dlCmd = 0xE7000000;
            *((s32 *)dlCmd + 1) = 0;
            dlCmd2 = *gfxCursorPtr;
            *gfxCursorPtr = (u8 *)dlCmd2 + 8;
            *(s32 *)dlCmd2 = 0xED000000;
            *((s32 *)dlCmd2 + 1) = 0x5003C0;
            do { do { func_80227A24_code_80222D60(spriteSlot, rowX, 0, rowScale, rowScale, rowScale, 9, 0); } while (0); } while (0);
            rowY += 0x88;
            nextIndex = 0;
            if (rowIndex != racerCountMasked)
            {
                nextIndex = rowIndex + 1;
            }
            rowIndex = nextIndex;
        } while (rowY < 0x78);
    }
    tableIdx = func_8022517C_code_80222D60((s32) *((u16 *)((s8 *)&selectCursor)));
    if (raceMode == 5)
    {
        func_80225034_code_80222D60((s8 *)&selectCursor - 0x272, *((u8 *)((s8 *)&selectCursor + 0x11)) == 0, 0x1800);
        func_80225034_code_80222D60((s8 *)&selectCursor - 0x2AA, *((u8 *)((s8 *)&selectCursor + 0x11)), 0x1800);
        drawHudText(getHudString(0x55), (s8 *)&selectCursor - 0x23A, 0);
        func_80224D84_code_80222D60(getHudString(3), (s8 *)&selectCursor - 0x272, 0);
        func_80224D84_code_80222D60(getHudString(2), (s8 *)&selectCursor - 0x2AA, 0);
        {
            u8 *base = gameState;
            if ((base + *(u16 *)&selectCursor)[0x8F] & 0x80)
                { s32 off = base[0x84] * 0x510; drawHudText(off + (s8 *)gameState - 0x467, &D_800BBC04, 0); }
            else
                {
                u8 index = (base + *(u16 *)&selectCursor)[0x8F];
                drawHudText((s8 *)(index * 0x510 + (u32)base + 0xA9), (s8 *)&selectCursor - 0x1FA, 0);
                }
        }
    } else {
    caseKind = func_80225150_code_80222D60(*((u16 *)((s8 *)&selectCursor)));
    if (caseKind == 1) goto table_case;
    switch (caseKind)
    {
      case 0:
                {
                    s8 *base = gameState;
                    u16 id = *(u16 *)&selectCursor;
                    u8 index = ((u8 *)base + id)[0x8F];
                    racerData = index * 0x510 + 0xA8 + (s8 *)gameState;
                }
                strA = getHudString(0xBF);
                strB = getHudString(0xC0);
                sprintf((s8 *)&selectCursor - 0xD2, &D_80222CC0, strA, *((u16 *)((s8 *)racerData + 0x36C)), strB, (s32) *((u16 *)((s8 *)racerData + 0x368)), getHudString(0xC1), (s32) *((u16 *)((s8 *)racerData + 0x36A)));
                drawHudText((s8 *)racerData + 1, (s8 *)&selectCursor - 0x1FA, 0);
                drawHudText((s8 *)&selectCursor - 0xD2, (s8 *)&selectCursor - 0x1BA, 0);
                break;
      case 2:
                drawHudText(getHudString(0x90), &D_800BBC04, 0);
                break;
      default: break;
      table_case:
                drawHudText(((s8 **)&D_80228440)[(u8)tableIdx], &D_800BBC04, 0);
                break;
    }
    }
    if ((D_80096B14 == 2) || (*((u8 *)gameState + 0x70) == 7))
    {
        sprintf(&D_800BBD2C, getHudString(0xC2), *((u8 *)gameState + 0x86) + 1, (u16) *((u8 *)gameState + 0x6E));
        drawHudText(&D_800BBD2C, (s8 *)&D_800BBD2C - 0x148, 0);
        {
            s8 *p = &D_800BBC43;
            *p = 0;
            drawHudText(p + 0x21, p - 0x1F, 0);
            *p = 1;
        }
    }
    return func_800E6A94() & 0xFF;
}
