#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 (*D_800CCF70)(s32, s32);

typedef struct {
    s32 field_0;
    char pad_4[0x40];
    s32 field_44;
} Rec;

u8 *func_80086B70(void *arg0, u8 *arg1)
{
    s32 sp10;
    s32 sp14;
    sp14 = (s32)*arg1++;
    sp10 = (s32)*arg1++;
    if (sp10 & 0x80) {
        sp10 &= 0x7F;
        sp10 = sp10 << 8;
        sp10 = sp10 | *arg1++;
    }
    if ((((Rec *)arg0)->field_0 & 2) && !(((Rec *)arg0)->field_0 & 1) && (D_800CCF70 != NULL)) {
        D_800CCF70(((Rec *)arg0)->field_44, sp14);
    }
    return arg1;
}

