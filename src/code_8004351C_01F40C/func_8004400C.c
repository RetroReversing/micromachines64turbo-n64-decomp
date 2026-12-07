#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Copies one 0x20-byte block of an asset from ROM into dest. The asset's ROM offset comes from its assetInfoTable entry, rounded down to 16 bytes. */
s32 readRom();
extern s32 assetInfoTable;
extern char D_B060D1E7[];

void func_8004400C(s32 dest, s32 assetIndex, s32 blockIndex) {
    s32 entryIndex;
    s32 entryWord;
    s32 romOffset;
    s32 romAddr;

    entryIndex = ((assetIndex & 0xFF) * 2) + 1;
    entryWord = *(s32 *)((s8 *)((entryIndex * 0xC) + assetInfoTable) + 8);
    romOffset = entryWord & 0xFFFFFF;
    romAddr = (s32) D_B060D1E7;
    romAddr += romOffset;
    romAddr = ((romAddr & ~0xF) | ~0xF) & romAddr;
    readRom(dest, romAddr + ((blockIndex & 0xFF) << 5), 0x20);
}

