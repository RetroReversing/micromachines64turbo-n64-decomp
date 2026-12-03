#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_80085478(void *, s32);

typedef struct {
    char pad_0[0x74];
    s32 *field_74;
} Rec0;

typedef struct {
    char pad_0[0x18];
    s32 field_18;
} Rec1;

u8 *func_80085CCC(void *arg0, u8 *arg1)
{
    s32 sp10;
    sp10 = (s32)*arg1++;
    if (sp10 & 0x80) {
        sp10 &= 0x7F;
        sp10 = sp10 << 8;
        sp10 = sp10 | *arg1++;
    }
    func_80085478(arg0, ((Rec1 *)((Rec0 *)arg0)->field_74)->field_18 + (sp10 * 7));
    return arg1;
}

