#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s16 gHuffClassBits[];
extern s16 huffLeftChild[];
extern s16 huffRightChild[];
extern s16 gHuffParent[];
extern s16 gHuffWeight[];
extern s32 huffClassFirstCode[];
extern s32 gHuffClassLast[];
extern s32 gHuffLastCode;
extern s32 huffTableEndCode;

/* Builds the LZ decompressor's Huffman tree: parent/weight links for the leaves and internal nodes, child links for the internal nodes, and the first and last code of each length class. */ void func_800D4518(void)
{
    s32 i;
    s32 codeBase;

    for (i = 2; i < 0x4EA; i++) {
        gHuffParent[i] = i / 2;
        gHuffWeight[i] = 1;
    }
    for (i = 1; i < 0x275; i++) {
        huffLeftChild[i] = i * 2;
        huffRightChild[i] = i * 2 + 1;
    }
    codeBase = 0;
    for (i = 0; i < 6; i++) {
        huffClassFirstCode[i] = codeBase;
        codeBase += 1 << gHuffClassBits[i];
        gHuffClassLast[i] = codeBase - 1;
    }
    gHuffLastCode = codeBase - 1;
    huffTableEndCode = codeBase + 0x3F;
}
