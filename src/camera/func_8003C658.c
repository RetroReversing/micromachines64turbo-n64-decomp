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

s32 releaseObjectFade(void *);                      /* extern */
s32 updateRacerEngineSound(void *);                      /* extern */
s32 updateRacerSound(void *, s32);                 /* extern */
s32 fixedSin12();                  /* extern */
s32 fixedCos12(int);                             /* extern */
s32 atan2Angle(s16, s16);                        /* extern */
s32 loadTransformMatrix(void *);                      /* extern */
s32 setTransformOrigin(s32 *);                   /* extern */
s32 transformPointByMatrix(s32 *, s32 *);        /* extern */
extern u8 racePhysicsActive;
extern s32 gViewCamera;
extern s32 D_800B2710;
extern u16 D_800B2712;
extern s32 D_800B2714[];
extern u16 D_800B2716;
extern u8 D_800B2718[];
extern u16 D_800B271A;
extern s32 D_800B2720;

int abs(int);

/* Moves the racer's camera target toward the track point ahead of the racer and updates its screen position. */
void func_8003C658(void *racer) {
    s16 dz;
    s16 dx;
    s16 targetX;
    s16 targetZ;
    s32 speedLimit;
    s32 heading;
    s32 speedNow;
    s16 angle;
    s32 sinOffset;
    s32 distSq;
    s32 scaled;
    void *track;
    s32 wrapped;
    s32 __repair_phase_var_v0_2;
    s32 __repair_result_var_v0;

    heading = (0x800 - (*(s16 *)((s8 *)(*(s32 **)((s8 *)racer + 0x138)) + 0xC))); heading = heading - (*(s16 *)((s8 *)racer + 0xCE));
    wrapped = heading;
    if (heading < 0) {
        wrapped = heading + 0xFFF;
    }
    heading = heading - ((wrapped >> 0xC) << 0xC);
    if ((racePhysicsActive != 0) && ((*(s16 *)((s8 *)racer + 0xA6)) == 0)) {
        sinOffset = fixedSin12(heading) * (*(s32 *)((s8 *)racer + 0x84));
        targetX = (sinOffset / 0x1000) + ((*(u16 *)((s8 *)(*(s32 **)((s8 *)racer + 0x138)) + 0x10)) << 8);
        __repair_phase_var_v0_2 = fixedCos12(heading) * (*(s32 *)((s8 *)racer + 0x84));
        targetZ = (__repair_phase_var_v0_2 / 0x1000) + ((*(u16 *)((s8 *)(*(s32 **)((s8 *)racer + 0x138)) + 0x12)) << 8);
    } else {
        track = (*(s32 **)((s8 *)racer + 0x138));
        targetX = (*(u16 *)((s8 *)track + 0x10)) << 8;
        targetZ = (*(u16 *)((s8 *)track + 0x12)) << 8;
    }
    setTransformOrigin(&gViewCamera);
    loadTransformMatrix((s8 *)(*(s32 **)((s8 *)racer + 0x138)) + 0x38);
    transformPointByMatrix(racer + 0x3C, &D_800B2710);
    dx = targetX - D_800B2712;
    dz = targetZ - D_800B2716;
    updateRacerEngineSound(racer);

    if ((*(s16 *)((s8 *)racer + 0xBE)) < 0x1E) {
        (*(s16 *)((s8 *)racer + 0xBE)) = (s16) ((*(s16 *)((s8 *)racer + 0xBE)) + 1);
    }
    distSq = (dx * dx) + (dz * dz);
    if (distSq < (*(s32 *)((s8 *)racer + 0x200))) {
        releaseObjectFade(racer);
        (*(s32 *)((s8 *)&D_800B2710 + 0)) = (s32) targetX;
        (*(s32 *)((s8 *)&D_800B2710 + 4)) = (s32) targetZ;
    } else {
        { updateRacerSound(racer, distSq - (*(s32 *)((s8 *)racer + 0x200))); }
        angle = atan2Angle(dx, dz);
        do { { s32 val = fixedCos12(angle); s32 *p2710 = &D_800B2710; s32 *load = p2710; scaled = val * (*(s32 *)((s8 *)racer + 0x204)); if (scaled < 0) scaled += 0xFFF; *p2710 = (scaled >> 12) + *load; }
        { s32 val = fixedSin12(angle); s32 *p = D_800B2714; s32 *q = p; scaled = val * (*(s32 *)((s8 *)racer + 0x204)); *p = *q + scaled / 0x1000; }
        if (((*(s32 *)((s8 *)racer + 0x1CC)) != 5) && ((*(s16 *)((s8 *)racer + 0xBE)) >= 0x1E)) {
            speedNow = (*(s32 *)((s8 *)racer + 0x84));
            __repair_result_var_v0 = abs((*(s32 *)((s8 *)racer + 0x84)));
            speedLimit = (*(s32 *)((s8 *)racer + 0x1E8));
            if (__repair_result_var_v0 >= (*(s32 *)((s8 *)racer + 0x1E8))) {
                if (speedNow > 0) {
                    (*(s32 *)((s8 *)racer + 0x84)) = (s32) (speedNow - speedLimit);
                }
                if ((*(s32 *)((s8 *)racer + 0x84)) < 0) {
                    (*(s32 *)((s8 *)racer + 0x84)) = (s32) ((*(s32 *)((s8 *)racer + 0x84)) + (*(s32 *)((s8 *)racer + 0x1E8)));
                }
            } else {
                (*(s32 *)((s8 *)racer + 0x84)) = 0;
            }
        } } while (0);
    }
    (*(s32 *)((s8 *)D_800B2718 + 0)) = (s32) ((*(s32 *)((s8 *)D_800B2718 + 0)) + 0xC8);
    loadTransformMatrix((s8 *)(*(s32 **)((s8 *)racer + 0x138)) + 0x58);
    (*(u16 *)((s8 *)&D_800B2720 + 0)) = (u16) (*(u16 *)((s8 *)D_800B2718 + (-6)));
    (*(u16 *)((s8 *)&D_800B2720 + 2)) = (u16) (*(u16 *)((s8 *)D_800B2718 + (-2)));
    (*(u16 *)((s8 *)&D_800B2720 + 4)) = (u16) D_800B271A;
    transformPointByMatrix(&D_800B2720, D_800B2718 - 8);
    { u16 x, y;
    x = *(u16 *)((s8 *)&D_800B2720 + 0);
    y = *(u16 *)((s8 *)&D_800B2720 + 2);
    if ((y | x) == 0) {
        (*(s32 *)((s8 *)D_800B2718 + (-8))) = 0;
        (*(s32 *)((s8 *)D_800B2718 + (-4))) = 0;
    } }
    { u16 *p = (u16 *)&D_800B2710; u16 *q; do { q = p; } while (0);
    (*(u16 *)((s8 *)racer + 0x3C)) = D_800B2712;
    (*(u16 *)((s8 *)racer + 0x3E)) = q[3];
    (*(u16 *)((s8 *)racer + 0x40)) = q[5]; }
}

