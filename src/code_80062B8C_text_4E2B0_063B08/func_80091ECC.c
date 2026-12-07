#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 alHeapDBAlloc(s32, s32, s32 *, s32, s32);
extern s32 audioHeapState;
/* Allocates size bytes for the audio system from the audio heap (alHeapDBAlloc with the audio heap descriptor). */ s32 func_80091ECC(volatile int size)
{
  return alHeapDBAlloc(0, 0, &audioHeapState, 1, size);
}


