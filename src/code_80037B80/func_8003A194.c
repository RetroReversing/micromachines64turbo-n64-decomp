#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern u8 D_80093268;
extern s32 D_80093274;
extern void *D_80096A0C;
extern char D_800B2CD8[];
extern char D_802081A8[];
typedef struct {
    u8 pad_0[0x11C];
    u16 field_11C;
    s16 field_11E;
    u8 pad_120[0x16];
    s16 field_136;
} Rec;
void func_8003A194(void) {
    volatile char dummy[8];
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    void *temp_a1;
    char *tab;
    char *recbase;
    char *base96;
    s32 flag;
    var_a0 = 0;
    if (D_80093274 > 0) {
        recbase = D_802081A8;
        flag = D_80093268;
        base96 = D_80096A0C;
        tab = D_800B2CD8;
        do {
            var_v0 = var_a0 * 4;
            temp_a1 = (void *)((((var_v0 + var_a0) * 8 - var_a0) * 16) + (s32)recbase);
            if (flag != 0) {
                var_v1 = *(u8 *)((s32)base96 + 0x298C);
                var_v0_2 = var_v1 * 2;
            } else {
                var_v1 = *(u8 *)((s32)base96 + (var_a0 << 4) + 0x298C);
                var_v0_2 = var_v1 * 2;
            }
            ((Rec *)temp_a1)->field_11C = *(u16 *)(var_v0_2 + (s32)tab);
            ((Rec *)temp_a1)->field_11E = (s16)var_v1;
            if (((u32)(flag != 0)) & (var_a0 > 0)) {
                var_v0_3 = 8;
            } else {
                var_v0_3 = *(u8 *)((s32)base96 + (var_a0 << 4) + 0x298B);
            }
            ((Rec *)temp_a1)->field_136 = (s16)var_v0_3;
            var_a0 += 1;
        } while (var_a0 < D_80093274);
    }
}

