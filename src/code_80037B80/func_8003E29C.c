#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
s32 vec3Length(s32, s32, s32);
s32 applyRacerCollision(void *, void *, s32, s32);
s32 atan2Angle(s32, s32);
s32 respawnCarOnTrack(void *, s32);
s32 armCarEventTimer(void *);
int abs(int);

/* Checks whether two racers are close enough to collide. If so, a racer in state 5 is respawned, otherwise the pair is pushed apart with an impulse and flagged for collision. */
s32 func_8003E29C(void *racerA, void *racerB) {
    s32 radiusB = 0x1E, radiusA = 0x1E;
    s32 dx, dz, dist, dyAbs;
    u16 stateB;
    if ((*(s32 *)((s8 *)racerA + 0x138)) != (*(s32 *)((s8 *)racerB + 0x138))) goto fail;
    if ((*(u16 *)((s8 *)racerA + 0x160)) != 0) goto fail;
    if ((*(u16 *)((s8 *)racerB + 0x160)) != 0) goto fail;
    if ((*(u8 *)((s8 *)racerA + 0x12E)) != 0) goto fail;
    if ((*(u8 *)((s8 *)racerB + 0x12E)) != 0) goto fail;
    if ((*(u8 *)((s8 *)racerA + 0x12C)) != 0) goto fail;
    if ((*(u8 *)((s8 *)racerB + 0x12C)) != 0) goto fail;
    dyAbs = abs((*(s32 *)((s8 *)racerB + 8)) - (*(s32 *)((s8 *)racerA + 8)));
    if (dyAbs >= 0x1389) goto fail;
    goto main_body;
fail:
    return 0x7FFFFFFF;
main_body:
    dx = (s32) ((*(s32 *)((s8 *)racerB + 0)) - (*(s32 *)((s8 *)racerA + 0))) >> 8;
    dz = (s32) ((*(s32 *)((s8 *)racerB + 4)) - (*(s32 *)((s8 *)racerA + 4))) >> 8;
    dist = vec3Length(dx, dz, 0);
    if (dist < radiusB + radiusA) {
        stateB = (*(u16 *)((s8 *)racerB + 0x24A));
        if (stateB == 5) {
            if ((*(u16 *)((s8 *)racerA + 0x24A)) != stateB) {
                playSfxAtPosition(0x13, 0, 0x80, racerA + 0xD4);
                respawnCarOnTrack(racerA, 2);
                goto epilogue;
            }
            goto block_18;
        }
        if ((*(u16 *)((s8 *)racerA + 0x24A)) == 5) {
block_18:
            if ((*(u16 *)((s8 *)racerB + 0x24A)) != 5) {
                playSfxAtPosition(0x13, 0, 0x80, racerB + 0xD4);
                respawnCarOnTrack(racerB, 2);
                goto epilogue;
            }
            goto block_22;
        }
block_22:
        applyRacerCollision(racerA, racerB, atan2Angle(dx, dz), (radiusB + radiusA - dist) + 2);
        (*(s8 *)((s8 *)racerA + 0xA2)) = 1;
        (*(s8 *)((s8 *)racerB + 0xA2)) = 1;
        if ((*(u16 *)((s8 *)racerA + 0x24A)) == 6) {
            armCarEventTimer(racerA);
        }
        if ((*(u16 *)((s8 *)racerB + 0x24A)) == 6) {
            armCarEventTimer(racerB);
        }
epilogue:
        return dist;
    }
    return dist;
}

