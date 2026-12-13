#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct viewTransform;
/* Copies the 32-byte viewTransform matrix into the caller's buffer */ void func_8004BED0(CopyStruct *out) {
    *out = viewTransform;
}

