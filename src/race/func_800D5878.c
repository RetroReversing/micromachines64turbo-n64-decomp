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

s16 atan2Angle12(f32, f32);                        /* extern */
s16 startPositionalSound();
s32 spawnImpactEffect();
s32 emitProximityEdge();
s32 stepProjectile();
s32 freeObject();
s32 spawnProjectileSpark();
s32 updateRacerScreenMarker();
extern s32 gRaceObjectCount;
extern s16 D_800936DA;
extern char gRaceObjects[];
extern char D_80208260[];
extern char D_802083E0[];

int abs(int);
/* Scans all active racers for one inside a proximity box around this object; when one is found (or the timer lapses), it spawns the trigger effect and sound on that racer and refreshes the object's state. */ void func_800D5878(void *arg0) {
    char sp18[0x30];
    s32 temp_s1;
    s32 var_a1;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_v0;
    void *temp_a0;
    void *temp_s3;
    int temp;

    stepProjectile(arg0, sp18, 1, 0);
    var_s1 = 0;
    M2C_FIELD(arg0, s16 *, 0x50) = atan2Angle12((f32) M2C_FIELD(arg0, s16 *, 0x30), (f32) M2C_FIELD(arg0, s16 *, 0x32));
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0x12);
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0x16);
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x4C), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
    updateRacerScreenMarker(arg0, sp18);
    var_a1 = 0;
    if (gRaceObjectCount > 0) {
        do {
            temp_a0 = (((((var_a1 * 4) + var_a1) * 8) - var_a1) * 0x10) + gRaceObjects;
            if (M2C_FIELD(temp_a0, u16 *, 0x12E) == 0) {
                var_v0_2 = abs(M2C_FIELD(temp_a0, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0));
                var_s1 = 0;
                if (var_v0_2 < 0x3200) {
                    var_v0_3 = abs(M2C_FIELD(temp_a0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4));
                    if (var_v0_3 < 0x3200) {
                        var_v0_4 = abs(M2C_FIELD(temp_a0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8));
                        if (var_v0_4 < 0x1400) {
                            var_s1 = 1;
                            var_s2 = var_a1;
                        }
                    }
                }
                if (M2C_FIELD(arg0, u16 *, 0x54) == var_a1) {
                    if (!(var_s1 & 0xFF)) {
                        M2C_FIELD(arg0, u8 *, 0x56) = 1U;
                    } else {
                        temp = -(M2C_FIELD(arg0, u8 *, 0x56) != 0);
                        var_s1 &= temp;
                    }
                }
            }
            var_a1 += 1;
            
        } while ((var_a1 < gRaceObjectCount) & !(var_s1 & 0xFF));
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x52) - 1;
    M2C_FIELD(arg0, u16 *, 0x52) = temp_v0;
    if (!(temp_v0 & 0xFFFF) || (var_s1 & 0xFF)) {
        temp_s3 = arg0 + 0x10;
        spawnProjectileSpark(temp_s3, var_a1);
        if (var_s1 & 0xFF) {
            spawnImpactEffect(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18), 0xC8, 0);
            temp_s1 = var_s2 * 0x270;
            if (*(s16 *)(D_80208260 + temp_s1) == 0) {
                *(s16 *)(D_802083E0 + temp_s1) = startPositionalSound(D_800936DA, 0x2E, 0, 0x7F, temp_s3);
            }
            *(s16 *)(D_80208260 + (((((var_s2 * 4) + var_s2) * 8) - var_s2) * 0x10)) = 0x40;
        }
        freeObject(arg0);
        return;
    }
    emitProximityEdge((s16) M2C_FIELD(arg0, u16 *, 0x12), (s16) M2C_FIELD(arg0, u16 *, 0x16), (s16) M2C_FIELD(arg0, u16 *, 0x1A));
}

