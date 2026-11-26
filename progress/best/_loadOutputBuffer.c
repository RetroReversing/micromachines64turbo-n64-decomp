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

s32 osVirtualToPhysical(s32);                             /* extern */
void *_loadBuffer(void *, s32, s32, s32, s32);    /* extern */
f32 _doModFunc(void *, s32);                     /* extern */
extern f64 D_80027ED0;

void *_loadOutputBuffer(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p;
    f32 temp_fs0;
    f32 temp_fv0;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s3;
    void *temp_v0;
    void *temp_v0_2;

    if (M2C_FIELD(arg1, M2C_UNK **, 0x24) != NULL) {
        p = arg1;
        temp_s0 = M2C_FIELD(p, s32 *, 4) - M2C_FIELD(p, s32 *, 0);
        temp_fs0 = (f32) (D_80027ED0 - (f64) ((f32) (s32) ((_doModFunc(p, arg3) / (f32) temp_s0) * 32768.0f) / 32768.0f));
        temp_v0 = M2C_FIELD(p, M2C_UNK **, 0x24);
        temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x20) + (temp_fs0 * (f32) arg3);
        temp_fv1 = (s32) temp_fv0;
        M2C_FIELD(temp_v0, f32 *, 0x20) = (f32) (temp_fv0 - (f32) temp_fv1);
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x18) + ((M2C_FIELD(p, s32 *, 0x18) - M2C_FIELD(p, s32 *, 4)) * 2);
        temp_a3 = (s32) (temp_a1 & 7) >> 1;
        temp_s0_2 = temp_a3 * 2;
        temp_v0_2 = _loadBuffer(arg0, temp_a1 - temp_s0_2, 0x280, temp_fv1 + temp_a3, arg4);
        do { M2C_FIELD(temp_v0_2, s32 *, 0) = (s32) (temp_s0_2 | 0x08000280);
        M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) ((arg2 << 0x10) | ((arg3 * 2) & 0xFFFF)); } while (0);
        temp_s3 = temp_v0_2 + 8;
        loop_goto_1:
        {
 M2C_FIELD(temp_v0_2, s32 *, 8) = (s32) ((M2C_FIELD(M2C_FIELD(p, M2C_UNK **, 0x24), u8 *, 0x27) << 0x10) | (((s32) (temp_fs0 * 32768.0f) & 0xFFFF) | 0x05000000));
        }
        if (0)
        {
            goto loop_goto_1;
        }
        temp_v0_2 = temp_s3 + 8;
        M2C_FIELD(temp_s3, s32 *, 4) = osVirtualToPhysical(M2C_FIELD(M2C_FIELD(p, M2C_UNK **, 0x24), s32 *, 0x14));
        M2C_FIELD(M2C_FIELD(p, M2C_UNK **, 0x24), s32 *, 0x24) = 0;
        M2C_FIELD(p, s32 *, 0x18) = (s32) (M2C_FIELD(p, s32 *, 0x18) + (temp_fv1 - arg3));
    } else {
        
        temp_v0_2 = _loadBuffer(arg0, M2C_FIELD(arg0, s32 *, 0x18) - (M2C_FIELD((arg1), s32 *, 4) * 2), arg2, arg3, arg4);
    }
    return temp_v0_2;
}
