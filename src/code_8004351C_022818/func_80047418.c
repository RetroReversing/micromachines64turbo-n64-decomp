#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 fixedSin12(s32);
extern u8 cheatToggle2;
extern s32 cameraScreenOffset;
extern s16 D_80094436;
extern s16 D_80094438;
extern s32 cameraSwayOffset;
extern s8 cameraAssistEnabled;
extern s32 cameraSwayVelocity;
extern s32 cameraAssistLevel;
extern s32 forwardVectorX;
extern s32 forwardVectorZ;

/* Updates the camera assist sway: a damped spring that bounces the offset back when it crosses zero, otherwise feeds the sine level into it, and writes the three derived camera offsets. */ void func_80047418(void) {
    s32 tempLo;
    s32 tempV0;
    s32 tmpVal;

    if (cheatToggle2 != 0) {
        cameraSwayOffset = fixedSin12(cameraAssistLevel << 5) - 0x7D00;
    } else {
        s32 *offsetPtr = &cameraSwayOffset;
        s32 newOffset = *offsetPtr + cameraSwayVelocity;
        *offsetPtr = newOffset;
        if (newOffset > 0) {
            *offsetPtr = -newOffset;
            cameraSwayVelocity = -cameraSwayVelocity / 2;
            if (cameraSwayVelocity >= -0xFF) {
                (*(s16 *)((s8 *)&cameraScreenOffset + 0)) = 0;
                (*(s16 *)((s8 *)&cameraScreenOffset + 2)) = 0;
                (*(s16 *)((s8 *)&cameraScreenOffset + 4)) = 0;
                cameraAssistEnabled = 0;
                return;
            }
        }
    }
    (*(s16 *)((s8 *)&cameraScreenOffset + 0)) = (s16) ((cameraSwayOffset * forwardVectorX) / 0x100000);
    D_80094436 = (s16) ((cameraSwayOffset * forwardVectorZ) / 0x100000);
    D_80094438 = (s16) ((s32) cameraSwayOffset / 256);
    cameraSwayVelocity += 0xC8;
    cameraAssistLevel += 1;
}

