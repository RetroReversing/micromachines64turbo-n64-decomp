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

s32 clearSlideBannerFlag(s32);                     /* extern */
s32 setSlideBannerFlag(s32);                     /* extern */
s32 setBannerSlotPos(s32, s32);                /* extern */
s32 freeObjectNode(void *);                      /* extern */
extern u8 D_8009418D;
extern s32 gBannerPhase;

/* Advances one sliding banner each frame: eases it in, holds it at the centre frame, slides it off, then frees it once it leaves the top of the screen. */ void func_800D1310(void *banner) {
    s32 frame;
    s32 posDelta;
    u16 frameCount;
    u16 newVelocity;
    s32 nextVelocity;
  s32 __repair_narrow_temp_v1;

    setBannerSlotPos(3, banner + 0xC);
    do {
    (*(u16 *)((s8 *)banner + 0x14)) = (*(u16 *)((s8 *)banner + 0x14)) + 1;
    frameCount = (*(u16 *)((s8 *)banner + 0x14));
    frame = (s16) frameCount;
    } while (0);
    if ((D_8009418D == 0) || (gBannerPhase != 3)) {
        if (frame < 0xA0) {
            (*(u16 *)((s8 *)banner + 0x14)) = 0xA0U;
            frame = 0xA0;
        }
    }
    if (frame < 0x1B) {
        (*(s16 *)((s8 *)banner + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)banner + 0xE)) + ((s16) (*(u16 *)((s8 *)banner + 0x12)) / 256));
    } else {
        if (frame < 0xA0) {
            newVelocity = ((s16) ((*(u16 *)((s8 *)banner + 0x12)) + ((0x8E - (*(s16 *)((s8 *)banner + 0xE))) * ((frame * 8) - 0x48))) * 5) / 6;
            (*(u16 *)((s8 *)banner + 0x12)) = newVelocity;
            __repair_narrow_temp_v1 = (s16) newVelocity;
            posDelta = __repair_narrow_temp_v1 + 0x80;
            if (posDelta < 0) {
                posDelta = __repair_narrow_temp_v1 + 0x17F;
            }
            (*(s16 *)((s8 *)banner + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)banner + 0xE)) + (posDelta >> 8));
            if (frame & 8) {
                setSlideBannerFlag(3);
            } else {
                clearSlideBannerFlag(3);
            }
        } else {
            if (frame == 0xA0) {
                setSlideBannerFlag(3);
                nextVelocity = -2U;
                goto block_19;
            }
            if (frame >= 0xA1) {
                (*(s16 *)((s8 *)banner + 0xE)) = (s16) ((u16) (*(s16 *)((s8 *)banner + 0xE)) + (*(u16 *)((s8 *)banner + 0x12)));
                nextVelocity = (*(u16 *)((s8 *)banner + 0x12)) - 2;
block_19:
                (*(u16 *)((s8 *)banner + 0x12)) = nextVelocity;
            }
        }
    }
    if ((*(s16 *)((s8 *)banner + 0xE)) < -0xC8) {
        (*(s16 *)((s8 *)banner + 0xE)) = -0xC8;
    }
    if (frame == 0xC8) {
        clearSlideBannerFlag(3);
        freeObjectNode(banner);
    }
}

