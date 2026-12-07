#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define RECORD_INDEX(base) ({ s32 idxoff = localPlayerSlot*16; s32 idxaddr = (base) + idxoff; *(u8 *)(idxaddr + 0x298A); })
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 getHudSlotValue();
s32 setHudElementPos();
s32 drawHudText();
s32 updateMenuTransition();
s32 encodeRaceTimeCode();
s32 appendRaceTimeText();
s32 *getHudString();
s32 setMenuHudPos();
s32 drawMenuCursor();
s32 drawPulsingHighlight();
extern s32 gameState;
extern s16 localPlayerSlot;
extern u8 menuItems;
extern char D_800BBBB0[];
extern char D_800BBBD0[];
extern char D_800BBBF0[];
extern char D_800BBDD8[];
extern u8 menuState;
extern s8 D_800BBF69;
extern u8 D_800BBF6A;
extern char D_800BBF6B[];
extern char D_800CDEB8[];
extern char D_800CDEBC[];
extern struct { s32 text; s32 rest[4]; } D_801083DC[];
extern char D_800BBEA0[];
extern u8 menuEntryMode;

/* Draws the menu panels and entry labels for the current menu state and returns its result. */ s32 func_800E98B8(void) {
    u8 *widgetBase;
    u8 *menuStatePtr;
    s32 var_a3;
    s16 yOffset;
    s16 animOffset;
    s16 slotAnimOffset;
    s32 recordAddr;
    s32 slotOffset;
    s32 fieldOffset2;
    s32 fieldOffset3;
    s32 bannerOffsetA;
    s32 bannerOffsetB;
    s32 rowOffset;
    s32 entryNumberB;
    s32 entryNumberA;
    s32 entryId;
    s32 menuResult;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 rowStep;
    s32 slotIndex;
    s32 entryIndex;
    void *entryBase;
    s32 gameStateCopy;

    widgetBase = &D_800BBF6A;
    slotIndex = 0;
    animOffset = getHudSlotValue(*widgetBase);
    setMenuHudPos(widgetBase - 0x23A, 0, animOffset);
    setMenuHudPos(widgetBase - 0x202, 0, animOffset);
    setMenuHudPos(widgetBase - 0x1CA, 0, animOffset);
    yOffset = animOffset - 8;
    setHudElementPos(widgetBase - 0x41A, yOffset, 4);
    setHudElementPos(widgetBase - 0x3FA, yOffset, 4);
    setHudElementPos(widgetBase - 0x3DA, animOffset, 0);
    do {
        slotAnimOffset = getHudSlotValue(*(D_800BBF6B + slotIndex));
        slotOffset = slotIndex * 0x60;
        setHudElementPos(slotOffset + D_800BBBB0, slotAnimOffset, 0xA);
        setHudElementPos(slotOffset + D_800BBBD0, (s16) (slotAnimOffset - 3), 4);
        setHudElementPos(slotOffset + D_800BBBF0, (s16) (slotAnimOffset - 8), 4);
        slotIndex += 1;
    } while (slotIndex < 4);
    menuStatePtr = &menuState;
    drawPulsingHighlight(&menuState - 0x238, *menuStatePtr == 2, 0x1800);
    drawPulsingHighlight(&menuState - 0x200, *menuStatePtr == 3, 0x1800);
    drawPulsingHighlight(&menuState - 0x1C8, *menuStatePtr == 4, 0x1800);
    drawMenuCursor(D_800CDEB8, menuStatePtr - 0x238, 1);
    drawMenuCursor(getHudString(0), menuStatePtr - 0x200, 1);
    drawMenuCursor(D_800CDEBC, menuStatePtr - 0x1C8, 1);
    entryIndex = 0;
    menuResult = updateMenuTransition();
    drawHudText(getHudString(0xC7), menuStatePtr - 0x418, 1);
    drawHudText(getHudString(0xC8), menuStatePtr - 0x3F8, 1);
    entryBase = D_800BBBB0;
    do {
        entryId = D_800BBF69 + entryIndex;
        if (entryId < 0x2B) {
            drawHudText(D_801083DC[entryId].text, entryIndex * 0x60 + (s32)entryBase, 1);
            switch (menuEntryMode) {
            case 0:
                bannerOffsetA = (entryId << 6) + 0x2A00;
                appendRaceTimeText(bannerOffsetA + gameState, D_800BBDD8);
                appendRaceTimeText(bannerOffsetA + gameState + 0x10, D_800BBDD8 + 0xC8);
                break;
            case 1:
                bannerOffsetB = (entryId << 6) + 0x2A00;
                appendRaceTimeText(bannerOffsetB + gameState + 0x20, D_800BBDD8);
                appendRaceTimeText(bannerOffsetB + gameState + 0x30, D_800BBDD8 + 0xC8);
                break;
            case 2:
                gameStateCopy = gameState;
                drawHudText(RECORD_INDEX(gameStateCopy)*0x510 + gameStateCopy + 0xA9, &menuItems, 1);
                recordAddr = gameState;
                recordAddr += RECORD_INDEX(recordAddr)*0x510;
                fieldOffset3 = entryId * 4;
                recordAddr = ({ s32 addr = fieldOffset3; addr += recordAddr; addr; });
                entryNumberA = entryId & 0xFF;
                encodeRaceTimeCode(M2C_FIELD(recordAddr, s32 *, 0xB4), entryNumberA, 1, 0, M2C_FIELD(recordAddr, u8 *, 0xB7), D_800BBDD8);
                recordAddr = gameState;
                recordAddr += RECORD_INDEX(recordAddr)*0x510;
                fieldOffset3 += recordAddr;
                encodeRaceTimeCode(M2C_FIELD(fieldOffset3, s32 *, 0x160), entryNumberA, 3, 0, M2C_FIELD(fieldOffset3, u8 *, 0x163), D_800BBDD8 + 0xC8);
                break;
            case 3:
                gameStateCopy = gameState;
                drawHudText(RECORD_INDEX(gameStateCopy)*0x510 + gameStateCopy + 0xA9, &menuItems, 1);
                recordAddr = gameState;
                recordAddr += RECORD_INDEX(recordAddr)*0x510;
                fieldOffset2 = entryId * 4;
                { s32 record = fieldOffset2 + recordAddr;
                  entryNumberB = entryId & 0xFF;
                  recordAddr += entryId;
                  encodeRaceTimeCode(M2C_FIELD(record, s32 *, 0x20C), entryNumberB, 1, 1, M2C_FIELD(recordAddr, u8 *, 0x3BA), D_800BBDD8);
                }
                recordAddr = gameState;
                recordAddr += RECORD_INDEX(recordAddr)*0x510;
                fieldOffset2 += recordAddr;
                recordAddr += entryId;
                encodeRaceTimeCode(M2C_FIELD(fieldOffset2, s32 *, 0x2B8), entryNumberB, 3, 1, M2C_FIELD(recordAddr, u8 *, 0x3E5), D_800BBDD8 + 0xC8);
                break;
            }
            rowStep = entryIndex * 2;
            rowOffset = (rowStep + entryIndex) << 5;
            drawHudText(D_800BBBD0 + 0x208, rowOffset + D_800BBBD0, 1);
            drawHudText(D_800BBBD0 + 0x2D0, rowOffset + (D_800BBBD0 + 0x20), 1);
        }
        entryIndex += 1;
    } while (entryIndex < 4);
    return menuResult & 0xFF;
}

