#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80057B60(u8 *, void *, s32);
s32 func_8005AB68(u8 *, s16, s16, u8);
s32 func_800EAD20(s16 *, s32, s16, s16);
s32 func_802249A0_code_80222D60(s16, s16, s16, s16);
extern void *D_800AD1E4;

void func_80224D84_code_80222D60(u8 *arg0, u8 *arg1, s32 arg2) {
    struct {
        s16 f10;
        s16 f12;
        u8 f14;
        u8 f15;
        u8 f16;
        u8 f17;
    } frame;
    void **gdl;
    s32 *p_1;
    s32 *p_2;
    s32 *p_3;
    s32 *p_4;
    s32 *p_5;
    s32 a;
    s32 a0sum;
    s32 a1;
    unsigned long a1c;
    s32 a0c;
    s16 s1;
    s16 s2;
    s16 s4;
    s16 s5;
    s32 flag;
    s32 c;

    do { a = *(u16 *)(arg1 + 0x16) + *(u16 *)(arg1 + 0x6);
    flag = a + 1;
    a1c = flag;
    a0c = a0sum = *(u16 *)(arg1 + 0x14) + *(u16 *)(arg1 + 0x4); } while (0);
    s2 = a + 0x79;
    { s5 = flag + (*(u16 *)(arg1 + 0x1A) + 0x78); }
    s4 = a0sum + (*(u16 *)(arg1 + 0x18) + 0xA0);
    s1 = a0sum + 0xA0;
    c = *arg0;
    if (c == 0x5E) {
        goto mode1;
    }
    if (c < 0x5F) {
        if (c == 0x3C) {
            goto mode1;
        }
        if (c == 0x3E) {
            goto mode1;
        }
        goto mode2;
    }
    if (c == 0x76) {
        goto mode1;
    }
    goto mode2;

mode1:
    func_8005AB68(arg0, (s16)(a0c + 0xA0), (s16)(a1c + 0xA0), *(u8 *)(arg1 + 0x36));
    return;

mode2:
    flag = *(u8 *)(arg1 + 0x36);
    flag = (flag != 0);
    flag = -flag;
    flag &= 0xFF;
    gdl = &D_800AD1E4;
    p_1 = *gdl;
    *gdl = p_1 + 2;
    p_1[0] = 0xE7000000;
    p_1[1] = 0;
    p_2 = *gdl;
    *gdl = p_2 + 2;
    p_2[0] = 0xB6000000;
    p_2[1] = 1;
    p_3 = *gdl;
    *gdl = p_3 + 2;
    p_3[0] = 0xFCFFFFFF;
    p_3[1] = 0xFFFDF6FB;
    p_4 = *gdl;
    *gdl = p_4 + 2;
    p_4[0] = 0xB900031D;
    p_4[1] = 0x5041C8;
    a1c = (unsigned long)*gdl;
    p_5 = (s32 *)a1c;
    *gdl = p_5 + 2;
    p_5[0] = 0xFA000000;
    {
        u32 rgb = ((u32)*(u8 *)(arg1 + 0x1E) << 24)
                 | ((u32)*(u8 *)(arg1 + 0x1F) << 16)
                 | ((u32)*(u8 *)(arg1 + 0x20) << 8);
        flag |= 0xAA;
        p_5[1] = rgb | flag;
    }

    { func_802249A0_code_80222D60(s1, s4, s5, s2); }
    frame.f10 = (s4 - s1) + 1;
    frame.f12 = (s5 - s2) + 1;
    {
        u8 var_v1 = 0;
        if (*(u8 *)(arg1 + 0x13) != 0 || *(u8 *)(arg1 + 0x36) == 0) {
            var_v1 = 1;
        }
        frame.f17 = var_v1;
    }
    frame.f14 = *(u8 *)(arg1 + 0x10);
    frame.f15 = *(u8 *)(arg1 + 0x11);
    frame.f16 = *(u8 *)(arg1 + 0x12);
    if (*(u8 *)(arg1 + 0xA) < 0x80) {
        frame.f14 = 0xC8;
        frame.f15 = 0;
        frame.f16 = 0;
    }
    { { func_800EAD20((s16 *)&frame, arg2 & 0xFFFF, s1, s2); } }
    if (*(u8 *)(arg1 + 0x36) != 0) {
        *(u8 *)(arg1 + 0x1E) = 0xFF;
        *(u8 *)(arg1 + 0x1F) = 0xFF;
        *(u8 *)(arg1 + 0x20) = 0xFF;
    }
    { { func_80057B60(arg0, arg1 + 0x14, arg2 & 0xFFFF); } }
}

