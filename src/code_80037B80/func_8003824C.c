#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s32 getPadStatusTable();                                /* extern */
s32 getActivePadMask();                                /* extern */
M2C_UNK rumbleResetChannel(s32, M2C_UNK);                /* extern */
M2C_UNK rumbleMotorOff(s32);                         /* extern */
extern u8 rumbleEffectMask;
extern s8 rumbleActiveFlag;

/* Stops rumble on every active pad channel that has a Controller Pak with rumble effects, and clears rumbleActiveFlag. */ void func_8003824C(void) {
    s32 statusTable;
    s32 activeMask;
    s32 channel;
    s32 var_v0;
    void *status;
    s32 channelBit;

    activeMask = getActivePadMask() & 0xFF;
    statusTable = getPadStatusTable();
    rumbleActiveFlag = 0;
    channel = 0;
    do {
        channelBit = activeMask & (1 << channel);
        if (channelBit) {
            status = (channel * 4) + statusTable;
            if ((M2C_FIELD(status, u16 *, 0) & 4) && (M2C_FIELD(status, u8 *, 2) & 1) && (((s32) rumbleEffectMask >> channel) & 1)) {
                rumbleResetChannel(channel, 1);
                rumbleMotorOff(channel);
            }
        channel += 1; } else { channel += 1; }
        
    } while (channel < 4);
}

