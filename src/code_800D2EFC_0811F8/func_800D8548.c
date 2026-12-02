#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80030B88();
s16 func_800494A0();
u32 func_80049530();
s32 func_8004AD48();
s32 func_8004AD9C();
s32 func_8004ADC0();
s32 func_800D82B4();
s32 func_800E78E8();
extern char D_800958D0[];
extern char D_800BFE40[];

/* Advances an object's motion and updates its linked render/effect state. */
void func_800D8548(void *object) {
    s16 sp10[3];
    s32 sp18[6];
    s32 temp_v0_2;
    s32 temp_v0_2s;
    s32 var_v0;
    s32 var_v0_3;
    s32 temp_s1;
    u32 temp_v0;
    void *temp_a0;
    int temp2;

    temp_s1 = (*(u16 *)((s8 *)object + 0x7C));
    func_800E78E8(((*(u8 *)((s8 *)object + 0x86)) * 0x4D0) + D_800BFE40);
    sp10[0] = func_800494A0((*(s16 *)((s8 *)object + 0x78)));
    temp_v0 = func_80049530((*(s16 *)((s8 *)object + 0x78)));
    sp10[1] = ((s16) ((s32) ((temp_v0 >> 0x1F) + temp_v0) >> 1));
    sp10[2] = 0;
    func_8004AD48(object + 0x58);
    func_8004AD9C(D_800958D0);
    func_8004ADC0(sp10, sp18, &sp18[4]);
    do { temp_v0_2 = (u16) (*(s16 *)((s8 *)object + 0x78)) + 0x40; } while (0);
    (*(volatile s16 *)((s8 *)object + 0x78)) = temp_v0_2;
    temp_v0_2s = (s16) temp_v0_2;
    if (temp_v0_2s < 0x1001) {
        goto block_2;
    }
    var_v0 = temp_v0_2s;
    if (temp_v0_2s < 0) {
        var_v0 = temp_v0_2s + 0xFFF;
    }
    (*(s16 *)((s8 *)object + 0x78)) = (s16) (temp_v0_2s - ((var_v0 >> 0xC) << 0xC));
block_2:
    if ((s16) temp_s1 >= 0x41) {
        if ((s16) temp_s1 >= 0x61) {
            temp_a0 = (*(s32 **)((s8 *)object + 0x4C));
            (*(u16 *)((s8 *)temp_a0 + 4)) += (*(u16 *)((s8 *)object + 0x54));
            if ((s16) temp_s1 >= 0x71) {
                (*(u16 *)((s8 *)object + 0x52)) += ((s16) (*(u16 *)((s8 *)object + 0x54)) / 2);
                (*(u16 *)((s8 *)object + 0x50)) -= 0x28;
            } else {
                (*(u16 *)((s8 *)object + 0x52)) -= ((s16) (*(u16 *)((s8 *)object + 0x54)) / 2);
            }
        } else {
            (*(u16 *)((s8 *)object + 0x52)) = 0U;
            (*(u16 *)((s8 *)object + 0x50)) += 0x14;
        }
        (*(s32 *)((s8 *)object + 0)) = (s32) ((*(s16 *)((s8 *)object + 0x30)) + (*(s32 *)((s8 *)object + 0)));
        (*(s32 *)((s8 *)object + 4)) = (s32) ((*(s16 *)((s8 *)object + 0x32)) + (*(s32 *)((s8 *)object + 4)));
        (*(s32 *)((s8 *)object + 8)) = (s32) ((*(s16 *)((s8 *)object + 0x34)) + (*(s32 *)((s8 *)object + 8)));
        (*(s32 *)((s8 *)object + 0x10)) = (s32) ((s32) ((sp18[0] * 0xA) + (*(s32 *)((s8 *)object + 0))) / 256);
        (*(s32 *)((s8 *)object + 0x14)) = (s32) ((s32) ((sp18[1] * 0xA) + (*(s32 *)((s8 *)object + 4))) / 256);
        (*(s32 *)((s8 *)object + 0x18)) = (s32) ((s32) ((*(s32 *)((s8 *)object + 8)) + sp18[0]) / 256);
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 8)) = (u16) (*(u16 *)((s8 *)object + 0x12));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 0xA)) = (u16) (*(u16 *)((s8 *)object + 0x16));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 0xC)) = (u16) (*(u16 *)((s8 *)object + 0x1A));
        if ((s16) temp_s1 < 0x41) {
            goto block_14;
        }
    } else {
block_14:
        (*(s32 *)((s8 *)object + 0)) = (s32) (*(s32 *)((s8 *)object + 0));
        (*(s32 *)((s8 *)object + 4)) = (s32) (*(s32 *)((s8 *)object + 4));
        (*(s32 *)((s8 *)object + 8)) = (s32) (*(s32 *)((s8 *)object + 8));
        (*(s32 *)((s8 *)object + 0x10)) = (s32) ((s32) ((sp18[0] * 0xA) + (*(s32 *)((s8 *)object + 0))) / 256);
        (*(s32 *)((s8 *)object + 0x14)) = (s32) ((s32) ((sp18[1] * 0xA) + (*(s32 *)((s8 *)object + 4))) / 256);
        (*(s32 *)((s8 *)object + 0x18)) = (s32) ((s32) ((sp18[0] * 5) + (*(s32 *)((s8 *)object + 8))) / 256);
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 8)) = (u16) (*(u16 *)((s8 *)object + 0x12));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 0xA)) = (u16) (*(u16 *)((s8 *)object + 0x16));
        (*(u16 *)((s8 *)(*(s32 **)((s8 *)object + 0x4C)) + 0xC)) = (u16) (*(u16 *)((s8 *)object + 0x1A));
        (*(u16 *)((s8 *)object + 0x50)) = (u16) ((sp18[0] / 80) + 0x96);
        (*(u16 *)((s8 *)object + 0x52)) = (u16) (sp18[1] / 60);
    }
    var_v0_3 = temp_s1 << 0x10;
    if (temp_s1 == 0) {
        do { do { func_800D82B4(object); } while (0); } while (0);
        var_v0_3 = temp_s1 << 0x10;
    }
    if (var_v0_3 > 0) {
        (*(u16 *)((s8 *)object + 0x7C)) -= 1;
    }
    do { do { func_80030B88((*(s16 *)((s8 *)object + 0x7A)), object + 0x10, 0xF00); } while (0); } while (0);
}

