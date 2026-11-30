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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s8 func_800DEA2C();
s32 func_800DEC28();
extern char D_8011AEB0[];
extern char D_8011AEC0[];
extern s32 D_8011CCC4;
extern s16 D_8011CCC8;

void func_800DED54(u8 *arg0, s32 arg1) {
    
    u8 temp_v0;
    u32 var_s0;
    u32 __repair_var_s0_2;
    
    char *var_a0;
    char *var_a0_2;
    char *var_a2;
    char *var_a2_2;
    union { u8 * pointer; s32 value; } __repair_phase_storage;
    char *temp2;

    __repair_phase_storage.pointer = arg0 + 0x1E2A0;
    var_a0 = __repair_phase_storage.pointer;
    var_a2 = arg0;
    *((s32 *)((s8 *)D_8011AEB0 + ((arg1 & 0xFF) * 0x8C))) = D_8011CCC4;
    var_s0 = 0;
    do {
        if ((*(u8 *)var_a2 != 0) || (*(u8 *)var_a0 != 0)) {
            var_s0 = 0x160;
        }
        var_a0 += 1;
        var_s0 += 1;
        var_a2 += 1;
    } while (var_s0 < 0x160U);
    var_s0 = 0;
    var_a0_2 = arg0 + 0x15F;
    var_a2_2 = arg0;
    do {
        if ((*(u8 *)var_a2_2 != 0) || (*(u8 *)var_a0_2 != 0)) {
            var_s0 = 0x160;
        }
        var_a2_2 += 0x160;
        var_s0 += 1;
        var_a0_2 += 0x160;
    } while (var_s0 < 0x160U);
    var_s0 = 0;
    __repair_var_s0_2 = 0;
loop_11:
for (;;)
{
    u32 temp;
    s32 temp3;
    temp = var_s0 * 0xB;
    temp_v0 = func_800DEA2C(arg0, __repair_var_s0_2, var_s0);
    temp2 = ((arg1 & 0xFF) * 0x8C) + D_8011AEC0;
    *(s8 *)((temp2 + __repair_var_s0_2) + temp) = temp_v0;
    __repair_phase_storage.value = temp_v0 & 0xFF;
    temp3 = __repair_phase_storage.value;
    if ((temp3 != 2) && (__repair_phase_storage.value == 1)) {
        if (D_8011CCC8 != 0x12C) {
            func_800DEC28(arg0, D_8011CCC4, __repair_var_s0_2, var_s0);
            D_8011CCC4 += 0x200;
            D_8011CCC8 = (u16) D_8011CCC8 + 1;
            goto block_16;
        }
    } else {
block_16:
        __repair_var_s0_2 += 1;
        if (__repair_var_s0_2 >= 0xBU) {
            var_s0 += 1;
            __repair_var_s0_2 = 0;
            if (var_s0 < 0xBU) {
                goto loop_11;
            }
        } else {
            continue;
        }
    }
break;
}
}
