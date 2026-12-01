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

s32 func_8002FCDC();
s32 func_8003D810();
s32 func_80066CE0();
s32 func_800CEA20();
s32 func_800E4120();
s32 func_800E4540();
s32 func_800E4624();
extern s32 D_80093270;
extern s32 D_80093278;
extern u8 D_80093284;
extern s8 D_8009418C;
extern s8 D_8009418D;
extern s8 D_800941A4;
extern s8 D_800BD39A;
extern s8 D_800BD39E;
extern char D_80125280[];
extern s16 D_801252F4;
extern char D_80125300[];
extern char D_80125314[];
extern char D_80125328[];
extern char D_802081A8[];
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


void func_800CEB40(void *arg0) {
    s32 temp_v0_s16;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 temp_v1;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 temp_v0;
    void *temp_v0_2;

    (*(u8 *)&D_800941A4) = 1;
    temp_v0 = (*(u16 *)((s8 *)arg0 + 0xC)) + 1;
    (*(u16 *)((s8 *)arg0 + 0xC)) = __repair_store_halfword(temp_v0);
    if ((temp_v0_s16 = (s16) temp_v0) == 0xB8) {
        if (D_80093284 == 0) {
            func_80066CE0();
            (*(u8 *)&D_800BD39E) = 1;
            (*(u8 *)&D_800BD39A) = 1;
        }
        (*(u8 *)&D_8009418C) = 1;
        func_8003D810();
        (*(u8 *)&D_8009418D) = 0;
        (*(u16 *)&D_801252F4) = 0x3E8;
        do { func_800CEA20(arg0); } while (0);
        (*(u8 *)&D_800941A4) = 0;
    }
    if ((temp_v0_s16 < 3) != 0) {
        func_800E4624(D_80125300, 0x1F4);
        if (D_80093278 == 2) {
            var_a1 = 0x1F4;
        
        func_800E4624(D_80125314, var_a1);} else {
            var_a1 = 0x12C;
        
        func_800E4624(D_80125314, var_a1);}
        func_800E4624(D_80125328, 0x800);
        func_800E4540(D_80125280);
    }
    if (temp_v0_s16 == 3) {
        if ((D_80093278 / 10) == 2) {
            var_a2 = 0x12C;
          func_800E4120(D_80125280, 0x12C, var_a2, 0x578, 0x46);
        } else {
            var_a2 = 0xFA;
          func_800E4120(D_80125280, 0x12C, var_a2, 0x578, 0x46);
        }
    }
    if (temp_v0_s16 == 0x50) {
        func_800E4120(D_80125280, 0, 0x320, 0, 0x46);
    }
    var_v0_2 = temp_v0_s16 < 0x81;
    if (var_v0_2 == 0) {
        var_v1 = 0;
        if (D_80093270 > (0)) {
            do {
                temp_v0_2 = (((((var_v1 * 4) + var_v1) * 8) - var_v1) * 0x10) + D_802081A8;
                if (temp_v0_s16 & 8) {
                    (*(u8 *)((s8 *)temp_v0_2 + 0x24C)) = 0;
                } else {
                    (*(u8 *)((s8 *)temp_v0_2 + 0x24C)) = 1;
                }
                var_v1 += 1;
                
            } while (var_v1 < D_80093270);
        }
    }
    if ((temp_v0_s16 >= 0x67) && (D_80093284 == 0)) {
        s32 delta = temp_v0_s16 - 0x68;
        temp_v1 = delta / 40;
        if (delta == temp_v1 * 0x28) {
            if (temp_v1 < 2)
            {
              func_8002FCDC(0, 0, 0x80, 0);
            }
            else
            {
              func_8002FCDC(1, 0, 0x80, 0);
            }
        }
    }
}

