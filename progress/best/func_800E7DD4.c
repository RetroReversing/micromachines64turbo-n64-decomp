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

M2C_UNK func_8002AA1C(s32 *, s16 *, u16 *, void *); /* extern */
s32 osVirtualToPhysical(void *);                          /* extern */
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_800AD1E4;
extern f32 D_800CDCA8;
extern f32 D_800CDCAC;
extern f64 D_800CDCB0;

void func_800E7DD4(const void *arg0) {
    Gfx **__base_D_800AD1E4;
    void *_cur1;
    s32 sp10[3];
    u16 sp20[3];
    s16 sp28[3];
    f32 temp_fs1;
    f32 temp_fs2;
    f64 temp_fs0;
    s32 temp_s0;
    s32 var_s0;
    s32 var_v1;
    void *temp_s1;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s3;

    do { temp_s0 = M2C_FIELD(arg0, const s32 *, 0x3C8) << 6; } while (0);
    __base_D_800AD1E4 = &D_800AD1E4;
    { Gfx **__fence___base_D_800AD1E4; do { __fence___base_D_800AD1E4 = __base_D_800AD1E4; } while (0); temp_s1 = (*__fence___base_D_800AD1E4); }
    var_s3 = temp_s1 + 0x10;
    (*__base_D_800AD1E4) = temp_s1 + 8;
    M2C_FIELD(temp_s1, s32 *, 0) = 0xBC003006;
    M2C_FIELD(temp_s1, s32 *, 4) = osVirtualToPhysical(var_s3);
    _cur1 = (*__base_D_800AD1E4);
    M2C_FIELD(_cur1, s32 *, 0) = 0x06010000;
    M2C_FIELD(_cur1, s32 *, 4) = (s32) (temp_s0 + 0x0C000000);
    (*__base_D_800AD1E4) = var_s3 + temp_s0;
    var_s0 = 0;
    if (M2C_FIELD(arg0, const s32 *, 0x3C8) != 0) {
        temp_fs2 = D_800CDCA8;
        temp_fs1 = D_800CDCAC;
        temp_fs0 = D_800CDCB0;
        var_s0 = 0 & 0xFF;
        loop_0: {
            temp_v1 = arg0 + ((var_s0 << 5) + 0x3D0);
            sp20[0] = M2C_FIELD(temp_v1, const u16 *, 0x18);
            sp20[1] = M2C_FIELD(temp_v1, const u16 *, 0x1A);
            sp20[2] = M2C_FIELD(temp_v1, const u16 *, 0x1C);
            sp10[0] = (s32) ((f32) M2C_FIELD(temp_v1, const s16 *, 0x12) * temp_fs2);
            sp10[1] = (s32) ((f32) M2C_FIELD(temp_v1, const s16 *, 0x14) * temp_fs2);
            sp10[2] = (s32) ((f32) M2C_FIELD(temp_v1, const s16 *, 0x16) * temp_fs2);
            sp28[0] = (s16) (s32) ((f64) ((f32) M2C_FIELD(temp_v1, const s16 *, 0xC) * temp_fs1) / temp_fs0);
            sp28[1] = (s16) (s32) ((f64) ((f32) M2C_FIELD(temp_v1, const s16 *, 0xE) * temp_fs1) / temp_fs0);
            sp28[2] = (s16) (s32) ((f64) ((f32) M2C_FIELD(temp_v1, const s16 *, 0x10) * temp_fs1) / temp_fs0);
            func_8002AA1C(sp10, sp28, sp20, var_s3);
            var_s0 += 1;
            var_v1 = var_s0 & 0xFF;
            var_s3 += 0x40;
        } if (var_v1 != M2C_FIELD(arg0, const s32 *, 0x3C8)) { goto loop_0; }
    }
    { Gfx **__fence___base_D_800AD1E4; do { __fence___base_D_800AD1E4 = __base_D_800AD1E4; } while (0); do { do { do { gRawWords((*__fence___base_D_800AD1E4)++, 0x06000000, M2C_FIELD(arg0, const s32 *, 0x3B4)); } while (0); } while (0); } while (0); }
}
