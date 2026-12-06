typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct viewTransform;
void *multiplyMatrix3x3Fixed(void *arg0, void *arg1, CopyStruct *arg2);

/* Multiplies the input matrix by the shared view transform and copies the result to outMatrix. */
/* Multiplies matrix by outMatrix into the shared view transform, then copies the result into outMatrix. */ void *multiplyViewTransform(void *matrix, CopyStruct *outMatrix) {
    multiplyMatrix3x3Fixed(matrix, outMatrix, &viewTransform);
    *outMatrix = viewTransform;
    return outMatrix;
}
