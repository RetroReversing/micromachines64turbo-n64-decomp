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

s32 func_800850F0(s32);                             /* extern */
s32 func_8008C11C(s32, s32 *, s32, s32);            /* extern */
s32 func_800910A0();                                /* extern */
M2C_UNK func_800911E0(s32, s32);                    /* extern */
M2C_UNK func_8009156C();                            /* extern */
s32 func_80091DC8(s32, s32);                        /* extern */
extern M2C_UNK D_800742D0;
extern M2C_UNK D_800985D0;
extern void *D_8009ABDC;
extern s32 *D_8009ABE0;
extern s32 D_800CD194;
extern s32 D_800CD198;

void func_80090EB0(s32 arg0) {
    s32 sp10;
    s32 sp14[2];
    s32 *sp1C;
    s32 sp20[2];
    M2C_UNK *sp28;
    M2C_UNK *sp2C;
    s32 *temp_v0;
    s32 temp_v1;

    sp14[1] = 0;
    sp28 = &D_800742D0;
    sp2C = &D_800985D0;
    sp20[0] = D_800CD198;
    M2C_FIELD(D_8009ABDC, M2C_UNK (**)(), 0)();
for (;;)
{
    M2C_FIELD(D_8009ABDC, M2C_UNK (**)(), 4)();
    /*__repair_pointer_balance*/if ((unsigned long)sp28 & 0x100) {
func_8009156C();
} else {
func_8009156C();
}
    if (func_800910A0() & 0x80000000) {
        continue;
    }
    if (D_8009ABE0 != NULL) {
        func_800911E0(M2C_FIELD(D_8009ABE0, s32 *, 0), M2C_FIELD(D_8009ABE0, s32 *, 4) * 4);
    }
    temp_v1 = sp14[1] / 3;
    temp_v0 = D_800CD194 + ((sp14[1] % 3) + ((sp14[1] % 3) * 7));
    sp1C = temp_v0;
    M2C_FIELD(sp1C, s32 *, 4) = func_80091DC8(temp_v1 * 3, temp_v1);
    { s32 *__fence_sp1C; { { __fence_sp1C = sp1C; } } sp10 = func_8008C11C(D_800CD198, sp14, func_800850F0(*temp_v0), M2C_FIELD(__fence_sp1C, s32 *, 4)); }
    if (sp14[0] != 0) {
        sp20[1] = ((s32) (sp10 - D_800CD198) >> 3) * 8;
        M2C_FIELD(D_8009ABDC, M2C_UNK (**)(s32 *), 8)(sp20);
        D_8009ABE0 = sp1C;
    }
    sp14[1] += 1;
    continue;
break;
}
}
