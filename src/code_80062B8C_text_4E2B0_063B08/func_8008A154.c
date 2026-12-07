#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x40];
    s32 field40;
    u8 pad44[0x50];
    s32 field94;
    u8 pad98[0x25];
    u8 fieldBD;
    u8 padBE[0x1B];
    s8 fieldD9;
    u8 fieldDA;
} Rec_func_8008A154;

void func_8008A154(void *arg0)
{
    ((Rec_func_8008A154 *)arg0)->field94 = ((Rec_func_8008A154 *)arg0)->field40;
    ((Rec_func_8008A154 *)arg0)->fieldD9 = 0;
    ((Rec_func_8008A154 *)arg0)->fieldDA = ((Rec_func_8008A154 *)arg0)->fieldBD & 0x40;
}


