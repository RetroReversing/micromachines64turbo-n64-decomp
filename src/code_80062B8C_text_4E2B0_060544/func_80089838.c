#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

M2C_UNK alSynStopVoice(M2C_UNK *, s32);              /* extern */
M2C_UNK alSynStartVoice(M2C_UNK *, s32, s32);         /* extern */
extern s32 D_800CCF38;
extern M2C_UNK D_800CD1A0;

typedef struct { unsigned char pad_0[8]; int field_8; unsigned char pad_C[189]; unsigned char field_C9; } __repair_record_arg0;
void func_80089838(void *arg0, s32 arg1) {
    if (((__repair_record_arg0*)arg0)->field_C9 != 0) {
        alSynStopVoice(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38);
    }
    ((__repair_record_arg0*)arg0)->field_C9 = 1U;
    alSynStartVoice(&D_800CD1A0, (arg1 * 0x1C) + D_800CCF38, ((__repair_record_arg0*)arg0)->field_8);
    ((__repair_record_arg0*)arg0)->field_8 = 0;
}

