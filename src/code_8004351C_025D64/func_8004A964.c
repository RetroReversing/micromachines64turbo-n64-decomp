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

s32 atan2Angle(s32, s32);                    /* extern */
s32 buildRotationMatrix(s16 *, s32 *);            /* extern */
s32 loadTransformMatrix(s32 *);                   /* extern */
s32 setTransformOrigin(s32 *);                   /* extern */
s32 transformPointByMatrix(u16 *, s32);                  /* extern */
s32 multiplyMatrix3x3Fixed(s32 *, void *, s32);      /* extern */
extern s32 gViewCamera;
extern s32 viewportOffset;

/* Builds a view rotation from the viewport's half-extents, applies it to the camera, and transforms the object's point through it. */ void func_8004A964(void *arg0, s32 arg1, void *arg2) {
    s16 rotAngles[3];
    u16 point[3];
    char matrix[0x20];
    s32 halfY;
    s32 halfX;
    s32 angle;

    angle = ((*(s16 *)((s8 *)arg2 + 0)) + (*(s16 *)((s8 *)arg2 + 4))) - (*(s16 *)((s8 *)&viewportOffset + 0));
    halfX = angle / 2;
    halfY = (s32) (((*(s16 *)((s8 *)arg2 + 2)) + (*(s16 *)((s8 *)arg2 + 6))) - (*(s16 *)((s8 *)&viewportOffset + 2))) / 2;
    angle = atan2Angle(0x100, halfX);
    rotAngles[0] = atan2Angle(0x100, halfY);
    rotAngles[1] = -angle;
    rotAngles[2] = 0;
    buildRotationMatrix(rotAngles, matrix);
    multiplyMatrix3x3Fixed(matrix, arg0, arg1);
    point[0] = M2C_FIELD(arg0, u16 *, 0x16);
    point[1] = M2C_FIELD(arg0, u16 *, 0x1A);
    point[2] = (*(u16 *)((s8 *)arg0 + 0x1E));
    setTransformOrigin(&gViewCamera);
    loadTransformMatrix(matrix);
    transformPointByMatrix(point, arg1 + 0x14);
}


