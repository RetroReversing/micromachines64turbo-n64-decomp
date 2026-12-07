#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
int abs(int);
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

M2C_UNK releaseSlotFade(s16);                         /* extern */
M2C_UNK updateSoundChannelVolume(s16, void *, M2C_UNK);        /* extern */
s32 fixedSin12(s32);                             /* extern */
M2C_UNK updateRacerProximityCheck(void *);                      /* extern */
extern s32 raceHudPage;
extern u8 racePhysicsActive;
extern u8 gRaceOverlayBssStart;

/* Per-frame update of a racer's forward speed, steering angle and spin/recovery timer; calls the surface effect update at the end. */ void func_80047AF4(void *racer) {
    s32 angleDelta;
    s32 speedU16;
    s32 temp_v0;
    s16 spinTimer;
    s32 absAngleDelta;
    s16 var_v0_2;
    s32 targetAngle;
    s32 temp_lo;
    s32 speedLimit;
    s32 speedDelta;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 lapSpeedRef;
    s32 angle;
    s32 speedCap;
    s32 speedRef;
    s32 var_v0_3;
    s32 var_v1;
    u16 temp_v0_5;
    u16 temp_v0_8;
    u8 surfaceType;

    if (racePhysicsActive != 0) {
        angleDelta = M2C_FIELD(racer, u16 *, 0x166);
        temp_lo = (u32) ((s8 *)((char *)racer + 0xF4));
        if (M2C_FIELD(racer, u16 *, 0x162) == 0x1A) {
            if (gRaceOverlayBssStart != 0) {
                if (raceHudPage == 0xD) {
                    angleDelta = 8;
                }
            } else {
                M2C_FIELD(racer, s32 *, 0x84) = (s32) (M2C_FIELD(racer, s32 *, 0x84) - M2C_FIELD(racer, s32 *, 0x1D8));
                if (M2C_FIELD(racer, s32 *, 0x84) < ((s32) M2C_FIELD(racer, s32 *, 0x1DC) / 4)) {
                    M2C_FIELD(racer, s32 *, 0x84) = (s32) ((s32) M2C_FIELD(racer, s32 *, 0x1DC) / 4);
                }
                M2C_FIELD(racer, s32 *, 0x84) = (s32) ((s32) M2C_FIELD(racer, s32 *, 0x1DC) / 4);
            }
        }
        if (M2C_FIELD(racer, s16 *, 0xB8) == 0) {
            angle = M2C_FIELD(racer, u16 *, 0xCE) & 0xFFF;
            temp_v1 = angleDelta << 8;
            targetAngle = temp_v1 - M2C_FIELD(M2C_FIELD(racer, M2C_UNK **, 0x138), s16 *, 0xC);
            angleDelta = (((angle - targetAngle) + 0x800) & 0xFFF) - 0x800;
            absAngleDelta = abs(angleDelta);
            temp_v1 = M2C_FIELD(racer, s16 *, 0x1E4);
            if (absAngleDelta < temp_v1) {
                angle = targetAngle;
                M2C_FIELD(racer, s16 *, 0xBA) = -angleDelta;
            } else if (angleDelta > 0) {
                angle -= M2C_FIELD(racer, s16 *, 0x1E4);
                M2C_FIELD(racer, s16 *, 0xBA) = -M2C_FIELD(racer, s16 *, 0x1E4);
            } else if (angleDelta < 0) {
                angle += M2C_FIELD(racer, s16 *, 0xBA);
                M2C_FIELD(racer, s16 *, 0xBA) = M2C_FIELD(racer, u16 *, 0x1E4);
            }
            angle += ((s16) M2C_FIELD(racer, s16 *, 0xB6) / 64);
            M2C_FIELD(racer, s16 *, 0xB6) = (s16) ((M2C_FIELD(racer, s16 *, 0xB6) << 6) / 70);
            angle &= 0xFFF;
            M2C_FIELD(racer, u16 *, 0xCE) = (u16) (angle);
        } else {
            M2C_FIELD(racer, u16 *, 0xCE) = (u16) (M2C_FIELD(racer, u16 *, 0xCE) + 0x100);
            M2C_FIELD(racer, s16 *, 0xBA) = 0x100;
            updateSoundChannelVolume(M2C_FIELD(racer, s16 *, 0x238), racer + 0xD4, 0x2300);
            spinTimer = (u16) M2C_FIELD(racer, s16 *, 0xB8) - 1;
            M2C_FIELD(racer, s16 *, 0xB8) = spinTimer;
            if ((spinTimer << 0x10) == 0) {
                releaseSlotFade(M2C_FIELD(racer, s16 *, 0x238));
            }
        }
        if (M2C_FIELD(racer, u8 *, 0x130) != 0) {
            speedDelta = M2C_FIELD(racer, s32 *, 0x84) - M2C_FIELD(racer, s32 *, 0x1D8);
            M2C_FIELD(racer, s32 *, 0x84) = speedDelta;
            if (speedDelta < 0) {
                M2C_FIELD(racer, s32 *, 0x84) = 0;
            }
        } else {
            surfaceType = M2C_FIELD(M2C_FIELD(((s8 *) temp_lo), M2C_UNK **, 0x1C), u8 *, 6);
            switch (surfaceType) {
            case 1:
            case 11:
                temp_v1 = M2C_FIELD(racer, s32 *, 0x1D0);
                speedRef = 0xFA;
                if ((M2C_FIELD(racer, s32 *, 0x1D0)) >= 0xFB) {
                    speedRef = temp_v1;
                }
                speedU16 = (u16)((u16) M2C_FIELD(racer, s16 *, 0x1E4));
                temp_lo = (s32) (speedRef * 0xE00) / (s32) (fixedSin12((s32) ((s16) speedU16 + ((u32) (speedU16 << 0x10) >> 0x1F)) >> 1) * 2);
                if ((temp_lo < M2C_FIELD(racer, s32 *, 0x1DC)) && (temp_lo < M2C_FIELD(racer, s32 *, 0x84))) {
                    M2C_FIELD(racer, s32 *, 0x84) = temp_lo;
                } else {
                    M2C_FIELD(racer, s32 *, 0x84) += M2C_FIELD(racer, s32 *, 0x1EC);
                    if (M2C_FIELD(racer, s32 *, 0x84) > M2C_FIELD(racer, s32 *, 0x1DC)) {
                        M2C_FIELD(racer, s32 *, 0x84) = M2C_FIELD(racer, s32 *, 0x1DC);
                    }
                }
                break;
            case 2:
                M2C_FIELD(racer, s32 *, 0x84) += M2C_FIELD(racer, s32 *, 0x210);
                if (M2C_FIELD(racer, s32 *, 0x84) > M2C_FIELD(racer, s32 *, 0x20C)) {
                    M2C_FIELD(racer, s32 *, 0x84) = M2C_FIELD(racer, s32 *, 0x20C);
                }
                break;
            case 4:
            case 10:
            case 12:
                speedCap = M2C_FIELD(racer, s16 *, 0x1E4) * 0x3C;
                lapSpeedRef = M2C_FIELD(racer, s32 *, 0x1D0);
                speedRef = 0xFA;
                if ((M2C_FIELD(racer, s32 *, 0x1D0)) >= 0xFB) {
                    speedRef = lapSpeedRef;
                }
                speedU16 = (u16)((u16) M2C_FIELD(racer, s16 *, 0x1E4));
                speedLimit = (s32) (speedRef * 0xE00) / (s32) (fixedSin12((s32) ((s16) speedU16 + ((u32) (speedU16 << 0x10) >> 0x1F)) >> 1) * 2);
                if (speedLimit < speedCap) {
                    speedCap = speedLimit;
                }
                if ((speedCap < M2C_FIELD(racer, s32 *, 0x1DC)) && (speedCap < M2C_FIELD(racer, s32 *, 0x84))) {
                    M2C_FIELD(racer, s32 *, 0x84) = speedCap;
                    break;
                }
                /* fall through */
            default:
block_43:
                M2C_FIELD(racer, s32 *, 0x84) += M2C_FIELD(racer, s32 *, 0x1EC);
                if (M2C_FIELD(racer, s32 *, 0x84) > M2C_FIELD(racer, s32 *, 0x1DC)) {
                    M2C_FIELD(racer, s32 *, 0x84) = M2C_FIELD(racer, s32 *, 0x1DC);
                }
                break;
            }
        }
        updateRacerProximityCheck(racer);
    }
}

