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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSfxAtPosition();
s32 respawnCarOnTrack();
s32 freeObject();
extern s32 gRaceObjectCount;
extern char gRaceObjects[];

int abs(int);

/* Per-frame update for a blast object. Every other racing car that is not flagged and lies within 0x3200 units of the blast on all three axes is respawned and plays a hit sound. The blast frees itself once its frame counter reaches its limit. */
void func_800D6D90(void *blast)
{
    s32 raceIndex;
    s32 dx;
    s32 dy;
    s32 dz;
    u16 frameCount;
    void *car;

    raceIndex = 0;
    if (raceIndex < gRaceObjectCount) {
        do {
            if (M2C_FIELD(blast, u16 *, 0x52) != raceIndex) {
                car = (raceIndex * 0x270) + gRaceObjects;
                if ((M2C_FIELD(car, u16 *, 0x160) == 0) && (M2C_FIELD(car, u8 *, 0x12E) == 0)) {
                    dx = abs(M2C_FIELD(car, s32 *, 0) - M2C_FIELD(blast, s32 *, 0));
                    if (dx < 0x3200) {
                        dy = abs(M2C_FIELD(car, s32 *, 4) - M2C_FIELD(blast, s32 *, 4));
                        if (dy < 0x3200) {
                            dz = abs(M2C_FIELD(car, s32 *, 8) - M2C_FIELD(blast, s32 *, 8));
                            if (dz < 0x3200) {
                                respawnCarOnTrack(car, 2);
                                playSfxAtPosition(0x13, 0, 0x80, car + 0xD4);
                            }
                        }
                    }
                }
            }
            raceIndex += 1;
        } while (raceIndex < gRaceObjectCount);
    }
    frameCount = M2C_FIELD(blast, u16 *, 0x4C) + 1;
    M2C_FIELD(blast, u16 *, 0x4C) = frameCount;
    if ((frameCount & 0xFFFF) == M2C_FIELD(blast, u16 *, 0x50)) {
        freeObject(blast);
    }
}
