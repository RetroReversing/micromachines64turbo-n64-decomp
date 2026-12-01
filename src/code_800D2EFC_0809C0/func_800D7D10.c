#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

u32 func_800296B0();
s32 func_80049630();
s32 func_8004AAC0();
extern char D_800BE270[];
extern char D_800BE272[];
extern char D_800BE274[];

void func_800D7D10(void *arg0) {
    
    
    
    s32 sp10[3];
    s16 sp20[3];
    s16 temp_v0;
    s32 var_v0;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v1_2;
    
    u16 temp_v1;
    int temp;
    u32 temp2;
u16 __repair_phase_temp2;

    temp_v1 = (*(u16 *)((s8 *)arg0 + 0x7E)) + 1;
    (*(u16 *)((s8 *)arg0 + 0x7E)) = temp_v1;
    temp2 = (u32) (temp_v1 & 0xFFFF);
    if ((u16) (*(u16 *)((s8 *)arg0 + 0x80)) < temp2) {
        (*(u16 *)((s8 *)arg0 + 0x7E)) = (u16) (*(u16 *)((s8 *)arg0 + 0x7C));
    }
    temp_v1_2 = (*(u16 *)((s8 *)arg0 + 0x7E)) * 8;
    temp_s3 = *(s16 *)(D_800BE272 + temp_v1_2) - (*(s16 *)((s8 *)((*(s32 **)((s8 *)arg0 + 0x4C))) + 0xA));
    temp_s2 = *(s16 *)(D_800BE270 + temp_v1_2) - (*(s16 *)((s8 *)((*(s32 **)((s8 *)arg0 + 0x4C))) + 8));
    temp_s4 = *(s16 *)(D_800BE274 + temp_v1_2) - (*(s16 *)((s8 *)((*(s32 **)((s8 *)arg0 + 0x4C))) + 0xC));
    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = (*(u16 *)((s8 *)arg0 + 0x82));
    func_8004AAC0(sp20, arg0 + 0x58);
    do { do { do { temp_s0 = -temp_s3; } while (0); } while (0); } while (0);
    (*(u16 *)((s8 *)arg0 + 0x82)) = func_80049630(temp_s0, temp_s2);
    do { do { do { __repair_phase_temp2 = (func_80049630(temp_s0, temp_s2) + 0xFFF) % 4095; } while (0); } while (0); } while (0);
    temp_v0 = __repair_phase_temp2 - (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 4));
    (*(s16 *)((s8 *)arg0 + 0x54)) = temp_v0;
    var_v0 = temp_v0;
    if (var_v0 < 0) {
        temp = -var_v0;
        var_v0 = temp;
    }
    if (var_v0 >= 0x800) {
        (*(s16 *)((s8 *)arg0 + 0x54)) = (s16) ((__repair_phase_temp2 - 0xFFF) - (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 4)));
    }
    (*(s16 *)((s8 *)arg0 + 0x54)) = (s16) ((s32) ((u16) (*(s16 *)((s8 *)arg0 + 0x54)) << 0x10) >> 0x14);
    (*(s16 *)((s8 *)arg0 + 0x52)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x50)) = 0x96;
    sp10[0] = temp_s2 * 8;
    sp10[1] = temp_s3 * 8;
    sp10[2] = temp_s4 * 8;
    (*(u16 *)((s8 *)arg0 + 0x30)) = (u16) sp10[0];
    (*(u16 *)((s8 *)arg0 + 0x32)) = (u16) sp10[1];
    (*(u16 *)((s8 *)arg0 + 0x34)) = (u16) sp10[2];
    (*(s32 *)((s8 *)arg0 + 0)) = (s32) ((*(s16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 8)) << 8);
    (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((*(s16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 0xA)) << 8);
    (*(s32 *)((s8 *)arg0 + 8)) = (s32) ((*(s16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 0xC)) << 8);
    (*(s32 *)((s8 *)arg0 + 0x10)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 0)) >> 8);
    (*(s32 *)((s8 *)arg0 + 0x14)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 4)) >> 8);
    (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) ((s32) (*(s32 *)((s8 *)arg0 + 8)) >> 8);
    (*(s16 *)((s8 *)arg0 + 0x3C)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x78)) = (s16) ((func_800296B0(0x7FFF) >> 8) + 0x78);
}

