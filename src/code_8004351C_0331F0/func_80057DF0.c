#include "common.h"

extern char D_80096A34[];
extern s16 D_80107EA8;

s32 func_80057DF0(s32 arg0) {
    u8 *bp;
    s32 *temp2;
    s32 bb;
    bb = D_80107EA8;
    bp = D_80096A34;
    temp2 = (s32 *)(bp + bb * 0x10);
    return temp2[arg0];
}
