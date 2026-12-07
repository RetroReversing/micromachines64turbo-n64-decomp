#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 readInputBit();
s32 updateHuffmanSymbol();
extern char gHuffChild0[];
extern char gHuffChild1[];

/* Walks the adaptive Huffman tree from the root (node 1), taking one input bit per level, until it reaches a leaf (leaf nodes are numbered from 0x275); then updates the model for that symbol and returns it. */
s32 func_800D48EC(s32 input) {
    s16 *childPtr;
    s32 node;
    s32 symbol;

    node = 1;
    do {
        if (readInputBit(input) != 0) {
            childPtr = (node * 2) + gHuffChild1;
        } else {
            childPtr = (node * 2) + gHuffChild0;
        }
        node = *childPtr;
    } while (node < 0x275);
    symbol = node - 0x275;
    updateHuffmanSymbol(symbol);
    return symbol;
}
