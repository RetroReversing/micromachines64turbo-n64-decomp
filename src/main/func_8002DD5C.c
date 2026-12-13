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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK gfxDoneMessage;
extern M2C_UNK gfxMsgQueue;
extern void *gfxCursor;

typedef struct { s32 f0; s32 f4; } PtrRec_temp_v1;
/* Appends an RDP full-sync and an end-of-display-list command to the gfx buffer, then sends a message on the queue. */ void func_8002DD5C(void) {
    void **cursorPtr;
    void *cmd;

    do {
    cursorPtr = &gfxCursor;
    cmd = (*cursorPtr);
    (*cursorPtr) = cmd + 8;
    } while (0);
    ((PtrRec_temp_v1 *) cmd)->f0 = 0xE9000000;
    ((PtrRec_temp_v1 *) cmd)->f4 = 0;
    cmd = (*cursorPtr);
    (*cursorPtr) = cmd + 8;
    M2C_FIELD(cmd, s32 *, 0) = 0xB8000000;
    M2C_FIELD(cmd, s32 *, 4) = 0;
    /*__repair_pointer_balance*/if ((unsigned long)cursorPtr & 0x10000) {
if ((unsigned long)cursorPtr & 0x100) {
osSendMesg(&gfxMsgQueue, &gfxDoneMessage, 1);
} else {
osSendMesg(&gfxMsgQueue, &gfxDoneMessage, 1);
}
} else {
if ((unsigned long)cursorPtr & 0x100) {
osSendMesg(&gfxMsgQueue, &gfxDoneMessage, 1);
} else {
osSendMesg(&gfxMsgQueue, &gfxDoneMessage, 1);
}
}
}

