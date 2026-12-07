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

s32 osDisableInt();                                /* extern */
M2C_UNK osRestoreInt(s32);                         /* extern */
M2C_UNK piCopyBuffer(M2C_UNK, s32, u32);           /* extern */
s32 issueDiskCommand(M2C_UNK, s32, u32, M2C_UNK);      /* extern */

/* Reads length bytes from disk into dest in chunks of at most 0x8000 bytes, with interrupts disabled for the whole transfer; returns the number of bytes read. */
s32 piTransferChunked(s32 dest, s32 diskAddr, u32 length) {
    s32 intState;
    s32 done;
    s32 totalDone;
    s32 curDiskAddr;
    u32 chunk;
    u32 remaining;

    curDiskAddr = diskAddr;
    remaining = length;
    intState = osDisableInt();
    /*__repair_loop_weight*/totalDone = 0;
    if (remaining != 0) {
for (;;)
{
        chunk = remaining;
        if (remaining > 0x8000U) {
            do { chunk = 0x8000; } while (0);
        }
        piCopyBuffer(0xB1FF0000, curDiskAddr, chunk);
        do { do { done = issueDiskCommand(0x606, dest, chunk, 0); } while (0); } while (0);
        if (done != 0) {
            do { curDiskAddr += done; } while (0);
            do { remaining -= done; } while (0);
            do { /*__repair_update_run*/do { totalDone += done; } while (0); } while (0);
            if (remaining == 0) {
                goto block_6;
            }
            continue;
        }
break;
}
    } else {
block_6:
        osRestoreInt(intState);
    }
    return totalDone;
}

