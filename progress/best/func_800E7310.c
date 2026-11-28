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

s32 func_80031B14(s32);                     /* extern */
s32 func_800570B8(u8);                              /* extern */
s32 func_800572EC(u8 *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_80059868(s32);                     /* extern */
s32 func_800598D0();                            /* extern */
s32 func_8005992C();                                /* extern */
s32 func_80068454();                                /* extern */
s32 func_800684A0();                                /* extern */
s32 func_800E6C9C(s32, s32);            /* extern */
s32 func_800E6E80();                                /* extern */
extern void *D_80096A0C;
extern s16 D_80096B10;
typedef struct {
    u8 unk0;
    u8 pad1[0x7];
    s32 unk8;
} Record_D_800BBDE0;
extern Record_D_800BBDE0 D_800BBDE0;
extern u32 D_800BBDE4;
extern s32 D_800BD0A4;
extern s32 D_801009C0;
extern s8 D_80125590;
extern s8 D_80125591;
extern s8 D_80125592;

s32 func_800E7310(void) {
    s32 var_a0;
    s32 temp_s0;
    s32 temp_s1;
    
    s32 temp_v0;
    s32 temp_v0_2;
s32 __repair_phase_temp_v0_2;
    s32 var_v0_2;
    
    s8 var_v0;
    s8 var_v1;
    

    temp_v0 = func_800684A0();
    do {
    temp_v0_2 = temp_v0 ^ D_801009C0;
    D_801009C0 = temp_v0;
    temp_s0 = temp_v0_2 & temp_v0;
    } while (0);
    __repair_phase_temp_v0_2 = func_80068454();
    temp_s1 = func_800E6E80();
    if (D_800BBDE0.unk0 == 1) {
        if ((temp_s0 & 0x800) || (var_v0_2 = temp_s0 & 0x400, ((__repair_phase_temp_v0_2 & 1) != 0))) {
            u32 *__base_D_800BBDE4_a1;
            __base_D_800BBDE4_a1 = &D_800BBDE4;
            if ((*__base_D_800BBDE4_a1) != 0) {
                func_80031B14(0);
                (*__base_D_800BBDE4_a1) -= 1;
            }
            var_v0_2 = temp_s0 & 0x400;
        }
        if ((var_v0_2 != 0) || (temp_v0 = temp_s0 & 0x4000, ((__repair_phase_temp_v0_2 & 2) != 0))) {
            u32 *__base_D_800BBDE4_a2;
            __base_D_800BBDE4_a2 = &D_800BBDE4;
            if ((u32) (*(&D_800BBDE4)) < 6U) {
                func_80031B14(0);
                (*__base_D_800BBDE4_a2) += 1;
            }
            temp_v0 = temp_s0 & 0x4000;
        }
        if (temp_v0 != 0) {
            func_800598D0();
            {
D_800BBDE0.unk0 = 3;
func_800572EC(&D_800BBDE0.unk0 + 9, 3, 0xF, 0, 0, 0x140, 1);
func_800E6C9C(6, 3);
func_80031B14(0xA);
return 0;
}
        }
        if (temp_s0 & 0x9000) {
            func_80031B14(6);

            D_800BBDE0.unk0 = 3;
            func_800572EC(&D_800BBDE0.unk0 + 9, 3, 0xF, 0, 0, 0x140, 1);
            func_800E6C9C(6, 3);
            func_80031B14(0xA);
            return 0;
        }
        return 0;
    } else {
        var_v0_2 = (s32) D_800BBDE0.unk0;
        if (var_v0_2 >= 2) {
            if (D_800BBDE0.unk0 != 3) {
                return 0;
            }
            if (!(func_800570B8((*(u8 *)((s8 *)&D_800BBDE0.unk8 + 0))) & 0xFF) && !(func_800570B8((*(u8 *)((s8 *)&D_800BBDE0.unk8 + 1))) & 0xFF) && (temp_s1 & 0xFF)) {
                u32 *__base_D_800BBDE4_a3;
                if (func_8005992C() & 0xFF) {
                    {
return 1;
}
                }
                __base_D_800BBDE4_a3 = D_800BBDE4;
                switch ((*__base_D_800BBDE4_a3)) {
                case 6:

    return 1;
                case 0:
                    D_80096B10 = 0;
                    D_80125592 = 0;
                    var_v1 = 1;
block_35:
                    (*(s8 *)((s8 *)D_80096A0C + 0x70)) = var_v1;
block_36:
                    D_800BD0A4 = 7;
                    var_a0 = 7;
block_41:
                    func_80059868(var_a0);
                    goto block_42;
                case 1:
                    D_80096B10 = 0;
                    D_80125592 = 0;
                    (*(s8 *)((s8 *)D_80096A0C + 0x70)) = 0;
                    goto block_36;
                case 2:
                    D_80096B10 = 0;
                    D_80125592 = 0;
                    var_v1 = 2;
                    goto block_35;
                case 3:
                    D_80096B10 = 0;
                    D_80125591 = 2;
block_39:
                    var_a0 = 5;
                    D_800BD0A4 = 5;
                    goto block_41;
                case 4:
                    D_80096B10 = 0;
                    var_v0 = 3;
                    goto block_39;
                case 5:
                    D_80125590 = 1;
                    D_80096B10 = 0;
                    D_800BD0A4 = 4;
                    var_a0 = 4;
                    {
                    func_80059868(var_a0);goto block_42;}
                }
            } else {
                /* Duplicate return node #43. Try simplifying control flow for better match */
                return 0;
            }
        } else {
            if (D_800BBDE0.unk0 != 0) {
                return 0;
            }
            if (!(func_800570B8((*(u8 *)((s8 *)&D_800BBDE0.unk8 + 0))) & 0xFF) && !(func_800570B8((*(u8 *)((s8 *)&D_800BBDE0.unk8 + 1))) & 0xFF)) {
                if (temp_s1 & 0xFF) {
                    (*(s8 *)((s8 *)&D_800BBDE0.unk8 + (-8))) = 1;
                }
block_42:;
            }
            /* Duplicate return node #43. Try simplifying control flow for better match */
            return 0;
        }
    }
}
