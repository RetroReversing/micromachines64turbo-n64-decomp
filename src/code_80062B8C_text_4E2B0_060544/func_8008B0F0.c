#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[4];
    s32 unk04;
    u8 pad08[0x40];
    s32 unk48;
    u8 pad4C[0x28];
    void *unk74;
    s32 unk78;
    u8 pad7C[4];
    s32 unk80;
    u8 pad84[0xAC];
} Rec_8008B0F0;

typedef struct {
    u8 pad00[0xC];
    s32 *unk0C;
} Request_8008B0F0;

extern s32 D_800CCF34;
extern Rec_8008B0F0 *D_800CCF3C;
extern Rec_8008B0F0 *D_800CCF40;

s32 func_8008B0F0(Request_8008B0F0 *arg0, s32 arg1) {
    Rec_8008B0F0 *sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;

    if (arg1 < 0) {
        sp4 = 0;
        sp0 = D_800CCF3C;
        while (sp4 < 4) {
            if (sp0->unk04 == 0) {
                return sp4;
            }
            sp4++;
            sp0++;
        }
    }
block_7: ;
    sp4 = 4;
    sp0 = D_800CCF40;
    while (sp4 < D_800CCF34) {
        if (sp0->unk04 == 0) {
            return sp4;
        }
        sp4++;
        sp0++;
    }
block_18: ;
    sp4 = 4;
    sp0 = D_800CCF40;
    sp8 = 0x7FFFFFFF;
    spC = 3;
    while (sp4 < D_800CCF34) {
        if (sp0->unk78 != 0 && sp0->unk48 <= sp8) {
            sp8 = sp0->unk48;
            spC = sp4;
        }
        sp4++;
        sp0++;
    }
    if (spC >= 4) {
        return spC;
    }
block_23: ;
    sp4 = 4;
    sp0 = D_800CCF40;
    while (sp4 < D_800CCF34) {
        if (sp0->unk78 == 0 && sp0->unk74 != arg0) {
            return sp4;
        }
        sp4++;
    }
block_30: ;
    sp4 = 4;
    sp0 = D_800CCF40;
    while (sp4 < D_800CCF34) {
        if (sp0->unk74 == arg0 && arg0->unk0C[arg1] == sp0->unk80) {
            return sp4;
        }
        sp4++;
        sp0++;
    }
    return (arg1 % (D_800CCF34 - 4)) + 4;
}

