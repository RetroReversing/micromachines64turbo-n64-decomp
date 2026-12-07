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

s32 osJamMesg();
s32 osPiGetCmdQueue();
s32 osSendMesg();
extern s32 piDevMgrActive;

/* Queues an EPI (cartridge) DMA request on the PI command queue; a nonzero isWrite selects the write type, and it fails with -1 when the PI device manager is inactive. */ s32 osEPiStartDma(s32 address, void *ioMesg, s32 isWrite) {
    s16 unusedMsgType;

    if (piDevMgrActive == 0) {
        return -1;
    }
    M2C_FIELD(ioMesg, s32 *, 0x14) = address;
    if (isWrite == 0) {
        M2C_FIELD(ioMesg, s16 *, 0) = 0xF;
    } else {
        M2C_FIELD(ioMesg, s16 *, 0) = 0x10;
    }
    if (M2C_FIELD(ioMesg, u8 *, 2) != 1) {
        return osSendMesg(osPiGetCmdQueue(), ioMesg, 0);
    }
    return osJamMesg(osPiGetCmdQueue(), ioMesg, 0);
}

