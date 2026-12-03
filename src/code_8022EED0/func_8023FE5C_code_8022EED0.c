#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80059360();
s32 func_800593C0();
s32 func_800E52A0();
s32 func_802301F0_code_8022EED0();
s32 func_8023037C_code_8022EED0();
s32 func_8023059C_code_8022EED0();
s32 func_802305E4_code_8022EED0();
s32 func_8023EA58_code_8022EED0();
s32 func_80243F00_code_80243F00();
s32 sprintf();
extern s32 D_80096A0C;
extern char D_800BCFB4[];
extern char D_800BD07F[];
extern u8 data_800BD099;
extern u8 D_800BD099;
extern char D_8022E950[];
extern char D_8022E958[];
extern char D_8022E960[];
extern char D_8022E974[];
extern char D_8022E978[];
extern char D_80247BC4[];
extern char D_80247C08[];
extern char D_8025A7F0[];

s32 func_8023FE5C_code_8022EED0(s32 arg0)
{
    char sp20[0x18];
    char sp38[0x18];
    long long sp50;
    s32 var_s1;
    s32 var_s5;
    u8 s3;
    u8 *s2;
    u8 *s6;
    u8 *p;
u8 *__repair_phase_p;
    s32 size;

    s6 = (u8 *)(D_80096A0C + 0xA8 + arg0 * 0x510);
    s2 = (u8 *)(D_80096A0C + 0x2928 + arg0 * 5);
    size = 0x510;
    s3 = s2[0];
    sprintf(sp38, D_8022E960, D_8022E950, s2[1], s2[2], s2[3], s2[4]);
    sprintf(D_800BD07F, D_8022E958, D_8022E950, s6 + 1);
    func_80059360(&D_800BD099, D_8022E974);
    p = &data_800BD099;
    var_s5 = 0;
    *p -= 1;
    var_s1 = 0;
    __repair_phase_p = &D_800BD099;
    for (;;) {
        (*__repair_phase_p)++;
        if (func_80243F00_code_80243F00(sp20, __repair_phase_p - 0x1A, __repair_phase_p, s3) & 0xFF) {
            if (func_800593C0(sp20, sp38) & 0xFF) {
                var_s5 = 1;
                break;
            }
        }
        var_s1++;
        if (var_s1 >= 16) {
            break;
        }
    }
    if (!(var_s5 & 0xFF)) {
        return 0;
    }
    if (func_8023059C_code_8022EED0(D_800BD07F, D_800BD07F + 0x1A, s3, &sp50) == 0) {
        return 0;
    }
    func_802305E4_code_8022EED0(D_800BD07F, D_800BD07F + 0x1A, s3);
    func_8023EA58_code_8022EED0((s8) arg0, s2 + 1, s2[4]);
    sprintf(D_80247C08, D_8022E960, D_8022E950, s2[1], s2[2], s2[3], s2[4]);
    func_800E52A0(0, s6, (u16) size, D_8025A7F0);
    sprintf(D_800BCFB4 + 3, D_8022E978, 3, s6[0xA], s6 + 1);
    while (func_802301F0_code_8022EED0(s3) & 0xFF) {
        if (func_8023037C_code_8022EED0(D_800BD07F, D_800BD07F + 0x1A, s3, D_8025A7F0, (size + 0x7F) & 0xF80, D_800BD07F - 0xC8, D_80247BC4) & 0xFF) {
            return 1;
        }
    }
    return 0;
}

