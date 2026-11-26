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

M2C_UNK osDpSetNextBuffer(s32);                     /* extern */
s32 osGetTime();                                    /* extern */
M2C_UNK osSpTaskLoad(void *);                       /* extern */
M2C_UNK osSpTaskStartGo(void *);                    /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern s32 D_8009A3A4;
extern s32 D_8009A3A8;

void __scExec(void *arg0, void *arg1, s32 arg2) {
    s32 temp_ret;
    void *temp_s0;

    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
            osWritebackDCacheAll();
        }
        do { M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0x30); } while (0);
        temp_ret = osGetTime();
        temp_s0 = arg1 + 0x10;
        M2C_FIELD(arg1, s32 *, 0x58) = temp_ret;
        M2C_FIELD(arg1, u32 *, 0x5C) = (u32) (u64) temp_ret;
        do { osSpTaskLoad(temp_s0); } while (0);
        osSpTaskStartGo(temp_s0);
        M2C_FIELD(arg0, M2C_UNK **, 0x274) = arg1;
        if (arg1 == arg2) {
            M2C_FIELD(arg0, s32 *, 0x278) = arg2;
        }
    }
    if ((arg2 != 0) & (arg2 != (s32) arg1)) {
        osDpSetNextBuffer(M2C_FIELD(arg2, s32 *, 0x38));
        D_8009A3A4 = 1;
        D_8009A3A8 = 0;
        M2C_FIELD(arg0, s32 *, 0x278) = arg2;
    }
}
