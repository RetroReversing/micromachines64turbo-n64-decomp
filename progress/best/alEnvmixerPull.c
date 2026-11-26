/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8008C2F8();
s32 _freePVoice();
s32 _pullSubFrame();
f32 _getVol(f32, s32, s16, u16);              /* extern */
extern s32 D_8009A700;
extern char D_8009A8A0[];

s32 alEnvmixerPull(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p;
    u8 *__base_D_8009A8A0;
    s32 __index_D_8009A8A0;
    s16 sp18;
    u16 sp1A;
    s32 sp24;
    s16 temp_v0;
    s16 temp_v1_2;
    s16 var_a1;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_s3;
    s32 temp_t0;
    s32 var_s2;
    s32 var_s7;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_v0_3;
    void *temp_v1;

    __base_D_8009A8A0 = 0;

    var_s2 = arg4;
    var_s7 = arg2;
    sp24 = arg3;
    sp1A = 0;
    sp18 = 0;
    if (M2C_FIELD(arg0, s32 **, 0x3C) != NULL) {
do {
        temp_v1 = M2C_FIELD(arg0, s32 **, 0x3C);
        temp_t0 = M2C_FIELD(temp_v1, s32 *, 4);
        temp_s3 = temp_t0 - sp24;
        sp24 = temp_t0;
        if (!(var_s7 >= temp_s3))
      break;

            temp_v1_2 = M2C_FIELD(temp_v1, s16 *, 8);
            switch (temp_v1_2) {
            case 13:
                temp_s1 = M2C_FIELD(arg0, s32 **, 0x3C);
                if (M2C_FIELD(temp_s1, s16 *, 0xA) != 0) {
                    M2C_FIELD(arg0, s32 (**)(void *, s16, s32), 8)(arg0, 8, 0);
                }
                M2C_FIELD(arg0, s32 (**)(void *, s16, s32), 8)(arg0, 5, M2C_FIELD(temp_s1, s32 *, 0x18));
                M2C_FIELD(arg0, s32 (**)(void *, s16, s32), 8)(arg0, 9, 0);
                M2C_FIELD(arg0, s32 *, 0x38) = 1;
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_s1, s32 *, 0x14);
                temp_v0 = M2C_FIELD(temp_s1, s16 *, 0x10);
                M2C_FIELD(arg0, s16 *, 0x1A) = (s16) ((s32) (temp_v0 * temp_v0) >> 0xF);
                M2C_FIELD(arg0, s16 *, 0x18) = (s16) M2C_FIELD(temp_s1, u8 *, 0x12);
                __index_D_8009A8A0 = M2C_FIELD(temp_s1, u8 *, 0x13) * 2;
                __base_D_8009A8A0 = D_8009A8A0;
                { u8 *__fence___base_D_8009A8A0; do { __fence___base_D_8009A8A0 = __base_D_8009A8A0; } while (0); M2C_FIELD(arg0, u16 *, 0x20) = (u16) *(__fence___base_D_8009A8A0 + __index_D_8009A8A0); }
                M2C_FIELD(arg0, u16 *, 0x22) = (u16) *(s32 *)(((0x7F - M2C_FIELD(temp_s1, u8 *, 0x13)) * 2) + D_8009A8A0);
                if (M2C_FIELD(temp_s1, s32 *, 0x14) != 0) {
                    M2C_FIELD(arg0, u16 *, 0x1C) = 1U;
                    M2C_FIELD(arg0, u16 *, 0x1E) = 1U;
                } else {
                    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) ((s32) (M2C_FIELD(arg0, s16 *, 0x1A) * *((M2C_FIELD(arg0, s16 *, 0x18) * 2) + D_8009A8A0)) >> 0xF);
                    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) ((s32) (M2C_FIELD(arg0, s16 *, 0x1A) * *(s32 *)(((0x7F - M2C_FIELD(arg0, s16 *, 0x18)) * 2) + D_8009A8A0)) >> 0xF);
                }
                temp_a0 = M2C_FIELD(arg0, s32 **, 0);
                if (temp_a0 != NULL) {
                    M2C_FIELD(temp_a0, s32 (**)(void *, s32, s32), 8)(temp_a0, 7, M2C_FIELD(temp_s1, s32 *, 0xC));
                }
                break;
            case 11:
            case 12:
            case 16:
                temp_t0 = M2C_FIELD(arg0, s32 *, 0x30);
                var_s2 = _pullSubFrame(arg0, &sp18, &sp1A, temp_s3, arg3, var_s2);
                if (temp_t0 >= M2C_FIELD(arg0, s32 *, 0x34)) {
        p = arg0;
                    M2C_FIELD(p, u16 *, 0x28) = (u16) ((s32) (M2C_FIELD(p, s16 *, 0x1A) * *((M2C_FIELD(p, s16 *, 0x18) * 2) + D_8009A8A0)) >> 0xF);
                    M2C_FIELD(p, u16 *, 0x2E) = (u16) ((s32) (M2C_FIELD(p, s16 *, 0x1A) * *(s32 *)(((0x7F - M2C_FIELD(p, s16 *, 0x18)) * 2) + D_8009A8A0)) >> 0xF);
                    M2C_FIELD(p, s32 *, 0x30) = (s32) M2C_FIELD(p, s32 *, 0x34);
                    M2C_FIELD(p, u16 *, 0x1C) = (u16) M2C_FIELD(p, u16 *, 0x28);
                    M2C_FIELD(p, u16 *, 0x1E) = (u16) M2C_FIELD(p, u16 *, 0x2E);
                } else {
        p = arg0;
                    M2C_FIELD(p, u16 *, 0x1C) = (u16) (s32) _getVol((f32) (s16) M2C_FIELD(p, u16 *, 0x1C), temp_t0, M2C_FIELD(p, s16 *, 0x26), M2C_FIELD(p, u16 *, 0x24));
                    M2C_FIELD(p, u16 *, 0x1E) = (u16) (s32) _getVol((f32) (s16) M2C_FIELD(p, u16 *, 0x1E), M2C_FIELD(p, s32 *, 0x30), M2C_FIELD(p, s16 *, 0x2C), M2C_FIELD(p, u16 *, 0x2A));
                }
                if ((s16) M2C_FIELD(p, u16 *, 0x1C) == 0) {
                    M2C_FIELD(p, u16 *, 0x1C) = 1U;
                }
                if ((s16) M2C_FIELD(p, u16 *, 0x1E) == 0) {
                    M2C_FIELD(p, u16 *, 0x1E) = 1U;
                }
                temp_a0_2 = M2C_FIELD(p, s32 **, 0x3C);
                if (M2C_FIELD(temp_a0_2, s16 *, 8) == 0xC) {
                    M2C_FIELD(p, s16 *, 0x18) = (s16) M2C_FIELD(temp_a0_2, s32 *, 0xC);
                }
                if (M2C_FIELD(M2C_FIELD(p, s32 **, 0x3C), s16 *, 8) == 0xB) {
                    s32 temp_v0_2_a1;
                    M2C_FIELD(p, s32 *, 0x30) = 0;
                    temp_v0_2_a1 = M2C_FIELD(M2C_FIELD(p, s32 **, 0x3C), s32 *, 0xC);
                    M2C_FIELD(p, s16 *, 0x1A) = (s16) ((s32) (temp_v0_2_a1 * temp_v0_2_a1) >> 0xF);
                    M2C_FIELD(p, s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(p, s32 **, 0x3C), s16 *, 0x10);
                }
                temp_a0_3 = M2C_FIELD(p, s32 **, 0x3C);
                if (M2C_FIELD(temp_a0_3, s16 *, 8) == 0x10) {
                    M2C_FIELD(p, u16 *, 0x20) = (u16) *(s32 *)((M2C_FIELD(temp_a0_3, s32 *, 0xC) * 2) + D_8009A8A0);
                    { { M2C_FIELD(p, u16 *, 0x22) = (u16) *(s32 *)(((0x7F - M2C_FIELD(M2C_FIELD(p, s32 **, 0x3C), s32 *, 0xC)) * 2) + D_8009A8A0); } }
                    M2C_FIELD(p, s32 *, 0x38) = 1;
                } else {
                    M2C_FIELD(p, s32 *, 0x38) = 1;
                }
                break;
            case 14:
                temp_s1_2 = M2C_FIELD(p, s32 **, 0x3C);
                if (M2C_FIELD(temp_s1_2, s16 *, 0xA) != 0) {
                    { { M2C_FIELD(p, s32 (**)(void *, s16, s32), 8)(p, 8, 0); } }
                }
                { { M2C_FIELD(p, s32 (**)(void *, s16, s32), 8)(p, 5, M2C_FIELD(temp_s1_2, s32 *, 0xC)); } }
                var_a1 = 9;
                M2C_FIELD(p, s32 (**)(void *, s16, s32), 8)(p, var_a1, 0);
                break;
            case 15:
                var_s2 = _pullSubFrame(p, &sp18, &sp1A, temp_s3, arg3, var_s2);
                var_a1 = 4;
                M2C_FIELD(p, s32 (**)(void *, s16, s32), 8)(p, var_a1, 0);
                break;
            case 0:
                temp_v0_3 = M2C_FIELD(p, s32 **, 0x3C);
                M2C_FIELD(M2C_FIELD(temp_v0_3, s32 *, 0xC), s32 *, 0xD8) = 0;
                _freePVoice(D_8009A700, M2C_FIELD(temp_v0_3, s32 *, 0xC));
                break;
            default:
                temp_v0_3 = M2C_FIELD(p, s32 **, 0x3C);
                var_s2 = _pullSubFrame(p, &sp18, &sp1A, temp_s3, arg3, var_s2);
                { { M2C_FIELD(p, s32 (**)(void *, s16, s32), 8)(p, M2C_FIELD(temp_v0_3, s16 *, 8), M2C_FIELD(temp_v0_3, s32 *, 0xC)); } }
                break;
            }
            temp_a1_2 = M2C_FIELD(arg0, s32 **, 0x3C);
            var_s7 -= temp_s3;
            temp_a0_4 = M2C_FIELD(temp_a1_2, s32 **, 0);
            sp1A += temp_s3 * 2;
            M2C_FIELD(arg0, s32 **, 0x3C) = temp_a0_4;
            if (temp_a0_4 == NULL) {
                M2C_FIELD(arg0, s32 *, 0x40) = 0;
            }
            func_8008C2F8(temp_a1_2, temp_a1_2);
            } while (M2C_FIELD(arg0, s32 **, 0x3C) != NULL);
    }
    temp_s3 = _pullSubFrame(arg0, &sp18, &sp1A, var_s7, arg3, var_s2);
    if ((M2C_FIELD(arg0, s32 *, 0x34)) < M2C_FIELD(arg0, s32 *, 0x30)) {
        M2C_FIELD(arg0, s32 *, 0x30) = (M2C_FIELD(arg0, s32 *, 0x34));
    }
    return temp_s3;
}
