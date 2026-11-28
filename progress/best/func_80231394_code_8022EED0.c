/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *D_800AD1E4;
extern char D_8024569C[];
extern char D_802461B8[];
extern u8 D_80246F25;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
void func_80231394_code_8022EED0(s32 arg0, s32 arg1) {
    void **__base_D_800AD1E4;
    char *__base_D_8024569C;
    s32 temp_v1;
    u8 temp_a2;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    u8 *temp;
    u16 temp2;

    arg1 &= 0xFFFF;
    __base_D_8024569C = D_8024569C;
    temp2 = arg0 & 0xFFFF;
    temp = (u8 *)((arg1 * 0x38) + __base_D_8024569C + temp2);
    temp_a2 = *temp;
    arg0 = temp_a2 & 0xFF;
    if (arg0 != D_80246F25) {
        
        arg1 = *(u32 *)(D_802461B8 + (arg0 * 4));
        __base_D_800AD1E4 = &D_800AD1E4;
        temp_v1_2 = (*__base_D_800AD1E4);
        M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) arg1;
        (*__base_D_800AD1E4) = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFD100000;
        temp_v1_3 = (*(M2CCommandPair **) __base_D_800AD1E4)++;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xF5100000;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0x07014050;
        temp_v1_4 = (*(M2CCommandPair **) __base_D_800AD1E4)++;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
        temp_v1_5 = (*(M2CCommandPair **) __base_D_800AD1E4)++;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF3000000;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x073FF100;
        D_80246F25 = temp_a2;
    }
}
