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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_8003E7D8();
s32 func_8003EE04();
s32 func_8004817C();
s32 func_800CFA70();
extern s32 D_80093274;
extern char D_8009416C[];
extern char D_8009417C[];
extern s32 D_800AD1A8;
extern s32 D_800B28B4;
extern s8 D_80100669;
extern s8 D_8010066A;
extern char D_802081A8[];
typedef struct { u16 f0; u8 pad[622]; } Slot_802082E6;
extern Slot_802082E6 D_802082E6[];
extern char D_802082F0[];

void func_80054440(void) {
    s16 sp10;
    s32 sp12;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s0;
    void *temp_v0;

    var_s5 = 1;
    func_800CFA70(&sp10, &sp12, 0);
    D_800B28B4 += 1;
    var_s4 = -1;
    var_s2 = 0;
    var_s1 = 0;
    if (D_80093274 > 0) {
        do {
            var_s2 += M2C_FIELD(((((((var_s1 * 4) + var_s1) * 8) - var_s1) * 0x10) + D_802081A8), u8 *, 0x12E) == 0;
            var_s1 += 1;
            
        } while (var_s1 < D_80093274);
    }
    var_s3 = 0;
    var_s1 = 0;
    if (D_80093274 > 0) {
        var_v0_2 = 0 * 4;
        do {
            temp_s0 = ((((var_v0_2 + var_s1) * 8) - var_s1) * 0x10) + D_802081A8;
            if (M2C_FIELD(temp_s0, u8 *, 0x12E) == 0) {
                func_8003EE04(temp_s0, (sp10 * 0x270) + D_802082F0, *(s32 *)(((((s32) (var_s3 + D_800B28B4) % var_s2) & 7) * 2) + D_8009416C), *(D_8009417C + ((((s32) (var_s3 + D_800B28B4) % var_s2) & 7) * 2)));
                func_8004817C(temp_s0);
                if (var_s4 == -1) {
                    var_s4 = M2C_FIELD(temp_s0, s32 *, 0x1CC);
                }
                func_8003E7D8(temp_s0, var_s4);
                if (var_s5 & 0xFF) {
                    M2C_FIELD(temp_s0, s16 *, 0x16E) = 0;
                    var_s5 = 0;
                } else {
                    M2C_FIELD(temp_s0, s16 *, 0x16E) = 1;
                }
                temp_v0 = (sp10 * 0x270) + D_802082F0;
                M2C_FIELD(temp_s0, s32 *, 0x148) = (s32) M2C_FIELD(temp_v0, s32 *, 0);
                M2C_FIELD(temp_s0, s32 *, 0x14C) = (s32) M2C_FIELD(temp_v0, s32 *, 4);
                M2C_FIELD(temp_s0, s32 **, 0x150) = (void *) M2C_FIELD(temp_v0, s32 **, 8);
                M2C_FIELD(temp_s0, u16 *, 0x142) = (u16) M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 0x150), u16 *, 4);
                M2C_FIELD(temp_s0, u16 *, 0x13E) = (u16) D_802082E6[sp10].f0;
                M2C_FIELD(temp_s0, s16 *, 0x13C) = -1;
                M2C_FIELD(temp_s0, s16 *, 0x132) = 0;
                var_s3 += 1;
            }
            var_s1 += 1;
            var_v0_2 = var_s1 * 4;
        } while (var_s1 < D_80093274);
    }
    D_80100669 = 1;
    D_8010066A = 1;
    D_800AD1A8 = -1;
}
