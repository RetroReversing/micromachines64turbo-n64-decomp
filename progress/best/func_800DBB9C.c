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

extern s16 D_80117432;
extern u16 D_80117434;
extern char D_80117458[];
extern char D_8011745A[];
extern char D_8011745C[];
extern char D_8011ACC0[];
extern char D_8011ACC2[];
extern char D_8011ACC4[];
extern char D_8011ACC6[];

void func_800DBB9C(s32 arg0, s32 arg1) {
int __repair_constant;
int saved_arg = arg0;

int __repair_literal;

    u8 *__base_D_80117458;
    s32 __index_D_80117458;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s32 var_v0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0_2;
    s32 var_v1;
    u16 var_a2;
    s32 temp_v1;
    u8 *base;
    s16 neg2;
    u8 dead;

    __base_D_80117458 = 0;
__repair_literal = 8;


    if (((temp_v1 = arg1 & 0xFF) < 0x32U) && (temp_v1_2 = ((u8) temp_v1) * __repair_literal, (((u8) *(D_8011ACC0 + temp_v1_2) < 5U) != 0)) && ((u32) ((u16) arg0) < 0x190U) && (var_a2 = *(u16 *)(D_8011ACC2 + temp_v1_2), var_v1 = var_a2 << 0x10, ((s16) var_a2 != -4)) && ((s16) var_a2 != -2)) {
         dead = 0xFC;
         saved_arg = (s16)arg0;
         temp_a1 = (u8)arg1 * 8; 
         __repair_constant = -4;
         base = (u8 *)(D_8011ACC0 + temp_a1);
         neg2 = -2;
loop_6:
        temp_v1_3 = var_v1 >> 0x10;
        __index_D_80117458 = temp_v1_3 * 0x24;
        __base_D_80117458 = (u8 *)D_80117458;
        if (*(__base_D_80117458 + __index_D_80117458) != dead) {
            if (temp_v1_3 == saved_arg) {
                if (*(s16 *)(D_8011ACC6 + temp_a1) == 1) {
                    *(s16 *)(D_8011ACC2 + temp_a1) = __repair_constant;
                    *(s16 *)(D_8011ACC4 + temp_a1) = __repair_constant;
                    do { var_v0 = (s16) var_a2; } while (0);
                } else {
                    temp_v1_4 = *(u16 *)(D_8011ACC2 + temp_a1);
                    if (temp_v1_4 == (s16) var_a2) {
                        temp_v0 = temp_v1_4 * 0x24;
                        *(u16 *)(D_8011ACC2 + temp_a1) = *(u16 *)(D_8011745A + temp_v0);
                        do { var_v0_2 = var_a2 << 0x10; } while (0);
                        *(s16 *)(D_8011745C + (*(s16 *)(D_8011745A + temp_v0) * 0x24)) = neg2;
    var_v0 = (s16) (var_v0_2 >> 0x10);
    } else {
                        temp_v1_5 = *(s16 *)(D_8011ACC4 + temp_a1);
                        if (temp_v1_5 == (s16) var_a2) {
                            do { temp_v0_2 = temp_v1_5 * 0x24;
                            *(s16 *)(D_8011ACC4 + temp_a1) = *(u16 *)(D_8011745C + temp_v0_2);
                            *(s16 *)(D_8011745A + (*(s16 *)(D_8011745C + temp_v0_2) * 0x24)) = neg2;
                            do { var_v0_2 = var_a2 << 0x10; } while (0); } while (0);
                        } else {
                            temp_v0_2 = (s16) var_a2 * 0x24;
                            *(u16 *)(D_8011745A + (*(s16 *)(D_8011745C + temp_v0_2) * 0x24)) = *(u16 *)(D_8011745A + temp_v0_2);
                            *(u16 *)(D_8011745C + (*(s16 *)(D_8011745A + temp_v0_2) * 0x24)) = *(u16 *)(D_8011745C + temp_v0_2);
                            do { var_v0_2 = var_a2 << 0x10; } while (0);
                        }
    var_v0 = (s16) (var_v0_2 >> 0x10);
    }
                }
                *(D_80117458 + (var_v0 * 0x24)) = dead;
                if (var_v0 < D_80117432) {
                    do { D_80117432 = (s16) var_a2; } while (0);
                }
                D_80117434 -= 1;
                *(u16 *)(base + 6) = *(u16 *)(D_8011ACC6 + temp_a1) - 1;
                goto done;
            }
            do { var_a2 = *(u16 *)(D_8011745A + ((s16) var_a2 * 0x24)); } while (0);
            do { var_v1 = var_a2 << 0x10; } while (0);
            if ((s16) var_a2 == -2) {

            } else {
                goto loop_6;
            }
        }
    }
done:
}
