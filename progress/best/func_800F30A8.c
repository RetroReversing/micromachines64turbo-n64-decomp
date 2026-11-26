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

s32 func_8003155C();
s32 func_80031594();
s32 func_8003A194();
s32 func_80041D78();
s32 func_80043E4C();
s32 func_80043E70();
s32 func_80044A90();
s32 func_800572EC();
s32 func_800575DC();
s32 func_800579AC();
s32 func_800589B0();
s32 func_80058C94();
s32 func_80058CE4();
s32 func_8006D630();
s32 func_800E6C9C();
s32 func_800EB0A0();
s32 func_800EB6E0();
s32 func_800EB974();
s32 func_800EC308();
s32 func_800F207C();
s32 func_800F211C();
s32 func_800F28C4();
s32 func_800F2F94();
s32 func_800F2F9C();
s32 func_800FEEAC_code_800F784C();
s32 func_802273C8_code_80222D60();
extern s32 D_80093264;
extern u8 D_80093268;
extern s32 D_80093270;
extern s32 D_80093274;
extern s32 D_80093278;
extern u8 D_8009328D;
extern s32 D_800939B4;
extern s32 D_800939BC;
extern void *D_80096A0C;
extern s16 D_801080C6;
extern s16 D_801080C8;
extern s16 D_80108174;
extern char D_80108178[];
extern char D_80108198[];
extern void *D_80108220;
extern u8 D_80108224;

