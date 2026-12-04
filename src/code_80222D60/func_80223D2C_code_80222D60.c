#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s16 func_80057108(u8);
void func_800578C4(void *, s16, s16);
void func_80057B60(u8 *, void *, s32);
s32 func_800E6A94();
s32 func_800E8B6C(s32);
void *func_800EA908(s16);
M2C_UNK func_800EFB58(void *, M2C_UNK, M2C_UNK);
void func_8022489C_code_80222D60(void *, s16, s16);
void func_80224D84_code_80222D60(s32, void *, M2C_UNK);
void func_80225034_code_80222D60(void *, s32, s32);
extern M2C_UNK D_800BBB50;
extern M2C_UNK D_800BBC00;
extern M2C_UNK D_800BBD88;
extern M2C_UNK D_800BBD8C;
extern M2C_UNK D_800BBD9C;
extern M2C_UNK D_800BBD9E;
extern u8 D_800BBE0C;
extern M2C_UNK D_800BBE10;
extern f64 D_80222C60;
extern f64 D_80222C68;
extern f64 D_80222C70;
extern f64 D_80222C78;
extern s32 D_80228378[];
extern s32 D_80228418;
extern s32 D_8022841C;
extern s32 D_80228420;

static inline int repair_nonzero(int value) { return value != 0; }
s32 func_80223D2C_code_80222D60(void) {
    s16 temp_a0;
    s16 temp_s3;
    s32 a0_val;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s1;
    
    void *temp_s0;
    void *temp_v0;
    s32 byte;
    f64 c0, c1, c2, c3;

    func_80057108(M2C_FIELD(&D_800BBE10, u8 *, 0));
    temp_s3 = func_80057108(M2C_FIELD(&D_800BBE10, u8 *, 1));
    temp_a0 = func_80057108(M2C_FIELD(&D_800BBE10, u8 *, 2));
    a0_val = temp_a0;
    var_a1 = temp_s3 << 0x10;
    byte = M2C_FIELD(&D_800BBE10, u8 *, -2);
    if (byte < 3) {
        if (repair_nonzero(byte)) {
            var_s1 = 2;
            if (M2C_FIELD(&D_800BBE10, u8 *, -4) != 7) {
                var_s1 = D_800BBE0C == 5;
            }
            temp_v1 = var_s1 * 0x2C;
            temp_v0 = (void *)((s8 *)&D_800BBB50 + temp_v1);
            *(s32 *)((s8 *)temp_v0 + 0x244) = a0_val;
            *(s32 *)((s8 *)temp_v0 + 0x240) = a0_val;
            *(s32 *)((s8 *)&D_800BBD8C + temp_v1) = a0_val;
            *(s16 *)((s8 *)&D_800BBD9C + temp_v1) = (s16)(s32)((((((f64)(f32)*(s32 *)&D_80228378[D_8022841C]) * D_80222C60) / D_80222C68) * D_80222C70) / D_80222C78);
            *(s16 *)((s8 *)&D_800BBD9E + temp_v1) = (s16)(s32)((((((f64)(f32)*(s32 *)&D_80228378[D_80228420]) * D_80222C60) / D_80222C68) * D_80222C70) / D_80222C78);
            temp_v0_2 = D_80228418 + 1;
            D_80228418 = temp_v0_2;
            if (temp_v0_2 == 2) {
                D_80228418 = 0;
                temp_v0_3 = D_8022841C + 1;
                D_8022841C = temp_v0_3;
                D_80228420 += 1;
                if (temp_v0_3 >= 0x28) {
                    D_8022841C = 0;
                }
                if (D_80228420 >= 0x28) {
                    D_80228420 = 0;
                }
            }
            var_a0 = var_s1 * 2;
            func_800EFB58(((((var_a0 + var_s1) * 4) - var_s1) * 4) + (void *)&D_800BBD88, 3, 0);
            var_a1 = temp_s3 << 0x10;
        }
    }
    func_800578C4(&D_800BBB50, var_a1 >> 0x10, 0);
    func_80057B60(func_800EA908(0xC5), &D_800BBB50, 0x7FD);
    var_s1 = 0;
    for (; var_s1 < 7; var_s1++) {
        temp_s0 = (void *)((s8 *)&D_800BBC00 + (((var_s1 * 8) - var_s1) * 8));
        func_8022489C_code_80222D60(temp_s0, temp_s3, 0);
        { void *dst;
          s32 current;
          dst = temp_s0;
          var_a1_2 = 0;
          if (M2C_FIELD(&D_800BBC00, u8 *, 0x20E) == 1) {
            current = M2C_FIELD(&D_800BBC00, u8 *, 0x20F);
            do { var_a1_2 = current == var_s1; } while (0);
          }
          func_80225034_code_80222D60(dst, var_a1_2, 0x1000);
        }
        func_80224D84_code_80222D60(func_800E8B6C(var_s1), (void *)((s8 *)&D_800BBC00 + (var_s1 * 0x38)), 0x7FF);
    }
    return func_800E6A94() & 0xFF;
}

