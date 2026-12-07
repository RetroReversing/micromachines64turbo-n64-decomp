#include "decompdecomp_sync_d425bb45130fc409d6fd.h"
#line 1 "func.c"
f32 cosRadians(f32);
f32 sinRadians(f32);
extern f32 oneAtX;
extern f32 oneAtY;
extern f32 oneAtZ;

/* Fills a row-major 3x3 rotation matrix for a rotation of angle (radians) about axis 0 (X), 1 (Y) or 2 (Z); other values leave it unchanged. */ void func_8002A4EC(u8 axis, f32 angle, f32 *matrix)
{
    f32 cosAngle;
    f32 sinAngle;

    cosAngle = cosRadians(angle);
    sinAngle = sinRadians(angle);
    switch (axis) {
    case 0:
        matrix[0] = oneAtX;
        matrix[1] = 0.0f;
        matrix[2] = 0.0f;
        matrix[3] = 0.0f;
        matrix[4] = cosAngle;
        matrix[5] = sinAngle;
        matrix[6] = 0.0f;
        matrix[7] = -sinAngle;
        matrix[8] = cosAngle;
        return;

    case 1:
        matrix[0] = cosAngle;
        matrix[1] = 0.0f;
        matrix[2] = -sinAngle;
        matrix[3] = 0.0f;
        matrix[4] = oneAtY;
        matrix[5] = 0.0f;
        matrix[6] = sinAngle;
        matrix[7] = 0.0f;
        matrix[8] = cosAngle;
        break;

    case 2:
        matrix[0] = cosAngle;
        matrix[1] = -sinAngle;
        matrix[2] = 0.0f;
        matrix[3] = sinAngle;
        matrix[4] = cosAngle;
        matrix[5] = 0.0f;
        matrix[6] = 0.0f;
        matrix[7] = 0.0f;
        matrix[8] = oneAtZ;
        return;
    }
}

