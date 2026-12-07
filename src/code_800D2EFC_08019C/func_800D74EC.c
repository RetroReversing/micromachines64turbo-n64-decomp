#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s32 buildRotationMatrix(s32, s32 *);              /* extern */
s32 loadTransformMatrix(s32 *);                   /* extern */
s32 setTransformOrigin(s32 *);                   /* extern */
s32 transformPointByMatrix(s16 *, void *);               /* extern */
s32 freeObject(void *);                      /* extern */

/* Per frame: rebuilds the object's rotation matrix, moves its position point, ages it by 100 units, counts down its lifetime, and frees it when the lifetime runs out. */ void func_800D74EC(void *obj) {
    struct { s16 sp10[3]; unsigned char gap_16[2]; char sp18[0x14]; s32 sp2C[3]; } repair_stack_record;
    u16 lifetime;
    void *posPtr;

    buildRotationMatrix(obj + 0x4C, repair_stack_record.sp18);
    repair_stack_record.sp2C[0] = (*(s32 *)((s8 *)obj + 0));
    repair_stack_record.sp2C[1] = (*(s32 *)((s8 *)obj + 4));
    repair_stack_record.sp2C[2] = (*(s32 *)((s8 *)obj + 8));
    repair_stack_record.sp10[0] = 0;
    repair_stack_record.sp10[1] = -(s16) (*(u16 *)((s8 *)obj + 0x54));
    repair_stack_record.sp10[2] = 0;
    setTransformOrigin(repair_stack_record.sp18);
    loadTransformMatrix(repair_stack_record.sp18);
    posPtr = obj + 0x10;
    transformPointByMatrix(repair_stack_record.sp10, posPtr);
    (*(u16 *)((s8 *)obj + 0x50)) = (u16) ((*(u16 *)((s8 *)obj + 0x50)) + 0x64);
    posPtr = (void *) (*(u16 *)((s8 *)obj + 0x56)); lifetime = (u32) posPtr - 1;
    (*(u16 *)((s8 *)obj + 0x56)) = lifetime;
    if ((lifetime << 0x10) <= 0) {
        freeObject(obj);
    }
}

