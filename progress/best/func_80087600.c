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

s32 func_8008B51C(void *,  void *,  s32); /* extern */
s32 func_8008B610(void *, s32, s32, s32, s32);      /* extern */
extern s32 D_800CCF34;
extern void *D_800CCF40;
extern s32 D_800CCF58;
extern void *D_800CCF68;
extern void *D_800CCF6C;

s32 func_80087600(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp18;
    void *sp1C;
    s32 sp20;
    void *sp24;
    s32 temp_v0;
    s32 temp_v0_2;

    if (D_800CCF6C != NULL) {
        sp24 = D_800CCF6C;
        D_800CCF6C = NULL;
        goto block_4;
    }
    sp24 = D_800CCF68;
    if (D_800CCF68 == NULL) {
        D_800CCF58 = 0;
        return 0;
    }
block_4:
    if (D_800CCF58 == 0) {
        D_800CCF58 = M2C_FIELD(sp24, s32 *, 0x10);
    }
    if (arg3 != 0) {
        sp18 = 4;
        sp1C = D_800CCF40;
for (;;)
{
        if (sp18 >= D_800CCF34) {
            goto block_16;
        }
        if ((M2C_FIELD(sp1C, u16 *, 0xA6) == arg0) && (M2C_FIELD(sp1C, s32 *, 0x78) == sp24)) {
            if (arg4 == -1) {
                arg4 = M2C_FIELD((sp24 + (arg0 * 8)), s32 *, 0x1C);
            }
            temp_v0_2 = func_8008B51C(sp1C,  sp24,  arg0);
            sp20 = temp_v0_2;
            D_800CCF58 = 0;
            return temp_v0_2;
        }
        sp1C += 0x130;
        sp18 += 1;
        continue;
break;
}
    }
block_16:
    temp_v0 = func_8008B610(sp24, arg0, arg1, arg2, arg4);
    sp20 = temp_v0;
    D_800CCF58 = 0;
    return temp_v0;
}
