#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_80059360(void *, void *);
void func_800572EC(void *, s32, s32, s32, s32, s32, s32);
u8 func_80068578(s32);
s32 func_800EA908(s32);
s32 func_80225150_code_80222D60(u16);
s32 func_8022517C_code_80222D60(u16);
void func_802255C8_code_80222D60(s32);
void func_8022650C_code_80222D60();
void func_8023A88C();
void func_80031B14(s32);
void func_800E6C9C(s32, s32);
extern void *D_80096A0C;
extern s32 D_80096B14;
extern u8 D_800BBC64[];
extern u8 D_800BBDF4[];
extern u8 D_800BBDFE[];
extern u8 D_800BBE00[];
extern u8 D_800BBE0B[];
extern u8 D_800BBE0D;
extern u8 D_802288C0[];

void func_802265F8_code_80222D60(void) {
    s32 temp_s0;
    s32 temp_s1;
    u8 temp_v0;
    u8 temp_v0_2;
    u32 mask;

    temp_s1 = func_80225150_code_80222D60(*(u16 *)&D_800BBDFE[0]);
    temp_s0 = func_8022517C_code_80222D60(*(u16 *)&D_800BBDFE[0]);
    if (temp_s1 == 2) {
        func_8022650C_code_80222D60(6);
        func_800E6C9C(6, 3);
        goto block_19;
    }
    D_800BBE0B[0] = func_80068578(0x9000);
    if ((D_800BBE0B[2] != 0) || !((mask = 1u << D_800BBE0B[0]) & (u32)*(s32 *)(D_800BBE0B - 0xB))) {
        if (temp_s1 == 1) {
            if (((u8 *)D_80096A0C)[0x84] == 8) {
                func_80059360(D_800BBC64, (void *)func_800EA908(0xDB));
                return;
            }
            { u8 *base = D_80096A0C; u32 pos = base[0x86] * 16; *(base + pos + 0x298a) = base[0x84]; }
            *((u8 *)((u32)D_80096A0C + ((u8 *)D_80096A0C)[0x86] + 0x2964)) = ((u8 *)D_80096A0C)[0x84];
            if (D_800BBE0D != 0) {
                if (((u8 *)D_80096A0C)[0x70] == 8) {
                    temp_v0 = ((u8 *)D_80096A0C)[0x86];
                    { u8 *base = D_80096A0C; u8 *dst = base + temp_v0; u32 pos = temp_v0 * 16; dst[0x2964] = (base + pos)[0x298a]; }
                }
            } else {
                D_800BBDF4[D_800BBE0B[0]] = ((u8 *)D_80096A0C)[0x86];
            }
            func_802255C8_code_80222D60(temp_s0);
            *(s32 *)D_800BBE00 = (1 << D_800BBE00[0xB]) | *(s32 *)D_800BBE00;
            func_8023A88C();
            D_800BBE00[9] = 4;
            return;
        }
        { u8 *base = D_80096A0C; u32 pos = base[0x86] * 16; *(base + pos + 0x298a) = D_802288C0[*(u16 *)&D_800BBDFE[0]]; }
        *((u8 *)((u32)D_80096A0C + ((u8 *)D_80096A0C)[0x86] + 0x2964)) = D_802288C0[*(u16 *)&D_800BBDFE[0]];
        if (D_800BBDFE[0xF] != 0) {
            if (((u8 *)D_80096A0C)[0x70] == 8) {
                temp_v0_2 = ((u8 *)D_80096A0C)[0x86];
                { u8 *base = D_80096A0C; u8 *dst = base + temp_v0_2; u32 pos = temp_v0_2 * 16; dst[0x2964] = (base + pos)[0x298a]; }
            }
        } else {
            D_800BBDF4[D_800BBE0B[0]] = ((u8 *)D_80096A0C)[0x86];
        }
        *(s32 *)D_800BBE00 = (1 << D_800BBE00[0xB]) | *(s32 *)D_800BBE00;
        { u8 *base = D_80096A0C; u32 pos = D_802288C0[*(u16 *)&D_800BBE00[-2]] * 0x510;
        if (*(base + pos + 0xB3) == 0 && D_80096B14 == 2) {
            D_800BBE00[8] = D_800BBE00[9];
            D_800BBE00[9] = 1;
            D_800BBE00[0xA] = 8;
            func_800572EC(D_800BBE00 + 4, 3, 0xF, 0, 0, -0xA0, 1);
block_19:
            func_80031B14(0xA);
            return;
        }
        }
        func_8022650C_code_80222D60(3);
    }
}

