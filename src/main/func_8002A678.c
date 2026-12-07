#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Multiplies two 3x3 float matrices: result = lhs * rhs. */
void func_8002A678(f32 (*lhs)[3], f32 (*rhs)[3], f32 (*result)[3])
{
    u32 row, col, inner;

    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            result[row][col] = 0.0f;
            for (inner = 0; inner < 3; inner++) {
                result[row][col] = lhs[row][inner] * rhs[inner][col] + result[row][col];
            }
        }
    }
}

