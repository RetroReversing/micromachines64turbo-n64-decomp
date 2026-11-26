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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s32 *D_800BD410;
extern s32 D_800BD414;
extern char D_800BD428[];
typedef struct { u16 f0; u8 pad[26]; } Slot_800BD430;
extern Slot_800BD430 D_800BD430[];
extern char D_800BD444[];

void func_80067090(void) {
    s16 temp_v0;
    s16 var_a0;
    s32 temp_v0_2;
    s32 var_v1;
  s32 temp_v0_copy;

     var_v1 = 0 << 0x10; 
    var_a0 = 0;
    do {
        temp_v0_2 = (var_v1 >> 0x10) * 0x1C;
        D_800BD430[var_v1 >> 0x10].f0 = temp_v0_2 + D_800BD444;
        do { temp_v0 = var_a0 + 1; } while (0);
        do { temp_v0_copy = temp_v0;
 var_a0 = temp_v0_copy; } while (0);
        var_v1 = var_a0 << 0x10;
    } while (temp_v0 < 0x2D);
    do { D_800BD430[var_a0 - 1].f0 = 0; } while (0);
    D_800BD410 = D_800BD428;
    D_800BD414 = 0;
}
