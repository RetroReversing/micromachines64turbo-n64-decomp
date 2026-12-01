#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad_0[0x24]; f32 field_24; f32 field_28; f32 field_2C;
    char pad_30[0x1C]; f32 field_4C; f32 field_50;
    char pad_54[0x56]; u16 field_AA; char pad_AC[0xC];
    u8 field_B8; char pad_B9[0x2]; s8 field_BB;
} Rec80089B4C;
f32 func_8008A7D0(f32);
s32 alSynSetPitch(s32 *, s32, f32);
extern f64 D_800276F0;
extern f64 D_800276F8;
extern f32 D_80027700;
extern s32 D_800CCF38;
extern s32 D_800CD1A0;

void func_80089B4C(void *arg0, s32 arg1, f32 arg2) {
    f32 sp10;
    f32 sp14;
    sp10 = ((Rec80089B4C *)arg0)->field_2C;
    if (((Rec80089B4C *)arg0)->field_B8 != 0) {
        if ((u16)((Rec80089B4C *)arg0)->field_AA <= (u32)((s32)(void *)((Rec80089B4C *)arg0)->field_B8 & 0xFFFF)) {
            sp14 = (sp10 - ((Rec80089B4C *)arg0)->field_4C) / (f32)((Rec80089B4C *)arg0)->field_B8;
            sp14 *= (f32)((Rec80089B4C *)arg0)->field_AA;
            sp10 = ((Rec80089B4C *)arg0)->field_4C + sp14;
        }
        ((Rec80089B4C *)arg0)->field_50 = sp10;
    }
    sp10 = sp10 + (arg2 + ((Rec80089B4C *)arg0)->field_24);
    if (sp10 == ((Rec80089B4C *)arg0)->field_28) return;
    ((Rec80089B4C *)arg0)->field_28 = sp10;
    sp10 = func_8008A7D0((f32)((f64)sp10 * D_800276F0));
    if (D_800276F8 < (f64)sp10) {
        sp10 = D_80027700;
        ((Rec80089B4C *)arg0)->field_BB = 0;
    }
    alSynSetPitch(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38, sp10);
}

