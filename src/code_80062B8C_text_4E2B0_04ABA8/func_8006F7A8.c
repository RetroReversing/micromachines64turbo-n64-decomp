#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 vec2LengthSquared();
extern s32 gRaceObjectCount;
extern char gRaceObjects[];
extern char racerPosX[];
extern char racerPosZ[];
extern char racerPosY[];

/* Finds a race object close to this one (within 30 units in height and 1500 units in plane distance) and stores its index at offset 0x266. */ void func_8006F7A8(void *arg0) {
    s32 heightY;
    s32 posZ;
    s32 posX;
    s32 objIndex;
    s32 objOffset;
    s32 var_v0;
    s32 heightDelta;

    posX = M2C_FIELD(arg0, s16 *, 0x268);
    posZ = M2C_FIELD(arg0, s16 *, 0x26A);
    do { heightY = M2C_FIELD(arg0, s16 *, 0x26C); } while (0);
    do { objIndex = 0; } while (0);
    if (objIndex < gRaceObjectCount) {
        do {
            objOffset = ((((objIndex * 4) + objIndex) * 8) - objIndex) * 0x10;
            if ((objOffset + gRaceObjects) != arg0) {
                heightDelta = heightY - *(s32 *)(racerPosY + objOffset);
                if (heightDelta < 0) {
                    heightDelta = -heightDelta;
                }
                if ((heightDelta < 0x1E) && (vec2LengthSquared(posX - *(s32 *)(racerPosX + objOffset), posZ - *(s32 *)(racerPosZ + objOffset)) < 0x5DC)) {
                    do { M2C_FIELD(arg0, s16 *, 0x266) = objIndex; } while (0);
                }
            }
            do { objIndex += 1; } while (0);
            
        } while (objIndex < gRaceObjectCount);
    }
}

