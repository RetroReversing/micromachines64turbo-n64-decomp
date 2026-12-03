#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_8008E6F0(void *, s32, s32);
s32 func_8008ED44(s32 *, s32, s32);
s32 func_8009017C(s32, s32, s32);

typedef struct {
    char pad_0[0x30];
    void *field_30;
    s32 *field_34;
} Rec;

s32 func_80090014(void *arg0, s16 arg1, s32 arg2, s32 arg3)
{
    func_8009017C((s32)((Rec *)arg0)->field_34 + arg1 * 0x4C + 0x20, arg2, arg3);
    func_8008ED44((s32 *)((s32)((Rec *)arg0)->field_34 + arg1 * 0x4C + 0x20), 1,
                  (s32)((Rec *)arg0)->field_34 + arg1 * 0x4C);
    func_8008E6F0(((Rec *)arg0)->field_30, 2,
                  (s32)((Rec *)arg0)->field_34 + arg1 * 0x4C + 0x20);
    return (s32)((Rec *)arg0)->field_34 + arg1 * 0x4C + 0x20;
}

