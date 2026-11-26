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

M2C_UNK func_800E2FC8(void *, s32);                 /* extern */
typedef struct { u16 f0; u8 pad[138]; } Slot_8011AEB4;
extern Slot_8011AEB4 D_8011AEB4[];
extern u8 D_8011CCCA;

void func_800DFA98(void) {
    u8 var_a1;
    s32 var_s0;
    void *temp_a0;
    void *temp_a0_2;
    u16 temp;
    s32 temp2;

    var_s0 = 0;
    if (D_8011CCCA != 0) {
        var_a1 = 0 & 0xFF;
        do {
            temp = D_8011AEB4[var_a1].f0;
            temp_a0 = temp;
            var_s0 += 1;
            if (M2C_FIELD(temp_a0, u8 *, 0x64) == 1) {
                temp_a0_2 = M2C_FIELD(temp_a0, M2C_UNK **, 0x68);
                if (M2C_FIELD(temp_a0_2, u8 *, 0xAE) != 0) {
                    func_800E2FC8(temp_a0_2, var_a1);
                }
            }
            temp2 = var_s0 & 0xFF;
            var_a1 = temp2;
        } while ((u32) (var_s0 & 0xFF) < (u8) D_8011CCCA);
    }
}
