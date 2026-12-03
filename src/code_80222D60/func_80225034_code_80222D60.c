#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_802247E8_code_80222D60(void *, u8, u8, u8, s32, s32, s32, s32);
extern u8 D_80228430;
extern u16 D_80228432;
extern u8 D_80228433;

void func_80225034_code_80222D60(void *arg0, s32 arg1) {
    u16 temp;
    u8 v;

    if ((u8)arg1 != 0) {
        *((u8 *)arg0 + 0x36) = 1;
        if (D_80228430 != 0) {
            temp = D_80228432 + 0xF;
            D_80228432 = temp;
            if ((s16)temp >= 0x100) {
                D_80228432 = 0xFF;
                D_80228430 = 0;
            }
        } else {
            temp = D_80228432 - 0xF;
            D_80228432 = temp;
            if ((s16)temp < 0xA) {
                D_80228432 = 0x64;
                D_80228430 = 1;
            }
        }
        v = D_80228433;
        func_802247E8_code_80222D60(arg0, v, v, v, 0xFF, 0, 0, 0x1000);
    } else {
        *((u8 *)arg0 + 0x36) = 0;
        func_802247E8_code_80222D60(arg0, 0xC8, 0xC8, 0xC8, 0xFF, 0, 0, 0x1000);
    }
}

