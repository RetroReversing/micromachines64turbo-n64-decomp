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

s32 func_800572EC();
s32 func_800EA908();
s32 func_800FED24_code_800F784C();
s32 func_800FFC30_code_800F784C();
s32 func_802248D4_code_80222D60();
extern void *D_80096A0C;
extern char D_800BD0A0[];
extern s8 D_801080CA;
extern char D_801080CC[];
extern void *D_80108220;
typedef struct { u32 f0; u8 pad[16]; } Slot_801083E0;
extern Slot_801083E0 D_801083E0[];
extern char D_80125FA0[];
extern char D_80125FA8[];

void func_800F2D24(void) {
    s32 saved_reg_s4;
    s32 var_s0;
    s32 var_s1;
    s32 temp;

  int late_zero;
    func_802248D4_code_80222D60(D_80108220 + 0x168, D_800BD0A0, 3, 0, 0, 0xAA, 0x68, 0x2C, 0x18, 0x18);
    func_802248D4_code_80222D60(D_80108220 + 0x1A0, D_800BD0A0, 3, 0, 0, 0xAA, 0x4A, 0x4A, 0x18, 0x18);
    func_802248D4_code_80222D60(D_80108220 + 0x1D8, D_800BD0A0, 3, 0, 0, 0xAA, 0x6C, 0x44, 0x14, 0x14);
    func_802248D4_code_80222D60(D_80108220 + 0x210, D_800BD0A0, 3, 0, 0, 0xAA, 0x85, 0x4A, 0x18, 0x18);
    func_802248D4_code_80222D60(D_80108220 + 0x248, D_800BD0A0, 3, 0, 0, 0xAA, 0x68, 0x66, 0x18, 0x18);
    (*(s16 *)((s8 *)D_80108220 + 0x898)) = 0xE;
    func_800572EC(D_80108220 + 0x281, 2, 0xF, 0, 0x140, 0, 1);
    func_800FED24_code_800F784C(func_800EA908(0x21), D_801083E0[*(u8 *)((s8 *)D_80096A0C + 0x72)].f0);
    var_s1 = 0;
loop_1:
    var_s0 = 0;
    temp = (s32) *(D_80125FA0 + var_s1);
    late_zero = 0;
    if (temp > late_zero) {
loop_2:
        if (func_800FFC30_code_800F784C(*(D_80125FA8 + saved_reg_s4)) != (*(u8 *)((s8 *)D_80096A0C + 0x72))) {
            var_s0 += 1;
            if (var_s0 < (s32) *(D_80125FA0 + var_s1)) {
            goto loop_2;
        }
            else {
                goto block_7;
            }}
        D_801080CA = var_s1;
        *(D_801080CC + var_s1) = var_s0;
        return;
    }
block_7:
    var_s1 += 1;
    if (var_s1 >= 8) {
        return;
    }
    goto loop_1;
}
