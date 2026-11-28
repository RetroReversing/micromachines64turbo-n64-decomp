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

M2C_UNK func_80027F68(s32, s32);                    /* extern */
s32 func_80027FA0(s32);                             /* extern */
M2C_UNK func_80027FDC(M2C_UNK);                     /* extern */
M2C_UNK func_80028534(M2C_UNK);                     /* extern */
s32 func_80028F94();                                /* extern */
M2C_UNK func_80028FA0(s32);                         /* extern */
extern s32 D_8009AD88;
extern u8 D_8009AF30;
extern u8 D_8009AF32;

void func_80028750(void) {
int __repair_constant;

  s32 sentinel_const0;
  s32 __repair_entry_temp_v0;
    M2C_UNK var_a0;
    s32 temp_v0;
    s32 var_s1;
do { do { __repair_constant = 2; } while (0); } while (0);
sentinel_const0 = __repair_constant;

    var_s1 = 1;
loop_1:
    do {
loop_2:
        temp_v0 = func_80027FA0(0xB1FFFFF0);
        if (temp_v0 == 0) {
            func_80027FDC(0x3E8);
            goto loop_2;
        }
        if (temp_v0 == sentinel_const0) {
            func_80027F68(0xB1FFFFFC, 0);
            var_s1 = 1;
            func_80027FDC(0x3E8);
        } else {
            func_80027F68(0xB1FFFFFC, 0x101);
__repair_entry_temp_v0 = temp_v0;
loop_7:
            if (func_80027FA0(0xB1FFFFF0) == temp_v0) {
                func_80027FDC(0x1F4);
                goto loop_7;
            }
            if (func_80027FA0(0xB1FFFFF0) == sentinel_const0) {
                func_80027F68(0xB1FFFFFC, 0);
            } else {
                
                switch (temp_v0) {
    case 17:
        sentinel_const0 = 0;
    case 16:
    default:
        break;

    case 18:
        D_8009AF30 = 0;
        D_8009AF32 = 0;
        D_8009AD88 &= ~1;
        func_80028FA0(func_80028F94() & ~1);
        break;

    case 19:
        D_8009AF32 = 0;
        D_8009AF30 = 0;
        break;

    case 20:
        D_8009AF32 = 0xFF;
        break;

    case 21:
        D_8009AF32 = 0;
        break;

    case 22:
        func_80027F68(0xB1FE0000, (D_8009AF32 << 0x18) | (D_8009AF30 << 0x10));
        break;

    case 23:
        var_a0 = __repair_constant;
        func_80028534(var_a0);
        break;

    case 24:
        var_a0 = 1;
        func_80028534(var_a0);
        break;

}
                func_80027F68(0xB1FFFFFC, 0);
                while (func_80027FA0(0xB1FFFFF0) == 1) {
                    func_80027FDC(0x1F4);
                }
            }
            var_s1 = 1;
        }
        if (var_s1 != 0) {
            goto loop_1;
        }
    } while (D_8009AF32 == 0);
}
