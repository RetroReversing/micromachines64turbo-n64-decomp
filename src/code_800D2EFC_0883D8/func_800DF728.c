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

s32 osVirtualToPhysical(void *);                          /* extern */
typedef struct { s32 w0; s32 w1; } CursorRec8;
extern struct { CursorRec8 *block; } gfxCursor;
extern void *renderState;
extern u16 D_8011EAD0[];
extern u16 D_8011EAD2[];
extern u16 D_8011EAD4[];
extern u16 D_8011EAD6[];
extern u16 D_8011EB10[];
extern u16 D_8011EB12[];
extern u16 D_8011EB14[];
extern u16 D_8011EB16[];

/* Appends quadCount quads: writes 4 vertices per quad into the vertex buffer, then queues the G_VTX load and two G_TRI2 per quad. */
void func_800DF728(s32 zValue, s32 quadCount) {
  s32 vtxSegAddr;
  s32 vtxPhysBase;
  s32 vtxPhysBase2;
  s32 quadTotal;
  s32 countByte;
  s32 vtxIdx;
  s32 i;
  CursorRec8 *dlCmd;
  void *vtxBuf;
  void *temp_v0;
  CursorRec8 *dl1;
  CursorRec8 *dl2;
  vtxBuf = (*(s32 **)((s8 *)renderState + 0x1130C));
  quadTotal = quadCount & 0xFF;
  (*(s32 **)((s8 *)renderState + 0x1130C)) = (void *) ((u32) (quadTotal << 6) + (u32) vtxBuf);
  vtxPhysBase = osVirtualToPhysical(vtxBuf);
  vtxPhysBase2 = (vtxPhysBase - osVirtualToPhysical(renderState)) + 0x01000000;
  i = 0;
  if (quadTotal != 0)
  {
do
    {
      (*(u16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0)) = D_8011EAD0[i & 0xFFFF];
      (*(u16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 2)) = D_8011EB10[i & 0xFFFF];
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 4)) = zValue;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 6)) = 0;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 8)) = 0;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0xA)) = 0;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0xC)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0xD)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0xE)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0xF)) = 0xFF;
      (*(u16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x10)) = D_8011EAD2[i & 0xFFFF];
      (*(u16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x12)) = D_8011EB12[i & 0xFFFF];
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x14)) = zValue;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x16)) = 0;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x18)) = 0x800;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x1A)) = 0;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x1C)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x1D)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x1E)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x1F)) = 0xFF;
      (*(u16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x20)) = D_8011EAD4[i & 0xFFFF];
      (*(u16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x22)) = D_8011EB14[i & 0xFFFF];
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x24)) = zValue;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x26)) = 0;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x28)) = 0x800;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x2A)) = 0x800;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x2C)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x2D)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x2E)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x2F)) = 0xFF;
      (*(u16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x30)) = D_8011EAD6[i & 0xFFFF];
      (*(u16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x32)) = D_8011EB16[i & 0xFFFF];
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x34)) = zValue;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x36)) = 0;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x38)) = 0;
      (*(s16 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x3A)) = 0x800;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x3C)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x3D)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x3E)) = 0xFF;
      (*(u8 *)((s8 *)(((i & 0xFFFF) * 0x10) + vtxBuf) + 0x3F)) = 0xFF;
      i += 4;
    }
    while ((i & 0xFFFF) < ((quadCount & 0xFF) * 4));
  }
  dl1 = (gfxCursor.block)++;
  countByte = quadCount & 0xFF;
  do
  {
    dl1->w0 = (s32) ((((countByte << 0xC) | ((countByte << 6) - 1)) & 0xFFFF) | 0x04000000);
  }
  while (0);
  dl1->w1 = vtxPhysBase2;
  i = 0; if (quadCount & 0xFF)
  {
    do
    {
      dl2 = (gfxCursor.block)++;
      loop_goto_1:
      {
        dl2->w0 = (s32) (((i & 7) << 8) | 0xBB000001);
      }
      if (0)
      {
          goto loop_goto_1;
      }
      dl2->w1 = 0x80008000;
      vtxIdx = (i & 0xFFFF) * 4;
      dlCmd = (gfxCursor.block)++;
      if ((vtxIdx & 0xFFFF) == 0)
      {
        dlCmd->w0 = 0xB1000204;
      }
      else
      {
        if ((vtxIdx & 0xFFFF) == 1)
        {
          dlCmd->w0 = 0xB1040602;
        }
        else
        {
          dlCmd->w0 = (s32) ((((((vtxIdx & 0xFFFF) + 2) * 2) & 0xFF) << 0x10) | (((vtxIdx & 0xFFFF) << 9) & 0xF800) | ((((vtxIdx & 0xFFFF) + 1) * 2) & 0xFF) | 0xB1000000);
        }
      }
      if ((vtxIdx & 0xFFFF) == 0)
      {
        dlCmd->w1 = 0x406;
      }
      else
      {
        if ((vtxIdx & 0xFFFF) == 1)
        {
          dlCmd->w1 = 0x60802;
        }
        else
        {
          dlCmd->w1 = (s32) ((((((vtxIdx & 0xFFFF) + 3) * 2) & 0xFF) << 0x10) | (((vtxIdx & 0xFFFF) << 9) & 0xF800) | ((((vtxIdx & 0xFFFF) + 2) * 2) & 0xFF));
        }
      }
      i += 1;
    }
    while ((u32) (i & 0xFFFF) < (u32) (quadCount & 0xFF));
  }
}
