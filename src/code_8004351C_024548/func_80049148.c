#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_8002FCDC(s32, s32, s32, void *);
s32 func_80037FE4(s32, s32, s32, s32, s32);
s32 func_80047EBC(void *);
s32 func_80048B50(void *, s32, s32);
s32 func_800493F4(void *);
s32 func_800494A0(s32);
s32 func_80049530(s32);
s32 func_80054824(void *, s32);
extern u8 D_80093268;
extern u8 D_8009418C;
extern s32 D_800944B8;
extern s32 D_800BD9E0[];

int abs(int);
void func_80049148(void *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 var_a2_2;
    s32 var_v0;
    u16 temp_v0_2;
    s32 temp;
    int temp2;
    int temp3;

    if (D_8009418C != 0) {
        var_v0 = abs(*(s32 *)((s8 *)arg0 + 0x1DC));
        D_800944B8 = *(s32 *)((s8 *)arg0 + 0x88) / (s32) (var_v0 / 5);
        if (D_80093268 == 0) {
            if (*(s16 *)((s8 *)arg0 + 0x120) != 0) {
            } else {
                goto block_7;
            }
        } else if (*(s16 *)((s8 *)arg0 + 0x216) == 0) {
block_7:
            func_80037FE4(D_800944B8, 0, 1, D_800BD9E0[*(s16 *)((s8 *)arg0 + 0x216)], 0xA);
        }
        func_80047EBC(arg0);
        temp_s0 = ((*(u16 *)((s8 *)arg0 + 0x166) << 8) - *(s16 *)((s8 *)(*(void **)((s8 *)arg0 + 0x138)) + 0xC)) - 0x400;
        *(s32 *)((s8 *)arg0 + 0) = (s32) ((func_80049530(temp_s0) >> 4) + *(s32 *)((s8 *)arg0 + 0));
        *(s32 *)((s8 *)arg0 + 4) = (s32) ((func_800494A0(temp_s0) >> 4) + *(s32 *)((s8 *)arg0 + 4));
        if ((u32) (((*(s16 *)((s8 *)arg0 + 0x90) - temp_s0) & 0xFFF) - 0x401) < 0x7FFU) {
            if (*(s16 *)((s8 *)arg0 + 0x3C) > 0) {
                temp_s0_2 = func_80048B50(arg0, (-1), 0);
            } else {
                temp_s0_2 = func_80048B50(arg0, 1, 0);
            }
            if (*(s16 *)((s8 *)arg0 + 0x3E) > 0) {
                temp_v0 = func_80048B50(arg0, 0, -1);
            } else {
                temp_v0 = func_80048B50(arg0, 0, 1);
            }
            temp = ((temp_s0_2 & 0xFF) != 0) & ((temp_v0 & 0xFF) == 0);
            if (!temp) {
                temp3 = ((u8)(temp_v0 & 0xFF) != 0) & ((temp_s0_2 & 0xFF) == 0);
                if (temp3) {
                    *(s16 *)((s8 *)arg0 + 0x3C) = (s16) -(s16) (u16) *(s16 *)((s8 *)arg0 + 0x3C);
                } else {
                    *(s16 *)((s8 *)arg0 + 0x3C) = (s16) -(s16) (u16) *(s16 *)((s8 *)arg0 + 0x3C);
                    goto block_19;
                }
            } else {
block_19:
                *(s16 *)((s8 *)arg0 + 0x3E) = (s16) -(s16) (u16) *(s16 *)((s8 *)arg0 + 0x3E);
            }
            *(s32 *)((s8 *)arg0 + 0) = *(s32 *)((s8 *)arg0 + 0xC);
            *(s32 *)((s8 *)arg0 + 4) = *(s32 *)((s8 *)arg0 + 0x10);
            *(s32 *)((s8 *)arg0 + 8) = *(s32 *)((s8 *)arg0 + 0x14);
            temp_v0_2 = *(u16 *)((s8 *)arg0 + 0xAA) + 2;
            *(u16 *)((s8 *)arg0 + 0xAA) = temp_v0_2;
            if ((s16) temp_v0_2 >= 0x15) {
                func_8002FCDC(0x28, 0, 0x80, (s8 *)arg0 + 0xD4);
                func_80054824(arg0, 1);
            }
            if (*(s16 *)((s8 *)arg0 + 0x120) != 0) {
                func_800493F4(arg0);
            }
            if (*(s16 *)((s8 *)arg0 + 0xA8) == 0) {
                var_a2_2 = *(s32 *)((s8 *)arg0 + 0x88);
                if (var_a2_2 < 0) {
                    var_a2_2 += 0xF;
                }
                func_8002FCDC(0x46, 0, var_a2_2 >> 4, (s8 *)arg0 + 0xD4);
                *(s16 *)((s8 *)arg0 + 0xA8) = 0x14;
            }
        }
    }
}

