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

s32 func_8008B51C(void *, s32, s32, s32, s32, s32); /* extern */
extern s32 D_800CCF34;
extern void *D_800CCF40;

s32 func_8008B610(s32 arg0_in, s32 arg1_in, s32 arg2, s32 arg3, s32 arg4) {
  s32 arg1;
  s32 arg0;
  void *__repair_entry_sp20;
    s32 sp18;
    s32 sp1C;
    void *sp20;
    void *sp24;
  arg1 = arg1_in;
  arg0 = arg0_in;

    if (arg4 == -1) {
        arg4 = M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x1C);
    }
    do {
    sp1C = arg4 + 1;
    sp18 = 4;
    sp20 = D_800CCF40;
    } while (0);
loop_3:
    if (sp18 >= D_800CCF34) {
        if (sp1C < arg4) {
            return func_8008B51C(sp24, arg0, arg1, arg2, arg3, arg4);
        }
        return 0;
    }
    if (M2C_FIELD(sp20, s32 *, 4) == 0) {
        return func_8008B51C(sp20, arg0, arg1, arg2, arg3, arg4);
    }
    if ((M2C_FIELD(sp20, s32 *, 0x78) != 0) && (M2C_FIELD(sp20, s32 *, 0x48) < sp1C)) {
        { void *__fence_sp20; do { __fence_sp20 = __repair_entry_sp20; } while (0); sp1C = M2C_FIELD(__fence_sp20, s32 *, 0x48); }
        __repair_entry_sp20 = sp20;
        sp24 = sp20;
    }
    sp18 += 1;
    sp20 += 0x130;
    goto loop_3;
}
