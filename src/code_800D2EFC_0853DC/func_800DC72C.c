#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002A714();
s32 guMtxL2F();
extern f32 D_800CD8B0;
extern f32 D_800CD8B4;
extern char D_80117440[];
extern char D_8011744C[];
extern f32 D_8011AC98[3][3];
extern s32 D_80125354;

void func_800DC72C(void) {
    f32 mtx[4][4];
    f32 sp50[3];
    f32 temp_fs0;
    u8 i;
    u8 j;

    guMtxL2F(mtx, D_80125354);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            D_8011AC98[i][j] = mtx[j][i];
        }
    }
    sp50[0] = D_800CD8B0;
    temp_fs0 = D_800CD8B4;
    sp50[1] = temp_fs0;
    sp50[2] = 0.0f;
    func_8002A714(D_8011AC98, sp50, D_80117440);
    sp50[0] = temp_fs0;
    func_8002A714(D_8011AC98, sp50, D_8011744C);
}

