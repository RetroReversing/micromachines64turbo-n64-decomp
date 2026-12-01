#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u16 D_80117432;
extern s16 D_80117434;
extern char D_80117458[];
extern char D_8011745A[];
extern char D_8011745C[];
extern char D_8011ACC0[];
extern char D_8011ACC2[];
extern char D_8011ACC4[];
extern char D_8011ACC6[];

s32 func_800DB984(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 lit_FC;
    u16 temp_a2;
    u16 temp_v0;
    u16 var_a0;
    u32 temp_v1;

    if (D_80117434 < 0x18F) {
        temp_v1 = arg0 & 0xFF;
        if (temp_v1 < 0x32U) {
            temp_v1_2 = temp_v1 * 8;
            if ((u8) *(D_8011ACC0 + temp_v1_2) < 5U) {
                temp_a2 = D_80117432;
                if (*(s16 *)(D_8011ACC6 + temp_v1_2) != 0) goto else_arm;
                *(s16 *)(D_8011ACC2 + temp_v1_2) = temp_a2;
                *(u16 *)(D_8011ACC4 + temp_v1_2) = temp_a2;
                temp_v1_3 = (s16) temp_a2 * 0x24;
                *(s16 *)(D_8011745C + temp_v1_3) = -2;
                *(s16 *)(D_8011745A + temp_v1_3) = -2;
                goto common;
found_return:
                D_80117432 = var_a0;
                return (temp_a2 << 0x10) >> 0x10;
else_arm:
                temp_v1_4 = (s16) temp_a2 * 0x24;
                temp_a0 = (arg0 & 0xFF) * 8;
                *(s16 *)(D_8011745C + temp_v1_4) = *(s16 *)(D_8011ACC4 + temp_a0);
                *(s16 *)(D_8011745A + temp_v1_4) = -2;
                *(s16 *)(D_8011745A + (*(s16 *)(D_8011ACC4 + temp_a0) * 0x24)) = temp_a2;
                *(u16 *)(D_8011ACC4 + temp_a0) = temp_a2;
common:
                D_80117434 = (u16) D_80117434 + 1;
                temp_v1_5 = (arg0 & 0xFF) * 8;
                *(u16 *)(D_8011ACC6 + temp_v1_5) = *(u16 *)(D_8011ACC6 + temp_v1_5) + 1;
                *(u8 *)(D_80117458 + ((s16) temp_a2 * 0x24)) = arg1;
                if (D_80117434 < 0x190) {
                    temp_v0 = D_80117432 + 1;
                    D_80117432 = temp_v0;
                    var_a0 = temp_v0;
                    if ((s16) temp_v0 < 0x190) {
                        lit_FC = 0xFC;
loop_10:
                        if (*(u8 *)(D_80117458 + ((s16) var_a0 * 0x24)) == lit_FC) goto found_return;
                        var_a0 = var_a0 + 1;
                        if ((s16) var_a0 < 0x190) goto loop_10;
                    }
                }
                return (temp_a2 << 0x10) >> 0x10;
            }
            return -1;
        }
    }
    return -1;
}

