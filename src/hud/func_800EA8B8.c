#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern char D_80107E94[];
extern char D_801255B0[];

/* Reads a 16-bit value from a 0x1F4-byte row of a table (row selected by rowIndex, column by the low 16 bits of column) and adds a per-row 32-bit base from a second table. */ s32 func_800EA8B8(s16 rowIndex, s32 column) {
    char *table;
    s32 row;
    s32 entryAddr;
    s32 entry;
    s32 baseOffset;
    char *baseTable;
    char *rowPtr;

    row = rowIndex;
    table = D_801255B0;
    rowPtr = table + row * 0x1F4;
    entryAddr = ((s32)(column << 0x10)) >> 0xF;
    entryAddr = entryAddr + (s32)rowPtr;
    baseTable = D_80107E94;
    baseOffset = rowIndex * 4;
    entry = *(s16 *)entryAddr;
    return entry + *(s32 *)(baseTable + baseOffset);
}

