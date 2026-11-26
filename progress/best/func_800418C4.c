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

s32 func_8004351C();                            /* extern */
s32 func_8004360C(s32, s32 *, s32);         /* extern */
s32 func_8004383C(s32 *, s32 *);                /* extern */
s32 func_80043928(s32 *, s32, s32);             /* extern */
s32 *func_800E61EC(s32, s32);                   /* extern */
s32 func_800E6240(s32);                         /* extern */
s32 func_800E6270(s32);                         /* extern */
extern s32 D_800B2D54;
extern s32 *D_800B2D58;
extern s32 D_800B2D5C;
extern s32 D_800B2D74;
extern s32 D_800B2D78;
extern s32 D_800B2D88;
extern s32 *D_800B2D90;
extern s32 D_800B2E08;
extern s32 *D_800B2F50;

void func_800418C4(void) {
    s32 sp10;
    s32 *temp_v0_10;
    s32 *temp_v0_2;
    s32 *temp_v0_4;
    s32 *temp_v0_6;
    s32 *temp_v0_8;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0;
s32 __repair_subtotal;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;

    temp_s0_3 = (D_800B2E08 + 0xF); temp_v0 = temp_s0_3 & ~0xF;
    sp10 = temp_v0;
    temp_v0_2 = func_800E61EC(4, 0);
    func_8004360C(sp10, temp_v0_2, 4);
    D_800B2D78 = *temp_v0_2;
    func_800E6240(4);
    __repair_subtotal = 4;
temp_s0_2 = __repair_subtotal + temp_v0;
    sp10 = temp_s0_2;
    temp_s0 = D_800B2D78 * 4;
    temp_v0_4 = func_800E61EC(temp_s0, 0);
    D_800B2D90 = temp_v0_4;
    func_80043928(temp_v0_4, sp10, temp_s0);
    temp_v0_5 = temp_s0_2 + temp_s0;
    sp10 = temp_v0_5;
    temp_s0_2 = D_800B2D78 * 8;
    temp_v0_6 = func_800E61EC(temp_s0_2, 0);
    D_800B2F50 = temp_v0_6;
    func_80043928(temp_v0_6, sp10, temp_s0_2);
    temp_v0_7 = (temp_v0_5 + temp_s0_2 + 0xF) & ~0xF;
    sp10 = temp_v0_7;
    temp_v0_8 = func_800E61EC(4, 0);
    func_8004360C(sp10, temp_v0_8, 4);
    D_800B2D74 = *temp_v0_8;
    func_800E6240(4);
    temp_v0 = temp_v0_7 + 4;
    sp10 = temp_v0;
    temp_s0_3 = D_800B2D74;
    temp_v0_10 = func_800E61EC(temp_s0_3, 0);
    D_800B2D58 = temp_v0_10;
    func_80043928(temp_v0_10, sp10, temp_s0_3);
    sp10 = (temp_v0 + temp_s0_3 + 0xF) & ~0xF;
    func_8004383C(&sp10, &D_800B2D54);
    D_800B2D5C = D_800B2D54 + 0xB;
    func_8004351C();
    func_800E6240((s32)func_800E6270(0) - (s32)D_800B2D58);
    D_800B2D88 = sp10;
}
