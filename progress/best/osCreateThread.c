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

s32 __osDisableInt(M2C_UNK);                   /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
extern void *D_8009A38C;
extern void func_80080370(void);

void osCreateThread(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    
    
    void *__repair_phase_storage_pointer;
    s32 __repair_phase_storage_value;
    void *temp_v1;

    __repair_phase_storage_pointer = &func_80080370 + 0x17C;
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) ((s32) __repair_phase_storage_pointer >> 0x1F);
    M2C_FIELD(arg0, M2C_UNK **, 0x104) = __repair_phase_storage_pointer;
    M2C_FIELD(arg0, s32 *, 0x128) = 0x3F;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0xFF03;
    M2C_FIELD(arg0, s32 *, 0x11C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (arg3 >> 0x1F);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0x01000800;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 1;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg5;
     arg3 = arg4 - 0x10; 
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) ((arg4 >> 0x1F) - 1 + (arg3 < 0xFFFFFFF0U));
    M2C_FIELD(arg0, u32 *, 0xF4) = arg3;
    __repair_phase_storage_value = __osDisableInt(0x01000800);
    temp_v1 = D_8009A38C;
    D_8009A38C = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v1;
    __osRestoreInt(__repair_phase_storage_value);
}
