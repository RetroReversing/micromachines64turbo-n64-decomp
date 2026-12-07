#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u16 a; u8 b; u8 c; } Ent;
extern void *getPadStatusTable(void);
extern s32 getActivePadMask(void);
extern void rumbleResetChannel(s32, s32);
extern u8 rumbleEffectMask;
extern s8 rumbleUpdated;

/* For each active pad channel, starts a rumble when its pad reports rumble support and no effect is running, or clears its effect bit when the pad is no longer usable. */ void func_800380B0(void) {
    s32 channel;
    s32 activeMask;
    s32 channelBit;
    Ent *padStatus;
    Ent *padEntry;

    activeMask = getActivePadMask() & 0xFF;
    padStatus = (Ent *) getPadStatusTable();
    rumbleUpdated = 0;
    channel = 0;
    do {
        channelBit = activeMask & (1 << channel);
        if (channelBit) {
            padEntry = (Ent *) ((channel * 4) + (s32) padStatus);
            if ((padEntry->a & 4) && (padEntry->b & 1)) {
                if (!((rumbleEffectMask >> channel) & 1)) {
                    rumbleResetChannel(channel, 1);
                    rumbleUpdated = 1;
                }
            } else {
                rumbleEffectMask &= ~(1 << channel);
            }
        }
        channel++;
    } while (channel < 4);
}

