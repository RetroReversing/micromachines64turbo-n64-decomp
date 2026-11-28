/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80057B60(s32, s32, s32);           /* extern */
s32 func_800E89D0(u8);                              /* extern */
s32 func_800E909C(u8);                              /* extern */
s32 func_800EA908(s32);                         /* extern */
s32 func_800F5A64_code_800F4F08(s32 *);         /* extern */
s32 func_800F784C_code_800F784C(s32, s32, s32); /* extern */
s32 func_800F7AF8_code_800F784C();              /* extern */
s32 func_800F7B2C_code_800F784C();              /* extern */
s32 func_800F7BAC_code_800F784C();              /* extern */
s32 func_800F844C_code_800F784C(s32);           /* extern */
s32 func_800F87FC_code_800F784C(s32, s16);      /* extern */
s32 func_800FD614_code_800F784C(s32, s32, s16); /* extern */
s32 sprintf(s32, s32, s32);                     /* extern */
extern u8 D_8009328E;
extern void *D_80096A0C;
extern s32 D_80108220;

void func_800FD6DC_code_800F784C(s32 arg0, s16 arg1, s16 arg2) {
    s32 sp10;
    s32 var_a0;
    u16 var_a0_3;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_1;
    s32 temp_s0;
    s32 var_a0_2;
    u16 temp_s0_2;
    u16 temp_s0_3;
    u8 temp_s0_4;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v1;
    void *temp_a0;

    if (arg0 == 3) {
        var_a0 = 0x3D;
        goto block_6;
    }
    
    if ((((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 6) | ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 4)) != 0) {
        temp_s0 = func_800EA908(0x71);
        sprintf(D_80108220 + 6, temp_s0, func_800E909C((*(u8 *)((s8 *)D_80096A0C + 0x2950))));
        var_a0_2 = D_80108220 + 6;
      func_80057B60(var_a0_2, D_80108220 + 0x1AC, 0);
    } else {
        var_a0 = 0x3C;
block_6:
        var_a0_2 = func_800EA908(var_a0);
      func_80057B60(var_a0_2, D_80108220 + 0x1AC, 0);
    }
    func_800F87FC_code_800F784C(arg0, arg1);
    func_800FD614_code_800F784C(D_80108220 + 0x20C, arg0, arg2);
    if (func_800F844C_code_800F784C(0) & 0xFF) {
        if (arg0 == 3) {
            temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
            if ((*(u8 *)((s8 *)D_80096A0C + 0x70)) != 0) {
                var_a0_3 = 7;
                if (temp_v1 != 7) {
                    var_a0_3 = 4;
                    var_a1 = 1;
                    var_a2_1 = 0;
                } else {
                    var_a1 = 0;
                    goto block_29;
                }
                goto block_30;
            }
            if (func_800F5A64_code_800F4F08(&sp10) & 0xFF) {
                func_800F7B2C_code_800F784C();
                return;
            }
            func_800F7BAC_code_800F784C();
            return;
        }
        temp_a0 = D_80096A0C;
        
        if ((((*(u8 *)((s8 *)temp_a0 + 0x70)) == 6) | ((*(u8 *)((s8 *)temp_a0 + 0x70)) == 4)) == 0) {
            var_a0_3 = 0xB;
            goto block_28;
        }
        if (D_8009328E != 0) {
            temp_s0_2 = (*(u16 *)((s8 *)(((*(u8 *)((s8 *)temp_a0 + 0x298A)) & 0xFE) + temp_a0) + 0x295A));
            if ((s32) temp_s0_2 < func_800E909C((*(u8 *)((s8 *)temp_a0 + 0x2950)))) {
                if (D_8009328E == 0) {
                    goto block_24;
                }
                goto block_26;
            }
            goto block_25;
        }
block_24:
        temp_s0_3 = (*(u16 *)((s8 *)(D_80096A0C + ((*(u8 *)((s8 *)D_80096A0C + 0x298A)) * 0x510)) + 0x416));
        if ((s32) temp_s0_3 >= func_800E909C((*(u8 *)((s8 *)temp_a0 + 0x2950)))) {
block_25:
            func_800F7AF8_code_800F784C();
            return;
        }
block_26:
        (*(u8 *)((s8 *)D_80096A0C + 0x2951)) = (u8) ((*(u8 *)((s8 *)D_80096A0C + 0x2951)) + 1);
        temp_s0_4 = (*(u8 *)((s8 *)D_80096A0C + 0x2951));
        var_a0_3 = 0xC;
        if ((s32) temp_s0_4 >= func_800E89D0((*(u8 *)((s8 *)D_80096A0C + 0x2950)))) {
            (*(u8 *)((s8 *)D_80096A0C + 0x2951)) = 0U;
        }
block_28:
        var_a1 = 1;
block_29:
        var_a2 = 1;
block_30:
        func_800F784C_code_800F784C(var_a0_3, var_a1, var_a2);
    }
}
