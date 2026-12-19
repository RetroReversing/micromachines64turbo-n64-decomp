#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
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

f32 vec3Dot();

typedef struct { f32 x, y, z; } F32x3;
/* Clips a polygon against a plane: keeps inside vertices, adds interpolated crossing points, and writes the result to the output arrays. */ s32 func_8004C6E0(void *verts, void *attrs, void *plane, void *outVerts, void *outAttrs) {
    f32 t;
    f32 nextDist;
    f32 prevDist;
    s32 nextIdx;
    s32 nextOffset;
    
    s32 nextInside;
    s32 prevInside;
    s32 i;
    union { void * pointer; s32 value; } __repair_phase_storage;
    void *nextVert;
    void *dstVert;
    void *dstAttr;
    void *srcAttr;
    void *srcVert;

    srcVert = verts;
    dstVert = outVerts;
    srcAttr = attrs;
    dstAttr = outAttrs;
    prevDist = vec3Dot(verts, plane);
    prevInside = 1;
    if (!((*(f32 *)((s8 *)plane + 0xC)) <= prevDist)) {
        prevInside = 0;
    }
    i = 0;
    do { while (i < (*(s32 *)((s8 *)verts + 0xC0))) {
      nextIdx = (s32) (i + 1) % (*(s32 *)((s8 *)verts + 0xC0));
      if (prevInside != 0) {
          *(F32x3 *)((char *)(dstVert) + 0x0) = *(F32x3 *)((char *)(srcVert) + 0x0);
          dstVert += 0xC;
          *(F32x3 *)((char *)(dstAttr) + 0x0) = *(F32x3 *)((char *)(srcAttr) + 0x0);
          dstAttr += 0xC;
      }
      nextDist = vec3Dot(verts + (nextIdx * 0xC), plane);
      nextInside = 1;
      if (!((*(f32 *)((s8 *)plane + 0xC)) <= nextDist)) {
          nextInside = 0;
      }
      if (prevInside != nextInside) {
          t = ((*(f32 *)((s8 *)plane + 0xC)) - prevDist) / (nextDist - prevDist);
          nextOffset = nextIdx * 0xC;
          nextVert = verts + nextOffset;
          (*(f32 *)((s8 *)dstVert + 0)) = (f32) ((((*(f32 *)((s8 *)nextVert + 0)) - ((*(f32 *)((s8 *)srcVert + 0)))) * t) + ((*(f32 *)((s8 *)srcVert + 0))));
          (*(f32 *)((s8 *)dstVert + 4)) = (f32) ((((*(f32 *)((s8 *)nextVert + 4)) - ((*(f32 *)((s8 *)srcVert + 4)))) * t) + ((*(f32 *)((s8 *)srcVert + 4))));
          (*(f32 *)((s8 *)dstVert + 8)) = (f32) ((((*(f32 *)((s8 *)nextVert + 8)) - ((f32)((*(f32 *)((s8 *)srcVert + 8))))) * t) + ((f32)((*(f32 *)((s8 *)srcVert + 8)))));
          dstVert += 0xC;
          __repair_phase_storage.pointer = attrs + nextOffset;
          (*(f32 *)((s8 *)dstAttr + 0)) = (f32) ((((*(f32 *)((s8 *)__repair_phase_storage.pointer + 0)) - ((f32)((*(f32 *)((s8 *)srcAttr + 0))))) * t) + ((f32)((*(f32 *)((s8 *)srcAttr + 0)))));
          (*(f32 *)((s8 *)dstAttr + 4)) = (f32) ((((*(f32 *)((s8 *)__repair_phase_storage.pointer + 4)) - ((f32)((*(f32 *)((s8 *)srcAttr + 4))))) * t) + ((f32)((*(f32 *)((s8 *)srcAttr + 4)))));
          (*(f32 *)((s8 *)dstAttr + 8)) = (f32) ((((*(f32 *)((s8 *)__repair_phase_storage.pointer + 8)) - ((*(f32 *)((s8 *)srcAttr + 8)))) * t) + ((*(f32 *)((s8 *)srcAttr + 8))));
          dstAttr += 0xC;
      }
      prevDist = nextDist;
      prevInside = nextInside;
      srcVert += 0xC;
      i += 1;
      srcAttr += 0xC;
  } } while (0);
    __repair_phase_storage.value = (s32) -((dstVert - outVerts) * 0x55555555) >> 2;
    (*(s32 *)((s8 *)outVerts + 0xC0)) = __repair_phase_storage.value;
    (*(s32 *)((s8 *)outAttrs + 0xC0)) = __repair_phase_storage.value;
    return (*(s32 *)((s8 *)outVerts + 0xC0)) >= 3;
}

