#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0xBD];
    s8 mBD;
} Rec_func_80086394_arg0;

u8 *func_80086394(void *arg0, u8 *arg1) {
    ((Rec_func_80086394_arg0 *)arg0)->mBD = (s8)(*arg1++ / 2);
    return arg1;
}

