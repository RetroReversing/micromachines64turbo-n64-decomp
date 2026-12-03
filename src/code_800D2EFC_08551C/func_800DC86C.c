#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8005B220(void);
void func_800DC828(s32, s32);
extern s32 D_80093274;
extern u8 D_80093277;
extern s8 D_80117430;
extern s16 D_80117432;
extern s16 D_80117434;
extern s8 D_80117436;
extern u8 D_80117437;
extern s8 D_80117438;
extern s8 D_80117439;
extern char D_80117458[];
extern u8 D_8011ACC0[];
extern char D_8011ACC1[];
extern char D_8011ACC2[];
extern char D_8011ACC4[];
extern char D_8011ACC6[];

void func_800DC86C(void) {
    s16 i;
    s32 off;
    s32 lit_FC;
    s32 temp;

    D_80117436 = 0;
    D_80117439 = 0;
    D_80117430 = 0;
    D_80117434 = 0;
    D_80117432 = 0;

    i = 0;
    do {
        off = (i << 16) >> 13;
        *(D_8011ACC0 + off) = 0xFE;
        *(s16 *)(D_8011ACC2 + off) = -4;
        *(s16 *)(D_8011ACC4 + off) = -4;
        *(s16 *)(D_8011ACC6 + off) = 0;
        *(D_8011ACC1 + off) = 0;
        i++;
    } while (i < 0x32);

    for (i = 0; i < 0x190; i++) {
        lit_FC = 0xFC;
        temp = i * 0x24;
        *(D_80117458 + temp) = lit_FC;
    }

    func_800DC828(0, 0);
    func_800DC828(2, 1);
    func_8005B220();
    D_80117437 = D_80093277;
    if (D_80117437 < 2) {
        D_80117437 = 2;
    }
    D_80117438 = 0x23 - D_80093274 * 3;
}

