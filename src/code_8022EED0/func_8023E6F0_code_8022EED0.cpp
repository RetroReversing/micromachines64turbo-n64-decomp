#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_800BC805[];
extern u8 D_800BC6D4[];
extern u8 D_800BD09E;
extern u8 D_800BCFA9;
extern u8 D_800BCFAA;
void func_80031B14(s32 arg0);

void func_8023E6F0_code_8022EED0(s32 arg0)
{
    s32 a3;
    s32 v0;
    s32 v0_1;
    s32 off;
s32 __repair_phase_off;
    s32 a0;
s32 __repair_phase_a0;
    s32 s0;
    s32 nine;
    u8 *pb;
    u8 *pa;
    s32 temp;
    u8 *__base_D_800BCFAA;

    __base_D_800BCFAA = &D_800BCFAA;

    a0 = arg0 & 0xFF;
    if (!a0) {
        func_80031B14(0);
    }
    a3 = 0;
    pa = __base_D_800BCFAA;
    pb = &D_800BCFA9;
    nine = 9;
 L720:
    unsigned old = *pa; v0_1 = old ^ a3;
 L72B:
    v0 = v0_1 + 2;
 L72C:
    v0_1 = v0; a0 = (s8)v0_1;
    v0 = a3 + 1;
    if (a0 < 0) goto L6BC;
    do {
        off = (*pb) * 308;
        if (a0 < D_800BC805[off]) {
            if (D_800BC6D4[off + (a0 * 15)] == 0) {
                do { do { do { do { pb[0xF5] = nine; } while (0); } while (0); } while (0); } while (0);
                do { do { do { do { pb[1] = v0_1; } while (0); } while (0); } while (0); } while (0);
                return;
            }
        }
        do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { __repair_phase_a0 = (s8)v0_1; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
        v0 = a3 + 1;
    } while (0);
    if (__repair_phase_a0 < 0) goto L6BC;
    __repair_phase_off = (*pb) * 308;
    if (__repair_phase_a0 < D_800BC805[__repair_phase_off]) goto L72B;
 L6BC:
    v0 = a3 + 1; a3 = v0; if ((s8)a3 < 2) goto L720;
    v0=14; D_800BD09E=v0;
}


