#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

s32 func_800494A0();
void func_8004B210();
void func_80054190();
void func_8006EA0C();
void func_8006EA48();
extern u16 D_800958D0[];

void func_80055130(void *arg0) {
    s32 sp10[3];
    s16 temp_a2;
  s16 temp_a2_web;
    s16 temp_v0_4;
    s32 var_a0;
    
    s32 temp_v1;
  s32 temp_v1_web;
    u16 temp_v0_2;
    u16 temp_v0_3;
  u16 temp_v0_3_web;
    void *temp_v0;

    temp_v0 = (*(s32 **)((s8 *)arg0 + 0x168));
    temp_v1 = (*(s16 *)((s8 *)arg0 + 0x174)) + (*(s32 *)((s8 *)temp_v0 + 0x10));
    (*(s32 *)((s8 *)temp_v0 + 0x10)) = temp_v1;
    if (temp_v1 >= 0x65) {
        (*(s16 *)((s8 *)arg0 + 0x174)) = -2;
    }
    var_a0 = (*(s16 *)((s8 *)arg0 + 0x17E));
    temp_v0_2 = (*(u16 *)((s8 *)arg0 + 0x17C)) + 1;
    (*(u16 *)((s8 *)arg0 + 0x17C)) = temp_v0_2;
    if ((s16) temp_v0_2 == 2) {
        (*(u16 *)((s8 *)arg0 + 0x17C)) = 0U;
        var_a0 = var_a0 + 1;
        var_a0 = -(var_a0 != 8) & var_a0;
    }
    (*(s16 *)((s8 *)arg0 + 0x17E)) = var_a0;
    func_8006EA0C((*(s32 **)((s8 *)arg0 + 0x16C)), ((0x46 - (*(s16 *)((s8 *)arg0 + 0x176))) * 2) & 0xFF);
    temp_a2_web = 0xAA - (func_800494A0((*(s16 *)((s8 *)arg0 + 0x176)) * 0x22) / 40);
    (*(s16 *)((s8 *)arg0 + 0x172)) = temp_a2_web;
    func_8006EA48((*(s32 **)((s8 *)arg0 + 0x16C)), temp_a2_web, temp_a2_web);
    (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x16C)) + 0xC)) = (u16) (*(u16 *)((s8 *)arg0 + 0x170));
    (*(u16 *)((s8 *)arg0 + 0x170)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x170)) + 0xC8);
    temp_v0_3_web = (*(u16 *)((s8 *)arg0 + 0x178)) - 0x3C;
    (*(u16 *)((s8 *)arg0 + 0x178)) = temp_v0_3_web;
    (*(s32 *)((s8 *)arg0 + 0x1F4)) = (s32) (s16) temp_v0_3_web;
    sp10[0] = (s32) (s16) temp_v0_3_web;
    sp10[1] = (*(s32 *)((s8 *)arg0 + 0x1F4));
    sp10[2] = (*(s32 *)((s8 *)arg0 + 0x1F4));
    (*(u16 *)((s8 *)arg0 + 0x5C)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 0));
    (*(u16 *)((s8 *)arg0 + 0x5E)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 2));
    (*(u16 *)((s8 *)arg0 + 0x60)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 4));
    (*(u16 *)((s8 *)arg0 + 0x62)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 6));
    (*(u16 *)((s8 *)arg0 + 0x64)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 8));
    (*(u16 *)((s8 *)arg0 + 0x66)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 0xA));
    (*(u16 *)((s8 *)arg0 + 0x68)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 0xC));
    (*(u16 *)((s8 *)arg0 + 0x6A)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 0xE));
    (*(u16 *)((s8 *)arg0 + 0x6C)) = (u16) (*(u16 *)((s8 *)D_800958D0 + 0x10));
    func_8004B210(arg0 + 0x5C, sp10);
    { u32 raw = *(volatile u32 *)((s8 *)arg0 + 0x1F4);
      u32 sh = raw << 2;
    if (sh & 3U) { temp_v0_4 = (u16) (*(s16 *)((s8 *)arg0 + 0x176)) - 1; } else { temp_v0_4 = (u16) (*(s16 *)((s8 *)arg0 + 0x176)) - 1; }
    (*(s16 *)((s8 *)arg0 + 0x176 + ((sh << 30) >> 30))) = temp_v0_4;
    }
    if ((temp_v0_4 << 0x10) == 0) {
        func_80054190(arg0);
    }
}

