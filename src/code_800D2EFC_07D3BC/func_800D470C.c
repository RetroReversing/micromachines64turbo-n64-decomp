#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s16 gHuffChild0[];
extern s16 gHuffChild1[];
extern s16 gHuffParent[];
extern s16 gHuffWeight[];

void updateHuffmanWeights(s32 arg0, s32 arg1);

/* Adaptive Huffman update: bumps the weight of a symbol's leaf node (leaves start at node 0x275), then swaps it up the tree past any sibling of lower weight so the tree stays sorted by weight. */
void func_800D470C(s32 symbol)
{
    s32 node;
    s32 parentNode;
    s32 grandParent;
    s32 sibling;
    s32 otherChild;

    node = symbol + 0x275;
    gHuffWeight[node]++;
    if (gHuffParent[node] != 1) {
        parentNode = gHuffParent[node];
        if (gHuffChild0[parentNode] == node) {
            updateHuffmanWeights(node, gHuffChild1[parentNode]);
        } else {
            updateHuffmanWeights(node, gHuffChild0[parentNode]);
        }
        while (1) {
            grandParent = gHuffParent[parentNode];
            if (gHuffChild0[grandParent] == parentNode) {
                sibling = gHuffChild1[grandParent];
            } else {
                sibling = gHuffChild0[grandParent];
            }
            if (gHuffWeight[node] > gHuffWeight[sibling]) {
                if (gHuffChild0[grandParent] == parentNode) {
                    gHuffChild1[grandParent] = node;
                } else {
                    gHuffChild0[grandParent] = node;
                }
                if (gHuffChild0[parentNode] == node) {
                    gHuffChild0[parentNode] = sibling;
                    otherChild = gHuffChild1[parentNode];
                } else {
                    gHuffChild1[parentNode] = sibling;
                    otherChild = gHuffChild0[parentNode];
                }
                gHuffParent[sibling] = parentNode;
                gHuffParent[node] = grandParent;
                updateHuffmanWeights(sibling, otherChild);
                node = sibling;
            }
            node = gHuffParent[node];
            parentNode = gHuffParent[node];
            if (parentNode == 1) {
                break;
            }
        }
    }
}

