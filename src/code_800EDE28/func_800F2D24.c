#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u32 f0; u8 pad[16]; } Slot_801083E0;
s32 func_800572EC();
s32 func_800EA908();
s32 func_800FED24_code_800F784C();
s32 func_800FFC30_code_800F784C();
s32 func_802248D4_code_80222D60();
extern void *D_80096A0C;
extern char D_800BD0A0[];
extern s8 D_801080CA;
extern u8 D_801080CC[];
extern void *D_80108220;
extern Slot_801083E0 D_801083E0[];
extern u8 D_80125FA0[];
extern u8 D_80125FA8[];

void func_800F2D24(void) {
    char unused[8];
    s32 s0;
    s32 s1;
    s32 idx;
    s32 count;

    func_802248D4_code_80222D60((s8 *)D_80108220 + 0x168, D_800BD0A0, 3, 0, 0, 0xAA, 0x68, 0x2C, 0x18, 0x18);
    func_802248D4_code_80222D60((s8 *)D_80108220 + 0x1A0, D_800BD0A0, 3, 0, 0, 0xAA, 0x4A, 0x4A, 0x18, 0x18);
    func_802248D4_code_80222D60((s8 *)D_80108220 + 0x1D8, D_800BD0A0, 3, 0, 0, 0xAA, 0x6C, 0x44, 0x14, 0x14);
    func_802248D4_code_80222D60((s8 *)D_80108220 + 0x210, D_800BD0A0, 3, 0, 0, 0xAA, 0x85, 0x4A, 0x18, 0x18);
    func_802248D4_code_80222D60((s8 *)D_80108220 + 0x248, D_800BD0A0, 3, 0, 0, 0xAA, 0x68, 0x66, 0x18, 0x18);
    *(s16 *)((s8 *)D_80108220 + 0x898) = 0xE;
    func_800572EC((s8 *)D_80108220 + 0x281, 2, 0xF, 0, 0x140, 0, 1);
    func_800FED24_code_800F784C(func_800EA908(0x21), D_801083E0[*((u8 *)D_80096A0C + 0x72)].f0);

    for (s1 = 0; s1 < 8; s1++) {
        /*__repair_loop_weight*/do {do {do { s0 = 0; } while (0);} while (0);} while (0);
        count = D_80125FA0[s1];
        if (count > 0) {
            do {
                if (func_800FFC30_code_800F784C(D_80125FA8[idx]) == *((u8 *)D_80096A0C + 0x72)) {
                    D_801080CA = s1;
                    D_801080CC[s1] = s0;
                    return;
                }
                s0++;
            } while (s0 < (s32)D_80125FA0[s1]);
        }
    }
}

