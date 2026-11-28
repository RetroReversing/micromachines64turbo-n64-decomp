static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

M2C_UNK func_8004EB70(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern s16 D_800B8420;
extern s32 D_800B8424;
extern M2C_UNK D_800B8458;
extern M2C_UNK D_800B8478;
extern s32 D_800B8498;
extern s32 D_800B849C;
extern s16 D_800B84A0;
extern s16 D_800B8550;
extern void *D_800BD414;

void func_8004EDF8(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1;
    void *var_s0;

    var_s0 = D_800BD414;
    if (var_s0 != NULL) {
        do {
            D_800B84A0 = 0;
            temp_s2 = M2C_FIELD(var_s0, s16 *, 0) << 8;
            temp_a0 = D_800B8498 - temp_s2;
            D_800B8498 = temp_a0;
            temp_s1 = M2C_FIELD(var_s0, s16 *, 2) << 8;
            temp_v1 = D_800B849C - temp_s1;
            D_800B849C = temp_v1;
            if ((temp_a0 > 0xFFFF6A00) && (temp_a0 < 0x9600) && (temp_v1 > 0xFFFF6A00) && (__repair_inline(temp_v1, 0x9600))) {
                func_8004EB70(0, &D_800B8478, &D_800B8458);
                if (D_800B84A0 != 0) {
                    D_800B8550 = (s16) ((s32) (D_800B8420 * D_800B8424) >> 0xC);
                } else {
                    dead_count_0++;
                }
            }
            D_800B8498 += temp_s2;
            D_800B849C += temp_s1;
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 8);
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (var_s0 != NULL);
    }
}
