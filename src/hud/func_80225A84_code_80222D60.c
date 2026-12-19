#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct {
    u8 menu0[0x38];
    u8 menu1[0x38];
    u8 hud70[0x20];
    u8 hud90[0x20];
    u8 hudB0[0x40];
    u8 hudF0[0x1B8];
    u16 slot;
    u16 racer;
    u8 pad2AC[4];
    u8 slotIndex;
    u8 pad2B1[3];
    u8 savedMode;
    u8 mode;
    u8 sub;
} HudState;

extern HudState raceHudState;
extern u8 gMenuHistory;
s16 getHudSlotValue(u8);
void setHudElementPos(void *, s16, s16);
void setMenuHudPos(void *, s16, s16);
s32 getRacerInputMode(s32);

/* Positions the race HUD and menu elements from raceHudState: the slot offset moves the panels, and special modes pin them to fixed positions. */ s32 func_80225A84_code_80222D60(void)
{
    s32 result;
    u32 kind;
    u16 value;
    s32 sub;
    s16 pos;

    if (raceHudState.mode < 2) {
    sub = raceHudState.sub;
    if (sub == 3) goto first;
    if (sub < 3) goto other;
    if (sub >= 8) goto other;
    if (sub < 6) goto other;
    if (1) {
first:
        result = 3;
        if (gMenuHistory == 5) {
            result = 5;
        }
        kind = (-(gMenuHistory == 5) & 7) | 3;
    } else other: if (raceHudState.mode == 1) {
        kind = result = raceHudState.savedMode;
    } else {
        kind = result = raceHudState.sub;
    }
    switch (kind) {
    case 2:
    case 3:
    case 7:
        raceHudState.slot = getHudSlotValue(raceHudState.slotIndex);
        if (getRacerInputMode(raceHudState.racer) == 2) {
            setHudElementPos(raceHudState.hudB0, 0, 0x30 - raceHudState.slot);
        } else {
            setHudElementPos(raceHudState.hudB0, 0, -raceHudState.slot);
        }
        setHudElementPos(raceHudState.hudF0, 0, -raceHudState.slot);
        setHudElementPos(raceHudState.hud90, 0, -raceHudState.slot);
        setHudElementPos(raceHudState.hud70, 8, -raceHudState.slot);
        setMenuHudPos(raceHudState.menu0, 0, -raceHudState.slot);
        setMenuHudPos(raceHudState.menu1, 0, -raceHudState.slot);
        break;
    case 5:
        value = getHudSlotValue(raceHudState.slotIndex);
        setHudElementPos(raceHudState.hud70, value + 8, 0);
        setMenuHudPos(raceHudState.menu0, value, 0);
        setMenuHudPos(raceHudState.menu1, value, 0);
        setHudElementPos(raceHudState.hudB0, value, 0);
        setHudElementPos(raceHudState.hudF0, value, 0);
        if (raceHudState.sub == 3) {
            raceHudState.slot = value;
            setHudElementPos(raceHudState.hud90, value, 0);
        }
        break;
    default:
        value = getHudSlotValue(raceHudState.slotIndex);
        if (getRacerInputMode(raceHudState.racer) == 2) {
            setHudElementPos(raceHudState.hudB0, value, 0x30);
        } else {
            pos = value;
            setHudElementPos(raceHudState.hudB0, pos, 0);
            setHudElementPos(raceHudState.hudF0, pos, 0);
        }
        break;
    }
    } else {
        result = raceHudState.mode;
    }
    return result;
}

