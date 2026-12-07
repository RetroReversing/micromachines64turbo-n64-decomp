#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s32 playSfxAtPosition(s32, s32, s32, s32); /* extern */
s32 clearSlideBannerFlag(s32);                     /* extern */
s32 setSlideBannerFlag(s32);                     /* extern */
s32 setBannerSlotPos(s32, s32);                /* extern */
s32 freeObjectNode(void *);                      /* extern */
extern s32 sequenceState;
extern s32 gBannerPhase;

/* Per-frame update for a race slide banner: counts frames, eases its Y position and speed toward the banner's rest point, then frees it once its timed slide-out ends. */
void func_800D1554(void *banner) {
    s32 frameCount;
    s32 stepOffset;
    u16 frameU16;
    u16 newSpeed;
    s32 newVel;
  s32 __repair_narrow_temp_v1;

    setBannerSlotPos(0, banner + 0xC);
    do {
    (*(u16 *)((s8 *)banner + 0x14)) = (*(u16 *)((s8 *)banner + 0x14)) + 1;
    frameU16 = (*(u16 *)((s8 *)banner + 0x14));
    frameCount = (s16) frameU16;
    } while (0);
    if ((sequenceState >= 2) || (gBannerPhase != 4)) {
        if (frameCount < 0x78) {
            (*(u16 *)((s8 *)banner + 0x14)) = 0x78U;
            frameCount = 0x78;
        }
    }
    if (frameCount < 0x1B) {
        (*(s16 *)((s8 *)banner + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)banner + 0xE)) + ((s16) (*(u16 *)((s8 *)banner + 0x12)) / 256));
    } else {
        if (frameCount < 0x78) {
            newSpeed = ((s16) ((*(u16 *)((s8 *)banner + 0x12)) + ((0x8E - (*(s16 *)((s8 *)banner + 0xE))) * ((frameCount * 8) - 0x48))) * 5) / 6;
            (*(u16 *)((s8 *)banner + 0x12)) = newSpeed;
            __repair_narrow_temp_v1 = (s16) newSpeed;
            stepOffset = __repair_narrow_temp_v1 + 0x80;
            if (stepOffset < 0) {
                stepOffset = __repair_narrow_temp_v1 + 0x17F;
            }
            (*(s16 *)((s8 *)banner + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)banner + 0xE)) + (stepOffset >> 8));
            if (frameCount & 8) {
                if (!(frameCount & 7)) {
                    playSfxAtPosition(0x30, 0, 0x80, 0);
                }
                setSlideBannerFlag(0);
            } else {
                clearSlideBannerFlag(0);
            }
        } else {
            if (frameCount == 0x78) {
                setSlideBannerFlag(0);
                newVel = -2U;
                goto block_21;
            }
            if (frameCount >= 0x79) {
                (*(s16 *)((s8 *)banner + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)banner + 0xE)) + (*(u16 *)((s8 *)banner + 0x12)));
                newVel = (*(u16 *)((s8 *)banner + 0x12)) - 2;
block_21:
                (*(u16 *)((s8 *)banner + 0x12)) = newVel;
            }
        }
    }
    if ((*(s16 *)((s8 *)banner + 0xE)) < -0xC8) {
        (*(s16 *)((s8 *)banner + 0xE)) = -0xC8;
    }
    if (frameCount == 0xA0) {
        clearSlideBannerFlag(0);
        freeObjectNode(banner);
    }
}
