#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x2C];
    f32 field2C;
    u8 pad30[0x20];
    f32 field50;
    u8 pad54[0x64];
    u8 fieldB8;
} Rec_func_800853D0;
u8 *func_800853D0(void *arg0, u8 *arg1)
{
    ((Rec_func_800853D0 *)arg0)->fieldB8 = (u8)*arg1++;
    if (((Rec_func_800853D0 *)arg0)->fieldB8 != 0) {
        ((Rec_func_800853D0 *)arg0)->field50 = ((Rec_func_800853D0 *)arg0)->field2C;
    }
    return arg1;
}


