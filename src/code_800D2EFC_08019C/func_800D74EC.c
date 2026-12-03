#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

s32 func_8004AAC0(s32, s32 *);              /* extern */
s32 func_8004AD48(s32 *);                   /* extern */
s32 func_8004AD9C(s32 *);                   /* extern */
s32 func_8004ADC0(s16 *, void *);               /* extern */
s32 func_800D5600(void *);                      /* extern */

void func_800D74EC(void *arg0) {
    struct { s16 sp10[3]; unsigned char gap_16[2]; char sp18[0x14]; s32 sp2C[3]; } repair_stack_record;
    u16 temp_v0;
    void *temp;

    func_8004AAC0(arg0 + 0x4C, repair_stack_record.sp18);
    repair_stack_record.sp2C[0] = (*(s32 *)((s8 *)arg0 + 0));
    repair_stack_record.sp2C[1] = (*(s32 *)((s8 *)arg0 + 4));
    repair_stack_record.sp2C[2] = (*(s32 *)((s8 *)arg0 + 8));
    repair_stack_record.sp10[0] = 0;
    repair_stack_record.sp10[1] = -(s16) (*(u16 *)((s8 *)arg0 + 0x54));
    repair_stack_record.sp10[2] = 0;
    func_8004AD9C(repair_stack_record.sp18);
    func_8004AD48(repair_stack_record.sp18);
    temp = arg0 + 0x10;
    func_8004ADC0(repair_stack_record.sp10, temp);
    (*(u16 *)((s8 *)arg0 + 0x50)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x50)) + 0x64);
    temp = (void *) (*(u16 *)((s8 *)arg0 + 0x56)); temp_v0 = (u32) temp - 1;
    (*(u16 *)((s8 *)arg0 + 0x56)) = temp_v0;
    if ((temp_v0 << 0x10) <= 0) {
        func_800D5600(arg0);
    }
}

