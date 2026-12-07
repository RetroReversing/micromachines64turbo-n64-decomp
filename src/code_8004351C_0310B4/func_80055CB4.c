#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void buildRotationMatrix();
void setTransformOrigin();
void loadTransformMatrix();
void transformPointByMatrix();

/* Builds a transform matrix from a pose (three rotation values, then a translation), and transforms one point with it. */ void func_80055CB4(s32 arg0, u16 *pose, s32 inPoint, s32 outPoint) {
    u16 rotation[3];
    s32 matrix[8];

    rotation[0] = pose[0];
    rotation[1] = pose[1];
    rotation[2] = pose[2];
    buildRotationMatrix(rotation, matrix);
    matrix[5] = ((s16 *)pose)[4];
    matrix[6] = ((s16 *)pose)[5];
    matrix[7] = ((s16 *)pose)[6];
    setTransformOrigin(matrix);
    loadTransformMatrix(matrix);
    transformPointByMatrix(inPoint, outPoint);
}

