#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; } ModeStruct;
extern ModeStruct D_800BBBE0;
extern void *D_80096A0C;
s32 func_800684A0(void);
s32 func_80068454(void);
s32 func_8023AD40(void);
s32 func_800570B8(s32);
void func_80031B14(s32);
void func_800572EC(u8 *, s32, s32, s16, u16, u16, u8);
void func_800E6C9C(u32, s8);
void func_800598D0(void);

s32 func_8023B038(void) {
    s32 s0 = func_800684A0();
    s32 s1 = func_80068454();
    s32 s2 = func_8023AD40();
    u8 *p;

    switch (D_800BBBE0.b0) {
    case 0:
        if ((func_800570B8(D_800BBBE0.b1) & 0xFF) == 0 && (s2 & 0xFF)) {
            D_800BBBE0.b0 = 1;
        }
        break;
    case 1:
        if ((s0 & 0x100) || (s1 & 8)) {
            if (((u8 *)D_80096A0C)[0x6F] == 1) {
                func_80031B14(0);
                ((u8 *)D_80096A0C)[0x6F] = 3;
            }
        }
        if ((s0 & 0x200) || (s1 & 4)) {
            if (((u8 *)D_80096A0C)[0x6F] == 3) {
                func_80031B14(0);
                ((u8 *)D_80096A0C)[0x6F] = 1;
            }
        }
        if (s0 & 0x9000) {
            func_80031B14(6);
            D_800BBBE0.b0 = 2;
            func_800572EC(&D_800BBBE0.b1, 3, 0xF, 0, 0, 0x140, 1);
            func_800E6C9C(6, 3);
            func_80031B14(0xA);
        }
        if (s0 & 0x4000) {
            func_800598D0();
            D_800BBBE0.b0 = 2;
            func_800572EC(&D_800BBBE0.b1, 3, 0xF, 0, 0, 0x140, 1);
            func_800E6C9C(6, 3);
            func_80031B14(0xA);
        }
        break;
    case 2:
        if ((func_800570B8(D_800BBBE0.b1) & 0xFF) == 0 && (s2 & 0xFF)) {
            return 1;
        }
        break;
    }
    return 0;
}

