#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_80096A0C;

struct __rows10 { char e[0x10]; };
struct __rows_D_80096A0C_10 { char pad[0x2980]; struct { char p0[0xa]; u8 ma; char pb[0x5]; } e[1]; };
struct __rows_D_80096A0C_510 { struct { char p0[0xb2]; u8 mb2; char pb3[0x45d]; } e[1]; };
u8 func_800589B0(s32 arg0) {
    s32 i = arg0;
    void *temp_a0;

    if ((*(u8 *)((s8 *)D_80096A0C + 0x71) == 2) || (*(u8 *)((s8 *)D_80096A0C + 0x70) == 9)) {
        s8 *q;
        q = (s8 *)D_80096A0C;
        q = q + (i * 0x10);
        return (u8)(*(u8 *)(q + 0x298A)) >> 1;
    }
    {
        s8 *q2 = (s8 *)D_80096A0C;
        temp_a0 = q2 + (i * 0x10);
    }
    if ((u8)(*(u8 *)((s8 *)temp_a0 + 0x2989)) < (u8)(*(u8 *)((s8 *)D_80096A0C + 0x6E))) {
        u8 v;
        v = (((struct __rows_D_80096A0C_10 *)D_80096A0C)->e[i].ma);
        return (((struct __rows_D_80096A0C_510 *)D_80096A0C)->e[v].mb2);
    }
    return *(u8 *)((s8 *)temp_a0 + 0x298A);
}

