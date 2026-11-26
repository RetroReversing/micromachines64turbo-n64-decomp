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
s32 func_8023E92C_code_8022EED0();              /* extern */
extern u8 D_800BC805[];
typedef struct { u16 f0; u8 pad[306]; } Slot_800BC807;
extern Slot_800BC807 D_800BC807[];
extern u8 D_800BCFA9;
extern s32 D_800BD09E;

void func_80240E80_code_8022EED0(void) {
    s32 var_v1;
    u8 temp_s0;
    u8 var_v0;

    temp_s0 = (*(u8 *)((s8 *)&D_800BD09E + 0));
    if ((*(u8 *)((s8 *)&D_800BD09E + 0)) != 0xB) {
  s32 temp;
        temp = (s32) (*(u8 *)((s8 *)&D_800BD09E + 0));
        if (temp < 0xC) {
            var_v1 = temp_s0 & 0xFF;
            if ((*(u8 *)((s8 *)&D_800BD09E + 0)) != 9) {

            } else {
                func_8023E92C_code_8022EED0();
                var_v1 = temp_s0 & 0xFF;
            }
        } else if ((*(u8 *)((s8 *)&D_800BD09E + 0)) != 0xC) {
            var_v0 = 0xB;
            if ((*(u8 *)((s8 *)&D_800BD09E + 0)) != 0xE) {
                var_v1 = temp_s0 & 0xFF;
            } else {
                goto block_14;
            }
        } else {
            if (((*(u8 *)((s8 *)&D_800BD09E + (-0xE9))) == 0) || (var_v0 = 0xE, (*(D_800BC805 + ((*(u8 *)((s8 *)&D_800BD09E + (-0xF5))) * 0x134)) == 0))) {
                var_v0 = 0xB;
                if (D_800BC807[D_800BCFA9].f0 == 4) {
                    var_v0 = 0xE;
                }
            }
            (*(u8 *)((s8 *)&D_800BD09E + 0)) = var_v0;
            goto block_15;
        }
    } else {
        var_v0 = 0xD;
block_14:
        (*(u8 *)((s8 *)&D_800BD09E + 0)) = var_v0;
block_15:
        var_v1 = temp_s0 & 0xFF;
    }
    if (var_v1 != (*(u8 *)((s8 *)&D_800BD09E + 0))) {
        func_80031B14(0);
    }
}
