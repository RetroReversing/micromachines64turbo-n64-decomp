#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

f32 func_80029BB8();

typedef struct { f32 x, y, z; } F32x3;
s32 func_8004C6E0(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 var_fs0;
    s32 temp_hi;
    s32 temp_v0;
    
    s32 var_a0;
    s32 var_s3;
    s32 var_s6;
    union { void * pointer; s32 value; } __repair_phase_storage;
    void *temp_v1;
    void *var_s1;
    void *var_s2;
    void *var_s4;
    void *var_s5;

    var_s5 = arg0;
    var_s1 = arg3;
    var_s4 = arg1;
    var_s2 = arg4;
    var_fs0 = func_80029BB8(arg0, arg2);
    var_s3 = 1;
    if (!((*(f32 *)((s8 *)arg2 + 0xC)) <= var_fs0)) {
        var_s3 = 0;
    }
    var_s6 = 0;
    do { while (var_s6 < (*(s32 *)((s8 *)arg0 + 0xC0))) {
      temp_hi = (s32) (var_s6 + 1) % (*(s32 *)((s8 *)arg0 + 0xC0));
      if (var_s3 != 0) {
          *(F32x3 *)((char *)(var_s1) + 0x0) = *(F32x3 *)((char *)(var_s5) + 0x0);
          var_s1 += 0xC;
          *(F32x3 *)((char *)(var_s2) + 0x0) = *(F32x3 *)((char *)(var_s4) + 0x0);
          var_s2 += 0xC;
      }
      temp_fv0 = func_80029BB8(arg0 + (temp_hi * 0xC), arg2);
      var_a0 = 1;
      if (!((*(f32 *)((s8 *)arg2 + 0xC)) <= temp_fv0)) {
          var_a0 = 0;
      }
      if (var_s3 != var_a0) {
          temp_ft0 = ((*(f32 *)((s8 *)arg2 + 0xC)) - var_fs0) / (temp_fv0 - var_fs0);
          temp_v0 = temp_hi * 0xC;
          temp_v1 = arg0 + temp_v0;
          (*(f32 *)((s8 *)var_s1 + 0)) = (f32) ((((*(f32 *)((s8 *)temp_v1 + 0)) - ((*(f32 *)((s8 *)var_s5 + 0)))) * temp_ft0) + ((*(f32 *)((s8 *)var_s5 + 0))));
          (*(f32 *)((s8 *)var_s1 + 4)) = (f32) ((((*(f32 *)((s8 *)temp_v1 + 4)) - ((*(f32 *)((s8 *)var_s5 + 4)))) * temp_ft0) + ((*(f32 *)((s8 *)var_s5 + 4))));
          (*(f32 *)((s8 *)var_s1 + 8)) = (f32) ((((*(f32 *)((s8 *)temp_v1 + 8)) - ((f32)((*(f32 *)((s8 *)var_s5 + 8))))) * temp_ft0) + ((f32)((*(f32 *)((s8 *)var_s5 + 8)))));
          var_s1 += 0xC;
          __repair_phase_storage.pointer = arg1 + temp_v0;
          (*(f32 *)((s8 *)var_s2 + 0)) = (f32) ((((*(f32 *)((s8 *)__repair_phase_storage.pointer + 0)) - ((f32)((*(f32 *)((s8 *)var_s4 + 0))))) * temp_ft0) + ((f32)((*(f32 *)((s8 *)var_s4 + 0)))));
          (*(f32 *)((s8 *)var_s2 + 4)) = (f32) ((((*(f32 *)((s8 *)__repair_phase_storage.pointer + 4)) - ((f32)((*(f32 *)((s8 *)var_s4 + 4))))) * temp_ft0) + ((f32)((*(f32 *)((s8 *)var_s4 + 4)))));
          (*(f32 *)((s8 *)var_s2 + 8)) = (f32) ((((*(f32 *)((s8 *)__repair_phase_storage.pointer + 8)) - ((*(f32 *)((s8 *)var_s4 + 8)))) * temp_ft0) + ((*(f32 *)((s8 *)var_s4 + 8))));
          var_s2 += 0xC;
      }
      var_fs0 = temp_fv0;
      var_s3 = var_a0;
      var_s5 += 0xC;
      var_s6 += 1;
      var_s4 += 0xC;
  } } while (0);
    __repair_phase_storage.value = (s32) -((var_s1 - arg3) * 0x55555555) >> 2;
    (*(s32 *)((s8 *)arg3 + 0xC0)) = __repair_phase_storage.value;
    (*(s32 *)((s8 *)arg4 + 0xC0)) = __repair_phase_storage.value;
    return (*(s32 *)((s8 *)arg3 + 0xC0)) >= 3;
}

