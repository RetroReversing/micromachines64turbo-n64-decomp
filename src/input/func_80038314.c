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

s32 getPadStatusTable();
s32 getActivePadMask();
s32 rumbleResetChannel();
s32 rumbleMotorOn();
s32 rumbleMotorOff();
s32 rumbleStopAllChannels();
extern s32 gRumblePulseTick;
extern u8 rumbleMotorMask;
extern u8 rumbleEffectMask;
extern char rumbleChannels[];
extern char rumbleChannelActive[];
extern s8 rumbleUpdated;
extern u8 rumbleDisabled;
extern u8 rumbleStopped;

/* Per-frame rumble update: stops all channels when rumble is disabled, otherwise advances each port's pulse pattern and sends motor on/off commands. */ void func_80038314(void) {
    s32 padStatusTable;
    s32 activePadMask;
    s32 tickCount;
    s32 channelOffset;
    s32 onTicksLeft;
    s32 offTicksReload;
    s32 offTicksLeft;
    s32 onTicksReload;
    s32 channel;
    s32 tickDue;
    s32 channelBit;
    void *channelState;
    void *statusEntry;

    rumbleUpdated = 0;
    activePadMask = getActivePadMask() & 0xFF;
    padStatusTable = getPadStatusTable();
    if (rumbleDisabled != 0) {
        if (rumbleStopped == 0) {
            rumbleStopAllChannels();
        }
        rumbleStopped = 1;
        return;
    }
    tickCount = gRumblePulseTick;
    gRumblePulseTick = tickCount + 1;
    tickDue = 0;
    if (tickCount >= 0x14) {
        gRumblePulseTick = 0;
        tickDue = 1;
    }
    do { channel = 0; } while (0);
    do {
        channelBit = 1 << channel;
        if ((activePadMask & channelBit) && (statusEntry = (channel * 4) + padStatusTable, ((M2C_FIELD(statusEntry, u16 *, 0) & 4) != 0)) && (M2C_FIELD(statusEntry, u8 *, 2) & 1)) {
            if (!(((s32) rumbleEffectMask >> channel) & 1)) {
                do { channelOffset = channel * 0x18; } while (0);
                *(s32 *)(rumbleChannels + channelOffset) = 0;
                *(rumbleChannelActive + channelOffset) = 0;
                rumbleUpdated = 1;
                do { rumbleResetChannel(channel, 0); } while (0);
                do { channel += 1; } while (0);
            } else {
                if (tickDue & 0xFF) {
                    rumbleUpdated = 1;
                    do { rumbleResetChannel(channel, 0); } while (0);
                }
                do { channelState = (channel * 0x18) + rumbleChannels; } while (0);
                if (M2C_FIELD(channelState, s32 *, 0) != 0) {
                    if (M2C_FIELD(channelState, s32 *, 0xC) != 0) {
                        if (!(((s32) rumbleMotorMask >> channel) & 1)) {
                            do { rumbleMotorOn(channel); } while (0);
                        }
                        onTicksLeft = M2C_FIELD(channelState, s32 *, 0xC) - 1;
                        M2C_FIELD(channelState, s32 *, 0xC) = onTicksLeft;
                        if (onTicksLeft == 0) {
                            offTicksReload = M2C_FIELD(channelState, s32 *, 8);
                            if (offTicksReload != 0) {
                                M2C_FIELD(channelState, s32 *, 0x10) = offTicksReload;
                            } else {
                                M2C_FIELD(channelState, s32 *, 0) -= 1;
                                M2C_FIELD(channelState, s32 *, 0xC) = (s32) M2C_FIELD(channelState, s32 *, 4);
                            }
                        }
                    } else {
                        if (((s32) rumbleMotorMask >> channel) & 1) {
                            do { rumbleMotorOff(channel); } while (0);
                        }
                        offTicksLeft = M2C_FIELD(channelState, s32 *, 0x10) - 1;
                        M2C_FIELD(channelState, s32 *, 0x10) = offTicksLeft;
                        if (offTicksLeft == 0) {
                            M2C_FIELD(channelState, s32 *, 0) -= 1;
                            onTicksReload = M2C_FIELD(channelState, s32 *, 4);
                            if (onTicksReload != 0) {
                                M2C_FIELD(channelState, s32 *, 0xC) = onTicksReload;
                            } else {
                                M2C_FIELD(channelState, s32 *, 0x10) = (s32) M2C_FIELD(channelState, s32 *, 8);
                            }
                        }
                    }
                    goto block_33;
                } else {
                    M2C_FIELD(channelState, s8 *, 0x14) = 0;
                    if (((s32) rumbleMotorMask >> channel) & 1) {
                        do { rumbleMotorOff(channel); } while (0);
                        do { channel += 1; } while (0);
                    } else {
                        goto block_33;
                    }
                }
            }
        } else {
            do { rumbleEffectMask &= ~(1 << channel); } while (0);
block_33:
            channel += 1;
        }
    } while (channel < 4);
}

