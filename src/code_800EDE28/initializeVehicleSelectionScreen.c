#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
void setHudElementPos(void *, s16, s16);
void *getRacerName(s32);
u8 *getHudString(s16);
s32 updateBlinkPhase(void);
s16 getHudSlotValue(u8);
void drawHudText(u8 *, void *, s32);
s32 drawHudSprite(s32,s16,s32,s32,s32 *,s32 *,s32);
void drawPreviewCar(s32 *,s16 *,f32,s32,u8);
extern s32 D_020EA270,D_020EAA70,D_020EAA90,D_020EB290;
extern f64 D_800CE120;
extern void *raceHudBase;
#define BYTE(off) (((u8 *)raceHudBase)[off])
void initializeVehicleSelectionScreen(void) {
    s16 angles[3];
    s32 pos[3];
    f64 adjust;
    s16 y,x;
    y = getHudSlotValue(BYTE(0x31C));
    x = getHudSlotValue(BYTE(0x31D));
    setHudElementPos(raceHudBase + 0xA8, x, 0);
    setHudElementPos(raceHudBase + 0x2C8, 0x20, y);
    setHudElementPos(raceHudBase + 0x2E8, -0x1B, y);
    drawHudText(getRacerName(BYTE(0x31E)*2), raceHudBase + 0xA8, 1);
    drawHudText(getHudString(0x30), raceHudBase + 0x2C8, 1);
    drawHudText(getHudString(0x31), raceHudBase + 0x2E8, 1);
    if (*(u16 *)(raceHudBase + 0x898) == 8 && updateBlinkPhase()) {
        drawHudText(getHudString(0x32), raceHudBase + 0x2A8, 1);
    }
    angles[0] = getHudSlotValue(BYTE(0x310));
    angles[1] = getHudSlotValue(BYTE(0x311));
    angles[2] = getHudSlotValue(BYTE(0x312));
    angles[0] = (s32)(angles[0] + (adjust = D_800CE120));
    angles[2] = (s32)(angles[2] + adjust);
    pos[0] = getHudSlotValue(BYTE(0x313));
    pos[1] = getHudSlotValue(BYTE(0x314));
    pos[2] = getHudSlotValue(BYTE(0x315));
    pos[1] -= 20;
    drawPreviewCar(pos, angles, 0.7f, 0, 1);
    angles[0] = getHudSlotValue(BYTE(0x316));
    angles[1] = getHudSlotValue(BYTE(0x317));
    angles[2] = getHudSlotValue(BYTE(0x318));
    angles[0] = (s32)(angles[0] + adjust);
    angles[2] = (s32)(angles[2] + adjust);
    pos[0] = getHudSlotValue(BYTE(0x319));
    pos[1] = getHudSlotValue(BYTE(0x31A));
    pos[2] = getHudSlotValue(BYTE(0x31B));
    pos[1] -= 20;
    drawPreviewCar(pos, angles, 0.7f, 1, 1);
    y += 0x8C;
    drawHudSprite(0x32,y,0x40,0x40,&D_020EA270,&D_020EAA70,0xFF);
    drawHudSprite(0xD2,y,0x40,0x40,&D_020EAA90,&D_020EB290,0xFF);
}

