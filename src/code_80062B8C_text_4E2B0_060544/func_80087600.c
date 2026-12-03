#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    s32 value;
    s32 other;
} Voice_80087600;

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[8];
    Voice_80087600 voices[1];
} Rec_80087600;

typedef struct {
    char pad0[0x78];
    void *m78;
    char pad7C[0x2A];
    u16 mA6;
    char padA8[0x88];
} ActorRec_80087600;

s32 func_8008B51C(void *, void *, s32, s32, s32, s32);
s32 func_8008B610(void *, s32, s32, s32, s32);
extern s32 D_800CCF34;
extern ActorRec_80087600 *D_800CCF40;
extern s32 D_800CCF58;
extern Rec_80087600 *D_800CCF68;
extern Rec_80087600 *D_800CCF6C;

s32 func_80087600(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 sp18;
    ActorRec_80087600 *sp1C;
    s32 sp20;
    Rec_80087600 *sp24;

    if (D_800CCF6C != NULL) {
        sp24 = D_800CCF6C;
        D_800CCF6C = NULL;
    } else {
        sp24 = D_800CCF68;
        if (sp24 == NULL) {
            D_800CCF58 = 0;
            return 0;
        }
    }
    if (D_800CCF58 == 0) {
        D_800CCF58 = sp24->m10;
    }
    if (arg3 != 0) {
        sp18 = 4;
        sp1C = D_800CCF40;
        while (sp18 < D_800CCF34) {
            if ((sp1C->mA6 == arg0) && (sp1C->m78 == sp24)) {
                if (arg4 == -1) {
                    arg4 = sp24->voices[arg0].value;
                }
                sp20 = func_8008B51C(sp1C, sp24, arg0, arg1, arg2, arg4);
                D_800CCF58 = 0;
                return sp20;
            }
            sp18++;
            sp1C++;
        }
    }
    sp20 = func_8008B610(sp24, arg0, arg1, arg2, arg4);
    D_800CCF58 = 0;
    return sp20;
}

