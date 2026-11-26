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

M2C_UNK __osDequeueThread(s32, void *);             /* extern */
s32 __osDisableInt();                               /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_80080370();                            /* extern */
extern void *D_8009A38C;
extern void *D_8009A390;

void osDestroyThread(void *arg0) {
    s32 temp_s1;
    void *var_s0;
    void *var_v0;
    void *var_v1;

    var_s0 = arg0;
    temp_s1 = __osDisableInt();
    if (var_s0 == NULL) {
        var_s0 = D_8009A390;
    } else if (M2C_FIELD(var_s0, u16 *, 0x10) != 1) {
        __osDequeueThread(M2C_FIELD(var_s0, s32 *, 8), var_s0);
    }
    var_v1 = D_8009A38C;
    if (D_8009A38C == var_s0) {
        D_8009A38C = M2C_FIELD(var_s0, M2C_UNK **, 0xC);
    } else {
        var_v0 = M2C_FIELD(var_v1, M2C_UNK **, 0xC);
        if (var_v0 != NULL) {
for (;;)
{
            if (var_v0 == var_s0) {
                M2C_FIELD(var_v1, M2C_UNK **, 0xC) = (void *) M2C_FIELD(var_s0, M2C_UNK **, 0xC);
            } else {
                var_v1 = var_v0;
                var_v0 = M2C_FIELD(var_v0, M2C_UNK **, 0xC);
                if (var_v0 != NULL) {
                    continue;
                }
            }
break;
}
        }
    }
    if (var_s0 == D_8009A390) {
        func_80080370();
    }
    __osRestoreInt(temp_s1);
}
