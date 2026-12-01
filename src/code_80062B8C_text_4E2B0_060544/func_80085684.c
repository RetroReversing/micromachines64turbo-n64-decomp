#include "decompdecomp_sync_c7cefbdd3978eac7cc6f.h"
#line 1 "func.c"
extern s32 D_800CCF34;
extern void *D_800CCF3C;
extern s32 D_800CCF44;

typedef struct {
    char pad0[0x74];
    s32 field74;
    s32 field78;
    char pad7C[0x1C];
    s16 field98;
    char pad9A[2];
    u16 field9C;
    char pad9E[0xA];
    u16 fieldA8;
    char padAA[0x86];
} Rec;

u8 *func_80085684(Rec *arg0, u8 *arg1) {
    Rec *sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;

    sp8 = (((s32)*arg1++ * 0x6000) / 120) / D_800CCF44;
    spC = (arg0->field98 * sp8) >> 7;
    if (arg0->field78 != 0) {
        arg0->field9C = (u16)sp8;
    } else {
        sp4 = 0;
        sp0 = (Rec *)D_800CCF3C;
        while (sp4 < D_800CCF34) {
            if (sp0->field74 == arg0->field74) {
                sp0->fieldA8 = (u16)sp8;
                sp0->field9C = (u16)spC;
            }
            sp4++;
            sp0++;
        }
    }
    return arg1;
}

