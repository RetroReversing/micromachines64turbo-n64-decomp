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
/* Lays out the vehicle-select HUD: racer name, labels, the two preview cars and the portrait sprites. */
void initializeVehicleSelectionScreen(void) {
    s16 carAngles[3];
    s32 carPos[3];
    f64 angleBias;
    s16 baseY;
    s16 baseX;

    baseY = getHudSlotValue(BYTE(0x31C));
    baseX = getHudSlotValue(BYTE(0x31D));
    setHudElementPos(raceHudBase + 0xA8, baseX, 0);
    setHudElementPos(raceHudBase + 0x2C8, 0x20, baseY);
    setHudElementPos(raceHudBase + 0x2E8, -0x1B, baseY);
    drawHudText(getRacerName(BYTE(0x31E)*2), raceHudBase + 0xA8, 1);
    drawHudText(getHudString(0x30), raceHudBase + 0x2C8, 1);
    drawHudText(getHudString(0x31), raceHudBase + 0x2E8, 1);
    if (*(u16 *)(raceHudBase + 0x898) == 8 && updateBlinkPhase()) {
        drawHudText(getHudString(0x32), raceHudBase + 0x2A8, 1);
    }
    carAngles[0] = getHudSlotValue(BYTE(0x310));
    carAngles[1] = getHudSlotValue(BYTE(0x311));
    carAngles[2] = getHudSlotValue(BYTE(0x312));
    carAngles[0] = (s32)(carAngles[0] + (angleBias = D_800CE120));
    carAngles[2] = (s32)(carAngles[2] + angleBias);
    carPos[0] = getHudSlotValue(BYTE(0x313));
    carPos[1] = getHudSlotValue(BYTE(0x314));
    carPos[2] = getHudSlotValue(BYTE(0x315));
    carPos[1] -= 20;
    drawPreviewCar(carPos, carAngles, 0.7f, 0, 1);
    carAngles[0] = getHudSlotValue(BYTE(0x316));
    carAngles[1] = getHudSlotValue(BYTE(0x317));
    carAngles[2] = getHudSlotValue(BYTE(0x318));
    carAngles[0] = (s32)(carAngles[0] + angleBias);
    carAngles[2] = (s32)(carAngles[2] + angleBias);
    carPos[0] = getHudSlotValue(BYTE(0x319));
    carPos[1] = getHudSlotValue(BYTE(0x31A));
    carPos[2] = getHudSlotValue(BYTE(0x31B));
    carPos[1] -= 20;
    drawPreviewCar(carPos, carAngles, 0.7f, 1, 1);
    baseY += 0x8C;
    drawHudSprite(0x32, baseY, 0x40, 0x40, &D_020EA270, &D_020EAA70, 0xFF);
    drawHudSprite(0xD2, baseY, 0x40, 0x40, &D_020EAA90, &D_020EB290, 0xFF);
}
