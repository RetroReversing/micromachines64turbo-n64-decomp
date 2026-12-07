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

s32 func_80027F00();                                /* extern */
M2C_UNK func_80027F38(s32);                         /* extern */
M2C_UNK func_80028064(M2C_UNK, s32, s32);           /* extern */
s32 issueDiskCommand(M2C_UNK, s32, u32, M2C_UNK);      /* extern */

/* Reads size bytes from disk in chunks of at most 0x8000 bytes, with interrupts disabled, and returns the number of bytes read. */
s32 piReadChunked(s32 diskAddr, s32 destAddr, u32 size) {
    s32 savedIntState;
    s32 bytesRead;
    s32 totalRead;
    s32 dest;
    u32 chunkSize;
    u32 remaining;

    dest = destAddr;
    remaining = size;
    savedIntState = func_80027F00();
    totalRead = 0;
    if (remaining != 0) {
for (;;)
{
        chunkSize = remaining;
        if (remaining > 0x8000U) {
            chunkSize = 0x8000;
        }
        bytesRead = issueDiskCommand(0x505, diskAddr, chunkSize, 0);
        if (bytesRead != 0) {
            func_80028064(0xB1FF0000, dest, bytesRead);
            loop_goto_1:
            {
 dest += bytesRead;
            }
            if (0)
            {
                goto loop_goto_1;
            }
            do { remaining -= bytesRead; } while (0);
            do { totalRead += bytesRead; } while (0);
            if (remaining == 0) {
                goto block_6;
            }
            continue;
        }
break;
}
    } else {
block_6:
        func_80027F38(savedIntState);
    }
    return totalRead;
}

