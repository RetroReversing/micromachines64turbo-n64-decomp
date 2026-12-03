#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 func_8022517C_code_80222D60(u16);
extern s32 func_802257E4_code_80222D60(s8, s32, s32, s16);
extern char D_800BBDFE;
extern u8 D_800BBDFF;
extern s32 D_80228460;

void func_80225A14_code_80222D60(void) {
    s32 temp;

    temp = func_8022517C_code_80222D60(*(u16 *)&D_800BBDFE);
    if (temp < 8) {
        func_802257E4_code_80222D60((s8) temp, 6, 1, *(s16 *)&D_800BBDFE);
        D_80228460 = 0x258;
        *(u8 *)((s8 *)&D_800BBDFE + 0xE) = D_800BBDFF;
    }
}

