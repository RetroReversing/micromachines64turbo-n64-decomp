#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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
s32 enqueueEventRecord();
extern s32 gLastEventValue;
/* Remembers value as the last event value and queues an event record carrying it; returns nonzero if the queue had room. */ s32 func_80088430(volatile unsigned long value)
{
  struct 
  {
    s8 f10;
    s32 f14;
  } __repair_frame;
  __repair_frame.f10 = 2;
  __repair_frame.f14 = value;
  gLastEventValue = value;
  return enqueueEventRecord(&__repair_frame);
}


