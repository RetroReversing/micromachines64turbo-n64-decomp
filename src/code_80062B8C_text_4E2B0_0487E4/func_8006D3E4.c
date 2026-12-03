#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 func_8006D0E0();
extern s32 D_80093278;

typedef struct { s32 v[10]; } Data40;
extern Data40 D_80027360;
extern Data40 D_80027388;

typedef struct { s16 f0; s8 pad[22]; } Entity24;
extern Entity24 D_80097506[];
extern Entity24 D_800974F0[];

void func_8006D3E4(s32 arg0) {
    Data40 a = D_80027360;
    Data40 b = D_80027388;
    s32 idx, end;

    if ((u32)(D_80093278 - 0x1F) < 9U) {
        s32 *base = a.v;
        s32 *pa = &base[D_80093278 - 0x1F];
        end = b.v[D_80093278 - 0x1F];
        idx = *pa;
        for (; idx <= end; idx++) {
            if (D_80097506[idx].f0 == D_80093278) {
                func_8006D0E0(arg0, &D_800974F0[idx]);
            }
        }
    }
}

