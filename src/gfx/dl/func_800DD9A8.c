#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 osVirtualToPhysical();
extern struct
{
  void *block;
} gfxCursor;
extern void *renderState;
extern char polyVertRows[];
typedef struct
{
  u16 f0;
  u8 pad[6];
} PolySlotStart;
extern PolySlotStart polySlotStarts[];
extern char gPolySlotVertCount[];
typedef struct
{
  u16 m0;
  char pad2[0xD];
  u8 mF;
  char pad10[0x14];
} IndexedRow;
extern IndexedRow polyRows[];
inline static void *inline_fn(void *arg0)
{
  return arg0;
}

/* Builds one polygon strip for a slot: copies its linked vertex rows into the
 * vertex buffer, then emits a vertex-load command and the triangle commands. */
void func_800DD9A8(s32 slot)
{
  s32 nVerts;
  s32 rowOffset;
  s32 vertBufPhysStart;
  s32 vertBufSeg;
  s32 vertBufCount;
  s32 i;
  s32 __repair_phase_var_a2_2;
  u16 rowIdx;
  u32 vertCountU;
  u8 vertCount;
  void *srcRow;
  void *dlCmd;
  void *dlCmdNext;
  void *triCmd;
  void *vertBuf;
  void *dstVert;
  s32 vertBufPhys;

  vertCount = *(gPolySlotVertCount + ((slot & 0xFF) * 8));
  vertCountU = vertCount & 0xFF;
  if (vertCountU >= 2U)
  {
    vertBuf = *((s32 **) (((char *) renderState) + 0x1130C));
    *((s32 **) (((char *) renderState) + 0x1130C)) = (void *) inline_fn((vertCountU * 0x10) + vertBuf);
    vertBufPhys = osVirtualToPhysical(vertBuf);
    vertBufSeg = (vertBufPhys - osVirtualToPhysical(renderState)) + 0x01000000;
    rowIdx = polySlotStarts[slot & 0xFF].f0;
    i = 0;
    if (vertCountU != 0)
    {
      do
      {
        rowOffset = (s16) rowIdx * 0x24;
        srcRow = rowOffset + polyVertRows;
        __repair_phase_var_a2_2 = i & 0xFF;
        dstVert = (void *) ((__repair_phase_var_a2_2 * 0x10) + ((s32) vertBuf));
        *((u16 *) (((char *) dstVert) + 0)) = (u16) (*((u16 *) (((char *) srcRow) + 0)));
        *((u16 *) (((char *) dstVert) + 2)) = (u16) (*((u16 *) (((char *) srcRow) + 2)));
        *((s16 *) (((char *) dstVert) + 4)) = (s16) ((*((u16 *) (((char *) srcRow) + 4))) - 5);
        *((s16 *) (((char *) dstVert) + 6)) = 0;
        *((s16 *) (((char *) dstVert) + 8)) = 0;
        *((s16 *) (((char *) dstVert) + 0xA)) = 0;
        *((u8 *) (((char *) dstVert) + 0xC)) = (u8) (*((u8 *) (((char *) srcRow) + 6)));
        *((u8 *) (((char *) dstVert) + 0xD)) = (u8) (*((u8 *) (((char *) srcRow) + 7)));
        *((u8 *) (((char *) dstVert) + 0xE)) = (u8) (*((u8 *) (((char *) srcRow) + 8)));
        *((u8 *) (((char *) dstVert) + 0xF)) = (u8) (*((u8 *) (((char *) srcRow) + 9)));
        rowIdx = polyRows[(s16) rowIdx].m0;
        i += 1;
      }
      while (((u32) (i & 0xFF)) < ((u32) (vertCount & 0xFF)));
    }
    dlCmd = gfxCursor.block;
    gfxCursor.block = dlCmd + 8;
    vertBufCount = vertCount & 0xFF;
    *((s32 *) (((char *) dlCmd) + 0)) = (s32) ((((vertBufCount << 0xA) | ((vertBufCount * 0x10) - 1)) & 0xFFFF) | 0x04000000);
    *((s32 *) (((char *) dlCmd) + 4)) = vertBufSeg;
    i = 0;
    rowIdx = polySlotStarts[slot & 0xFF].f0;
    if ((vertBufCount - 1) > 0)
    {
      do
      {
        dlCmdNext = gfxCursor.block;
        gfxCursor.block = dlCmdNext + 8;
        triCmd = dlCmdNext;
        *((s32 *) (((char *) triCmd) + 0)) = 0xB5000000;
        if ((i & 0xFF) == 0)
        {
          *((s32 *) (((char *) triCmd) + 4)) = (s32) (polyRows[(s16) rowIdx].mF | 0x200);
        }
        else
        {
          *((s32 *) (((char *) triCmd) + 4)) = (s32) (((((((i & 0xFF) + 1) * 2) & 0xFF) << 0x10) | (((i & 0xFF) << 9) & 0xFE00)) | polyRows[(s16) rowIdx].mF);
        }
        rowIdx = polyRows[(s16) rowIdx].m0;
        i += 1;
      }
      while ((i & 0xFF) < ((vertCount & 0xFF) - 1));
    }
  }
}

