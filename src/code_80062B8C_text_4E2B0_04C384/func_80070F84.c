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

s32 playSfxAtPosition();
s32 respawnCarOnTrack();
s32 vec2LengthSquared();
s32 updateRacerAnchorPoint();
extern s32 gRaceObjectCount;
extern char gRaceObjects[];
extern char racerPosX[];
extern char racerPosZ[];
extern char racerPosY[];
extern char D_80208308[];

/* For each other race object close to the car in height and distance (and not already flagged), plays a sound at the car and respawns that object on the track. */ void func_80070F84(void *car) {
    s32 carY;
    s32 carZ;
    s32 carX;
    s32 objOffset;
    s32 i;
    s32 var_v0;
    s32 dy;
    void *other;

    updateRacerAnchorPoint();
    carX = M2C_FIELD(car, s16 *, 0x260);
    carZ = M2C_FIELD(car, s16 *, 0x262);
    carY = M2C_FIELD(car, s16 *, 0x264);
    i = 0;
    if (i < gRaceObjectCount) {
        do {
            do { objOffset = ((((i * 4) + i) * 8) - i) * 0x10; } while (0);
            other = objOffset + gRaceObjects;
            if (other != car) {
                do { do { do { dy = carY - *(s32 *)(racerPosY + objOffset); } while (0); } while (0); } while (0);
                if (dy < 0) {
                    dy = -dy;
                }
                if ((dy < 0x1E) && (vec2LengthSquared(carX - *(s32 *)(racerPosX + objOffset), carZ - *(s32 *)(racerPosZ + objOffset)) < 0x1770) && (*(u16 *)(D_80208308 + objOffset) == 0)) {
                    do { playSfxAtPosition(0x13, 0, 0x80, car + 0xD4); } while (0);
                    respawnCarOnTrack(other, 2);
                }
            }
            i += 1;
            
        } while (i < gRaceObjectCount);
    }
}

