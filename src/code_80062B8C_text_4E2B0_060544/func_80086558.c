#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad_0[0x34];
    s32 field_34;
    s32 field_38;
    char pad_3C[0x44];
    s32 field_80;
    char pad_84[4];
    s32 field_88;
    s32 field_8C;
    char pad_90[0x12];
    s16 field_A2;
    s16 field_A4;
} Rec;

s32 func_80086558(void *arg0, u8 *arg1)
{
    s32 sp0;
    s32 sp4;

    sp4 = *arg1++ << 8;
    sp4 += *arg1++;
    sp0 = *arg1++ << 8;
    sp0 += *arg1++;
    ((Rec *)arg0)->field_38 = ((Rec *)arg0)->field_8C + sp0;
    ((Rec *)arg0)->field_A2 = 1;
    sp0 = *arg1++ << 8;
    sp0 += *arg1++;
    ((Rec *)arg0)->field_34 = ((Rec *)arg0)->field_88 + sp0;
    ((Rec *)arg0)->field_A4 = 1;
    return ((Rec *)arg0)->field_80 + sp4;
}

