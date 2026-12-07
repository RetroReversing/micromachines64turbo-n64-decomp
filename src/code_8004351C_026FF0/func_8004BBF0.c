#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct normalMatrix;
/* Copies a 32-byte matrix block into normalMatrix */ void func_8004BBF0(CopyStruct *matrix) {
    normalMatrix = *matrix;
}

