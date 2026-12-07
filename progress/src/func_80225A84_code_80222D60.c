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

extern HudState D_800BBB54;
extern u8 gMenuHistory;
s16 getHudSlotValue(u8);
void setHudElementPos(void *, s16, s16);
void setMenuHudPos(void *, s16, s16);
s32 getRacerInputMode(s32);

s32 func_80225A84_code_80222D60(void)
{
    s32 result;
    u32 kind;
    u16 value;
    s32 sub;
    s16 pos;

    if (D_800BBB54.mode < 2) {
    sub = D_800BBB54.sub;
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
    } else other: if (D_800BBB54.mode == 1) {
        kind = result = D_800BBB54.savedMode;
    } else {
        kind = result = D_800BBB54.sub;
    }
    switch (kind) {
    case 2:
    case 3:
    case 7:
        D_800BBB54.slot = getHudSlotValue(D_800BBB54.slotIndex);
        if (getRacerInputMode(D_800BBB54.racer) == 2) {
            setHudElementPos(D_800BBB54.hudB0, 0, 0x30 - D_800BBB54.slot);
        } else {
            setHudElementPos(D_800BBB54.hudB0, 0, -D_800BBB54.slot);
        }
        setHudElementPos(D_800BBB54.hudF0, 0, -D_800BBB54.slot);
        setHudElementPos(D_800BBB54.hud90, 0, -D_800BBB54.slot);
        setHudElementPos(D_800BBB54.hud70, 8, -D_800BBB54.slot);
        setMenuHudPos(D_800BBB54.menu0, 0, -D_800BBB54.slot);
        setMenuHudPos(D_800BBB54.menu1, 0, -D_800BBB54.slot);
        break;
    case 5:
        value = getHudSlotValue(D_800BBB54.slotIndex);
        setHudElementPos(D_800BBB54.hud70, value + 8, 0);
        setMenuHudPos(D_800BBB54.menu0, value, 0);
        setMenuHudPos(D_800BBB54.menu1, value, 0);
        setHudElementPos(D_800BBB54.hudB0, value, 0);
        setHudElementPos(D_800BBB54.hudF0, value, 0);
        if (D_800BBB54.sub == 3) {
            D_800BBB54.slot = value;
            setHudElementPos(D_800BBB54.hud90, value, 0);
        }
        break;
    default:
        value = getHudSlotValue(D_800BBB54.slotIndex);
        if (getRacerInputMode(D_800BBB54.racer) == 2) {
            setHudElementPos(D_800BBB54.hudB0, value, 0x30);
        } else {
            pos = value;
            setHudElementPos(D_800BBB54.hudB0, pos, 0);
            setHudElementPos(D_800BBB54.hudF0, pos, 0);
        }
        break;
    }
    } else {
        result = D_800BBB54.mode;
    }
    return result;
}
