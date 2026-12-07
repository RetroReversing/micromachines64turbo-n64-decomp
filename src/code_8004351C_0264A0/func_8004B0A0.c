#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern CopyStruct32x8 viewTransform;

/* Multiplies two 3x3 fixed-point (12-bit) matrices into viewTransform, copies it to out, and returns out. */
void *func_8004B0A0(s16 (*left)[3], s16 (*right)[3], CopyStruct32x8 *out) {
    s32 row, col, inner;
    u16 (*product)[3];

    for (row = 0; row < 3; row++) {
        product = (u16 (*)[3])&viewTransform;
        for (col = 0; col < 3; col++) {
            product[row][col] = 0;
            for (inner = 0; inner < 3; inner++) {
                product[row][col] += (left[row][inner] * right[inner][col]) >> 12;
            }
        }
    }
    *out = viewTransform;
    return out;
}

