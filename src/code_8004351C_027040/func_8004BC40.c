#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to setNormalMatrix (matched), with its names changed by decompdecomp */
typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct lightSpaceMatrix;
/* Copies a 32-byte matrix block into lightSpaceMatrix */ void func_8004BC40(CopyStruct *matrix) {
    lightSpaceMatrix = *matrix;
}

