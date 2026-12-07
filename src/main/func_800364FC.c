#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
void *getPadStatusTable(void);
u8 getActivePadMask(void);
s32 getPadPakStatus(s32);
s32 updateRumbleChannels();
s32 isRumbleEffectSet(s32);
extern u8 padBlockedMask;
typedef struct { u16 flag; u8 b2; u8 b3; } Entry;
/* Returns the state of controller padIndex: 1 when usable, 0 when blocked, 2 or 8 for Controller Pak error paths. */ s32 func_800364FC(s32 padIndex) {
    s32 pakResult;
    s32 sp14;
    Entry *padStatus;
    s32 activePadMask;
    activePadMask = getActivePadMask() & 0xFF;
    padStatus = getPadStatusTable();
    if ((1 << padIndex) & activePadMask) {
        if ((padStatus[padIndex].flag & 4 & 0xFFFF) && (padStatus[padIndex].b2 & 1 & 0xFF)) {
            if (!(((s32) padBlockedMask >> padIndex) & 1)) {
                pakResult = getPadPakStatus(padIndex);
                if (pakResult == 0xA) {
                    updateRumbleChannels();
                    if (isRumbleEffectSet(padIndex) != 0) { return 1; } else { return 8; }
                }
                if (((s32) padBlockedMask >> padIndex) & 1) { return 2; } else { return 1; }
            } else { return 0; }
        } else {
            padBlockedMask &= ~(1 << padIndex);
            return 1;
        }
    } else { return 1; }
}

