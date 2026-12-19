#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 buildTransformMatrix(s32 *, s16 *, s16 *, s32);    /* extern */
s32 emitTextureLoadDl(s32);                         /* extern */
s32 buildRotationMatrix(s32, s32 *);          /* extern */
s32 copyVec3ToObject(s32 *, s32);              /* extern */
s32 buildObjectMatrix(s32 *, s32);              /* extern */
s32 osVirtualToPhysical(s32);                             /* extern */
s32 buildCameraMatrixDl(s32);                     /* extern */
extern s32 D_20DA9C0;
extern s32 D_20DFC80;
extern s32 D_20E8B10;
extern void *gfxCursor;
extern void *renderState;
extern f32 D_800CE114;
extern f32 D_800CE118;
extern u8 D_80107EC0[];

/* Draws the preview car: appends its display-list commands to the gfx cursor, with the transform matrices, the texture picked by texIndex, and render-state resets. */ void func_800EFF40(s32 rotation, s32 carObject, f32 scale, s32 texIndex, u8 shadeLevel) {
    s16 __repair_narrow_0;
    s16 __repair_narrow_1;
    s16 __repair_narrow_2;
    s16 translation[3];
    s16 scaleVec[3];
    s32 rotVec[3];
    char objMatrixBuf[0x20];
    f32 scaledFloat;
    s32 physAddr;
    s32 physAddr2;
    s32 matrixOffset;
    s32 temp_s4_2;
    
    s32 scaleFixed;
    void *dlCmdPtr2;
    void *dlCmdPtr;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_9;

    temp_v1 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1 + 8;
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
    temp_v1_2 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0x552078;
    temp_v1_3 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xBC000002;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x80000040;
    temp_v1_4 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0x03860010;
    (*(s32 **)((s8 *)temp_v1_4 + 4)) = D_80107EC0;
    temp_v1_5 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0x03880010;
    (*(s32 **)((s8 *)temp_v1_5 + 4)) = (void *) (D_80107EC0 - 8);
    temp_v1_6 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xB7000000;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0x20205;
    buildCameraMatrixDl(1);
    emitTextureLoadDl(shadeLevel & 0xFF);
    matrixOffset = (*(s32 *)((s8 *)renderState + 0x11308));
    (*(s32 *)((s8 *)renderState + 0x11308)) = (s32) (matrixOffset + 0x40);
    buildRotationMatrix(carObject, objMatrixBuf);
    copyVec3ToObject(objMatrixBuf, rotation);
    buildObjectMatrix(objMatrixBuf, matrixOffset);
    dlCmdPtr = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = dlCmdPtr + 8;
    (*(s32 *)((s8 *)dlCmdPtr + 0)) = 0x01040040;
    physAddr = osVirtualToPhysical(matrixOffset);
    (*(s32 *)((s8 *)dlCmdPtr + 4)) = (s32) ((physAddr - osVirtualToPhysical((*(s32 *)((s8 *)&gfxCursor + 0x1C)))) + 0x01000000);
    matrixOffset = (*(s32 *)((s8 *)renderState + 0x11308));
    (*(s32 *)((s8 *)renderState + 0x11308)) = (s32) (matrixOffset + 0x40);
    translation[1] = 0;
    translation[2] = 0;
    translation[0] = 0;
    rotVec[2] = 0;
    rotVec[1] = 0;
    rotVec[0] = 0;
    scaledFloat = scale * D_800CE114;
    rotVec[2] = 0;
    scaleFixed = (u32)scaledFloat;
    scaleVec[0] = scaleVec[1] = scaleVec[2] = scaleFixed;
    buildTransformMatrix(rotVec, translation, scaleVec, matrixOffset);
    dlCmdPtr2 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = dlCmdPtr2 + 8;
    (*(s32 *)((s8 *)dlCmdPtr2 + 0)) = 0x01040040;
    physAddr2 = osVirtualToPhysical(matrixOffset);
    (*(s32 *)((s8 *)dlCmdPtr2 + 4)) = (s32) ((physAddr2 - osVirtualToPhysical((*(s32 *)((s8 *)&gfxCursor + 0x1C)))) + 0x01000000);
    if (!(texIndex & 0xFF)) {
        temp_v1_7 = (*(s32 **)((s8 *)&gfxCursor + 0));
        (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_7 + 8;
        (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0x06000000;
        (*(s32 **)((s8 *)temp_v1_7 + 4)) = &D_20DA9C0;
    } else {
        if ((u8)texIndex == 1) {
            temp_v1_9 = (*(s32 **)((s8 *)&gfxCursor + 0));
            (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_9 + 8;
            (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0x06000000;
            (*(s32 **)((s8 *)temp_v1_9 + 4)) = &D_20DFC80;
        } else if ((u8)texIndex == 2) {
            temp_v1_10 = (*(s32 **)((s8 *)&gfxCursor + 0));
            (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_10 + 8;
            (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0x06000000;
            (*(s32 **)((s8 *)temp_v1_10 + 4)) = &D_20E8B10;
        }
    }
    temp_v1_11 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_11 + 8;
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xBD000000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0;
    temp_v0 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v0 + 8;
    (*(s32 *)((s8 *)temp_v0 + 0)) = 0xBD000000;
    (*(s32 *)((s8 *)temp_v0 + 4)) = 0;
    temp_v1_12 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_12 + 8;
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0;
    temp_v1_13 = (*(s32 **)((s8 *)&gfxCursor + 0));
    (*(s32 **)((s8 *)&gfxCursor + 0)) = temp_v1_13 + 8;
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0x20000;
}

