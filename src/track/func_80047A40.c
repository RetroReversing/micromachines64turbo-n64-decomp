#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
extern s32 recordPoolUsed;
extern char gRecordPool[];

/* Reserves cols*rows 10-byte records from gRecordPool, zeroes them, and returns the first one. */ /* Reserves cols*rows 10-byte records from gRecordPool, zeroes them, and returns the first one. */ void *func_80047A40(s32 cols, s32 rows) {
    s32 i, j;
    u32 firstRec = recordPoolUsed * 0xA + (u32)&gRecordPool;
    u32 rec;

    recordPoolUsed += cols * rows;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            rec = (i + j * rows) * 0xA + firstRec;
            *(s16 *)((char *)rec + 0) = 0;
            *(u8 *)((char *)rec + 6) = 0;
            *(u8 *)((char *)rec + 7) = 0;
            *(u8 *)((char *)rec + 8) = 0;
            *(s16 *)((char *)rec + 2) = 0;
            *(s16 *)((char *)rec + 4) = 0;
            *(u8 *)((char *)rec + 9) = 0;
        }
    }
    return (void *)firstRec;
}

