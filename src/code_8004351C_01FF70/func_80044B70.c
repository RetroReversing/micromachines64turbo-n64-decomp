#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_800B2FE0;
extern s32 D_800B2FE8;
typedef struct { u32 f0; u8 pad[80]; } Slot54;
extern Slot54 D_802028E0[];

void func_80044B70(s32 arg0) {
    s32 var_v1;

    var_v1 = D_800B2FE0;
    if (var_v1 == arg0) {
        D_800B2FE0 = D_802028E0[arg0].f0;
    } else {
        while (D_802028E0[var_v1].f0 != arg0) {
            var_v1 = D_802028E0[var_v1].f0;
        }
        D_802028E0[var_v1].f0 = D_802028E0[arg0].f0;
    }
    D_802028E0[arg0].f0 = D_800B2FE8;
    D_800B2FE8 = arg0;
}

