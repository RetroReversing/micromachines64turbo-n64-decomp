#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { u8 b[4]; u16 half; } Copy6;
extern u8 recordDestTable[];
extern u8 recordSourceTable[];
extern u16 recordTableCount;

/* Copies recordTableCount entries from the 8-byte source table into the packed 6-byte destination table (4 bytes plus a halfword each). */ void func_8022F554_code_8022EED0(void) {
    s32 index;

    index = 0;
    if (recordTableCount != 0) {        do {
            *(Copy6 *)(recordDestTable + (u16)index * 6) = *(Copy6 *)(recordSourceTable + (u16)index * 8);
            index++;
        } while ((u16)index < recordTableCount);
    }
}

