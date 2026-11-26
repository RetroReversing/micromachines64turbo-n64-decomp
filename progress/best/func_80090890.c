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

extern char D_8009ABB4[];

s32 func_80090890(void) {
int __repair_literal;

    char *__base_D_8009ABB4;
    s32 sp0;
    s32 sp4;
    void *sp8;
    void *temp_v1;

    do {
    sp4 = 0;
    sp0 = 0;
__base_D_8009ABB4 = D_8009ABB4;
    } while (0);
__repair_literal = 4;

    loop_1:
    if (*(s32 *)((sp0 * __repair_literal) + __base_D_8009ABB4) != 0) {
        temp_v1 = *(s32 *)((sp0 * 4) + __base_D_8009ABB4);
        sp8 = temp_v1;
        if (sp4 < M2C_FIELD(temp_v1, s32 *, 4)) {
            sp4 = M2C_FIELD(sp8, s32 *, 4);
        }
        sp0 += 1;
        goto loop_1;
    }
    return sp4;
}
