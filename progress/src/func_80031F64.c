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

M2C_UNK addFormattedTextEntry(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 getPadPressedBits();                                /* extern */
s32 countSlotsByFilter(M2C_UNK);                         /* extern */
extern M2C_UNK D_80025F70;
extern s32 D_80093A80;
extern u8 D_80093A84;

void func_80031F64(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = getPadPressedBits();
    temp_v1 = (temp_v0 ^ D_80093A80) & temp_v0;
    D_80093A80 = temp_v0;
    if ((temp_v1 & 0xC000) == 0xC000) {
        D_80093A84 = 1 - D_80093A84;
    }
    if (D_80093A84 != 0) {
        temp_s0 = countSlotsByFilter(2);
        addFormattedTextEntry(&D_80025F70, 0x28, 0x28, 0, 0, 0, temp_s0, countSlotsByFilter(1), 0, 0);
    }
}
