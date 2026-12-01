#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004F6D4(void);
void func_80050484(void);
s32 func_8004F9A0(void *);
extern void *D_800B843C;
extern s32 D_800B844C;
extern s32 D_800B84B0;
extern u8 D_800B84E0;
extern s16 D_800B84E4;
extern void *D_800B8514;
extern s16 D_800B852A;
extern s16 D_800B852C;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B853E;
extern s16 D_800B8540;

void func_8004FAA4(void) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 var_s1;
    void *var_s0;

    temp_s5 = (D_800B853E - D_800B852A) >> 7;
    temp_s4 = (D_800B8530 - D_800B852A) >> 7;
    temp_s3 = (D_800B8540 - D_800B852C) >> 7;
    temp_s2 = (D_800B8532 - D_800B852C) >> 7;
    var_s0 = (void *) ((s32 *) *(s32 *)((s8 *)D_800B8514 + 8))[D_800B844C];
    var_s1 = *(u8 *)((s8 *)*(s32 *)((s8 *)D_800B8514 + 0x14) + D_800B844C);
    if (var_s1 > 0) {
        do {
            if ((temp_s4 >= (s32) *(u8 *)((s8 *)var_s0 + 0)) && ((s32) *(u8 *)((s8 *)var_s0 + 2) >= temp_s5) && (temp_s2 >= (s32) *(u8 *)((s8 *)var_s0 + 1)) && ((s32) *(u8 *)((s8 *)var_s0 + 3) >= temp_s3)) {
                D_800B843C = var_s0;
                if (var_s0 != (void *) D_800B84B0) {
                    func_8004F9A0(var_s0);
                    if ((func_8004F6D4() & 0xFF) && (D_800B84E4 != 0)) {
                        func_80050484();
                    }
                }
                if (D_800B84E0 != 0) {
                    return;
                }
            }
            var_s1 -= 1;
            var_s0 = (s8 *)var_s0 + 0xA;
        } while (var_s1 > 0);
    }
}

