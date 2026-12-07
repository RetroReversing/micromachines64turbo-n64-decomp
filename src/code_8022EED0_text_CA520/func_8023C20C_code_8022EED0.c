#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { u8 b[0xC]; } Item;
typedef struct { u8 pad[0x39A]; Item items[(0x510 - 0x39A) / 0xC]; u8 tail[0x510 - 0x39A - ((0x510 - 0x39A) / 0xC) * 0xC]; } Player;
typedef struct { u8 pad[0xA8]; Player players[8]; u8 pad2[0x2980 - 0xA8 - 0x510 * 8]; struct { u8 pad[0xA]; u8 idx; u8 rest[5]; } slots[4]; } Game;
M2C_UNK drawHudText(void *, M2C_UNK *, M2C_UNK);  /* extern */
void *getRacerValue(s32, s32);                      /* extern */
void *getHudString();                  /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, void *, void *, void *, void *, void *); /* extern */
extern Game *gameState;
extern s16 localPlayerSlot;
extern M2C_UNK D_800BBB74;
extern u8 itemHudState[];
extern M2C_UNK itemTitleFormat;
extern M2C_UNK itemDetailFormat;

/* Draws the item detail panel for the local player's item at itemIndex, or a placeholder line when the detail view is off. */ void func_8023C20C_code_8022EED0(s32 itemIndex) {

    M2C_UNK *textPos;
    void *line3Str;
    void *line2Str;
    void *line1Str;
    void *titleStr;
    Item *item;
    void *textBuf;

    item = &gameState->players[gameState->slots[localPlayerSlot].idx].items[itemIndex];
    if (M2C_FIELD(itemHudState, u8 *, 0) != 0) {
        M2C_FIELD(itemHudState, s8 *, -0x592) = 0;
        drawHudText(getRacerValue(itemIndex, itemIndex), itemHudState - 0x5B1, 0);
        titleStr = getHudString(0x56);
        line1Str = getHudString(0xC9);
        line2Str = getHudString(0xCA);
        line3Str = getHudString(0xCB);
        sprintf(itemHudState - 0x451, &itemTitleFormat, titleStr, line1Str, line2Str, line3Str, getHudString(0xCC));
        drawHudText(itemHudState - 0x451, itemHudState - 0x591, 0);
        sprintf(itemHudState - 0x451, &itemDetailFormat, (void *) M2C_FIELD(item, u8 *, 0), (void *) M2C_FIELD(item, u8 *, 2), (void *) M2C_FIELD(item, u8 *, 1), (void *) M2C_FIELD(item, u8 *, 3), (void *) M2C_FIELD(item, u8 *, 5));
        textBuf = itemHudState - 0x451;
        textPos = itemHudState - 0x571;
      drawHudText(textBuf, textPos, 0);
    } else {
        textBuf = getHudString(0xCD, itemIndex);
        textPos = &D_800BBB74;
      drawHudText(textBuf, textPos, 0);
    }
}


