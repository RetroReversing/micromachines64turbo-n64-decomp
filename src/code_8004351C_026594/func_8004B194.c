#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct viewTransform;
void *multiplyMatrix3x3Fixed(void *arg0, void *arg1, CopyStruct *arg2);

/* Multiplies the input matrix by the shared view transform and copies the result to outMatrix. */
/* Multiplies matrix by outMatrix into the shared view transform, then copies the result into outMatrix. */ void *func_8004B194(void *matrix, CopyStruct *outMatrix) {
    multiplyMatrix3x3Fixed(matrix, outMatrix, &viewTransform);
    *outMatrix = viewTransform;
    return outMatrix;
}
