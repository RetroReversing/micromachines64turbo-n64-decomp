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

s32 osVirtualToPhysical();
extern void *D_800AD1E4;
extern void *D_800AD200;
extern char D_8011745A[];
extern char D_8011745E[];
extern char D_80117469[];
typedef struct { u16 f0; u8 pad[6]; } Slot_8011ACC2;
extern Slot_8011ACC2 D_8011ACC2[];
extern char D_8011ACC7[];

void func_800DD9A8(s32 arg0) {
    void **__base_D_800AD1E4;
    u8 *__base_D_80117469;
    s32 __index_D_80117469;
    u8 *__base_D_8011745A;
    s32 __index_D_8011745A;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s3;
    u8 temp_v0_2;
    s32 var_a2;
    s32 var_a2_2;
    s16 var_v0;
    u16 var_a3;
    u32 temp_s1;
    u8 temp_s4;
    void *temp_a0;
    void *temp_a1_2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;

    __base_D_80117469 = 0;

    __base_D_8011745A = 0;
    temp_s4 = *(D_8011ACC7 + (((arg0 & 0xFF)) * 8));
    temp_s1 = temp_s4 & 0xFF;
    if (temp_s1 >= 2U) {
        temp_s2 = M2C_FIELD(D_800AD200, s32 **, 0x1130C);
        M2C_FIELD(D_800AD200, s32 **, 0x1130C) = (void *) ((temp_s1 * 0x10) + temp_s2);
        temp_s0 = osVirtualToPhysical(temp_s2);
        temp_s0_2 = (temp_s0 - osVirtualToPhysical(D_800AD200)) + 0x01000000;
        if (temp_s1 != 0) {
            var_v0 = D_8011ACC2[arg0 & 0xFF].f0;
      var_a2 = 0;
            do {
                temp_a1 = (var_v0) * 0x24;
                temp_a0 = temp_a1 + D_8011745E;
                var_a2_2 = var_a2 & 0xFF;
    temp_v1 = (void *) ((((var_a2_2) * 0x10)) + (s32) temp_s2);
                M2C_FIELD(temp_v1, u16 *, 0) = (u16) M2C_FIELD(temp_a0, u16 *, 0);
                M2C_FIELD(temp_v1, u16 *, 2) = (u16) M2C_FIELD(temp_a0, u16 *, 2);
                M2C_FIELD(temp_v1, s16 *, 4) = (s16) (M2C_FIELD(temp_a0, u16 *, 4) - 5);
                M2C_FIELD(temp_v1, s16 *, 6) = 0;
                M2C_FIELD(temp_v1, s16 *, 8) = 0;
                M2C_FIELD(temp_v1, s16 *, 0xA) = 0;
                M2C_FIELD(temp_v1, u8 *, 0xC) = (u8) M2C_FIELD(temp_a0, u8 *, 6);
                M2C_FIELD(temp_v1, u8 *, 0xD) = (u8) M2C_FIELD(temp_a0, u8 *, 7);
                M2C_FIELD(temp_v1, u8 *, 0xE) = (u8) M2C_FIELD(temp_a0, u8 *, 8);
                M2C_FIELD(temp_v1, u8 *, 0xF) = (u8) M2C_FIELD(temp_a0, u8 *, 9);
                var_a2 += 1;
                var_v0 = *(u16 *)(D_8011745A + temp_a1);
            } while ((u32) (var_a2 & 0xFF) < (u32) (temp_s4 & 0xFF));
        }
        __base_D_800AD1E4 = &D_800AD1E4;
        temp_a1_2 = (*__base_D_800AD1E4);
        (*__base_D_800AD1E4) = temp_a1_2 + 8;
        temp_a0_2 = temp_s4 & 0xFF;
        M2C_FIELD(temp_a1_2, s32 *, 0) = (s32) ((((temp_a0_2 << 0xA) | ((temp_a0_2 * 0x10) - 1)) & 0xFFFF) | 0x04000000);
        M2C_FIELD(temp_a1_2, s32 *, 4) = temp_s0_2;
        var_a2_2 = 0;
        var_a3 = D_8011ACC2[arg0 & 0xFF].f0;
        if ((temp_a0_2 - 1) > 0) {
            do {
                temp_v0 = (*__base_D_800AD1E4);
                (*__base_D_800AD1E4) = temp_v0 + 8;
                temp_v0_2 = var_a2_2 & 0xFF;
                M2C_FIELD(temp_v0, s32 *, 0) = 0xB5000000;
                if (temp_v0_2 == 0) {
                    __index_D_80117469 = (s16) var_a3 * 0x24;
                    __base_D_80117469 = D_80117469;
                    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (*(__base_D_80117469 + __index_D_80117469) | 0x200);
                } else {
                    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (((((temp_v0_2 + 1) * 2) & 0xFF) << 0x10) | ((temp_v0_2 << 9) & 0xFE00) | *(D_80117469 + ((s16) var_a3 * 0x24)));
                }
                __index_D_8011745A = (s16) var_a3 * 0x24;
                __base_D_8011745A = D_8011745A;
                var_a3 = *(__base_D_8011745A + __index_D_8011745A);
                var_a2_2 += 1;
            } while ((var_a2_2 & 0xFF) < ((temp_s4 & 0xFF) - 1));
        }
    }
}
