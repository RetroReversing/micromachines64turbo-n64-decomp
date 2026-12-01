#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s32 f[8]; } CopyStruct;
extern CopyStruct D_800B37E0;
void *func_8004B0A0(void *arg0, void *arg1, CopyStruct *arg2);

void *func_8004B194(void *arg0, CopyStruct *arg1) {
    func_8004B0A0(arg0, arg1, &D_800B37E0);
    *arg1 = D_800B37E0;
    return arg1;
}

