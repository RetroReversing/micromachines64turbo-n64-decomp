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

M2C_UNK osCreateMesgQueue(s32, s32, M2C_UNK);           /* extern */
s32 audioHeapAlloc(M2C_UNK);                         /* extern */
M2C_UNK osScAddClient(s32, s32, s32);               /* extern */
extern s32 scSchedulerHandle;
extern s32 scClient;

/* Allocates the 0x58-byte scheduler client block, creates its two message queues (with their
 * message buffers at +0x20 and +0x48), and registers the client with the scheduler. */
void func_80090A30(void) {
    scClient = audioHeapAlloc(0x58);
    osCreateMesgQueue(scClient + 8, scClient + 0x20, 4);
    osCreateMesgQueue(scClient + 0x30, scClient + 0x48, 4);
    osScAddClient(scSchedulerHandle, scClient, scClient + 8);
}
