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
extern s32 sndHwVoiceTable;
extern M2C_UNK sndSynthState;

typedef struct { unsigned char pad_0[8]; int field_8; unsigned char pad_C[189]; unsigned char field_C9; } __repair_record_arg0;
/* Keys a voice on: stops its synth voice if it is already sounding, marks it active, and starts it with its pending parameter, which is then cleared. */ void func_80089838(void *voice, s32 voiceIndex) {
    if (((__repair_record_arg0*)voice)->field_C9 != 0) {
        alSynStopVoice(&sndSynthState, (voiceIndex * 0x1C) + sndHwVoiceTable);
    }
    ((__repair_record_arg0*)voice)->field_C9 = 1U;
    alSynStartVoice(&sndSynthState, (voiceIndex * 0x1C) + sndHwVoiceTable, ((__repair_record_arg0*)voice)->field_8);
    ((__repair_record_arg0*)voice)->field_8 = 0;
}

