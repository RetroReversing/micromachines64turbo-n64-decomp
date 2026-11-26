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
extern char D_800B2CD8[];
extern char D_802081A8[];

typedef struct { unsigned char pad_0[284]; unsigned short field_11C; short field_11E; unsigned char pad_120[22]; short field_136; } __repair_record_temp_a1;
void func_8003A194(void) {
  s32 var_v1_b1;
  u32 guard_value;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    u8 var_v0_3;
    u8 var_v1;
    void *temp_a1;

  int late_zero;
    char *__base_D_800B2CD8;

    __base_D_800B2CD8 = D_800B2CD8;
    var_a0 = 0;
    late_zero = 0;
    if (D_80093274 > late_zero) {
        do { do { do { var_v0 = 0 * 4; } while (0); } while (0); } while (0);
        do {
            do { temp_a1 = ((((var_v0 + var_a0) * 8) - var_a0) * 0x10) + D_802081A8; } while (0);
            if (D_80093268 != 0) {
              s32 var_v0_2_1;
                var_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x298C);
                var_v0_2_1 = var_v1 * 2;
              ((__repair_record_temp_a1*)temp_a1)->field_11C = (u16) *(s32 *)(var_v0_2_1 + __base_D_800B2CD8);
            } else {
              s32 var_v0_2_2;
                do { do { do { var_v0 = M2C_FIELD((D_80096A0C + (var_a0 * 0x10)), u8 *, 0x298C); } while (0); } while (0); } while (0);
                var_v0_2_2 = var_v0 * 2;
              ((__repair_record_temp_a1*)temp_a1)->field_11C = (u16) *(s32 *)(var_v0_2_2 + __base_D_800B2CD8);
            }
            
            ((__repair_record_temp_a1*)temp_a1)->field_11E = (s16) var_v1;
            guard_value = ((D_80093268 != 0) & (var_a0 > 0));
            do { var_v0_3 = 8; } while (0);
            if (guard_value) {
  ((__repair_record_temp_a1*)temp_a1)->field_136 = (s16) var_v0_3;
            } else {
                u8 var_v0_3_a1;
                var_v0_3_a1 = M2C_FIELD((D_80096A0C + (var_a0 * 0x10)), u8 *, 0x298B);
                ((__repair_record_temp_a1*)temp_a1)->field_136 = (s16) var_v0_3_a1;
            }
            var_a0 += 1;
            do { do { do { var_v0 = var_a0 * 4; } while (0); } while (0); } while (0);
        } while (var_a0 < D_80093274);
    }
}
