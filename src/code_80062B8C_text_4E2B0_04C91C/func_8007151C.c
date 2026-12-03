#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093274;
extern s32 D_801E5280[][8];
extern s32 D_8020827C[];
extern s32 D_80208280[];
s32 func_80049630(s32, s32);
void func_80071404(void *);

void func_8007151C(void *arg0) {
    s32 i;
    s32 s2;
    s32 dist;
    s32 idx;
    s32 ang;
    s16 timer;

    s2 = *(s16 *)((u8 *)arg0 + 0x216);
    timer = *(s16 *)((u8 *)arg0 + 0x25A);
    if (timer != 0) {
        *(s16 *)((u8 *)arg0 + 0x25A) = timer - 1;
    }
    for (i = 0; i < D_80093274; i++) {
        if (i != s2) {
            s32 v;
            if (i < s2) {
                v = D_801E5280[i][s2];
            } else {
                v = D_801E5280[s2][i];
            }
            if (v < 0x2BC && *(s16 *)((u8 *)arg0 + 0x25A) == 0) {
                idx = i * 0x270;
                dist = func_80049630(*(s32 *)((u8 *)D_8020827C + idx) - *(s32 *)((u8 *)arg0 + 0xD4),
                                     *(s32 *)((u8 *)D_80208280 + idx) - *(s32 *)((u8 *)arg0 + 0xD8));
                ang = *(s16 *)((u8 *)arg0 + 0xCE) - 0x400;
                dist = ((dist - ang) & 0xFFF) - 0xE3;
                if ((u32)dist >= 0xE3B) {
                    *(s16 *)((u8 *)arg0 + 0x25A) = 0x1E;
                    func_80071404(arg0);
                }
            }
        }
    }
}

