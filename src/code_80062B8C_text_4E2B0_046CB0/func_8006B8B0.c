#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 func_8006A6F4();
extern void func_800D7F24(void *, s32, s32, s32, s32);
extern void func_800E76F4(void *, s32, s32, s32);
extern void func_800E775C(void *, void *, s32);
extern s32 *D_800B2D90;
extern void *D_800B2FF8;
extern u8 D_800BE268;
extern char D_800BFE40[];
extern void *D_800C2E60;
extern void *D_800C2E64;
extern s32 D_800C2E68;
extern char D_E0B42F8[];

void func_8006B8B0(void)
{
    void *var_s0;
    void **base60;
    void **base64;
    char *base;
    s32 one;
    s32 neg;

    D_800BE268 = 0;
    func_8006A6F4();
    var_s0 = D_800B2FF8;
    if (var_s0 != NULL) {
        base60 = &D_800C2E60;
        one = 1;
        neg = -0x24F;
        base = D_800BFE40;
        base64 = &D_800C2E64;
        do {
            if (*(s32 *)((char *)var_s0 + 0x10) == 0x2C && *base60 == NULL) {
                *base60 = var_s0;
                *(s16 *)((char *)var_s0 + 0) = 0;
                *(s16 *)((char *)var_s0 + 2) = one;
                *(s16 *)((char *)var_s0 + 4) = neg;
                func_800E76F4((void *)((D_800BE268 * 0x4D0) + (s32)base), D_800B2D90[*(s32 *)((char *)var_s0 + 0x10)], 0, 3);
                func_800E775C((void *)((D_800BE268 * 0x4D0) + (s32)base), D_E0B42F8, 1);
                *(u8 *)((char *)var_s0 + 0x74) = D_800BE268;
                func_800D7F24(*base60, 0, 5, 0x10, D_800BE268);
                D_800BE268 = D_800BE268 + 1;
            }
            if (*(s32 *)((char *)var_s0 + 0x10) == 0x2D && *base64 == NULL) {
                *base64 = var_s0;
                *(s16 *)((char *)var_s0 + 0) = one;
                *(s16 *)((char *)var_s0 + 2) = 0;
                *(s16 *)((char *)var_s0 + 4) = neg;
                func_800E76F4((void *)((D_800BE268 * 0x4D0) + (s32)base), D_800B2D90[*(s32 *)((char *)var_s0 + 0x10)], 0, 3);
                func_800E775C((void *)((D_800BE268 * 0x4D0) + (s32)base), D_E0B42F8, 1);
                *(u8 *)((char *)var_s0 + 0x74) = D_800BE268;
                func_800D7F24(*base64, 6, 0xD, 0x14, D_800BE268);
                D_800BE268 = D_800BE268 + 1;
            }
            var_s0 = *(void **)((char *)var_s0 + 0x20);
        } while (var_s0 != NULL);
    }
    D_800C2E68 = 0;
}

