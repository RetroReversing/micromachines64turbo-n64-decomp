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

s32 setTextDrawParams(s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 addFormattedTextEntry(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 getRacerNameBankEntry(s32);                             /* extern */
s32 getRacerName(s16);                             /* extern */
s32 getCenteredTextX(s32);                             /* extern */
s32 clearSlideBannerFlag(s32);                     /* extern */
s32 setBannerSlotPos(s32, s32);                /* extern */
s32 freeObjectNode(void *);                      /* extern */
extern u8 D_8009328E;
extern s32 D_800CD360;
extern s32 gBannerPhase;

/* Advances one scrolling race-result banner each frame: moves it, eases it to the top and prints the racer name, then frees it once it leaves the screen. */ void func_800D0424(void *banner) {
    s32 frame;
    s32 nameStr;
    s32 frameRaw;

    
    s32 nameStrArg;
    s32 nameValue;
    
    u16 frameU16;
    u16 velocityStep;
    s32 newVelocity;
  s32 __repair_narrow_temp_v1;

    setBannerSlotPos(1, banner + 0xC);
    frameU16 = (*(u16 *)((s8 *)banner + 0x14)) + 1;
    (*(u16 *)((s8 *)banner + 0x14)) = frameU16;
    
    frameRaw = (s16) frameU16;
    if ((gBannerPhase != 1) & (frameRaw < 0xA0)) {
        (*(u16 *)((s8 *)banner + 0x14)) = 0xA0U;
        frame = 0xA0;
    } else {
        frame = frameRaw;
    }
    if (frame < 0x1B) {
        (*(s16 *)((s8 *)banner + 0xC)) = (s16) ((u16) (*(u16 *)((s8 *)banner + 0xC)) + ((s16) (*(s16 *)((s8 *)banner + 0x10)) / 256));
    } else {
        if (frame < 0xA0) {
            velocityStep = ((s16) ((*(u16 *)((s8 *)banner + 0x10)) + ((0x72 - (*(s16 *)((s8 *)banner + 0xC))) * ((frame * 8) - 0x48))) * 5) / 6;
            (*(u16 *)((s8 *)banner + 0x10)) = velocityStep;
            __repair_narrow_temp_v1 = (s16) velocityStep;
            nameValue = __repair_narrow_temp_v1 + 0x80;
            if (nameValue < 0) {
                nameValue = __repair_narrow_temp_v1 + 0x17F;
            }
            (*(s16 *)((s8 *)banner + 0xC)) = (s16) ((u16) (*(s16 *)((s8 *)banner + 0xC)) + (nameValue >> 8));
            if (frame >= 0x32) {
                setTextDrawParams(2, 1, 0, 0, 0, 0, 0);
                if (D_8009328E != 0) {
                    nameStr = getCenteredTextX(getRacerNameBankEntry((s32) ((*(u16 *)((s8 *)banner + 0x16)) << 0x10) >> 0x11));
                    nameValue = getRacerNameBankEntry((s32) ((*(u16 *)((s8 *)banner + 0x16)) << 0x10) >> 0x11);
                    nameStrArg = nameStr << 0x10;
                } else {
                    nameStr = getCenteredTextX(getRacerName((s16) (*(s16 *)((s8 *)banner + 0x16))));
                    nameValue = getRacerName((s16) (*(s16 *)((s8 *)banner + 0x16)));
                    nameStrArg = nameStr << 0x10;
                }
                addFormattedTextEntry(&D_800CD360, nameStrArg >> 0x10, 0xB8, 0, 0, 0, 0, 0, 0, nameValue);
            }
        } else {
            if (frame == 0xA0) {
                newVelocity = -2U;
                goto block_18;
            }
            if (frame >= 0xA1) {
                (*(s16 *)((s8 *)banner + 0xC)) = (s16) ((u16) (*(u16 *)((s8 *)banner + 0xC)) + (*(u16 *)((s8 *)banner + 0x10)));
                newVelocity = (*(u16 *)((s8 *)banner + 0x10)) - 2;
block_18:
                (*(u16 *)((s8 *)banner + 0x10)) = newVelocity;
            }
        }
    }
    if ((*(s16 *)((s8 *)banner + 0xC)) < -0xC8) {
        clearSlideBannerFlag(1);
        freeObjectNode(banner);
    }
}

