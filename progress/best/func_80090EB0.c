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
s32 func_800911E0(s32, s32);                    /* extern */
s32 func_8009156C();                            /* extern */
s32 func_80091DC8(s32, s32);                        /* extern */
extern s32 D_800742D0;
extern s32 D_800985D0;
extern void *D_8009ABDC;
extern s32 *D_8009ABE0[];
extern s32 D_800CD194;
extern s32 D_800CD198;

void func_80090EB0(s32 arg0) {
char *__repair_addr;

    s32 sp10;
    s32 sp14[7];
    s32 *temp_v0;
    s32 temp_v1;
    s32 *temp;
    s32 temp2;
    s32 temp3;

    sp14[1] = 0;
    temp2 = (s32) (&D_800742D0);
    sp14[5] = temp2;
    sp14[6] = (s32) (&D_800985D0);
    sp14[3] = D_800CD198;
    (*(s32 (**)())((s8 *)D_8009ABDC + 0))();
for (;;)
{
    s32 temp;
    (*(s32 (**)())((s8 *)D_8009ABDC + 4))();
    func_8009156C();
    if (func_800910A0() & 0x80000000) {
        continue;
    }
    temp = (s32 *) &D_8009ABE0[0];
    temp = *(s32 **) temp;
    if (temp != NULL) {
__repair_addr = (char *)((s8 *)(D_8009ABE0[0]) + 0);

        func_800911E0((*(s32 *)(__repair_addr)), (*(s32 *)((s8 *)(D_8009ABE0[0]) + 4)) * 4);
    }
    temp3 = sp14[1] % 3;
    temp = sp14[1] / 3;
    temp_v1 = temp;
    temp2 = (temp3 + (temp3 * 7)); temp_v0 = D_800CD194 + temp2;
    sp14[2] = (s32) (temp_v0);
    (*(s32 *)((s8 *)((s32 *) sp14[2]) + 4)) = func_80091DC8(temp_v1 * 3, temp_v1);
    { s32 *__fence_sp1C; { { __fence_sp1C = ((s32 *) sp14[2]); } } sp10 = func_8008C11C(D_800CD198, sp14, func_800850F0(*temp_v0), (*(s32 *)((s8 *)__fence_sp1C + 4))); }
    if (sp14[0] != 0) {
        sp14[4] = ((s32) (sp10 - D_800CD198) >> 3) * 8;
        (*(s32 (**)(s32 *))((s8 *)D_8009ABDC + 8))(&sp14[3]);
        D_8009ABE0[0] = ((s32 *) sp14[2]);
    }
    sp14[1] += 1;
    continue;
break;
}
}
