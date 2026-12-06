s32 fixedSin12(s32);
extern u8 cheatToggle2;
extern s32 D_80094434;
extern s16 D_80094436;
extern s16 D_80094438;
extern s32 cameraSwayOffset;
extern s8 cameraAssistEnabled;
extern s32 cameraSwayVelocity;
extern s32 cameraAssistLevel;
extern s32 D_800B2FEC;
extern s32 D_800B2FF0;

void updateCameraAssistSway(void) {
    s32 temp_lo;
    s32 temp_v0;
    s32 var_v0_2;

    if (cheatToggle2 != 0) {
        cameraSwayOffset = fixedSin12(cameraAssistLevel << 5) - 0x7D00;
    } else {
        s32 *q = &cameraSwayOffset;
        s32 t = *q + cameraSwayVelocity;
        *q = t;
        if (t > 0) {
            *q = -t;
            cameraSwayVelocity = -cameraSwayVelocity / 2;
            if (cameraSwayVelocity >= -0xFF) {
                (*(s16 *)((s8 *)&D_80094434 + 0)) = 0;
                (*(s16 *)((s8 *)&D_80094434 + 2)) = 0;
                (*(s16 *)((s8 *)&D_80094434 + 4)) = 0;
                cameraAssistEnabled = 0;
                return;
            }
        }
    }
    (*(s16 *)((s8 *)&D_80094434 + 0)) = (s16) ((cameraSwayOffset * D_800B2FEC) / 0x100000);
    D_80094436 = (s16) ((cameraSwayOffset * D_800B2FF0) / 0x100000);
    D_80094438 = (s16) ((s32) cameraSwayOffset / 256);
    cameraSwayVelocity += 0xC8;
    cameraAssistLevel += 1;
}
