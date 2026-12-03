#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_80093268;
extern s16 D_800936E0[];
s16 func_800302A4();
void func_80030D1C();
void func_80030D2C();
void func_8006F740();
void func_8006FEBC();
void func_80070280();
void func_800705B4();
void func_80070718();
void func_80070F20();
void func_80071404();
void func_800716F8();

void func_8006EC00(void *arg0) {
    u8 *p = arg0;

    if (p[0x98] != 0 && p[0x12E] == 0 && p[0x9D] == 0 && p[0x130] == 0) {
        switch (*(u16 *)(p + 0x24A)) {
        case 1:
            func_8006F740(p);
            return;
        case 2:
            func_8006FEBC(p);
            return;
        case 3:
            func_80070280(p);
            return;
        case 4:
        case 5:
        case 6:
        case 9:
        case 12:
            break;
        case 7:
            func_80070F20(p);
            return;
        case 8:
            func_800705B4(p);
            return;
        case 10:
            func_80071404(p);
            return;
        case 11:
            func_800716F8(p);
            return;
        default:
            if (*(s16 *)(p + 0x11C) == 0xE && D_80093268 == 0) {
                func_80070718(p);
                return;
            }
            func_80030D2C(p[0x11F]);
            func_80030D1C(0);
            *(s16 *)(p + 0x232) = func_800302A4(D_800936E0[*(s16 *)(p + 0x11E)], (*(u16 *)(p + 0x216) & 3) + 1, 0, 0x80, p + 0xD4);
            break;
        }
    }
}

