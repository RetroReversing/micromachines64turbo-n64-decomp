#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s8 func_800DEA2C();
s32 func_800DEC28();
extern char D_8011AEB0[], D_8011AEC0[];
extern s32 D_8011CCC4;
extern s16 D_8011CCC8;
void func_800DED54(u8 *arg0, u8 arg1) {
    u32 i, row;
    u8 *a, *b;
    a = arg0;
    b = arg0 + 0x1e2a0;
    *(s32 *)(D_8011AEB0 + arg1 * 0x8c) = D_8011CCC4;
    i = 0;
    do {
        if (*a || *b) i = 352;
        a++;
        i++;
        b++;
    } while (i < 352);
    a = arg0;
    b = arg0 + 351;
    i = 0;
    do {
        if (*a || *b) i = 352;
        a += 352;
        i++;
        b += 352;
    } while (i < 352);
    {
        char *table;
        u32 offset;
        u8 value;
        u32 index;
        row = 0;
        { u32 n = arg1; index = n * 35; }
        i = 0;
outer:
        table = (char *)((s32 *)D_8011AEC0 + index);
        offset = row * 11;
inner:
        value = func_800DEA2C(arg0, i, row);
        table[offset + i] = value;
        if (value == 2) goto increment;
        if (value == 1) {
            if (D_8011CCC8 == 300) return;
            func_800DEC28(arg0, D_8011CCC4, i, row);
            D_8011CCC4 += 512;
            D_8011CCC8++;
        }
increment:
        i++;
        if (i < 11) goto inner;
        row++;
        i = 0;
        if (row < 11) goto outer;
    }
}
