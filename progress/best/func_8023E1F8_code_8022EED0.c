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

extern void *D_80096A0C;
extern char D_800BC6D4[];
typedef struct { u8 f0; u8 pad[14]; } Slot_800BC6D6;
extern Slot_800BC6D6 D_800BC6D6[];
typedef struct { u8 f0; u8 pad[14]; } Slot_800BC6D7;
extern Slot_800BC6D7 D_800BC6D7[];
typedef struct { u8 f0; u8 pad[14]; } Slot_800BC6D8;
extern Slot_800BC6D8 D_800BC6D8[];
extern u8 D_800BC6D9[];
extern char D_800BC805[];
extern u8 D_800BCFA9[];

void func_8023E1F8_code_8022EED0(void) {
    s32 temp_a1;
    s32 sep_temp_a1;
    s8 var_v0;
    s8 temp_v0;
    s8 var_t1;
    s8 var_v0_2;
    s8 var_v0_3;
    void *temp_a0;
    int temp;
    s32 temp2;
    int temp3;
    int temp4;

    temp4 = D_800BCFA9[0] * 0x134;
    temp = temp4;
    do { do { do { var_v0 = 0; } while (0); } while (0); } while (0);
    temp_v0 = *(D_800BC805 + temp);
    do {
        do { var_v0 = 0; } while (0);
    } while (0);
    if (temp_v0 > 0) {
        do {
            do { do { do { temp2 = ((var_v0) * 0xF) + (D_800BCFA9[0] * 0x134); } while (0); } while (0); } while (0);
            *(D_800BC6D4 + temp2) = 0;
            if ((s32) (*(u8 *)((s8 *)D_80096A0C + 0x84)) > 0) {
do { var_t1 = 0; } while (0);
loop_4:
                temp_a1 = (var_v0 * 0xF); sep_temp_a1 = temp_a1 + ((D_800BCFA9[0] * 0x134)); temp_a1 = sep_temp_a1;
                temp3 = var_t1 + 1;
                var_v0_3 = temp3;
                if ((D_800BC6D7[var_v0].f0 == (*(u8 *)((s8 *)(temp_a0 = D_80096A0C + (var_t1 * 5)) + 0x2929))) && (var_v0_3 = var_t1 + 1, (D_800BC6D8[var_v0].f0 == (*(u8 *)((s8 *)temp_a0 + 0x292A)))) && (var_v0_3 = var_t1 + 1, (*(D_800BC6D9 + temp_a1) == (*(u8 *)((s8 *)temp_a0 + 0x292B)))) && (var_v0_3 = var_t1 + 1, (D_800BC6D6[var_v0].f0 == (*(u8 *)((s8 *)temp_a0 + 0x292C)))) && (var_v0_3 = var_t1 + 1, ((*(u8 *)((s8 *)(D_80096A0C + (var_t1 * 0x510)) + 0xB3)) != 0))) {
                    var_v0_2 = var_v0 + 1;
                    *(D_800BC6D4 + temp_a1) = 1;
                } else {
                    var_t1 = var_v0_3;
                    if (var_v0_3 >= (s32) (*(u8 *)((s8 *)D_80096A0C + 0x84))) {
                        goto block_11;
                    }
                    goto loop_4;
                }
            } else {
block_11:
                var_v0_2 = var_v0 + 1;
            }
            var_v0 = var_v0_2;
            do { do { do { var_v0 = var_v0; } while (0); } while (0); } while (0);
        } while (var_v0_2 < temp_v0);
    }
}
