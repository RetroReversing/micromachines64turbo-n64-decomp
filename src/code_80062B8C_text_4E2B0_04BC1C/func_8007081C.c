#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80049630(s32, s32);
void func_800705B4(void *);
void func_80070718(void *);
extern s32 D_80093274;
extern s32 D_801E5280[][8];
extern s32 D_8020827C[];
extern s32 D_80208280[];

void func_8007081C(void *arg0, s32 arg1) {
    s32 i;
    s32 s2;
    s32 v;
    s32 dist;
    s32 off;
    s32 t;
    s16 nt;

    s2 = *(s16 *)((u8 *)arg0 + 0x216);
    if (*(s16 *)((u8 *)arg0 + 0x25C) != 0) {
        *(s16 *)((u8 *)arg0 + 0x25C) = *(s16 *)((u8 *)arg0 + 0x25C) - 1;
    }
    for (i = 0; i < D_80093274; i++) {
        if (i != s2) {
            if (i < s2) {
                v = D_801E5280[i][s2];
            } else {
                v = D_801E5280[s2][i];
            }
            if (arg1 - 0x64 < v && v < arg1 + 0x64 && *(s16 *)((u8 *)arg0 + 0x25C) == 0) {
                off = i * 0x270;
                dist = func_80049630(*(s32 *)((u8 *)D_8020827C + off) - *(s32 *)((u8 *)arg0 + 0xD4),
                                     *(s32 *)((u8 *)D_80208280 + off) - *(s32 *)((u8 *)arg0 + 0xD8));
                t = *(s16 *)((u8 *)arg0 + 0xCE) - 0x400;
                dist = ((dist - t) & 0xFFF) - 0xE3;
                if ((u32)dist >= 0xE3B) {
                    if (*(u16 *)((u8 *)arg0 + 0x24A) == 8) {
                        func_800705B4(arg0);
                        nt = 0xA;
                    } else {
                        func_80070718(arg0);
                        nt = 0x1E;
                    }
                    *(s16 *)((u8 *)arg0 + 0x25C) = nt;
                }
            }
        }
    }
}

