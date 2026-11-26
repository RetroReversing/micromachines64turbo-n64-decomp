/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern int D_80027528;
extern int D_8002752C;
s32 func_8002FCDC();
s32 func_800D5AFC();
extern s32 D_800BE1F0;

void func_800716F8(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 sp24;

    sp20 = M2C_UNALIGNED32(D_80027528);
    sp24 = M2C_UNALIGNED32(D_8002752C);
    sp10 = M2C_FIELD(arg0, s32 *, 0xD4);
    sp14 = M2C_FIELD(arg0, s32 *, 0xD8);
    sp18 = M2C_FIELD(arg0, s32 *, 0xDC);
    if ((M2C_FIELD(arg0, s16 *, 0x258) > 0) && (D_800BE1F0 < 0x32)) {
        func_800D5AFC(&sp10, &sp20, arg0);
        M2C_FIELD(arg0, s16 *, 0x258) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x258) - 1);
        D_800BE1F0 += 1;
        func_8002FCDC(0x2B, 0, 0x80, arg0 + 0xD4);
        M2C_FIELD(arg0, s16 *, 0x25A) = 0x1E;
    }
}
