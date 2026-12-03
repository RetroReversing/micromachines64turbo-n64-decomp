#include "decompdecomp_sync_8a6782178c41220636f6.h"
#line 1 "func.c"
s32 func_8008B51C(void *, s32, s32, s32, s32, s32);
extern s32 D_800CCF34;
extern void *D_800CCF40;

typedef struct {
    char pad_0[0x1C];
    s32 field_1C;
} Entry8008B610;

typedef struct {
    char pad_0[4];
    s32 field_4;
    char pad_8[0x40];
    s32 field_48;
    char pad_4C[0x2C];
    s32 field_78;
    char pad_7C[0xB4];
} Rec8008B610;

s32 func_8008B610(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 sp18;
    s32 sp1C;
    Rec8008B610 *sp20;
    Rec8008B610 *sp24;

    if (arg4 == -1) {
        register char *base = arg0;
        base += arg1 * 8;
        arg4 = ((Entry8008B610 *)base)->field_1C;
    }
    sp1C = arg4 + 1;
    sp18 = 4;
    sp20 = (Rec8008B610 *)D_800CCF40;
    while (sp18 < D_800CCF34) {
        if (sp20->field_4 == 0) {
            return func_8008B51C(sp20, arg0, arg1, arg2, arg3, arg4);
        }
        if (sp20->field_78 != 0 && sp20->field_48 < sp1C) {
            sp1C = sp20->field_48;
            sp24 = sp20;
        }
        sp18++;
        sp20++;
    }
    if (sp1C < arg4) {
        return func_8008B51C(sp24, arg0, arg1, arg2, arg3, arg4);
    }
    return 0;
}
