#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 dmaRomToRamShim();
s32 func_80043928();
s32 lzDecompressBlock();
s32 heapAlloc();
extern s8 D_800B2DA4;
extern s32 D_8038F7F0;

/* Reads a size-prefixed block from ROM at the cursor, copies it into a newly allocated heap block, advances the cursor past it, and returns the decoded size. */ s32 func_8004383C(s32 *romCursor, s32 *outBlock) {
    u32 sizeWord;
    u32 sizeWordEnd;
    u32 alignedSize;
    s32 blockRomAddr;
    s32 blockSize;
    s32 decodedSize;
    s32 heapBlock;

    sizeWord = (u32)&D_8038F7F0;
    dmaRomToRamShim(*romCursor, sizeWord, 4);
    blockSize = *(s32 *)sizeWord;
    blockRomAddr = *romCursor + 4;
    *romCursor = blockRomAddr;
    alignedSize = (blockSize + 7) & ~7;
    sizeWordEnd = sizeWord + 0x10;
    sizeWord = sizeWordEnd - alignedSize;
    func_80043928(sizeWord, blockRomAddr, blockSize);
    *romCursor += blockSize;
    heapBlock = heapAlloc(0, 1);
    decodedSize = lzDecompressBlock(heapBlock, sizeWord, blockSize);
    heapAlloc(decodedSize, 1);
    *outBlock = heapBlock;
    D_800B2DA4 = 0;
    if (sizeWord < (u32)(heapBlock + decodedSize)) {
        D_800B2DA4 = 1;
    }
    return decodedSize;
}

