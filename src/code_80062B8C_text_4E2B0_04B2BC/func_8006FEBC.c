#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceObjectCount;
extern char gRaceObjects[];
extern char D_802081E4[];
extern char D_802081E6[];
extern char racerPosX[];
extern char racerPosZ[];

s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 atan2Angle(s32, s32);
s32 vec2LengthSquared(s32, s32);
void playSfxAtPosition(s32, s32, s32, void *);

/* Nudges every other race object's position by a speed-scaled step away from this racer, then updates this racer's spacing fields and plays its sound. */
void func_8006FEBC(void *racer) {
    s32 objIndex;
    s32 destOffset;
    s32 srcOffset;
    s32 recordIndex;
    s32 deltaX;
    s32 deltaZ;
    s32 speed;
    s32 trigValue;
    s32 pad[2];

    objIndex = 0;
    if (gRaceObjectCount > 0) {
        do {
            if ((gRaceObjects + ((objIndex * 5) * 8 - objIndex) * 16) != racer) {
                deltaX = *(s32 *)((char *) racer + 0xD4) - *(s32 *)(racerPosX + ((objIndex * 5) * 8 - objIndex) * 16);
                deltaZ = *(s32 *)((char *) racer + 0xD8) - *(s32 *)(racerPosZ + ((objIndex * 5) * 8 - objIndex) * 16);
                speed = vec2LengthSquared(deltaX, deltaZ) / 600;
                if (speed == 0) {
                    speed = 0x3E8;
                } else {
                    speed = (*(s16 *)((char *) racer + 0x258) * 100) / speed;
                }
                if (speed >= 0x3E9) {
                    speed = 0x3E8;
                }
                deltaZ = atan2Angle(deltaX, deltaZ);
                trigValue = fixedCos12(deltaZ);
                destOffset = ((objIndex * 5) * 8 - objIndex) * 16;
                srcOffset = destOffset;
                *(u16 *)(D_802081E4 + destOffset) = *(u16 *)(D_802081E4 + srcOffset) - ((speed * (trigValue << 3)) / 0x1000);
                trigValue = fixedSin12(deltaZ);
                recordIndex = (objIndex * 5) * 8 - objIndex;
                destOffset = recordIndex * 16;
                srcOffset = destOffset;
                *(u16 *)(D_802081E6 + destOffset) = *(u16 *)(D_802081E6 + srcOffset) - ((speed * (trigValue << 3)) / 0x1000);
            }
            objIndex++;
        } while (objIndex < gRaceObjectCount);
    }
    *(u16 *)((char *) racer + 0x260) = (*(s16 *)((char *) racer + 0x258) * 4) / 10;
    *(u16 *)((char *) racer + 0x25E) = *(s16 *)((char *) racer + 0x258) * 2;
    playSfxAtPosition(0x27, 0, 0x80, (char *) racer + 0xD4);
    *(u16 *)((char *) racer + 0x268) = 0;
}
