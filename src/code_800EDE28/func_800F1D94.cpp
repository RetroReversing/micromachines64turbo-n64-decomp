#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093274;
extern u8 *D_80096A0C;
extern s32 D_80108220;
extern u16 D_8010816C[];
extern u16 D_80108170[];
s32 func_800F1D48(s32 a, s32 b, s32 c, s32 d);

void func_800F1D94(s32 arg0) {
    s32 repair_dividend;
    u8 *rec;
    s32 s0;
    s32 a1;
    s32 c;
    
    s32 x;
s32 __repair_phase_x;
    
s32 __repair_phase_v1;
    s32 temp;

    temp = (arg0 << 7) + 0x320;
    __repair_phase_x = temp;
    rec = (u8 *)(__repair_phase_x + D_80108220);
    c = D_80096A0C[0x71];
    if (c == 2) goto L1F0C;
    if (c < 3) {
        if (c < 0) goto L2024;
        goto L1DF0;
    }
    if (c == 3) goto L1DF0;
    goto L2024;

L1DF0:
    c = D_80096A0C[0x70];
    switch (c) {
    case 2: case 3: case 4: case 11:
        s0 = -0x60;
        a1 = -0x18;
        goto L2024;
    case 9:
        goto L1E3C;
    default:
        goto L1E58;
    }

L1E3C:
    if (arg0 == 0) {
        s0 = -0x60;
        a1 = -0x30;
    } else {
        s0 = 0x20;
        a1 = -0x30;
    }
    goto L2024;

L1E58:
    if (D_80093274 < 5) {
        s0 = func_800F1D48(arg0, D_80093274, 0x40, 0xA);
        a1 = func_800F1D48(0, 1, 0x58, 0x10) + 0x10;
        goto L2024;
    }
    a1 = D_80093274 / 2;
    if (arg0 < a1) {
        s0 = func_800F1D48(arg0, a1, 0x40, 0xA);
        arg0 = 0;
    } else {
        a1 = D_80093274;
        x = a1 / 2;
        arg0 -= x;
        a1 -= x;
        s0 = func_800F1D48(arg0, a1, 0x40, 0xA);
        arg0 = 1;
    }
    a1 = func_800F1D48(arg0, 2, 0x58, 0x10);
    goto L2024;

L1F0C:
    if (D_80093274 == 6) goto L1F78;
    if (D_80093274 < 7) {
        if (D_80093274 == 4) goto L1F4C;
        goto L2024;
    }
    if (D_80093274 == 8) goto L1FE8;
    goto L2024;

L1F4C:
    x = (arg0 / 2) * 2;
    repair_dividend = (arg0 & 1) << 6;
    x = *(u16 *)((u8 *)D_8010816C + x);
    s0 = x + repair_dividend;
    a1 = -0x18;
    goto L2024;

L1F78:
    if (arg0 < 2) {
        do { repair_dividend = (s16)D_8010816C[0] + (s16)D_8010816C[1]; } while (0);
        repair_dividend += (u32)repair_dividend >> 31;
        repair_dividend >>= 1;
        s0 = repair_dividend + ((arg0 & 1) << 6);
    } else {
        s32 x_arm;
        x_arm = arg0 + 2;
        x_arm = (x_arm + ((u32)x_arm >> 31)) & 2;
        do { s32 low = (arg0 & 1) << 6; s32 pos = *(u16 *)((u8 *)D_8010816C + x_arm); s0 = pos + low; } while (0);
    }
    x = arg0 + 2;
    if (x < 0) {
        x = arg0 + 5;
    }
    a1 = D_80108170[x >> 2];
    goto L2024;

L1FE8:
    x = arg0 + ((u32)arg0 >> 31);
    x = x & 2;
    repair_dividend = (arg0 & 1) << 6;
    x = *(u16 *)((u8 *)D_8010816C + x);
    s0 = x + repair_dividend;
    if (arg0 < 0) {
        arg0 += 3;
    }
    a1 = D_80108170[arg0 >> 2];
    goto L2024;

L2024:
    __repair_phase_v1 = s0 + 0xA0;
    *(s16 *)(rec + 0x5E) = __repair_phase_v1;
    *(s16 *)(rec + 0x60) = a1 + 0x78;
    if (D_80096A0C[0x70] == 9) {
        *(s16 *)(rec + 0x66) = 0x40;
        *(s16 *)(rec + 0x68) = 0x38;
    } else {
        *(s16 *)(rec + 0x66) = 0x40;
        *(s16 *)(rec + 0x68) = 0x58;
    }
}

