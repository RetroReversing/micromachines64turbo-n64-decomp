#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078F38 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80300C08 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in piCopyBuffer in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK piWriteWord(s32, s32, u8);                /* extern */
M2C_UNK piWriteByte(s32, u8);                     /* extern */

/* Copies size bytes from src to PI address piAddr. The head and tail that are not
   4-byte aligned are written a byte at a time; the middle is written in whole words. */
/* Copies size bytes from src to PI address piAddr, writing the unaligned head and tail one byte at a time and the aligned middle in whole words. */ void piCopyBuffer(s32 piAddr, u8 *src, u32 size) {
    s32 alignedAddr;
    s32 wordAddr;
    s32 byteAddr;
    s32 addr;
    s32 misalign;
    u32 left;
    u8 *srcCursor;
    u8 headByte;
    u8 topByte;
    u8 tailByte;
    s32 lowByte;
    u8 byte2;
    u8 byte1;
    void *srcWordPtr;

    addr = piAddr;
    srcCursor = src;
    left = size;
    if (left != 0) {
        misalign = addr & 3;
loop_2:
        alignedAddr = addr;
        if (misalign != 0) {
            /*__repair_loop_weight*/do { addr += 1; } while (0);
            headByte = *srcCursor;
            do { srcCursor += 1; } while (0);
            do { do { do { left -= 1; } while (0); } while (0); } while (0);
            piWriteByte(alignedAddr, headByte);
            misalign = addr & 3;
            if (left != 0) {
                goto loop_2;
            }
        }
    }
    wordAddr = addr; if (left >= 4U) {
        srcWordPtr = srcCursor + 3;
        __repair_rows: {
            do { addr += 4; } while (0);
            byte2 = M2C_FIELD(srcWordPtr, u8 *, -2);
            byte1 = M2C_FIELD(srcWordPtr, u8 *, -1);
            lowByte = M2C_FIELD(srcWordPtr, u8 *, 0);
            do { srcWordPtr += 4; } while (0);
            topByte = *srcCursor;
            do { srcCursor += 4; } while (0);
            do { do { do { left -= 4; } while (0); } while (0); } while (0);
            piWriteWord(wordAddr, (topByte << 0x18) | (byte2 << 0x10) | (byte1 << 8) | lowByte, lowByte);
            wordAddr = addr;
        }
if (left >= 4U) goto __repair_rows;
    }
    if (left != 0) {
        byteAddr = addr;
        do {
            do { addr += 1; } while (0);
            tailByte = *srcCursor;
            do { srcCursor += 1; } while (0);
            do { do { do { left -= 1; } while (0); } while (0); } while (0);
            piWriteByte(byteAddr, tailByte);
            byteAddr = addr;
        } while (left != 0);
    }
}
