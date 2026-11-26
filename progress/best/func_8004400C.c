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

s32 func_80043928();
extern s32 D_800B2D60;
extern char D_B060D1E7[];

void func_8004400C(s32 arg0, s32 arg1, s32 arg2) {
int __repair_literal;
s32 temp2;

__repair_literal = 2;

    temp2 = ((arg1 & 0xFF) * 2) + 1;
    func_80043928(arg0, ((s32) (((*(s32 *)((s8 *)((temp2 * 0xC) + D_800B2D60) + 8)) & 0xFFFFFF) + D_B060D1E7) & ~0xF) + ((arg2 & 0xFF) << 5), 0x20);
}
