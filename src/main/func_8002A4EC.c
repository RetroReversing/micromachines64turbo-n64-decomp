#include "decompdecomp_sync_5a5f4e74dee8d47ff905.h"
#line 1 "func.c"
f32 func_80075A30(f32);
f32 func_80076950(f32);
extern f32 D_80025CC0;
extern f32 D_80025CC4;
extern f32 D_80025CC8;

void func_8002A4EC(u8 arg0, f32 arg1, f32 *arg2)
{
    f32 temp_fs1;
    f32 temp_fv1;

    temp_fs1 = func_80075A30(arg1);
    temp_fv1 = func_80076950(arg1);
    switch (arg0) {
    case 0:
        arg2[0] = D_80025CC0;
        arg2[1] = 0.0f;
        arg2[2] = 0.0f;
        arg2[3] = 0.0f;
        arg2[4] = temp_fs1;
        arg2[5] = temp_fv1;
        arg2[6] = 0.0f;
        arg2[7] = -temp_fv1;
        arg2[8] = temp_fs1;
        return;

    case 1:
        arg2[0] = temp_fs1;
        arg2[1] = 0.0f;
        arg2[2] = -temp_fv1;
        arg2[3] = 0.0f;
        arg2[4] = D_80025CC4;
        arg2[5] = 0.0f;
        arg2[6] = temp_fv1;
        arg2[7] = 0.0f;
        arg2[8] = temp_fs1;
        break;

    case 2:
        arg2[0] = temp_fs1;
        arg2[1] = -temp_fv1;
        arg2[2] = 0.0f;
        arg2[3] = temp_fv1;
        arg2[4] = temp_fs1;
        arg2[5] = 0.0f;
        arg2[6] = 0.0f;
        arg2[7] = 0.0f;
        arg2[8] = D_80025CC8;
        return;
    }
}

