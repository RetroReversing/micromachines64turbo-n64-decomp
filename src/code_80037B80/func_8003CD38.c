#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern s16 func_800302A4(s16, s32, s16, M2C_UNK, void *);
extern s32 func_80058C94(void);
extern u8 D_80093268;
extern s16 D_800936DA;

void func_8003CD38(void *arg0, s32 arg1) {
    s32 temp_s0;
    switch (*(s32 *)((s8 *)arg0 + 0x1CC)) {
    case 0:
        if ((*(u8 *)((s8 *)arg0 + 0x22A) == 0) &&
            (*(s16 *)((s8 *)arg0 + 0x11C) != 5) &&
            (*(u8 *)((s8 *)arg0 + 0x9B) != 0) &&
            ((D_80093268 == 0) || (*(s16 *)((s8 *)arg0 + 0x216) <= 0)) &&
            (*(s16 *)((s8 *)arg0 + 0xB0) == 0) &&
            ((*(u16 *)((s8 *)arg0 + 0x24A) != 5) & (arg1 > 0x4C4B40))) {
            *(u16 *)((s8 *)arg0 + 0xB2) = *(u16 *)((s8 *)arg0 + 0xB2) + 0x2BC;
            *(s16 *)((s8 *)arg0 + 0xB0) = 4;
        } else {
            return;
        }
        break;
    case 10:
        if (!((*(u8 *)((s8 *)arg0 + 0x22A) == 0) &&
              (*(s16 *)((s8 *)arg0 + 0x11C) != 5) &&
              (*(u8 *)((s8 *)arg0 + 0x9B) != 0) &&
              ((D_80093268 == 0) || (*(s16 *)((s8 *)arg0 + 0x216) <= 0)))) {
            return;
        }
        break;
    default:
        return;
    }
    if (*(u8 *)((s8 *)arg0 + 0x22B) == 0) {
        *(u8 *)((s8 *)arg0 + 0x22B) = 1;
        temp_s0 = (s16)((func_80058C94() % 6) + 0x18);
        *(s16 *)((s8 *)arg0 + 0x22C) = func_800302A4(D_800936DA, temp_s0, (s16)(func_80058C94() % 5), 100, (s8 *)arg0 + 0xD4);
    }
}

