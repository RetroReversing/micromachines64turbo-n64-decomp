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

s32 func_80058338();
s32 func_80059360();
extern void *D_80096A0C;
extern char D_80228440_code_80222D60[];
extern char D_802288C0_code_80222D60[];

void func_802255C8_code_80222D60(s8 arg0) {
    void *temp_s0;

    temp_s0 = (M2C_FIELD(D_80096A0C, u8 *, 0x84) * 0x510) + 0xA8 + D_80096A0C;
    func_80058338(temp_s0);
    M2C_FIELD(temp_s0, s8 *, 0xA) = arg0;
    func_80059360(temp_s0 + 1, *(D_80228440_code_80222D60 + (arg0 * 4)));
    M2C_FIELD(D_80096A0C, u8 *, 0x84) += 1;
    *(D_802288C0_code_80222D60 + M2C_FIELD(D_80096A0C, u8 *, 0x85)) = M2C_FIELD(D_80096A0C, u8 *, 0x84);
}
