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

M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK osSendMesg(M2C_UNK *, void *, M2C_UNK);     /* extern */
extern M2C_UNK gRumbleRequestQueue;
extern M2C_UNK gRumbleReplyQueue;
extern u8 rumbleRequestBuffer[];

/* Sends a motor-off request for the given rumble channel to the rumble thread and waits for its reply. */ void func_80037ED0(s32 channel) {
    M2C_UNK reply;

    M2C_FIELD(rumbleRequestBuffer, s8 *, 0) = 0;
    M2C_FIELD(rumbleRequestBuffer, s32 *, -0xC) = 0;
    M2C_FIELD(rumbleRequestBuffer, s32 *, -8) = channel;
    osSendMesg(&gRumbleRequestQueue, rumbleRequestBuffer - 0xC, 1);
    osRecvMesg(&gRumbleReplyQueue, &reply, 1);
}

