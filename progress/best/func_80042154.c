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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8004360C();
extern s32 D_80094270;
extern char D_800B2CD8[];
extern s32 D_800B2D60;
extern s32 D_800B2D64;
extern s32 D_800B2D70;
extern s32 D_800B2D8C;
extern char D_800B2E10[];
extern char D_800B2E14[];
extern char D_800B2E18[];
extern char D_800B2E1C[];
extern char D_800B2E20[];
extern char D_B060D1D0[];

void func_80042154(s32 arg0, s32 arg1) {
    s32 *temp_a1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 temp_s4_2;
    
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 __repair_temp_v0_4_1;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    void *temp_a2_2;
    void *temp_v0_3;
    s32 upd1;

    if ((*(s32 *)((arg0 * 4) + D_800B2D64)) != 0) {
        temp_v0_5 = (*(s32 *)((s8 *)((arg0 * 6 * 4) + D_800B2D60) + 4)); temp_s4 = temp_v0_5 - (*(s32 *)((arg0 * 4) + D_800B2D64));
        temp_a1 = (D_80094270 + 0xF) & ~0xF;
        D_80094270 = temp_a1;
        func_8004360C(((*(s32 *)((arg0 * 4) + D_800B2D64)) & 0xFFFFFF) + D_B060D1D0, temp_a1, temp_s4);
        temp_v1 = arg1 * 0x28;
        temp_a1_2 = (arg0 * 4) + D_800B2D64;
        *((s32 *)((s8 *)D_800B2E20 + temp_v1)) = *temp_a1_2;
        *((s32 *)((s8 *)D_800B2E1C + temp_v1)) = D_80094270;
        temp_v1_2 = ((arg1 * 2) + 1) * 0x14;
        *((s32 *)((s8 *)D_800B2E20 + temp_v1_2)) = *temp_a1_2;
        *((s32 *)((s8 *)D_800B2E1C + temp_v1_2)) = D_80094270;
        do { upd1 = D_80094270;
    upd1 += temp_s4;
    D_80094270 = upd1; } while (0);
    } else {
        temp_v0 = arg1 * 0x28;
        *((s32 *)((s8 *)D_800B2E20 + temp_v0)) = 0;
        *((s32 *)((s8 *)D_800B2E1C + temp_v0)) = 0;
        temp_v0_2 = ((arg1 * 2) + 1) * 0x14;
        *((s32 *)((s8 *)D_800B2E20 + temp_v0_2)) = 0;
        *((s32 *)((s8 *)D_800B2E1C + temp_v0_2)) = 0;
    }do{do{do{
    temp_s0_2 = arg0 * 6 * 4;}while(0);}while(0);}while(0);
    temp_v0_3 = temp_s0_2 + D_800B2D60;
    temp_a0 = (*(s32 *)((s8 *)temp_v0_3 + 4));
    D_800B2D8C = temp_a0;
    temp_v0_4 = (*(s32 *)((s8 *)temp_v0_3 + 8));
    D_800B2D70 = temp_v0_4;
    temp_s4_2 = temp_v0_4 - temp_a0;
    temp_a1_3 = (D_80094270 + 0xF) & ~0xF;
    D_80094270 = temp_a1_3;
    func_8004360C((temp_a0 & 0xFFFFFF) + D_B060D1D0, temp_a1_3, temp_s4_2);
    temp_v1_3 = arg1 * 0x28;
    temp_a2_2 = temp_s0_2 + D_800B2D60;
    *((s32 *)((s8 *)D_800B2E10 + temp_v1_3)) = (*(s32 *)((s8 *)temp_a2_2 + 0));
    *((s32 *)((s8 *)D_800B2E14 + temp_v1_3)) = D_800B2D8C & 0xFFFFFF;
    *((s32 *)((s8 *)D_800B2E18 + temp_v1_3)) = D_80094270;
    temp_a1_4 = temp_s4_2 + D_80094270;
    D_80094270 = temp_a1_4;
    __repair_temp_v0_4_1 = (*(s32 *)((s8 *)temp_a2_2 + 0x10));
    D_800B2D8C = __repair_temp_v0_4_1;
    temp_v0_5 = (*(s32 *)((s8 *)temp_a2_2 + 0x14));
    D_800B2D70 = temp_v0_5;
    temp_s4_2 = temp_v0_5 - __repair_temp_v0_4_1;
    temp_a1_5 = (temp_a1_4 + 0xF) & ~0xF;
    D_80094270 = temp_a1_5;
    func_8004360C((__repair_temp_v0_4_1 & 0xFFFFFF) + D_B060D1D0, temp_a1_5, temp_s4_2);
    temp_a0_3 = arg1 * 2;
    temp_v1_4 = (temp_a0_3 + 1) * 0x14;
    *((s32 *)((s8 *)D_800B2E10 + temp_v1_4)) = (*(s32 *)((s8 *)(temp_s0_2 + D_800B2D60) + 0xC));
    *((s32 *)((s8 *)D_800B2E14 + temp_v1_4)) = D_800B2D8C & 0xFFFFFF;
    *((s32 *)((s8 *)D_800B2E18 + temp_v1_4)) = D_80094270;
    D_80094270 = (temp_s4_2 + D_80094270 + 0xF) & ~0xF;
    *((s16 *)((s8 *)D_800B2CD8 + temp_a0_3)) = arg0;
}
