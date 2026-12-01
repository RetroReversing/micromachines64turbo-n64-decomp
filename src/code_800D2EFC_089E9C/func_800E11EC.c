#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_8011EB68;
extern s16 D_8011EB6A;
extern u8 D_8011EB6C;
extern s8 D_8011EB6E;
extern s16 D_80122522;

void func_8002B31C(s8 arg0, s8 arg1, s8 arg2);
s32 func_8002B4BC(void);
void func_8002B4CC(s8 arg0, s32 arg1, s8 arg2, s8 arg3, u8 arg4, u8 arg5);

u8 func_800E11EC(void) {
    u8 ret = 0;

    if (D_8011EB6A == 0) {
        if (D_8011EB6C == 0) {
            func_8002B4CC(1, 0x3F800000, 0, 0, 0, 8);
            D_8011EB6C = 1;
            D_8011EB6E = 1;
        } else if ((u8) func_8002B4BC() == 1) {
            D_8011EB6A = 1;
            D_8011EB6C = 0;
        }
        return ret;
    }
    if (D_8011EB6A == D_80122522) {
        if (D_8011EB6C == 0) {
            func_8002B4CC(0, 0x3F800000, 0, 0, 0, 8);
            D_8011EB6C = 1;
        } else if ((u8) func_8002B4BC() == 1) {
            D_8011EB6A = 0;
            D_8011EB6C = 0;
            if (D_8011EB68 == 0) {
                func_8002B31C(0, 0, 0);
            }
            D_8011EB68 += 1;
            D_8011EB6E = 1;
            ret = 1;
        }
        return ret;
    }
    D_8011EB6A = (u16) D_8011EB6A + 1;
    return ret;
}
