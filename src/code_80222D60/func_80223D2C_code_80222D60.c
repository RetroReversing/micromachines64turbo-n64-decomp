#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s16 getHudSlotValue(u8);
void setHudElementPos(void *, s16, s16);
void drawHudText(u8 *, void *, s32);
s32 updateMenuTransition();
s32 getHudTableValue(s32);
void *getHudString(s16);
M2C_UNK emitRacerDisplayList(void *, M2C_UNK, M2C_UNK);
void setMenuHudPos(void *, s16, s16);
void drawMenuCursor(s32, void *, M2C_UNK);
void drawPulsingHighlight(void *, s32, s32);
extern M2C_UNK slotTable;
extern M2C_UNK raceEndRows;
extern M2C_UNK D_800BBD88;
extern M2C_UNK D_800BBD8C;
extern M2C_UNK D_800BBD9C;
extern M2C_UNK D_800BBD9E;
extern u8 D_800BBE0C;
extern M2C_UNK selectGridPanels;
extern f64 D_80222C60;
extern f64 D_80222C68;
extern f64 D_80222C70;
extern f64 D_80222C78;
extern s32 D_80228378[];
extern s32 D_80228418;
extern s32 D_8022841C;
extern s32 D_80228420;

static inline int repair_nonzero(int value) { return value != 0; }
/* Per-frame update of the race HUD slots: feeds the racer entries from the HUD source values, advances the sample counters and redraws each racer row. */ s32 func_80223D2C_code_80222D60(void) {
    s16 temp_a0;
    s16 slotId;
    s32 slotValue;
    s32 frameCounter;
    s32 nextCounter;
    s32 entryOffset;
    s32 dispOffset;
    s32 posX;
    s32 highlight;
    s32 entryIndex;
    
    void *racerRec;
    void *entryPtr;
    s32 hudMode;
    f64 c0, c1, c2, c3;

    getHudSlotValue(M2C_FIELD(&selectGridPanels, u8 *, 0));
    slotId = getHudSlotValue(M2C_FIELD(&selectGridPanels, u8 *, 1));
    temp_a0 = getHudSlotValue(M2C_FIELD(&selectGridPanels, u8 *, 2));
    slotValue = temp_a0;
    posX = slotId << 0x10;
    hudMode = M2C_FIELD(&selectGridPanels, u8 *, -2);
    if (hudMode < 3) {
        if (repair_nonzero(hudMode)) {
            entryIndex = 2;
            if (M2C_FIELD(&selectGridPanels, u8 *, -4) != 7) {
                entryIndex = D_800BBE0C == 5;
            }
            entryOffset = entryIndex * 0x2C;
            entryPtr = (void *)((s8 *)&slotTable + entryOffset);
            *(s32 *)((s8 *)entryPtr + 0x244) = slotValue;
            *(s32 *)((s8 *)entryPtr + 0x240) = slotValue;
            *(s32 *)((s8 *)&D_800BBD8C + entryOffset) = slotValue;
            *(s16 *)((s8 *)&D_800BBD9C + entryOffset) = (s16)(s32)((((((f64)(f32)*(s32 *)&D_80228378[D_8022841C]) * D_80222C60) / D_80222C68) * D_80222C70) / D_80222C78);
            *(s16 *)((s8 *)&D_800BBD9E + entryOffset) = (s16)(s32)((((((f64)(f32)*(s32 *)&D_80228378[D_80228420]) * D_80222C60) / D_80222C68) * D_80222C70) / D_80222C78);
            frameCounter = D_80228418 + 1;
            D_80228418 = frameCounter;
            if (frameCounter == 2) {
                D_80228418 = 0;
                nextCounter = D_8022841C + 1;
                D_8022841C = nextCounter;
                D_80228420 += 1;
                if (nextCounter >= 0x28) {
                    D_8022841C = 0;
                }
                if (D_80228420 >= 0x28) {
                    D_80228420 = 0;
                }
            }
            dispOffset = entryIndex * 2;
            emitRacerDisplayList(((((dispOffset + entryIndex) * 4) - entryIndex) * 4) + (void *)&D_800BBD88, 3, 0);
            posX = slotId << 0x10;
        }
    }
    setHudElementPos(&slotTable, posX >> 0x10, 0);
    drawHudText(getHudString(0xC5), &slotTable, 0x7FD);
    entryIndex = 0;
    for (; entryIndex < 7; entryIndex++) {
        racerRec = (void *)((s8 *)&raceEndRows + (((entryIndex * 8) - entryIndex) * 8));
        setMenuHudPos(racerRec, slotId, 0);
        { void *dst;
          s32 current;
          dst = racerRec;
          highlight = 0;
          if (M2C_FIELD(&raceEndRows, u8 *, 0x20E) == 1) {
            current = M2C_FIELD(&raceEndRows, u8 *, 0x20F);
            do { highlight = current == entryIndex; } while (0);
          }
          drawPulsingHighlight(dst, highlight, 0x1000);
        }
        drawMenuCursor(getHudTableValue(entryIndex), (void *)((s8 *)&raceEndRows + (entryIndex * 0x38)), 0x7FF);
    }
    return updateMenuTransition() & 0xFF;
}

