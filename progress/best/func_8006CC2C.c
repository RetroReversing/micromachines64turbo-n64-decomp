/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

void func_80038B7C(void *); /* matched callee */
extern s32 D_80093278;
extern void *D_80096A0C;
extern s32 D_800974D0;
extern s32 D_800974D4;
extern s32 D_800974D8;
extern s32 D_800974DC;
extern s32 D_800974E0;
extern s32 D_800974E4;
extern s8 D_800974E8;
extern s8 D_800974E9;
extern s8 D_800974EA;
extern s32 D_801E13E8;
extern u8 D_801E13EC[];
extern s32 D_801E13F0;
extern s32 D_801E13F4;
extern s32 D_801E13F6;
extern s32 D_801E13F8;
extern s32 D_801E13FA;
extern s32 D_801E3334;
extern s32 D_801E3340;
extern s32 D_801E3342;
extern s32 D_801E3344;
extern s32 D_801E3346;
extern s32 D_80208418;

void func_8006CC2C(void) {
int __repair_literal;

    s32 var_a0;
    s32 var_v0;

    if (((*(s32 *)((s8 *)&D_801E13F0 + 0)) == D_80093278) && (((*(u8 *)((s8 *)D_80096A0C + 0x296C)) != 0) || ((*(u8 *)((s8 *)D_80096A0C + 0x71)) != 1))) {
        if (((*(s32 *)((s8 *)&D_801E13E8 + 0)) != -1) && (((*(s32 *)((s8 *)&D_801E13E8 + 0x1F4C)) == -1) || ((*(s32 *)((s8 *)&D_801E13E8 + 0)) < (*(s32 *)((s8 *)&D_801E13E8 + 0x1F4C))))) {
            var_a0 = 0;
__repair_literal = 0;

            if (*(s32 *) D_801E13EC > __repair_literal) {
                var_v0 = 0 * 8;
                do {
                    *((s16 *)((s8 *)&D_801E3340 + var_v0)) = *((u16 *)((s8 *)&D_801E13F4 + var_v0));
                    *((s16 *)((s8 *)&D_801E3342 + var_v0)) = *((u16 *)((s8 *)&D_801E13F6 + var_v0));
                    *((s16 *)((s8 *)&D_801E3344 + var_v0)) = *((u16 *)((s8 *)&D_801E13F8 + var_v0));
                    *((s8 *)((s8 *)&D_801E3346 + var_v0)) = *((u8 *)((s8 *)&D_801E13FA + var_v0));
                    var_a0 += 1;
                    var_v0 = var_a0 * 8;
                } while (var_a0 < *(s32 *) D_801E13EC);
            }
            if (*(s32 *) D_801E13EC < 0x3E7) {
                *((u8 *)((s8 *)&D_801E3346 + (*(s32 *) D_801E13EC * 8))) = 0xFF;
            }
            (*(s32 *)((s8 *)&D_801E3334 + 0)) = (s32) (*(s32 *)((s8 *)&D_801E3334 + (-0x1F4C)));
            (*(s32 *)((s8 *)&D_801E3334 + 8)) = (s32) (*(s32 *)((s8 *)&D_801E3334 + (-0x1F44)));
            D_800974EA = 1;
        }
    } else {
        (*(s32 *)((s8 *)&D_801E3334 + 0)) = -1;
    }
    if ((*(s32 *)((s8 *)&D_801E3334 + 0)) == -1) {
        func_80038B7C(&D_80208418);
        D_800974EA = 0;
    }
    (*(s32 *)((s8 *)&D_801E13F0 + 0)) = (s32) D_80093278;
    (*(s32 *)((s8 *)&D_801E13F0 + (-4))) = 0;
    (*(s32 *)((s8 *)&D_801E13F0 + (-8))) = 0;
    (*(s32 *)((s8 *)&D_801E13F0 + 0x1F48)) = 0;
    D_800974E8 = 0;
    D_800974E9 = 0;
    D_800974D0 = 0;
    D_800974D4 = 0;
    D_800974D8 = 0;
    D_800974DC = 0;
    D_800974E0 = 0;
    D_800974E4 = 0;
}
