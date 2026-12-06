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

M2C_UNK func_80069428();                            /* extern */
extern void *freeEventList;
extern void *pendingEventList;

void func_80071BD0(void *arg0) {
    void *temp_v1;

    temp_v1 = freeEventList;
    if (temp_v1 != NULL) {
        freeEventList = M2C_FIELD(temp_v1, M2C_UNK **, 8);
        M2C_FIELD(temp_v1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0x24A);
        M2C_FIELD(temp_v1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x258);
        M2C_FIELD(temp_v1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0x216);
        M2C_FIELD(temp_v1, M2C_UNK **, 8) = (void *) pendingEventList;
        pendingEventList = temp_v1;
        func_80069428();
    }
}
