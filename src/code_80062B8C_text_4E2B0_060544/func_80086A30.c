#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x24];
    f32 field24;
    u8 pad28[0x44];
    f32 field6C;
    f32 field70;
} Rec_func_80086A30;

extern f64 D_800276E8;

u8 *func_80086A30(void *arg0, u8 *arg1)
{
    ((Rec_func_80086A30 *)arg0)->field6C = (f32)((f64)(f32)*arg1++ * D_800276E8);
    ((Rec_func_80086A30 *)arg0)->field24 = ((Rec_func_80086A30 *)arg0)->field70 * ((Rec_func_80086A30 *)arg0)->field70;
    return arg1;
}

