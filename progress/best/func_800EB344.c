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

s8 func_800EB0A8();
s32 func_800EB104();
u8 func_800EB1F4();
s32 func_800EB23C();
extern void *D_80096A0C;
extern u8 D_801080CA;
extern char D_801080CC[];
extern char D_801080D8[];
extern char D_801080E0[];
extern char D_801080E8[];
extern char D_801080F0[];
extern char D_801080F8[];
extern char D_80108100[];
extern char D_80108108[];
extern char D_80108110[];
extern u8 D_80108225;
extern char D_80125FA0[];

void func_800EB344(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3) {
    char *__base_D_80125FA0;
    u8 sp10;
    u8 sp13;
    s32 *var_s4;
    s32 *var_s5;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a2;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_v0_3;
    u8 *var_a0_2;
    char *var_a1;
    u8 *var_a3;
    u8 *var_v0_2;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 temp_v0;
    u8 temp_v0_4;
    u8 temp_v0_5;
    s32 temp;

    var_a1 = arg1;
    do { var_a2 = arg2; } while (0);
    var_a3 = arg3;
    temp_v0 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    var_s2 = 0;
    switch (temp_v0) {
    case 5:
    case 6:
    case 8:
    case 9:
        var_s4 = D_801080F8;
        var_s5 = D_80108100;
        goto block_5;
    case 7:
        var_s4 = D_80108108;
        var_s5 = D_80108110;
        goto block_5;
    case 3:
    case 4:
    case 11:
        var_s4 = D_801080E8;
        var_s5 = D_801080F0;
block_5:
        var_s0 = 0;
        if ((*(u8 *)((s8 *)D_80096A0C + 0x6B)) != 0) {
            var_s4 = D_801080E0;
        }
        var_v1 = &sp10;
        do {
            *var_v1 = *(var_s4 + var_s0);
            __base_D_80125FA0 = D_80125FA0;
            *(__base_D_80125FA0 + var_s0) = 0;
            var_a0 = 0;
            temp = (s32) (*(u8 *)((s8 *)D_80096A0C + 0x84));
            if (temp > 0) {
                var_a1 = &(&sp10)[var_s0];
                do {
                    *(u8 *)var_a1 |= (*(u8 *)((s8 *)(D_80096A0C + (((((var_a0 * 4) + var_a0) * 0x10) + var_a0) * 0x10) + var_s0) + 0x43A));
                    var_a0 += 1;
                    
                } while (var_a0 < (s32) (*(u8 *)((s8 *)D_80096A0C + 0x84)));
            }
            var_a0_3 = func_800EB104(var_a0, var_a1, var_a2, var_a3);
            switch (var_a0_3) {
                case 0:
                    temp_v0_3 = &(&sp10)[var_s0];
                    *temp_v0_3 &= *(D_801080D8 + var_s0);
                    break;
                case 1:
                    temp_a0 = &(&sp10)[var_s0];
                    *temp_a0 &= ~*(D_801080D8 + var_s0);
                    break;
                default:
                    temp_a0 = &(&sp10)[var_s0];
                    break;
            }
            if (var_s0 == 1) {
                var_v1_2 = &(&sp10)[var_s0];
                if ((((temp_v0_4 = (*(u8 *)((s8 *)D_80096A0C + 0x70))) == 9) | (temp_v0_4 == 0xB)) == 0) {
                    if (((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 7) || ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 2)) {
                        var_v1_2 = &(&sp10)[var_s0];
                        goto block_23;
                    }
                } else {
block_23:
                    *var_v1_2 &= 0xEF;
                }
            }
            var_a0_2 = &(&sp10)[var_s0];
            if (var_s0 == 3) {
                do { var_v0_2 = var_s5 + var_s0; } while (0);
                if ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 0xB) {
                    sp13 &= 0xFB;
                    var_a0_2 = &(&sp10)[var_s0];
                    goto block_27;
                }
            } else {
block_27:
                var_v0_2 = var_s5 + var_s0;
            }
            *var_a0_2 &= ~*var_v0_2;
            var_a0_3 = 0;
            var_a3 = &(&sp10)[var_s0];
            do { do { var_a2 = var_s0 * 0xA; } while (0); } while (0);
            do { var_a1 = __base_D_80125FA0 + var_s0; } while (0);
            do {
                if (((s32) *var_a3 >> var_a0_3) & 1) {
                    (*(s8 *)((s8 *)(__base_D_80125FA0 + var_s2) + 8)) = (s8) (var_a2 + (var_a0_3 + 1));
                    var_s2 += 1;
                    *var_a1 += 1;
                }
                var_a0_3 += 1;
            } while (var_a0_3 < 8);
            do { temp_a0_2 = __base_D_80125FA0 + var_s0; } while (0);
            if ((u8) *(D_801080CC + var_s0) >= (u8) *temp_a0_2) {
                *(D_801080CC + var_s0) = *temp_a0_2 - 1;
            }
            do { var_s0 += 1; } while (0);
            var_v1 = &(&sp10)[var_s0];
        } while (var_s0 < 8);
        D_801080CA = func_800EB1F4(D_801080CA, var_a1, var_a2, var_a3);
        (*(s8 *)((s8 *)D_80096A0C + 0x72)) = func_800EB0A8(D_801080CA, *(D_801080CC + D_801080CA));
        temp_v0_5 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
        if ((((temp_v0_5 == 6) | (temp_v0_5 == 4)) != 0) && ((*(u8 *)((s8 *)D_80096A0C + 0x2950)) == 6) && (D_80108225 != 0)) {
            func_800EB23C(var_s2);
            D_80108225 = 0;
        }
        break;
    }
}
