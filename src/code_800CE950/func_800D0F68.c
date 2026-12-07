#include "decompdecomp_sync_504187d70e36a4da210d.h"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 getRacerNameBankEntry();
s32 getRacerName();
s32 startFadeMessage();
void *popFreeObjectNode();
void *findActiveObjectByKey();
extern u8 D_8009328E;
extern s32 gBannerPhase;
extern s32 updateRaceBannerTimer;

/* Shows a racer's name in the banner message and starts the banner's timer callback. */ void func_800D0F68(s32 racerIndex) {
    s32 racerName;
    void *bannerNode;

    bannerNode = findActiveObjectByKey(7);
    if (bannerNode != NULL) {
        M2C_FIELD(bannerNode, s16 *, 0x14) = 0xC7;
    }
    bannerNode = popFreeObjectNode();
    M2C_FIELD(bannerNode, s16 *, 0) = 5;
    M2C_FIELD(bannerNode, s32 **, 4) = &updateRaceBannerTimer;
    if (D_8009328E != 0) {
        racerName = getRacerNameBankEntry(racerIndex >> 1);
    } else {
        racerName = getRacerName(racerIndex);
    }
    startFadeMessage(1, racerName);
    M2C_FIELD(bannerNode, s16 *, 0x14) = 0;
    M2C_FIELD(bannerNode, s16 *, 0x16) = racerIndex;
    gBannerPhase = 2;
}

