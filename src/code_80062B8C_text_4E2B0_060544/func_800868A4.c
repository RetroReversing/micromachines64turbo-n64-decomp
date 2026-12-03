#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x44];
    s32 field44;
    s32 field48;
    char pad4C[0x2C];
    s32 field78;
    s32 field7C;
    char pad80[0x1E];
    s16 field9E;
    char padA0[0x10];
    s16 fieldB0;
    char padB2[0x7E];
} Rec_800868A4;

extern s32 D_800CCF34;
extern void *D_800CCF3C;
extern s32 func_8008B610(s32, s32, s16, s16, s32);

u8 *func_800868A4(void *arg0, u8 *arg1)
{
    s32 sp18;
    s32 sp1C;
    Rec_800868A4 *sp20;
    s32 sp24;

    sp1C = *arg1++;
    if (sp1C >= 0x80) {
        sp1C = ((sp1C & 0x7F) << 8) + *arg1++;
    }
    ++((Rec_800868A4 *)arg0)->field48;
    sp24 = func_8008B610(
        ((Rec_800868A4 *)arg0)->field78,
        sp1C,
        ((Rec_800868A4 *)arg0)->field9E,
        ((Rec_800868A4 *)arg0)->fieldB0,
        ((Rec_800868A4 *)arg0)->field48);
    --((Rec_800868A4 *)arg0)->field48;
    if (sp24 != 0) {
        sp18 = 0;
        sp20 = (Rec_800868A4 *)D_800CCF3C;
        while (sp18 < D_800CCF34) {
            if (sp20->field44 == sp24) {
                sp20->field44 = ((Rec_800868A4 *)arg0)->field44;
                sp20->field7C = ((Rec_800868A4 *)arg0)->field7C;
            }
            sp18++;
            sp20++;
        }
    }
    return arg1;
}

