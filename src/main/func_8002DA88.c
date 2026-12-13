#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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

s32 isTimedFadeIdle();
s32 updateRacerLabels();
s32 queueActiveSlotsForSort();
s32 updateRaceHudMarkers();
s32 appendLightSetupCommands();
s32 buildRotationMatrix();
s32 copyVec3ToObject();
s32 emitTextEntriesDl();
s32 flushPolyDrawList();
s32 emitSceneInitDl();
s32 drawScreenFrameDl();
s32 drawRaceHudPanels();
s32 drawTrackObjectSprites();
s32 updateAllObjectPoses();
s32 drawMinimapOverlay();
s32 updateEnvVectors();
s32 queueMarkedSlotsForSort();
s32 resetSortQueue();
s32 sortDrawQueueByDepth();
s32 drawSortQueue();
s32 setDefaultViewport();
s32 setupSceneCamera();
s32 func_8012DFA0();
s32 func_80130EA8();
extern s32 gRaceHudPage;
extern u8 cameraAssistSuppressed;
extern s32 D_800AD1B8;
extern s32 D_800AD1C0;
extern u8 D_800B8640;
extern s16 D_80100670[2];
extern s32 cameraState;

/* Draws one frame of the race scene: sets up the camera and scene transform,
   draws the track, objects and HUD, then runs the camera-assist pass unless
   it is suppressed. */
void func_8002DA88(void) {
    typedef struct { char rotMatrix[0x14]; s32 originX, originY, originZ; } SceneOrigin;
    SceneOrigin origin;

    setupSceneCamera(&cameraState);
    setDefaultViewport();
    buildRotationMatrix(&D_800AD1B8, origin.rotMatrix);
    copyVec3ToObject(origin.rotMatrix, &D_800AD1C0);
    origin.originX += D_80100670[0];
    origin.originY += D_80100670[1];
    origin.originZ = origin.originZ;
    updateEnvVectors();
    appendLightSetupCommands();
    updateRacerLabels(origin.rotMatrix);
    updateAllObjectPoses();
    resetSortQueue();
    func_8012DFA0(origin.rotMatrix);
    queueMarkedSlotsForSort();
    updateRaceHudMarkers(origin.rotMatrix);
    queueActiveSlotsForSort();
    sortDrawQueueByDepth();
    drawSortQueue();
    func_80130EA8();
    drawMinimapOverlay();
    if (D_800B8640 != 0) {
        drawScreenFrameDl();
    }
    if (cameraAssistSuppressed == 0) {
        if ((u32) (gRaceHudPage - 0x14) >= 0xAU) {
            drawRaceHudPanels();
        }
        if ((cameraAssistSuppressed != 0) || ((u32) (gRaceHudPage - 0x15) < 9U)) {
            goto block_7;
        }
        goto repair_exit;
    }
block_7:
    if ((isTimedFadeIdle() & 0xFF) == 1) {
        flushPolyDrawList();
    }
    emitSceneInitDl();
    drawTrackObjectSprites(origin.rotMatrix, &cameraState);
    drawRaceHudPanels();
    emitTextEntriesDl();
    return;
repair_exit:
    emitTextEntriesDl();
        if ((isTimedFadeIdle() & 0xFF) == 1) {
            flushPolyDrawList();
        }
        return;
}

