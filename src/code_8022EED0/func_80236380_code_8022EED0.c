#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern char D_802477F4[];
extern char D_80257B0C[];
extern char D_80257B10[];
extern char D_80257B14[];
extern char D_80257B18[];
extern char D_80257B1C[];
extern char D_80257B22[];
extern char D_80257CD0[];
extern char D_80257E10[];
extern u8 D_8025A5E8;
s32 func_80235918_code_8022EED0();
s32 func_802361A8_code_8022EED0();

void func_80236380_code_8022EED0(s32 arg0, s32 arg1) {
    s16 i;
    s16 next;
    s32 off;
s32 __repair_phase_off;
    u8 idx;

    if (!(arg1 & 0xFF)) {
        i = 0;
        if (D_8025A5E8 != 0) {
            do {
                func_80235918_code_8022EED0(arg0 & 0xFF, i & 0xFF);
                off = i * 60;
                *(u8 *)(D_80257B14 + off) = 0;
                *(s32 *)(D_80257B18 + off) = 0;
                *(u16 *)(D_80257B1C + off) = i * 10;
                *(u8 *)(D_80257B22 + off) = 0;
                *(s32 *)(D_80257B0C + off) = (arg0 & 0xFF) * 8 + (s32)D_802477F4;
                *(s32 *)(D_80257B10 + off) = i * 40 + (s32)D_80257E10;
                next = i + 1;
                i = next;
            } while (next != D_8025A5E8);
        }
    } else {
        i = 0;
        if (D_8025A5E8 != 0) {
            do {
                idx = i & 0xFF;
                func_80235918_code_8022EED0(arg0 & 0xFF, idx);
                func_802361A8_code_8022EED0(idx, arg0 & 0xFF);
                __repair_phase_off = i * 60;
                *(u8 *)(D_80257B14 + __repair_phase_off) = 0;
                *(s32 *)(D_80257B18 + __repair_phase_off) = 0;
                *(u16 *)(D_80257B1C + __repair_phase_off) = (D_8025A5E8 - i) * 10;
                *(u8 *)(D_80257B22 + __repair_phase_off) = 1;
                *(s32 *)(D_80257B0C + __repair_phase_off) = (arg0 & 0xFF) * 8 + (s32)D_802477F4;
                *(s32 *)(D_80257B10 + __repair_phase_off) = i * 40 + (s32)D_80257CD0;
                next = i + 1;
                i = next;
                idx = i & 0xFF;
            } while (next != D_8025A5E8);
        }
    }
}

