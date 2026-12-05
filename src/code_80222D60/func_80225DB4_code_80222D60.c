#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s16 func_80057108(u8);
void func_80057B60(s8 *, s8 *, s32);
s32 func_800E6A94();
s8 *func_800EA908(s32);
s32 func_800EABB0(s32, s32, s32, s32);
s32 func_80224D84_code_80222D60(s8 *, void *, s32);
s32 func_80225034_code_80222D60(void *, u8, s32);
s32 func_80225150_code_80222D60(u16);
s32 func_8022517C_code_80222D60(s32);
s32 func_80225A84_code_80222D60(void);
s32 func_80227648_code_80222D60(s32, s16, s32, f32, f32, f32, s32);
s32 func_80227A24_code_80222D60(s32, s16, s32, f32, f32, f32, s32, s32);
s32 sprintf();
extern void *D_80096A0C;
extern s32 D_80096B14;
extern void *D_800AD1E4;
extern s8 D_800BBC04;
extern s8 D_800BBC43;
extern s8 D_800BBD2C;
extern s16 D_800BBDFC;
extern s32 D_800BBDFE;
extern s8 D_80222CC0;
extern f32 D_80222CD0;
extern s32 D_80228440;

s32 func_80225DB4_code_80222D60(void) {
    f32 temp_fs0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_a3;
    s32 var_s1;
    s32 var_v0;
    s8 *temp_s1_2;
    s8 *temp_s3;
    s8 *var_a0_2;
    s8 *var_a1;
    s32 var_a0;
    s32 var_s2;
    s32 var_v0_2;
    u16 temp_s0;
    s32 temp_s0_masked;
    s32 var_ac;
    void **ptr_ad1e4;
    void *temp_s0_3;
    void *temp_v1;
    void *temp_v1_2;

    temp_s0 = *((u8 *)D_80096A0C + 0x85);
    temp_s7 = func_80225A84_code_80222D60();
    var_s2 = *((u16 *)((s8 *)&D_800BBDFE));
    var_s1 = func_80057108(*((u8 *)((s8 *)&D_800BBDFE + 7))) - 0x44;
    if (var_s1 >= -0x77)
    {
        do
        {
            s32 tmp; tmp = (var_s2==0) ? (u16)temp_s0 : var_s2-1;
 var_s1 -= 0x88; var_s2=tmp;
        } while (var_s1 >= -0x77);
        var_v0 = var_s1 < 0x78;
    }
    else
    {
      var_v0 = var_s1 < 0x78;
    }
    if (var_v0 != 0)
    {
        var_ac = 0xAC;
        do { do { var_a0 = 0x34; } while (0); } while (0);
        temp_fs0 = D_80222CD0;
        ptr_ad1e4 = &D_800AD1E4;
        do
        {
            temp_s0_masked = ((u16) temp_s0) & 0xFFFF;
            temp_s0_2 = var_s1 + D_800BBDFC + 4;
            var_a3 = -temp_s0_2 + 0x6E;
            if (var_a3 >= 0xF1)
                var_a3 = 0xF0;
            { s32 clipped = (~var_a3 >> 31) & var_a3; var_a3 = clipped; }
            func_800EABB0(var_ac - 2, 0, var_ac + 0x52, var_a3 + 2);
            func_80227648_code_80222D60(var_a0, temp_s0_2, 0, temp_fs0, temp_fs0, temp_fs0, (s32) var_s2);
            func_80227A24_code_80222D60(var_a0, temp_s0_2, 0, temp_fs0, temp_fs0, temp_fs0, 0xB, func_8022517C_code_80222D60((s32) var_s2));
            temp_v1 = *ptr_ad1e4;
            *ptr_ad1e4 = (u8 *)temp_v1 + 8;
            *(s32 *)temp_v1 = 0xE7000000;
            *((s32 *)temp_v1 + 1) = 0;
            temp_v1_2 = *ptr_ad1e4;
            *ptr_ad1e4 = (u8 *)temp_v1_2 + 8;
            *(s32 *)temp_v1_2 = 0xED000000;
            *((s32 *)temp_v1_2 + 1) = 0x5003C0;
            do { do { func_80227A24_code_80222D60(var_a0, temp_s0_2, 0, temp_fs0, temp_fs0, temp_fs0, 9, 0); } while (0); } while (0);
            var_s1 += 0x88;
            var_v0_2 = 0;
            if (var_s2 != temp_s0_masked)
            {
                var_v0_2 = var_s2 + 1;
            }
            var_s2 = var_v0_2;
        } while (var_s1 < 0x78);
    }
    temp_s1 = func_8022517C_code_80222D60((s32) *((u16 *)((s8 *)&D_800BBDFE)));
    if (temp_s7 == 5)
    {
        func_80225034_code_80222D60((s8 *)&D_800BBDFE - 0x272, *((u8 *)((s8 *)&D_800BBDFE + 0x11)) == 0, 0x1800);
        func_80225034_code_80222D60((s8 *)&D_800BBDFE - 0x2AA, *((u8 *)((s8 *)&D_800BBDFE + 0x11)), 0x1800);
        func_80057B60(func_800EA908(0x55), (s8 *)&D_800BBDFE - 0x23A, 0);
        func_80224D84_code_80222D60(func_800EA908(3), (s8 *)&D_800BBDFE - 0x272, 0);
        func_80224D84_code_80222D60(func_800EA908(2), (s8 *)&D_800BBDFE - 0x2AA, 0);
        {
            u8 *base = D_80096A0C;
            if ((base + *(u16 *)&D_800BBDFE)[0x8F] & 0x80)
                { s32 off = base[0x84] * 0x510; func_80057B60(off + (s8 *)D_80096A0C - 0x467, &D_800BBC04, 0); }
            else
                {
                u8 index = (base + *(u16 *)&D_800BBDFE)[0x8F];
                func_80057B60((s8 *)(index * 0x510 + (u32)base + 0xA9), (s8 *)&D_800BBDFE - 0x1FA, 0);
                }
        }
    } else {
    temp_v0 = func_80225150_code_80222D60(*((u16 *)((s8 *)&D_800BBDFE)));
    if (temp_v0 == 1) goto table_case;
    switch (temp_v0)
    {
      case 0:
                {
                    s8 *base = D_80096A0C;
                    u16 id = *(u16 *)&D_800BBDFE;
                    u8 index = ((u8 *)base + id)[0x8F];
                    temp_s0_3 = index * 0x510 + 0xA8 + (s8 *)D_80096A0C;
                }
                temp_s3 = func_800EA908(0xBF);
                temp_s1_2 = func_800EA908(0xC0);
                sprintf((s8 *)&D_800BBDFE - 0xD2, &D_80222CC0, temp_s3, *((u16 *)((s8 *)temp_s0_3 + 0x36C)), temp_s1_2, (s32) *((u16 *)((s8 *)temp_s0_3 + 0x368)), func_800EA908(0xC1), (s32) *((u16 *)((s8 *)temp_s0_3 + 0x36A)));
                func_80057B60((s8 *)temp_s0_3 + 1, (s8 *)&D_800BBDFE - 0x1FA, 0);
                func_80057B60((s8 *)&D_800BBDFE - 0xD2, (s8 *)&D_800BBDFE - 0x1BA, 0);
                break;
      case 2:
                func_80057B60(func_800EA908(0x90), &D_800BBC04, 0);
                break;
      default: break;
      table_case:
                func_80057B60(((s8 **)&D_80228440)[(u8)temp_s1], &D_800BBC04, 0);
                break;
    }
    }
    if ((D_80096B14 == 2) || (*((u8 *)D_80096A0C + 0x70) == 7))
    {
        sprintf(&D_800BBD2C, func_800EA908(0xC2), *((u8 *)D_80096A0C + 0x86) + 1, (u16) *((u8 *)D_80096A0C + 0x6E));
        func_80057B60(&D_800BBD2C, (s8 *)&D_800BBD2C - 0x148, 0);
        {
            s8 *p = &D_800BBC43;
            *p = 0;
            func_80057B60(p + 0x21, p - 0x1F, 0);
            *p = 1;
        }
    }
    return func_800E6A94() & 0xFF;
}

