#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 sHudBufferBase;
extern s32 gRecordTable;
extern s32 hudSlotTable;
extern u8 D_8021FCB0[];
extern u8 fillTable[];
extern u8 D_8021FCB8[];
extern u8 D_8021FCB9[];
extern u8 D_8021FCBA[];
extern u8 D_8021FCBB[];
extern u8 D_8021FCBC[];
extern u8 D_8021FCBD[];
extern u8 D_8021FCBE[];
extern u8 D_8021FCBF[];

/* Initialises one HUD slot's display entry: copies the buffer bases from the slot record, zeroes the counters and seeds the per-slot limits. */ void func_80043728(s32 slotIndex) {
    s32 recordOffset;
    s32 entryOffset;
    s32 slotRecord;

    entryOffset = slotIndex * 0x10;
    slotRecord = hudSlotTable;
    recordOffset = slotIndex * 0xC;{ s32 __repair_value; __repair_value = recordOffset + slotRecord; slotRecord = __repair_value; }
    *(s32 *)(D_8021FCB0 + entryOffset) = sHudBufferBase + *(s32 *)((u8 *)slotRecord + 0);
    *(s32 *)(fillTable + entryOffset) = gRecordTable + *(s32 *)((u8 *)slotRecord + 4);
    D_8021FCB9[entryOffset] = 0;
    D_8021FCB8[entryOffset] = 0;
    D_8021FCBD[entryOffset] = *(u8 *)((u8 *)(recordOffset + hudSlotTable) + 9) - 1;
    D_8021FCBA[entryOffset] = *(u8 *)((u8 *)(recordOffset + hudSlotTable) + 0xB) - 1;
    D_8021FCBB[entryOffset] = D_8021FCB9[entryOffset];
    D_8021FCBC[entryOffset] = D_8021FCB8[entryOffset];
    D_8021FCBE[entryOffset] = D_8021FCBA[entryOffset];
    D_8021FCBF[entryOffset] = D_8021FCBD[entryOffset];
}

