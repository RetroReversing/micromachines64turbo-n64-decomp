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

f32 cosRadians(f32);                             /* extern */
f32 sinRadians(f32);                             /* extern */

/* Builds a 3x3 rotation matrix (row-major, nine floats at mtx) from the three Euler angles in radians stored at rot[0], rot[4] and rot[8]. */
void func_8002A188(void *rot, void *mtx) {
    f32 sinX, cosX, sinY, cosY, sinZ, cosZ;
    f32 cosXcosY, sinXsinY, sinXcosY, cosXsinY;

    sinX = sinRadians(M2C_FIELD(rot, f32 *, 0));
    cosX = cosRadians(M2C_FIELD(rot, f32 *, 0));
    sinY = sinRadians(M2C_FIELD(rot, f32 *, 4));
    cosY = cosRadians(M2C_FIELD(rot, f32 *, 4));
    sinZ = sinRadians(M2C_FIELD(rot, f32 *, 8));
    cosZ = cosRadians(M2C_FIELD(rot, f32 *, 8));
    M2C_FIELD(mtx, f32 *, 0) = (f32) (cosY * cosZ);
    cosXcosY = cosX * cosY;
    sinXsinY = sinX * sinY;
    M2C_FIELD(mtx, f32 *, 4) = (f32) ((cosXcosY * sinZ) + (sinX * sinY));
    sinXcosY = sinX * cosY;
    cosXsinY = cosX * sinY;
    M2C_FIELD(mtx, f32 *, 8) = (f32) ((sinXcosY * sinZ) - (cosX * sinY));
    M2C_FIELD(mtx, f32 *, 0xC) = (f32) -sinZ;
    M2C_FIELD(mtx, f32 *, 0x10) = (f32) (cosX * cosZ);
    M2C_FIELD(mtx, f32 *, 0x14) = (f32) (sinX * cosZ);
    M2C_FIELD(mtx, f32 *, 0x18) = (f32) (sinY * cosZ);
    M2C_FIELD(mtx, f32 *, 0x1C) = (f32) (((cosX * sinY) * sinZ) - sinXcosY);
    M2C_FIELD(mtx, f32 *, 0x20) = (f32) (((sinX * sinY) * sinZ) + cosXcosY);
}
