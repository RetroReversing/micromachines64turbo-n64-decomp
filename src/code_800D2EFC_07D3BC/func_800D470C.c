#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s16 huffLeftChild[];
extern s16 huffRightChild[];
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
        if (huffLeftChild[parentNode] == node) {
            updateHuffmanWeights(node, huffRightChild[parentNode]);
        } else {
            updateHuffmanWeights(node, huffLeftChild[parentNode]);
        }
        while (1) {
            grandParent = gHuffParent[parentNode];
            if (huffLeftChild[grandParent] == parentNode) {
                sibling = huffRightChild[grandParent];
            } else {
                sibling = huffLeftChild[grandParent];
            }
            if (gHuffWeight[node] > gHuffWeight[sibling]) {
                if (huffLeftChild[grandParent] == parentNode) {
                    huffRightChild[grandParent] = node;
                } else {
                    huffLeftChild[grandParent] = node;
                }
                if (huffLeftChild[parentNode] == node) {
                    huffLeftChild[parentNode] = sibling;
                    otherChild = huffRightChild[parentNode];
                } else {
                    huffRightChild[parentNode] = sibling;
                    otherChild = huffLeftChild[parentNode];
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

