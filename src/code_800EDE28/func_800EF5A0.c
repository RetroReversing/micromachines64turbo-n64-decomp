#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800570B8(s32);
void func_800578C4(void *, s16, s16);
void *func_800588E4(s32);
s32 func_800EA908(s16);
s32 func_800F557C_code_800F4F08(void);
s32 func_80057108(u8);
s32 func_80057B60(s32, void *, s32);
s32 func_800591A0(s32, void *);
s32 func_800EFB58(s32 **, s32, s32);
extern void *D_80096A0C;
extern void *D_800AD1E4;
extern s32 D_800CE0E0;
extern s16 D_80107EA8;
extern s32 D_80108158;
extern void *D_80108220;
extern void *D_80125F80;
extern s32 D_E008AD0;

typedef struct { u16 f[4]; } Copy8;
typedef struct {
    Copy8 c8a;
    s32 *p;
    s32 arr[3];
    s32 pad0;
    Copy8 c8b;
    s32 a, b, c;
    s64 pad8;
} Dl;

/* Update race HUD messages and animation, then append the associated display-list commands. */ void func_800EF5A0(s32 unused, s32 progressLimit, s32 *progress) {
    Dl dl;
    s32 temp_s3;
    s32 temp_v0;
    u8 var_s0;
    s32 var_v0;
    u8 temp_v1;
    void *temp_v1_2;
void *__repair_phase_temp_v1_2;
    
    void **dlist;

    temp_s3 = func_80057108(*(u8 *)((u8 *)D_80108220 + 0x88C));
    dl.c8a = *(Copy8 *)&D_800CE0E0;
    var_s0 = 1;
    if (*(s16 *)((u8 *)&D_80108158) < 0xA0) {
        var_s0 = (func_800570B8((s32) *((u8 *)D_80108220 + 0x28C)) & 0xFF) != 0;
    }
    func_800591A0(*progress, (u8 *)D_80108220 + 0x6A);
    if (*progress == 0x7FFFFFFF) {
        if ((func_800F557C_code_800F4F08() != 0) && !(var_s0 & 0xFF)) {
            if (((D_80107EA8 == 3) | (D_80107EA8 == 1)) != 0) {
                *((s8 *)D_80108220 + 0x2AF) = 0;
            }
            func_80057B60(func_800EA908(0x6E), (u8 *)D_80108220 + 0x290, 0);
            if (((D_80107EA8 == 3) | (D_80107EA8 == 1)) != 0) {
                *((s8 *)D_80108220 + 0x2AF) = 1;
            }
        }
    } else {
        if (*((u8 *)D_80096A0C + 0x71) == 0) {
            temp_v1 = *((u8 *)D_80096A0C + 0x70);
            switch (temp_v1) {
            case 0xB:
                if (*((u8 *)D_80096A0C + 0x6F) == 1) {
                    temp_v0 = (*((u8 *)D_80096A0C + 0x72) << 6) + (u8 *)D_80096A0C + 0x2A24;
                } else {
                    temp_v0 = (*((u8 *)D_80096A0C + 0x72) << 6) + (u8 *)D_80096A0C + 0x2A34;
                }
                break;
            case 2:
                temp_v0 = func_800EA908(0x41);
                break;
            default:
                if (*((u8 *)D_80096A0C + 0x6F) == 1) {
                    temp_v0 = (*((u8 *)D_80096A0C + 0x72) << 6) + (u8 *)D_80096A0C + 0x2A04;
                } else {
                    temp_v0 = (*((u8 *)D_80096A0C + 0x72) << 6) + (u8 *)D_80096A0C + 0x2A14;
                }
                break;
            }
        } else {
            temp_v0 = D_80125F80;
        }
        if (!(var_s0 & 0xFF)) {
            func_80057B60(temp_v0, (u8 *)D_80108220 + 0x290, 0);
        }
        if (((*((u8 *)D_80096A0C + 0x296D) == 0) || ((*progress < progressLimit) != 0) || (func_800F557C_code_800F4F08() != 0)) && ((var_s0 & 0xFF) == 0)) {
            func_80057B60((u8 *)D_80108220 + 0x6A, (u8 *)D_80108220 + 0x2B0, 0);
        }
    }
    func_800578C4((u8 *)D_80108220 + 0x2F0, (s16) (-temp_s3), 0);
    func_800578C4((u8 *)D_80108220 + 0x2D0, 0, (s16) temp_s3);
    if ((*(s32 *)((u8 *)D_80096A0C + 0x296C) & 0xFFFF0000) && (*((u8 *)D_80096A0C + 0x296D) != 0)) {
        if ((*progress >= progressLimit) & (progressLimit <= 0x7FFFFFFE)) {
            if (func_800F557C_code_800F4F08() != 0) {
                *((s8 *)D_80108220 + 0x2EF) = 0;
                func_80057B60(func_800EA908(6), (u8 *)D_80108220 + 0x2D0, 0);
                *((s8 *)D_80108220 + 0x2EF) = 1;
            }
            D_80125F80 = func_800588E4(0);
            *progress = progressLimit;
        } else {
            func_80057B60(func_800EA908(7), (u8 *)D_80108220 + 0x2D0, 0);
            if (func_800F557C_code_800F4F08() != 0) {
                func_800591A0(progressLimit, (u8 *)D_80108220 + 0x6A);
                func_80057B60((u8 *)D_80108220 + 0x6A, (u8 *)D_80108220 + 0x2F0, 1);
            }
        }
    }
    dl.c8a.f[1] += func_80057108(*((u8 *)D_80108220 + 0x28D));

    temp_v0 = func_80057108(*((u8 *)D_80108220 + 0x28C));
    *(s16 *)((u8 *)&D_80108158) = (s16) (temp_v0 + 0x39);
    dl.a = (s32)(s16) (temp_v0 + 0x39);
    dl.b = (s32) *(s16 *)((u8 *)&D_80108158 + 2);
    dl.c = (s32) *(s16 *)((u8 *)&D_80108158 + 4);
    dl.c8b = dl.c8a;
    dl.arr[0] = 0x1999;
    dl.arr[1] = 0x1999;
    dl.arr[2] = 0x1999;
    dl.p = &D_E008AD0;
    dlist = &D_800AD1E4;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xE7000000; ((s32 *)temp_v1_2)[1] = 0;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xBA001402; ((s32 *)temp_v1_2)[1] = 0;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xBA001001; ((s32 *)temp_v1_2)[1] = 0;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xBA000E02; ((s32 *)temp_v1_2)[1] = 0;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xBA001102; ((s32 *)temp_v1_2)[1] = 0;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xBA001301; ((s32 *)temp_v1_2)[1] = 0x80000;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xBA000C02; ((s32 *)temp_v1_2)[1] = 0x2000;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xBA000903; ((s32 *)temp_v1_2)[1] = 0xC00;
    temp_v1_2 = *dlist; *dlist = (u8 *)temp_v1_2 + 8; ((s32 *)temp_v1_2)[0] = 0xBA000801; ((s32 *)temp_v1_2)[1] = 0;
    __repair_phase_temp_v1_2 = *dlist; *dlist = (u8 *)__repair_phase_temp_v1_2 + 8; ((s32 *)__repair_phase_temp_v1_2)[0] = 0xB9000002; ((s32 *)__repair_phase_temp_v1_2)[1] = 0;
    func_800EFB58(&dl.p, 0x32, 0);
}

