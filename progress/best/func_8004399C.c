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

extern void *D_800B2D9C;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct { s32 w[4]; } __repair_words4;
void func_8004399C(void) {
    void **__base_D_800B2D9C;
    s32 var_a3;
    void *temp_v0;
    void *temp;
    s32 temp2;

    do { var_a3 = 0; } while (0);
    __repair_rows: {
        __base_D_800B2D9C = &D_800B2D9C;
        temp2 = (s32)((*__base_D_800B2D9C));
        temp = (void *)((var_a3 * 0xC));
        temp_v0 = temp; temp_v0 = (void *)((char *)temp_v0 + temp2);
        M2C_FIELD(temp_v0, __repair_words3 *, 0x6E4) = *(__repair_words3 *) ((s8 *) temp_v0 + 0xB28);
        do { var_a3 += 1; } while (0);
    }
if (var_a3 < 0x32) goto __repair_rows;
    M2C_FIELD(D_800B2D9C, s32 *, 0x78) = (s32) M2C_FIELD(D_800B2D9C, s32 *, 0x1230);
    M2C_FIELD(D_800B2D9C, __repair_words4 *, 0x7C) = *(__repair_words4 *) ((s8 *) D_800B2D9C + 0x1234);
    M2C_FIELD(D_800B2D9C, __repair_words3 *, 0x618) = *(__repair_words3 *) ((s8 *) D_800B2D9C + 0x1248);
    M2C_FIELD(D_800B2D9C, s32 *, 0x8C) = (s32) M2C_FIELD(D_800B2D9C, s32 *, 0x1244);
}