void func_800F30A8(void) {
  u32 guard_value;
    s32 __index_D_80108178;
    s8 __repair_narrow_0;
    char *__base_D_80108178;
    u8 *__base_D_80108198;
    s32 __index_D_80108198;
    s16 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_s0_3;
    s32 var_a0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    u8 temp_a0_2;
    u8 temp_s0;
    u8 temp_s0_2;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 *temp;

    __base_D_80108198 = 0;

    func_802273C8_code_80222D60(0);
    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) {
        M2C_FIELD(D_80108220, u8 *, 0x891) = (u8) M2C_FIELD(D_80096A0C, u8 *, 0x6E);
    }
    func_80058CE4();
    func_80044A90();
    func_8006D630();
    func_800575DC();
    if (((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 3) < 2U) && (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 1) && (M2C_FIELD(D_80096A0C, u8 *, 0x296C) != (M2C_FIELD(D_80096A0C, u8 *, 0x6E) - 1))) {
        func_8003155C(D_800939BC);
        func_80031594();
    }
    if ((M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8) || (D_80108224 != D_80093278)) {
        func_800F207C();
        func_800579AC(D_80108220 + 0xA8, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
        func_800579AC(D_80108220 + 0xC8, 1, 1, 1, -0x88, 0x46, 0x110, 0x10);
        func_800579AC(D_80108220 + 0xE8, 3, 0, 2, -0x90, -0x42, 0x60, (s32) D_801080C6);
        func_800579AC(D_80108220 + 0x108, 3, 0, 2, -0x90, -0x43, 0x60, (s32) D_801080C8);
        func_800579AC(D_80108220 + 0x128, 3, 2, 2, 0x30, -0x42, 0x60, (s32) D_801080C6);
        func_800579AC(D_80108220 + 0x148, 3, 2, 2, 0x30, -0x43, 0x60, (s32) D_801080C8);
    } else {
        temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        switch (temp_v1) {                          /* switch 1 */
        case 0:                                     /* switch 1 */
        case 1:                                     /* switch 1 */
        case 2:                                     /* switch 1 */
        case 6:                                     /* switch 1 */
            func_800F207C();
            break;
        case 3:                                     /* switch 1 */
        case 4:                                     /* switch 1 */
            if ((M2C_FIELD(D_80096A0C, u8 *, 0x71) != 0) && (M2C_FIELD(D_80096A0C, u8 *, 0x296D) != 0)) {
                func_800F207C();
                if (M2C_FIELD(D_80108220, u8 *, 0x894) != 0) {
                    var_a0 = D_800939B4;
                } else {
                    var_a0 = D_800939BC;
                }
                func_8003155C(var_a0);
                func_80031594();
            }
            break;
        }
    }
    M2C_FIELD(D_80108220, u8 *, 0x894) = 0U;
    M2C_FIELD(D_80108220, s8 *, 0x895) = 1;
    M2C_FIELD(D_80108220, s16 *, 4) = 0;
    if (D_8009328D != 0) {
        M2C_FIELD(D_80108220, s16 *, 0x898) = 0;
        func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
        func_800572EC(D_80108220 + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
        func_800F28C4();
    } else {
        func_800F2F9C();
        if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 8) {
            func_800F211C();
        } else {
            func_800EB0A0();
            if ((D_80093268 != 0) && (M2C_FIELD(D_80096A0C, u8 *, 0x296D) != 0)) {
                func_800572EC(D_80108220 + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
                func_800E6C9C(5, 3);
                func_800F28C4();
                func_800F2F94();
                func_800EC308();
            } else {
                temp_v1_2 = M2C_FIELD(D_80096A0C, u8 *, 0x71);
                switch (temp_v1_2) {                /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    temp_v1_3 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                    switch (temp_v1_3) {            /* switch 3; irregular */
                    case 0:                         /* switch 3 */
                        M2C_FIELD(D_80096A0C, u8 *, 0x298A) = (u8) M2C_FIELD(D_80096A0C, u8 *, 0x2953);
                        var_s1 = 1;
                        var_s2 = 0;
                        guard_value = (D_80093274 > 1);
                        __base_D_80108178 = 0;
                        if (guard_value) {
    for (;;)
    {
                            __index_D_80108178 = M2C_FIELD(D_80096A0C, u8 *, 0x2950) * 5;
                            __base_D_80108178 = D_80108178;
                            temp_s0 = *(__base_D_80108178 + __index_D_80108178 + var_s2);
                            var_s2 += 1;
                            if ((func_800589B0(0) & 0xFF) == temp_s0) {
                                continue;
                            }
                            M2C_FIELD((D_80096A0C + (var_s1 * 0x10)), u8 *, 0x298A) = temp_s0;
                            var_s1 += 1;
                            if (var_s1 < D_80093274) {
                                continue;
                            }
    break;
    }
                        }
                        break;
                    case 1:                         /* switch 3 */
                        if (D_80108224 != D_80093278) {
                            M2C_FIELD(D_80096A0C, u8 *, 0x298A) = (u8) M2C_FIELD(D_80096A0C, u8 *, 0x2953);
                            do {
                                temp_a0 = (D_80108174 + 1) % 3;
                                D_80108174 = temp_a0;
                                __index_D_80108198 = M2C_FIELD(D_80096A0C, u8 *, 0x2950) * 3;
                                __base_D_80108198 = D_80108198;
                                temp = __base_D_80108198 + __index_D_80108198 + temp_a0;
                                temp_s0_2 = *temp;
                            } while ((func_800589B0(0) & 0xFF) == temp_s0_2);
                            M2C_FIELD(D_80096A0C, u8 *, 0x299A) = temp_s0_2;
                        }
                        break;
                    }
                    break;
                case 3:                             /* switch 2 */
                    if (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 9) {
                        D_80093274 = 2;
                        D_80093270 = 2;
                    }
                    break;
                }
                temp_a0_2 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
                if (temp_a0_2 != 0xA) {
                    if (D_80108224 == D_80093278) {
                        if (temp_a0_2 != 0) {
                            func_800572EC(D_80108220 + 0x88C, 0, 1, 0, 0x140, 0x140, 1);
                            func_800572EC(D_80108220 + 0x88D, 0, 1, 0, 0x140, 0x140, 1);
                            if (((u32) (M2C_FIELD(D_80096A0C, u8 *, 0x70) - 1) < 2U) || ((M2C_FIELD(D_80096A0C, u8 *, 0x70) == 6) && (D_80093274 < 5))) {
                                func_800E6C9C(5, 3);
                            } else if (func_800EB974(5) & 0xFF) {
                                func_800E6C9C(5, 1);
                            }
                        }
                    } else {
                        func_800572EC(D_80108220 + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
                        func_800572EC(D_80108220 + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
                    }
                    func_800F28C4();
                    func_800FEEAC_code_800F784C();
                }
                M2C_FIELD(D_80108220, s16 *, 0x898) = 0;
            }
        }
    }
    if (D_8009328D != 0) {
        var_s1_2 = 0;
        temp_s0_3 = func_80058C94();
        func_800E6C9C(6, 3);
        D_80093270 = 0;
        D_80093274 = 4;
        D_80093264 = 0;
        D_80093268 = 0;
        M2C_FIELD(D_80096A0C, s8 *, 0x6F) = 1;
loop_56:
        temp_a0_3 = temp_s0_3 + var_s1_2;
        var_v0 = temp_a0_3;
        if (temp_a0_3 < 0) {
            var_v0 = temp_a0_3 + 7;
        }
        __repair_narrow_0 = (s8) (temp_a0_3 - ((var_v0 >> 3) * 8));
        M2C_FIELD((D_80096A0C + (var_s1_2 * 0x10)), s8 *, 0x298A) = __repair_narrow_0;
        temp_a0_4 = temp_s0_3 + var_s1_2;
        var_v0_2 = temp_a0_4;
        if (temp_a0_4 < 0) {
            var_v0_2 = temp_a0_4 + 7;
        }
        do { M2C_FIELD((D_80096A0C + (var_s1_2 * 0x10)), s8 *, 0x298B) = (s8) (temp_a0_4 - ((var_v0_2 >> 3) * 8)); } while (0);
        M2C_FIELD((D_80096A0C + (var_s1_2 * 0x10)), s8 *, 0x298C) = 0;
        var_s1_2 += 1;
        if (var_s1_2 < 4) {
            goto loop_56;
        }
    } else if ((!(func_800EB974() & 0xFF) || (M2C_FIELD(D_80096A0C, u8 *, 0x70) == 0xA)) && (func_800EB6E0(0) & 0xFF) && (D_80108224 != D_80093278)) {
        func_800E6C9C(6, 3);
    }
    func_80041D78();
    func_8003A194();
    func_80043E4C();
    func_80043E70();
}
