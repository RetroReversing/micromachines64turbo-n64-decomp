#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8003E70C(void *, s32); /* matched callee */
s32 func_8003EF0C(s32); /* matched callee */
void func_8003F5CC(void); /* matched callee */
void func_800405FC(void *); /* matched callee */
void func_80040628(void *); /* matched callee */
void func_80066C60(s32); /* matched callee */
void func_80066D1C(void); /* matched callee */
void func_8006EE30(void *); /* matched callee */
void func_800D0740(void); /* matched callee */
void func_800D07F8(s32, s32, s32); /* matched callee */
void func_800D0AF0(s32); /* matched callee */
void func_800D0F68(s32); /* matched callee */
void func_800D1240(s16); /* matched callee */
M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
s16 func_8003F46C(void *);                          /* extern */
M2C_UNK func_80040848(void *);                      /* extern */
M2C_UNK func_800E4120(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_80093264;
extern u8 D_80093268;
extern s32 D_8009326C;
extern s32 D_80093274;
extern u8 D_8009418C;
extern s32 D_800AD208;
extern u8 D_800B3020[];
extern s32 D_800B31B0;
extern s8 D_800BD39E;
extern M2C_UNK D_80125280;
extern M2C_UNK func_8003EF4C;
extern M2C_UNK func_800D17AC;

void func_8003EF78(void *arg0) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 var_s1;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 var_s2;
    u8 temp_v0_4;
    void *temp_a0_4;

    temp_a0 = M2C_FIELD(arg0, u16 *, 0x142);
    if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x110), u8 *, 6) != 0xE || M2C_FIELD(arg0, u8 *, 0x99) != 0) {
        var_s2 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x110), u16 *, 4);
    } else {
        var_s2 = 0;
    }
    temp_a1 = (s16)var_s2;
    if ((temp_a1 != 0) && (M2C_FIELD(arg0, u16 *, 0x160) == 0) && (M2C_FIELD(arg0, u8 *, 0x131) != 0) && (D_8009418C != 0)) {
        if (temp_a0 == 0) {
            if (((s32) D_800B31B0 / 2) < temp_a1) {
                M2C_FIELD(arg0, u16 *, 0x13E) = (u16) (M2C_FIELD(arg0, u16 *, 0x13E) - 1);
            }
        } else if ((s16) temp_a0 != (s16) var_s2) {
            if ((s16) temp_a0 < (s16) var_s2) {
                s32 temp_a0_2_a1;
                temp_a0_2_a1 = (s16) var_s2 - (s16) temp_a0;
                if (((s32) D_800B31B0 / 2) < temp_a0_2_a1) {
                    if (temp_a0_2_a1 < (D_800B31B0 - 0xA)) {
                        var_s2 = 0x7FFF;
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x13C) = func_8003EF0C((s32) (s16) var_s2);
                        temp_a0_3 = M2C_FIELD(arg0, u16 *, 0x13E) - 1;
                        M2C_FIELD(arg0, u16 *, 0x13E) = temp_a0_3;
                        if (M2C_FIELD(arg0, s16 *, 0x216) < D_800AD208) {
                            func_80066C60((s32) (s16) temp_a0_3);
                        }
                    }
                }
            } else if ((temp_a0_2 = (s16) temp_a0 - (s16) var_s2, ((s32) D_800B31B0 / 2) < temp_a0_2)) {
                temp_v0 = M2C_FIELD(arg0, s16 *, 0x13C);
                if ((temp_v0 < 0) || (*(u16 *) (D_800B3020 + temp_v0 * 4) != 0xFFFF)) {
                    var_s2 = 0x7FFF;
                } else {
                    u16 checkpoint = func_8003EF0C((s16)var_s2);
                    if (checkpoint != 0) {
                        M2C_FIELD(arg0, s16 *, 0x13C) = 0;
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x13C) = 0;
                        M2C_FIELD(arg0, u16 *, 0x13E) = (u16) (M2C_FIELD(arg0, u16 *, 0x13E) + 1);
                        func_8002FCDC(3, 0, 0x80, arg0 + 0xD4);
                        if (M2C_FIELD(arg0, s16 *, 0x216) < D_800AD208) {
                            func_800405FC(arg0);
                            if ((s16) M2C_FIELD(arg0, u16 *, 0x13E) >= D_8009326C) {
                                if (D_80093264 == 1) {
                                    func_80040848(arg0);
                                } else if (M2C_FIELD(arg0, u8 *, 0x130) == 0) {
                                    func_80066C60((s32) (s16) M2C_FIELD(arg0, u16 *, 0x13E));
                                    func_800D0740();
                                    D_800BD39E = 0;
                                    func_80066D1C();
                                    M2C_FIELD(arg0, u8 *, 0x130) = 1U;
                                    func_8006EE30(arg0);
                                    temp_v0_2 = func_8003F46C(arg0);
                                    M2C_FIELD(arg0, s16 *, 0x248) = temp_v0_2;
                                    if (temp_v0_2 == 1) {
                                        if (D_80093268 == 0) {
                                            func_800D0F68((s32) M2C_FIELD(arg0, s16 *, 0x216));
                                        }
                                        if (M2C_FIELD(arg0, u8 *, 0x99) == 0) {
                                            func_800D0AF0((s32) arg0);
                                            func_8002FCDC(4, 0, 0x80, arg0 + 0xD4);
                                        }
                                    }
                                    func_800D1240(0);
                                    func_800D07F8(0x19A, (s32) &func_800D17AC, 0);
                                    func_800D07F8(0x1A4, (s32) &func_8003EF4C, 0);
                                    func_800E4120(&D_80125280, 0x190, 0x190, 0x200, 0x78);
                                    func_80040628(arg0);
                                }
                            } else {
                                func_80066C60((s32) (s16) M2C_FIELD(arg0, u16 *, 0x13E));
                                func_800D0740();
                            }
                        } else {
                            func_800405FC(arg0);
                            if (((s16) M2C_FIELD(arg0, u16 *, 0x13E) >= D_8009326C) && (M2C_FIELD(arg0, u8 *, 0x130) == 0)) {
                                M2C_FIELD(arg0, u8 *, 0x130) = 1U;
                                func_8006EE30(arg0);
                                func_80040628(arg0);
                                var_s1 = 2;
                                if (D_80093274 < 2) {
                                    var_s1 = D_80093274;
                                }
                                temp_v0_3 = func_8003F46C(arg0);
                                M2C_FIELD(arg0, s16 *, 0x248) = temp_v0_3;
                                if (temp_v0_3 == var_s1) {
                                    func_8003F5CC();
                                    func_800D07F8(0x136, (s32) &func_800D17AC, 0);
                                    func_800D07F8(0x140, (s32) &func_8003EF4C, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!(func_8003E70C(arg0, var_s2 & 0xFFFF) & 0xFF)) {
            M2C_FIELD(arg0, u16 *, 0x142) = var_s2;
            temp_v0_4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x110), u8 *, 6);
            switch (temp_v0_4) {
            case 2:
            case 5:
            case 8:
            case 12:
            case 13:
            case 14:
            case 16:
                break;
            default:
            case 3:
            case 4:
            case 6:
            case 7:
            case 9:
            case 10:
            case 11:
            case 15:
                temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x138);
                M2C_FIELD(arg0, M2C_UNK **, 0x148) = temp_a0_4;
                M2C_FIELD(arg0, s16 *, 0x14C) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0xF8) / (s32) M2C_FIELD(temp_a0_4, s32 *, 0x80));
                M2C_FIELD(arg0, s16 *, 0x14E) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0xFA) / (s32) M2C_FIELD(temp_a0_4, s32 *, 0x84));
                M2C_FIELD(arg0, M2C_UNK **, 0x150) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x110);
                M2C_FIELD(arg0, u16 *, 0x144) = (u16) M2C_FIELD(arg0, u16 *, 0x1CE);
                M2C_FIELD(arg0, u16 *, 0x140) = (u16) M2C_FIELD(arg0, u16 *, 0x13E);
                break;
            }
        }
    }
}
