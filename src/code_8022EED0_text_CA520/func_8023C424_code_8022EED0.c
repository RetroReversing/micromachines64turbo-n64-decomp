#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

extern int renderState;
s32 buildTransformMatrix();
s32 emitObjectDisplayList();
s32 setTransformSlotPose();
s32 osVirtualToPhysical();
extern char gfxCursor[];
extern char transformSlots[];
extern f64 D_8022E850;
extern f64 D_8022E858;
extern f64 D_8022E860;
extern f64 D_8022E868;
extern f64 D_8022E870;
extern f64 D_8022E878;
extern f32 D_8022E880;
extern char D_80247BA0[];
extern f32 objectBobAmount;
extern f32 objectSpinAngle;
extern s16 D_8025A7D0[];

/* Draws the scene object at index D_8025A7D0[0] into the display list: pushes a bobbing and spinning transform matrix, emits the object, then resets the render modes. */ void func_8023C424_code_8022EED0(void) {
    s32 matrixTrans[3];
    s16 matrixRot[3];
    s16 matrixScale[3];
    s16 spinVec[3];
    s16 zeroVec[3];
    s32 bobOffset;
    s32 matrixSlot;
    s32 matrixPhys;
    void *mtxCmd;
    void *endCmd;
    void *dlCmd1;
    void *dlCmd10;
    void *dlCmd2;
    void *dlCmd3;
    void *dlCmd4;
    void *dlCmd5;
    void *dlCmd6;
    void *dlCmd7;
    void *dlCmd8;
    void *dlCmd9;

    spinVec[0] = 0xAAA;
    spinVec[1] = 0;
    spinVec[2] = (s16) (s32) (((((((f64) -objectSpinAngle * D_8022E850) / D_8022E858) * D_8022E860) / D_8022E868) * D_8022E870) / D_8022E858);
    objectSpinAngle = (f32) ((f64) objectSpinAngle + D_8022E878);
    zeroVec[0] = 0;
    zeroVec[1] = 0;
    zeroVec[2] = 0;
    matrixSlot = M2C_FIELD(renderState, s32 *, 0x11308);
    M2C_FIELD(renderState, s32 *, 0x11308) = (s32) (matrixSlot + 0x40);
    matrixRot[0] = 0;
    matrixRot[1] = 0;
    matrixRot[2] = 0;
    matrixTrans[0] = 0xFFC60000;
    matrixTrans[1] = 0xFFD30000;
    matrixTrans[2] = 0;
    bobOffset = (s32) (objectBobAmount * D_8022E880);
    matrixScale[0] = (s16) bobOffset;
    matrixScale[1] = (s16) (s32) (-objectBobAmount * D_8022E880);
    matrixScale[2] = (s16) bobOffset;
    buildTransformMatrix(matrixTrans, matrixRot, matrixScale, matrixSlot);
    mtxCmd = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (mtxCmd + 8);
    M2C_FIELD(mtxCmd, s32 *, 0) = 0x01040040;
    matrixPhys = osVirtualToPhysical(matrixSlot);
    M2C_FIELD(mtxCmd, s32 *, 4) = (s32) ((matrixPhys - osVirtualToPhysical((*(int *)((char *)gfxCursor + 0x1c)))) + 0x01000000);
    dlCmd1 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd1 + 8);
    M2C_FIELD(dlCmd1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(dlCmd1, s32 *, 4) = 0;
    dlCmd2 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd2 + 8);
    M2C_FIELD(dlCmd2, s32 *, 0) = 0xB6000000;
    M2C_FIELD(dlCmd2, s32 *, 4) = -1;
    dlCmd3 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd3 + 8);
    M2C_FIELD(dlCmd3, s32 *, 0) = 0xBA001301;
    M2C_FIELD(dlCmd3, s32 *, 4) = 0x80000;
    dlCmd4 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd4 + 8);
    M2C_FIELD(dlCmd4, s32 *, 0) = 0xB7000000;
    M2C_FIELD(dlCmd4, s32 *, 4) = 0x20205;
    dlCmd5 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd5 + 8);
    M2C_FIELD(dlCmd5, s32 *, 0) = 0xB900031D;
    M2C_FIELD(dlCmd5, s32 *, 4) = 0x552078;
    dlCmd6 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd6 + 8);
    M2C_FIELD(dlCmd6, s32 *, 0) = 0xBC000002;
    M2C_FIELD(dlCmd6, s32 *, 4) = 0x80000040;
    dlCmd7 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd7 + 8);
    M2C_FIELD(dlCmd7, s32 *, 0) = 0x03860010;
    M2C_FIELD(dlCmd7, s32 **, 4) = D_80247BA0;
    dlCmd8 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd8 + 8);
    M2C_FIELD(dlCmd8, s32 *, 0) = 0x03880010;
    M2C_FIELD(dlCmd8, s32 **, 4) = (void *) (D_80247BA0 - 8);
    setTransformSlotPose(D_8025A7D0[0], zeroVec, spinVec);
    emitObjectDisplayList((D_8025A7D0[0] * 0x54) + transformSlots);
    endCmd = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (endCmd + 8);
    M2C_FIELD(endCmd, s32 *, 0) = 0xE7000000;
    M2C_FIELD(endCmd, s32 *, 4) = 0;
    dlCmd9 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd9 + 8);
    M2C_FIELD(dlCmd9, s32 *, 0) = 0xB6000000;
    M2C_FIELD(dlCmd9, s32 *, 4) = 0x20000;
    dlCmd10 = M2C_FIELD(gfxCursor, s32 **, 0);
    M2C_FIELD(gfxCursor, s32 **, 0) = (void *) (dlCmd10 + 8);
    M2C_FIELD(dlCmd10, s32 *, 0) = 0xBD000000;
    M2C_FIELD(dlCmd10, s32 *, 4) = 0;
}

