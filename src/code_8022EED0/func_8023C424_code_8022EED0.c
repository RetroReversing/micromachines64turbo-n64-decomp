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

extern int D_800AD200;
s32 buildTransformMatrix();
s32 func_80045A18();
s32 func_80046020();
s32 osVirtualToPhysical();
extern char D_800AD1E4[];
extern char D_80202898[];
extern f64 D_8022E850;
extern f64 D_8022E858;
extern f64 D_8022E860;
extern f64 D_8022E868;
extern f64 D_8022E870;
extern f64 D_8022E878;
extern f32 D_8022E880;
extern char D_80247BA0[];
extern f32 D_80247BB4;
extern f32 D_80247BB8;
extern s16 D_8025A7D0[];

void func_8023C424_code_8022EED0(void) {
    s32 sp10[3];
    s16 sp20[3];
    s16 sp28[3];
    s16 sp30[3];
    s16 sp38[3];
    s32 temp_ft1;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    sp30[0] = 0xAAA;
    sp30[1] = 0;
    sp30[2] = (s16) (s32) (((((((f64) -D_80247BB8 * D_8022E850) / D_8022E858) * D_8022E860) / D_8022E868) * D_8022E870) / D_8022E858);
    D_80247BB8 = (f32) ((f64) D_80247BB8 + D_8022E878);
    sp38[0] = 0;
    sp38[1] = 0;
    sp38[2] = 0;
    temp_s0 = M2C_FIELD(D_800AD200, s32 *, 0x11308);
    M2C_FIELD(D_800AD200, s32 *, 0x11308) = (s32) (temp_s0 + 0x40);
    sp20[0] = 0;
    sp20[1] = 0;
    sp20[2] = 0;
    sp10[0] = 0xFFC60000;
    sp10[1] = 0xFFD30000;
    sp10[2] = 0;
    temp_ft1 = (s32) (D_80247BB4 * D_8022E880);
    sp28[0] = (s16) temp_ft1;
    sp28[1] = (s16) (s32) (-D_80247BB4 * D_8022E880);
    sp28[2] = (s16) temp_ft1;
    buildTransformMatrix(sp10, sp20, sp28, temp_s0);
    temp_s2 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_s2 + 8);
    M2C_FIELD(temp_s2, s32 *, 0) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s0);
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical((*(int *)((char *)D_800AD1E4 + 0x1c)))) + 0x01000000);
    temp_v1 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1 + 8);
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = -1;
    temp_v1_3 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA001301;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x80000;
    temp_v1_4 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_4 + 8);
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x20205;
    temp_v1_5 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_5 + 8);
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x552078;
    temp_v1_6 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_6 + 8);
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xBC000002;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x80000040;
    temp_v1_7 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_7 + 8);
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0x03860010;
    M2C_FIELD(temp_v1_7, s32 **, 4) = D_80247BA0;
    temp_v1_8 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_8 + 8);
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0x03880010;
    M2C_FIELD(temp_v1_8, s32 **, 4) = (void *) (D_80247BA0 - 8);
    func_80046020(D_8025A7D0[0], sp38, sp30);
    func_80045A18((D_8025A7D0[0] * 0x54) + D_80202898);
    temp_v0 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v0 + 8);
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1_9 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_9 + 8);
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xB6000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x20000;
    temp_v1_10 = M2C_FIELD(D_800AD1E4, s32 **, 0);
    M2C_FIELD(D_800AD1E4, s32 **, 0) = (void *) (temp_v1_10 + 8);
    M2C_FIELD(temp_v1_10, s32 *, 0) = 0xBD000000;
    M2C_FIELD(temp_v1_10, s32 *, 4) = 0;
}

