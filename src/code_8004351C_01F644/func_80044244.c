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

typedef struct { u16 f0; u8 pad[6]; } Slot_800B2868;
extern Slot_800B2868 D_800B2868[];
extern M2C_UNK D_800B286A;
extern M2C_UNK D_800B286C;

void func_80044244(s32 arg0, void *arg1) {
    s32 temp_a0;
    s32 temp;

    temp = arg0 * 8;
    temp_a0 = temp;
    do { D_800B2868[arg0].f0 = M2C_FIELD(arg1, u16 *, 0x10); } while (0);
    *((s16 *)((s8 *)&D_800B286A + temp_a0)) = M2C_FIELD(arg1, u16 *, 0x12);
    *((s16 *)((s8 *)&D_800B286C + temp_a0)) = M2C_FIELD(arg1, u16 *, 0x14);
}

