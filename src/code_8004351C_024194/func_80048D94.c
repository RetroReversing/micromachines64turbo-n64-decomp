#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8002FCDC(s32, s32, s32, void *); /* extern */
void func_80037FE4(s32, s32, s32, s32, u8); /* extern */
s32 func_8003DA10(void *, void *);           /* extern */
s32 func_80048B50(void *, s32, s32);                /* extern */
void func_800493F4(void *);                      /* extern */
s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
void func_80054824(void *, s16);             /* extern */
extern u8 D_80093268;
extern u8 D_8009418C;
extern s32 D_800944B4;
extern s32 D_800BD9E0[];
int abs(int);

void func_80048D94(void *arg0) {
    s32 sp18[10];
    s32 temp_s0;

    s32 temp_s1;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_a2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_v0_2;
    void *temp_s0_3;
    s32 temp;
    s32 temp2;

    if (D_8009418C != 0) {
        temp = abs(*(s32 *)((s8 *)arg0 + 0x1DC));
        D_800944B4 = (s32) (*(s32 *)((s8 *)arg0 + 0x88)) / (s32) (temp / 5);
        if (D_80093268 == 0) {
            if ((*(s16 *)((s8 *)arg0 + 0x120)) != 0) {

            } else {
                goto block_7;
            }
        } else {
            if ((*(s16 *)((s8 *)arg0 + 0x216)) == 0) {
block_7:
                func_80037FE4(D_800944B4, 0, 1, *((s32 *)((s8 *)&D_800BD9E0 + ((*(s16 *)((s8 *)arg0 + 0x216)) * 4))), 0xA);
            }
        }
        temp2 = 0xC00;
        temp2 &= (((*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0xC)) + 0x200));
        temp_s0 = temp2;
        if ((*(s16 *)((s8 *)arg0 + 0x3C)) > 0) {
            var_s1 = func_80049530(temp2 + 0x800) >> 0xC;
            var_v0_2 = -func_800494A0(temp2);
        } else {
            temp2 = temp_s0;
            var_s1 = func_80049530(temp2) >> 0xC;
            var_v0_2 = func_800494A0(temp2);
        }
        temp_s4 = func_80048B50(arg0, var_s1, var_v0_2 >> 0xC);
        if ((*(s16 *)((s8 *)arg0 + 0x3E)) > 0) {
            temp2 = temp_s0;
            do { do { temp_s1 = func_800494A0(temp2) >> 0xC; } while (0); } while (0);
            var_v0_3 = func_80049530(temp2 + 0x800);
            temp_v0 = func_80048B50(arg0, temp_s1, var_v0_3 >> 0xC);
        } else {
            temp_s1 = temp_s0;
            temp2 = (s32) -func_800494A0(temp_s1) >> 0xC;
            var_v0_3 = func_80049530(temp_s1);
            temp_v0 = func_80048B50(arg0, temp2, var_v0_3 >> 0xC);
        }
        if (((temp_s4 & 0xFF) != 0) & ((temp_v0 & 0xFF) == 0)) {
            (*(s16 *)((s8 *)arg0 + 0x3E)) = (s16) ((s32) ((-(*(s16 *)((s8 *)arg0 + 0x3E))) * 0xC80) / 4096);
            goto block_19;
        }
        if (((temp_v0 & 0xFF) != 0) & ((temp_s4 & 0xFF) == 0)) {
            (*(s16 *)((s8 *)arg0 + 0x3C)) = (s16) ((s32) ((-(*(s16 *)((s8 *)arg0 + 0x3C))) * 0xC80) / 4096);
            (*(s32 *)((s8 *)arg0 + 0)) = (s32) (*(s32 *)((s8 *)arg0 + 0xC));
        } else {
            (*(s16 *)((s8 *)arg0 + 0x3C)) = (s16) ((s32) ((-(*(s16 *)((s8 *)arg0 + 0x3C))) * 0xC80) / 4096);
            (*(s16 *)((s8 *)arg0 + 0x3E)) = (s16) ((s32) ((-(*(s16 *)((s8 *)arg0 + 0x3E))) * 0xC80) / 4096);
            (*(s32 *)((s8 *)arg0 + 0)) = (s32) (*(s32 *)((s8 *)arg0 + 0xC));
block_19:
            (*(s32 *)((s8 *)arg0 + 4)) = (s32) (*(s32 *)((s8 *)arg0 + 0x10));
        }
        (*(s32 *)((s8 *)arg0 + 0xD4)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0)) / 256);
        (*(s32 *)((s8 *)arg0 + 0xD8)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 4)) / 256);
        (*(s32 *)((s8 *)arg0 + 0xDC)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 8)) / 256);
        temp_s0_3 = arg0 + 0xD4;
        func_8003DA10(temp_s0_3, sp18);
        if (((u16 *)sp18)[19] == 1) {
            temp_v0_2 = (*(u16 *)((s8 *)arg0 + 0xAA)) + 2;
            (*(u16 *)((s8 *)arg0 + 0xAA)) = temp_v0_2;
            if ((s16) temp_v0_2 >= 0x15) {
                func_8002FCDC(0x28, 0, 0x80, temp_s0_3);
                func_80054824(arg0, 1);
            }
        }
        if ((*(s16 *)((s8 *)arg0 + 0x120)) != 0) {
            func_800493F4(arg0);
        }
        if ((*(s16 *)((s8 *)arg0 + 0xA8)) == 0) {
            var_a2 = (*(s32 *)((s8 *)arg0 + 0x88));
            if (var_a2 < 0) {
                var_a2 += 0xF;
            }
            func_8002FCDC(0x46, 0, var_a2 >> 4, arg0 + 0xD4);
            (*(s16 *)((s8 *)arg0 + 0xA8)) = 0x14;
        }
    }
}

