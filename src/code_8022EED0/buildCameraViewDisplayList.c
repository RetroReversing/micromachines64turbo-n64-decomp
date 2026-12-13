#include "decompdecomp_sync_7ecd2c3f2faaf53a7185.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 osVirtualToPhysical(s32);
s32 addFormattedTextEntry(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 guLookAtReflect(s32, s32, f32, f32, f32, f32, f32, f32, s32, f32, s32);
s32 guPerspective(void *, u16 *, f32, f32, f32, f32, f32);
extern void *gfxCursor;
extern s32 D_800AD1F0;
extern struct { void *block; } renderState;
extern s32 D_801005E8;
extern s32 sCameraDebugFormatLine1;
extern s32 sCameraDebugFormatLine2;
extern f32 D_8022E260;
extern f32 D_8022E264;
extern f32 D_8022E268;
extern f64 D_8022E270;
extern f32 D_8022E278;
extern s32 D_80243F70;
extern u8 cameraDebugEnabled;
extern s32 projMatrixAddr;
extern s32 viewMatrixAddr;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;

typedef struct Camera {
    u8 pad00[0x10];
    s32 height;
    u8 pad14[4];
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    u8 pad24[0x48];
    s32 yaw;
    s32 distance;
} Camera;

/* Builds the camera's perspective, view and matrix commands into the display list. */
void buildCameraViewDisplayList(Camera *camera) {
    f32 viewOffset[3];
    u16 perspNorm;
    f32 nearPlane;
    f32 viewX;
    f32 orbitX;
    f32 orbitZ;
    f32 viewZ;
    f64 angleScale;
    s32 matrixAddress;
    s32 orbitAngle;
    s32 physProj;
    s32 physView;
    void *physEnd;
    void *cmd;
    void *viewCmd;
    void *perspCmd;
    void *mtxCmd1;
    void *mtxCmd2;

    if (cameraDebugEnabled != 0) {
        addFormattedTextEntry(&sCameraDebugFormatLine1, 0xA, 0x14, 0, 0, 0, camera->yaw, camera->distance, camera->height, 0);
        addFormattedTextEntry(&sCameraDebugFormatLine2, 0xA, 0x28, 0, 0, 0, camera->targetX, camera->targetY, camera->targetZ, 0);
    }
    viewMatrixAddr = (*(s32 *)((s8 *)renderState.block + 0x11308));
    (*(s32 *)((s8 *)renderState.block + 0x11308)) = (s32) ((*(s32 *)((s8 *)renderState.block + 0x11308)) + 0x40);
    matrixAddress = (*(s32 *)((s8 *)renderState.block + 0x11308));
    projMatrixAddr = matrixAddress;
    (*(s32 *)((s8 *)renderState.block + 0x11308)) = (s32) ((*(s32 *)((s8 *)renderState.block + 0x11308)) + 0x40);
    guPerspective(matrixAddress, &perspNorm, (f32) D_80243F70, 4.0f / 3.0f, (nearPlane = D_8022E260), D_8022E264, D_8022E268);
    perspCmd = (*(M2CCommandPair **) &gfxCursor)++;
    (*(s32 *)((s8 *)perspCmd + 0)) = 0xBC00000E;
    (*(s32 *)((s8 *)perspCmd + 4)) = (s32) perspNorm;
    orbitAngle = -((0x1800 - camera->yaw) & 0xFFF);
    orbitX = (f32) ((f64) -(fixedSin12(orbitAngle) * camera->distance) / (angleScale = D_8022E270));
    viewOffset[0] = orbitX;
    viewOffset[1] = (f32) -(camera->height);
    orbitZ = (f32) ((f64) (fixedCos12(orbitAngle) * camera->distance) / angleScale);
    viewOffset[2] = orbitZ;
    viewX = (f32) camera->targetX - viewOffset[0];
    viewOffset[0] = viewX;
    viewOffset[1] = (f32) camera->targetY - viewOffset[1];
    do { viewZ = (f32) camera->targetZ - orbitZ; } while (0);
    viewOffset[2] = viewZ;
    if ((viewX == (f32) camera->targetX) && (viewZ == (f32) camera->targetZ)) {
        viewOffset[2] = viewZ - nearPlane;
    }
    guLookAtReflect(viewMatrixAddr, (*(s32 *)((s8 *)&D_800AD1F0 + 0)), viewOffset[0], viewOffset[1], viewOffset[2], (f32) camera->targetX, (f32) camera->targetY, (f32) camera->targetZ, 0, D_8022E278, 0);
    mtxCmd1 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (mtxCmd1 + 8);
    (*(s32 *)((s8 *)mtxCmd1 + 0)) = 0x03840010;
    (*(s32 *)((s8 *)mtxCmd1 + 4)) = (s32) (*(s32 *)((s8 *)&D_800AD1F0 + 0));
    mtxCmd2 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (mtxCmd2 + 8);
    (*(s32 *)((s8 *)mtxCmd2 + 0)) = 0x03820010;
    (*(s32 *)((s8 *)mtxCmd2 + 4)) = (s32) ((*(s32 *)((s8 *)&D_800AD1F0 + 0)) + 0x10);
    cmd = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (cmd + 8);
    (*(s32 *)((s8 *)cmd + 0)) = 0x01030040;
    physProj = osVirtualToPhysical(projMatrixAddr);
    (*(s32 *)((s8 *)cmd + 4)) = (s32) ((physProj - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1F0 + 0x10)))) + 0x01000000);
    viewCmd = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (viewCmd + 8);
    (*(s32 *)((s8 *)viewCmd + 0)) = 0x01010040;
    physView = osVirtualToPhysical(viewMatrixAddr);
    (*(s32 *)((s8 *)viewCmd + 4)) = (s32) ((physView - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1F0 + 0x10)))) + 0x01000000);
    physEnd = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (physEnd + 8);
    (*(s32 *)((s8 *)physEnd + 0)) = 0x01020040;
    (*(s32 *)((s8 *)physEnd + 4)) = osVirtualToPhysical((s32) &D_801005E8);
}
