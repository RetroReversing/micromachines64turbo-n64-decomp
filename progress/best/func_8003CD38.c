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

s16 func_800302A4(s16, s16, s16, M2C_UNK, void *);  /* extern */
s32 func_80058C94();                                /* extern */
extern u8 D_80093268;
extern s16 D_800936DA;

void func_8003CD38(void *arg0, s32 arg1) {
    s16 temp_s0;
    s32 temp_v1;

    (void)&temp_v1;
    do { temp_v1 = M2C_FIELD(arg0, s32 *, 0x1CC); } while (0);
    if (temp_v1 != 0) {
        if (temp_v1 != 0xA) {
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x22A) == 0) && (M2C_FIELD(arg0, s16 *, 0x11C) != 5) && (M2C_FIELD(arg0, u8 *, 0x9B) != 0) && ((D_80093268 == 0) || (M2C_FIELD(arg0, s16 *, 0x216) <= 0))) {
            goto block_16;
        }
    } else if ((M2C_FIELD(arg0, u8 *, 0x22A) == 0) && (M2C_FIELD(arg0, s16 *, 0x11C) != 5) && (M2C_FIELD(arg0, u8 *, 0x9B) != 0) && ((D_80093268 == 0) || (M2C_FIELD(arg0, s16 *, 0x216) <= 0)) && (M2C_FIELD(arg0, s16 *, 0xB0) == 0) && ((M2C_FIELD(arg0, u16 *, 0x24A) != 5) & (arg1 > 0x4C4B40))) {
        M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) + 0x2BC);
        M2C_FIELD(arg0, s16 *, 0xB0) = 4;
block_16:
        if (M2C_FIELD(arg0, u8 *, 0x22B) == 0) {
            M2C_FIELD(arg0, u8 *, 0x22B) = 1U;
            temp_s0 = (func_80058C94() % 6) + 0x18;
            M2C_FIELD(arg0, s16 *, 0x22C) = func_800302A4(D_800936DA, temp_s0, (s16) (func_80058C94() % 5), 0x64, arg0 + 0xD4);
        }
    }
}
