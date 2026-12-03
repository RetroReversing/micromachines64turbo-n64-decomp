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

s32 func_80038B58();
s32 func_80055D54();
s32 func_800589B0();
s32 func_80059264();
s32 func_8006EFB0();
s32 func_800CEA20();
s32 func_800E4640();
s32 func_800E4950();
s32 func_800E5900();
extern s32 D_80093264;
extern u8 D_80093268;
extern s32 D_80094190;
extern s32 D_800AD1A8;
extern char D_80125280[];
extern struct { s32 value; } D_801252EC;
extern char D_802081A8[];
extern char D_80208308[];
extern s32 D_802083EC;
extern char D_802083F0[];

void func_800D1014(void *arg0) {
    s32 var_a1;
    s32 var_a2;
    u16 temp_v0;
    void *temp_s0;

    temp_s0 = (D_800AD1A8 * 0x270) + D_802081A8;
    if (((*(u16 *)((s8 *)temp_s0 + 0x160)) == 0) && ((*(u8 *)((s8 *)arg0 + 0xE)) == 0) && ((*(s16 *)((s8 *)arg0 + 0x10)) == 1)) {
        func_800E4950(0, 0x3C);
        var_a1 = (*(s32 *)((s8 *)temp_s0 + 0));
        if (var_a1 < 0) {
            var_a1 += 0xFF;
        }
        var_a2 = (*(s32 *)((s8 *)temp_s0 + 4));
        func_800E4640(D_80125280, var_a1 >> 8, var_a2 / 0x100, ((*(s32 *)((s8 *)temp_s0 + 8))) / 0x100);
        func_8006EFB0(temp_s0);
        (*(s32 *)((s8 *)temp_s0 + 0x1F4)) = (s32) D_80094190;
        (*(u8 *)((s8 *)arg0 + 0xE)) = 1U;
        func_80038B58(temp_s0);
    }
    temp_v0 = (*(u16 *)((s8 *)arg0 + 0xC)) - 1;
    (*(u16 *)((s8 *)arg0 + 0xC)) = temp_v0;
    if ((s16) temp_v0 == 0xBE) {
        if (*(u16 *)(D_80208308 + (D_800AD1A8 * 0x270)) != 0) {
            (*(u16 *)((s8 *)arg0 + 0xC)) = 0xBFU;
        } else if ((((*(s16 *)(D_802083F0 + (D_800AD1A8 * 0x270)) == 1) || (D_80093264 == 1)) && (D_80093268 == 0)) || ((D_80093268 != 0) && (D_802083EC < func_80059264()))) {
            func_80055D54((D_800AD1A8 * 0x270) + D_802081A8);
            func_800E5900((func_800589B0(D_800AD1A8) & 0xFF) + 8);
        }
    }
    D_801252EC.value -= 0x14;
    if ((s16) (*(u16 *)((s8 *)arg0 + 0xC)) == -0x3E8) {
        func_800CEA20(arg0);
    }
}

