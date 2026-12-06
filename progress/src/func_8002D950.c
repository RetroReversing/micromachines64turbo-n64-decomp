/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 updateRaceObjects();
s32 updateCameraFocus();
s32 updateAllRacers();
s32 updateRaceObjectSounds();
s32 func_80040C44();
s32 updateCameraAssistSway();
s32 updateRaceSequence();
s32 func_8005EA88();
s32 updateRaceCountdownSfx();
s32 updateHudMessages();
s32 updateWobble();
s32 func_800CEAB0();
s32 updateObjectList();
s32 runDrawList();
s32 updateCameraAngles();
s32 func_800E3E90();
s32 updateCameraChannels();
s32 func_8012DF4C();
extern s32 D_800932A0;
extern u8 cameraAssistEnabled;
extern s8 D_800AD1A0;
extern char D_800AD1B8[];
extern u16 D_800AD1D0;
extern u8 D_800C2EB4;
extern char cameraState[];

void func_8002D950(void) {
    s32 var_s0;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    var_s0 = 0;
    if (D_800932A0 > 0) {
        do {
            func_8012DF4C();
            updateRaceObjects();
            updateAllRacers();
            updateRaceSequence();
            func_800CEAB0();
            updateObjectList();
            func_8005EA88();
            if (cameraAssistEnabled != 0) {
                updateCameraAssistSway();
            }
            updateCameraFocus(cameraState);
            updateCameraChannels(cameraState);
            var_s0 += 1;
            func_80040C44();
            D_800AD1D0 += 1;
        } while (var_s0 < D_800932A0);
    }
    updateCameraAngles(cameraState);
    func_800E3E90(cameraState, D_800AD1B8);
    updateRaceCountdownSfx();
    if (D_800C2EB4 != 0) {
        updateWobble();
    }
    runDrawList();
    updateHudMessages();
    updateRaceObjectSounds();
    D_800AD1A0 = 0;
}
