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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_8004AAC0(u16 *, M2C_UNK *);            /* extern */
M2C_UNK func_8004AD48(M2C_UNK *);                   /* extern */
M2C_UNK func_8004AD9C(M2C_UNK *);                   /* extern */
M2C_UNK func_8004ADC0(s16 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8006EE64(void *);                      /* extern */
M2C_UNK func_800D5DDC(s32 *, u16 *);                /* extern */

void func_800705B4(void *arg0) {
    s32 sp22;
    
    
    struct { s32 sp10[3]; unsigned char gap_1C[4]; char sp20[0x10]; u16 sp30[3]; unsigned char gap_36[2]; u16 sp38[3]; unsigned char gap_3E[2]; s16 sp40[3]; unsigned char gap_46[2]; char sp48[0x14]; s32 sp5C[3]; } repair_stack_record;
    M2C_UNK sp68;
    s16 var_v0;

    repair_stack_record.sp38[0] = M2C_FIELD(arg0, u16 *, 0xCA);
    repair_stack_record.sp38[1] = M2C_FIELD(arg0, u16 *, 0xCC);
    repair_stack_record.sp38[2] = M2C_FIELD(arg0, u16 *, 0xCE);
    func_8004AAC0(repair_stack_record.sp38, repair_stack_record.sp48);
    repair_stack_record.sp5C[0] = (s32) M2C_FIELD(arg0, s16 *, 0x3C);
    repair_stack_record.sp5C[1] = (s32) M2C_FIELD(arg0, s16 *, 0x3E);
    repair_stack_record.sp5C[2] = (s32) M2C_FIELD(arg0, s16 *, 0x40);
    func_8004AD9C(repair_stack_record.sp48);
    func_8004AD48(repair_stack_record.sp48);
    repair_stack_record.sp40[0] = 0;
    var_v0 = -0x6D6;
    if ((M2C_FIELD(arg0, s16 *, 0x120) == 0) && (var_v0 = -0x6D6, ((M2C_FIELD(arg0, s32 *, 0x218) & 0x400) != 0))) {
        repair_stack_record.sp40[1] = 0x6D6;
    } else {
        repair_stack_record.sp40[1] = var_v0;
    }
    repair_stack_record.sp40[2] = (s16) ((s32) (0x6D6 * -5) / 2);
    func_8004ADC0(repair_stack_record.sp40, repair_stack_record.sp20, &sp68);
    repair_stack_record.sp30[0] = sp22;
    repair_stack_record.sp30[1] = sp22;
    repair_stack_record.sp30[2] = sp22;
    repair_stack_record.sp10[0] = M2C_FIELD(arg0, s32 *, 0xD4);
    repair_stack_record.sp10[1] = M2C_FIELD(arg0, s32 *, 0xD8);
    repair_stack_record.sp10[2] = M2C_FIELD(arg0, s32 *, 0xDC);
    if (M2C_FIELD(arg0, s16 *, 0x258) > 0) {
        func_800D5DDC(repair_stack_record.sp10, repair_stack_record.sp30);
        M2C_FIELD(arg0, s16 *, 0x258) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x258) - 1);
        M2C_FIELD(arg0, s16 *, 0x25C) = 0x3C;
        func_8002FCDC(0x2C, 0, 0x80, arg0 + 0xD4);
    }
    if (M2C_FIELD(arg0, s16 *, 0x258) == 0) {
        func_8006EE64(arg0);
    }
}
