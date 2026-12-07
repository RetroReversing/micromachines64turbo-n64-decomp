#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s16 gHuffClassBits[];
extern s16 gHuffChild0[];
extern s16 gHuffChild1[];
extern s16 gHuffParent[];
extern s16 gHuffWeight[];
extern s32 gHuffClassFirst[];
extern s32 gHuffClassLast[];
extern s32 gHuffLastCode;
extern s32 gHuffTableEnd;

/* Builds the LZ decompressor's Huffman tree: parent/weight links for the leaves and internal nodes, child links for the internal nodes, and the first and last code of each length class. */ void func_800D4518(void)
{
    s32 i;
    s32 codeBase;

    for (i = 2; i < 0x4EA; i++) {
        gHuffParent[i] = i / 2;
        gHuffWeight[i] = 1;
    }
    for (i = 1; i < 0x275; i++) {
        gHuffChild0[i] = i * 2;
        gHuffChild1[i] = i * 2 + 1;
    }
    codeBase = 0;
    for (i = 0; i < 6; i++) {
        gHuffClassFirst[i] = codeBase;
        codeBase += 1 << gHuffClassBits[i];
        gHuffClassLast[i] = codeBase - 1;
    }
    gHuffLastCode = codeBase - 1;
    gHuffTableEnd = codeBase + 0x3F;
}
