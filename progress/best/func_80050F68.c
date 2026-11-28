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

s32 func_800494A0(u16);                             /* extern */
s32 func_80049530(u16);                             /* extern */
s32 func_8005107C();                                /* extern */
M2C_UNK func_80051B3C();                            /* extern */
M2C_UNK func_80051B60(void);                       /* extern */
M2C_UNK func_80051BC4(void);                       /* extern */
extern u16 D_80095CC0;
extern u16 D_800B844A;
extern s32 D_800B84E8;
extern s32 D_800B84EC;
extern s32 D_800B84F0;
extern s32 D_800B84F4;

void func_80050F68(void) {
    s32 *__base_D_800B84F0;
    
    union { s32 * pointer; s32 value; } __repair_phase_storage;
    
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    
    s32 temp_v0_5;
    u16 temp_v0;

    temp_v0 = D_80095CC0 + 1;
    D_80095CC0 = temp_v0;
    if (((s16) temp_v0 >= 0x14) || !(func_8005107C() & 0xFF)) {
        func_80051B3C();
        return;
    }
    temp_s0 = func_800494A0(D_800B844A) >> 4;
    do { do { __repair_phase_storage.pointer = &D_800B84EC; } while (0); } while (0);
    temp_v0_2 = temp_s0 + (*__repair_phase_storage.pointer);
    (*__repair_phase_storage.pointer) = temp_v0_2;
    if (temp_v0_2 <= 0) {
        func_80051BC4();
    }
    __base_D_800B84F0 = &D_800B84F4;
    temp_v0_3 = temp_s0 + (*__base_D_800B84F0);
    (*__base_D_800B84F0) = temp_v0_3;
    if (temp_v0_3 <= 0) {
        func_80051BC4();
    }
    temp_s0_2 = func_80049530(D_800B844A) >> 4;
    __base_D_800B84F0 = &D_800B84E8;
    __repair_phase_storage.value = temp_s0_2 + (*__base_D_800B84F0);
    (*__base_D_800B84F0) = __repair_phase_storage.value;
    if (__repair_phase_storage.value <= 0) {
        func_80051B60();
    }
    __base_D_800B84F0 = &D_800B84F0;
    temp_v0_5 = temp_s0_2 + (*__base_D_800B84F0);
    (*__base_D_800B84F0) = temp_v0_5;
    if (temp_v0_5 <= 0) {
        func_80051B60();
    }
}
