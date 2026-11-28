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

s32 func_80038DA4();
s32 func_80040F2C();
s32 func_8004400C();
s32 func_80044A68();
s32 func_80044B70();
s16 func_80044D48();
s32 func_8006D748();
s32 func_8006D8A8();
extern s32 D_80093274;
extern char D_8009415C[];
extern char D_80094164[];
extern char D_80094238[];
extern char D_800B28B8[];
extern char D_800B2AB8[];
extern char D_800B2CD8[];
extern char D_800B2DA8[];
extern char D_800B2DAC[];
extern char D_800B2DB0[];
extern char D_800B2DB1[];
extern char D_800B2DB2[];
extern char D_802081A8[];

void func_8004038C(void *arg0) {
    s16 temp_a0;
    s32 temp_s2;
    s16 temp_v0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_v0_2;
    s32 var_s0;
    u16 *temp_s0_2;

    temp_a0 = (*(s16 *)((s8 *)arg0 + 0x92));
    temp_s2 = (*(s16 *)((s8 *)arg0 + 0x11E));
    temp_s2 ^= 1;
    if (temp_a0 >= 0) {
        func_80044B70(temp_a0);
    }
    temp_s0 = temp_s2 * 2;
    func_80044B70((*(s16 *)((s8 *)arg0 + 0x94)));
    temp_v0 = func_80044D48(*(u16 *)(D_80094164 + temp_s0), D_80094238, D_80094238, (*(u16 *)((s8 *)arg0 + 0x136)), 0, 1);
    (*(s16 *)((s8 *)arg0 + 0x94)) = temp_v0;
    func_80044A68(temp_v0, 0);
    if (D_80093274 < 2) {
        (*(s16 *)((s8 *)arg0 + 0x92)) = func_80044D48(*(u16 *)(D_8009415C + temp_s0), D_80094238, D_80094238, (*(u16 *)((s8 *)arg0 + 0x136)), 0, 1);
    } else {
        (*(s16 *)((s8 *)arg0 + 0x92)) = -1;
    }
    func_8006D748((*(s32 *)((s8 *)arg0 + 0xEC)));
    temp_s0_2 = (temp_s2 * 2) + D_800B2CD8;
    (*(s32 *)((s8 *)arg0 + 0xEC)) = func_8006D8A8(*temp_s0_2, 0x4B, 0x4B);
    (*(s16 *)((s8 *)arg0 + 0x11E)) = temp_s2;
    (*(u16 *)((s8 *)arg0 + 0x11C)) = (u16) *temp_s0_2;
    func_80038DA4(arg0);
    func_80040F2C(arg0, 0);
    (*(s16 *)((s8 *)arg0 + 0xA6)) = 0;
    temp_a2 = (s32) ((s32)(arg0 - (s32) &D_802081A8) * (s32)0x96F96F97) >> 4;
    temp_a1 = temp_a2 * 0xC;
    *(D_800B2DB0 + temp_a1) = (*(u8 *)((s8 *)arg0 + 0x11D));
    *(D_800B2DB1 + temp_a1) = (*(u8 *)((s8 *)arg0 + 0x137));
    if (temp_s2 & 1) {
        temp_v0_2 = temp_a2 << 6;
        *(s32 *)(D_800B2DA8 + temp_a1) = temp_v0_2 + D_800B28B8;
        *(s32 *)(D_800B2DAC + temp_a1) = temp_v0_2 + (D_800B28B8 + 0x20);
        var_s0 = temp_a2 * 2;
    } else {
        temp_a1_2 = temp_a2 * 0xC;
        temp_a0_2 = temp_a2 << 6;
        *(s32 *)(D_800B2DA8 + temp_a1_2) = temp_a0_2 + D_800B2AB8;
        *(s32 *)(D_800B2DAC + temp_a1_2) = temp_a0_2 + (D_800B2AB8 + 0x20);
        var_s0 = temp_a2 * 2;
    }
    temp_s0_3 = (var_s0 + temp_a2) * 4;
    func_8004400C(*(s32 *)(D_800B2DA8 + temp_s0_3), *(D_800B2DB0 + temp_s0_3), *(D_800B2DB1 + temp_s0_3));
    func_8004400C(*(s32 *)(D_800B2DAC + temp_s0_3), *(D_800B2DB0 + temp_s0_3), *(D_800B2DB1 + temp_s0_3));
    *(D_800B2DB2 + temp_s0_3) = 0;
}
