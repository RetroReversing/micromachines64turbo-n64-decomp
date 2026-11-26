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

extern u8 D_80093268;
extern s32 D_80093274;
extern void *D_80096A0C;
extern char D_802081A8[];

void func_8002F73C(void) {
    s32 var_a0;
    s32 var_a2;
    s32 var_v0;
    void *temp_a1;
    s32 temp;

    if (D_80093268 != 0) {
        var_a2 = 1;
    } else {
        var_a0 = D_80093274;
    }
    if (var_a0 > 0) {
        var_a0 = 0;
        do {
            do { do { do { do { temp_a1 = (((((var_a0 * 4) + var_a0) * 8) - var_a0) * 0x10) + D_802081A8; } while (0); } while (0); } while (0); } while (0);
            if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 1) {
                temp = var_a0 * 0x10;
                (*(s32 *)((s8 *)(D_80096A0C + temp) + 0x2980)) = (s32) (*(s32 *)((s8 *)temp_a1 + 0x244));
            } else {
                (*(s32 *)((s8 *)(D_80096A0C + (var_a0 * 0x10)) + 0x2984)) = (s32) (*(s32 *)((s8 *)temp_a1 + 0x244));
            }
            (*(u8 *)((s8 *)(D_80096A0C + (var_a0 * 0x10)) + 0x2988)) = (u8) (*(u8 *)((s8 *)temp_a1 + 0x249));
            var_a0 += 1;
            
        } while (var_a0 < var_a2);
    }
}
