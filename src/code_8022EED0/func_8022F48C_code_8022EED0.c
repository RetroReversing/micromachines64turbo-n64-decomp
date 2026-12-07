#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

M2C_UNK updateCameraAngles(M2C_UNK *);                   /* extern */
M2C_UNK updateCameraChannels(M2C_UNK *);                   /* extern */
M2C_UNK updateCameraTracking(M2C_UNK *);     /* extern */
M2C_UNK buildCameraViewDisplayList(M2C_UNK *);     /* extern */
extern void *renderState;
extern M2C_UNK cameraState;
extern s32 projMatrixAddr;
extern s32 viewMatrixAddr;

/* Reserves a view and projection matrix slot in the render state, then updates the camera tracking, channels, angles and display list. */ void func_8022F48C_code_8022EED0(void) {
    s32 *matrixAllocPtr;
    viewMatrixAddr = (*(s32 *)((s8 *)(renderState) + (0x11308)));
    matrixAllocPtr = (s32 *)((s8 *)(renderState) + (0x11308));
    (*matrixAllocPtr) = (s32) ((*(s32 *)((s8 *)(renderState) + (0x11308))) + 0x40);
    projMatrixAddr = (*(s32 *)((s8 *)(renderState) + (0x11308)));
    (*(s32 *)((s8 *)(renderState) + (0x11308))) = (s32) ((*(s32 *)((s8 *)(renderState) + (0x11308))) + 0x40);
    updateCameraTracking(&cameraState);
    updateCameraChannels(&cameraState);
    updateCameraAngles(&cameraState);
    buildCameraViewDisplayList(&cameraState);
}

