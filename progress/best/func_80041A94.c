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

s32 func_80041734();
s32 func_8004360C();
s32 func_80043728();
s32 func_8004383C();
s32 func_80043928();
s32 func_80043AB4();
s32 func_80043BFC();
s32 func_80044120();
s32 func_800447C8();
s32 func_800449BC();
u32 *func_800E61EC();
s32 func_800E6240();
s32 func_800E6270();
extern char D_20575F0[];
extern s32 D_80094254;
extern s32 D_80094258;
extern u32 *D_80094260;
extern u32 D_800B2D6C;
extern s32 D_800B2D7C;
extern s32 D_800B2D80;
extern u32 D_800B2D84;
extern s32 D_800B2D88;
extern u8 D_800B2D94;
extern s32 D_800B2D98;
extern u32 *D_800B2D9C;
extern s32 D_800B2E08;
extern char D_B03E8320[];

void func_80041A94(void) {
    s32 sp10;                                       /* compiler-managed */
    s32 temp_s0;
s32 __repair_result_temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
s32 __repair_phase_temp_s1;
    
    s32 temp_s1_3;
    s32 temp_v0;
s32 __repair_subtotal;
    s32 temp_v0_7;
    s32 temp_v0_9;
    u32 *temp_v0_10;
    u32 *temp_v0_2;
    u32 *temp_v0_4;
    u32 *temp_v0_6;
    u32 *temp_v0_8;
    u32 var_s0;
    void *temp_v1;

    func_800449BC(func_800E61EC(0x380, 0));
    func_800447C8();
    func_80044120(1);
    temp_s1 = (D_800B2D88 + 0xF); temp_v0 = temp_s1 & ~0xF;
    sp10 = temp_v0;
    temp_v0_2 = func_800E61EC(4, 0);
    func_8004360C(sp10, temp_v0_2, 4);
    D_800B2D6C = *temp_v0_2;
    func_800E6240(4);
    temp_v0 += 4;
    sp10 = temp_v0;
    temp_v0_4 = func_800E61EC(4, 0);
    func_8004360C(sp10, temp_v0_4, 4);
    D_800B2D84 = *temp_v0_4;
    func_800E6240(4);
    __repair_subtotal = 4;
temp_s0 = __repair_subtotal + temp_v0;
    sp10 = temp_s0;
    temp_s1 = D_800B2D6C * 0xC;
    temp_v0_6 = func_800E61EC(temp_s1, 0);
    D_800B2D9C = temp_v0_6;
    func_80043928(temp_v0_6, sp10, temp_s1);
    temp_v0_9 = (temp_s0 + temp_s1 + 0xF); sp10 = temp_v0_9 & ~0xF;
    func_8004383C(&sp10, &D_800B2D80);
    if (D_800B2D94 == 5) {
        __repair_result_temp_s0 = func_80043AB4();
        func_800E6240(func_800E6270(1) - (__repair_result_temp_s0 + D_800B2D80));
    }
    sp10 = (sp10 + 0xF) & ~0xF;
    func_8004383C(&sp10, &D_800B2D98);
    if (D_800B2D94 == 5) {
        temp_s0_2 = func_80043BFC();
        func_800E6240(func_800E6270(1) - (temp_s0_2 + D_800B2D98));
    }
    
    for (var_s0 = 0; var_s0 < (u32) D_800B2D6C; var_s0 += 1) {

            func_80043728(var_s0);
}
    (void)&temp_v0_7;
    temp_v0_7 = (sp10 + 0xF) & ~0xF;
    sp10 = temp_v0_7;
    temp_s1 = D_800B2D7C - temp_v0_7;
    temp_v0_8 = func_800E61EC(temp_s1, 0);
    { u32 *__fence_temp_v0_8; do { __fence_temp_v0_8 = temp_v0_8; } while (0); func_80043928(__fence_temp_v0_8, sp10, temp_s1); }
    __repair_phase_temp_s1 = (temp_v0_7 - D_800B2E08); { u32 *__fence_temp_v0_8; do { __fence_temp_v0_8 = temp_v0_8; } while (0); D_80094254 = __fence_temp_v0_8 - __repair_phase_temp_s1; }
    D_80094258 = func_800E6270(1);
    temp_v0_9 = func_80041734(0);
    temp_v1 = ((s32) &D_20575F0 & 0xFFFFFF) + D_B03E8320;
    sp10 = temp_v1;
    temp_s1_3 = (s32)temp_v0_9 - (s32)temp_v1;
    temp_v0_10 = func_800E61EC(temp_s1_3, 0);
    D_80094260 = temp_v0_10;
    func_80043928(temp_v0_10, (s32) sp10, temp_s1_3);
    temp_s1 = (s32)temp_v1 - (s32) &D_B03E8320; D_80094260 -= temp_s1;
}
