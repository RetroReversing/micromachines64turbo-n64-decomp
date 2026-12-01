#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s32 f0; s32 f4; u16 f8; u16 fA; } Rec12B;
extern s32 D_800B2D80;
extern Rec12B *D_800B2D9C;
void func_80044330(u16 *, u16 *, u32);

s32 func_80044394(s16 arg0, s16 arg1, s32 arg2) {
    s32 area;
    s32 val;
    s32 t1;

    area = ((s32)D_800B2D9C[arg0].fA * D_800B2D9C[arg0].f8) / 2;
    t1 = D_800B2D80 + D_800B2D9C[arg0].f0;
    if (arg2 != 0) {
        val = arg2;
        D_800B2D9C[arg1].f0 = val;
    } else {
        val = D_800B2D9C[arg1].f0;
    }
    D_800B2D9C[arg1].f8 = D_800B2D9C[arg0].f8;
    D_800B2D9C[arg1].fA = D_800B2D9C[arg0].fA;
    func_80044330((u16 *)t1, (u16 *)(val + D_800B2D80), area);
    return val + area;
}

