#include "decompdecomp_sync_1db695c68d22ea720443.h"
#line 1 "func.c"
extern void *gameState;
extern f64 D_8022E3E0;
extern f64 D_8022E3E8;
extern s8 D_802440C0;
extern u8 D_80246AE4[];
extern unsigned char D_80246AE5[];
extern char D_80246AE6[];
extern char D_80246AE7[];
extern char D_80246AE8[];
extern char D_80246AEC[];
extern char D_80246AED[];
/* Finds the track cell under world position (worldX, worldZ) in the 32-unit block table and fills the tile and surface/object outputs; returns the cell value, or 0 off the track. */ s32 func_80234648_code_8022EED0(f32 worldX, f32 worldZ, u8 *outTileU, u8 *outTileV, u8 *outSurfaceType, u8 *outObjectType)
{
  s32 recordOffset;
  s32 entryOffset;
  s32 entryIndex;
  s32 found;
  s32 xIsNegative;
  s32 zIsNegative;
  s32 xRounded;
  s32 zRounded;
  s32 blockX;
  s32 blockZ;
  found = 0;
  xIsNegative = 1;
  if (!(worldX < 0.0f))
  {
    xIsNegative = 0;
  }
  zIsNegative = 1;
  if (!(worldZ < 0.0f))
  {
    zIsNegative = 0;
  }
  if ((xIsNegative | zIsNegative) != 0)
  {
    *outTileU = 2;
    *outTileV = 0;
    *outSurfaceType = 0;
    *outObjectType = 0;
    return 0;
  }
  {
    do
    {
      xRounded = (s32) (((f64) worldX) + D_8022E3E0);
      if (xRounded < 0)
      {
        xRounded += 0x1F;
      }
    }
    while (0);
    blockX = ((u32) xRounded) >> 5;
    do
    {
      zRounded = (s32) (((f64) worldZ) + D_8022E3E8);
      if (zRounded < 0)
      {
        zRounded += 0x1F;
      }
    }
    while (0);
    blockZ = ((u32) zRounded) >> 5;
    entryIndex = 0;
    for (;;)
    {
      entryOffset = (((entryIndex & 0xFFFF) * 2) + (entryIndex & 0xFFFF)) * 4;
      if ((blockX & 0xFFFF) == (*(D_80246AE4 + entryOffset)))
      {
        if ((blockZ & 0xFFFF) == (*(D_80246AE5 + entryOffset)))
        {
          found = 1;
        }
        else
        {
          goto block_17;
        }
      }
      else
      {
        block_17:
        entryIndex += 1;

        if ((entryIndex & 0xFFFF) != 0x1D)
        {
          continue;
        }
      }
      break;
    }

    if (found & 0xFF)
    {
      recordOffset = (entryIndex & 0xFFFF) * 0xC;
      *outTileU = *(D_80246AE6 + recordOffset);
      *outTileV = *(D_80246AE7 + recordOffset);
      *outSurfaceType = *(D_80246AEC + recordOffset);
      *outObjectType = *(D_80246AED + recordOffset);
      if ((*((u8 *) (((char *) gameState) + 0x71))) == 2)
      {
        if ((*outSurfaceType) == 0x13)
        {
          *outSurfaceType = 0x3B;
        }
        if ((*outSurfaceType) == 0x14)
        {
          *outSurfaceType = 0x3A;
        }
      }
      if (((*((u8 *) (((char *) gameState) + 0x70))) == 7) && ((*outObjectType) == 0x38))
      {
do {
        D_802440C0 = 1;
        *outObjectType = 0x3D;
} while (0);
}
      else
      {
        D_802440C0 = 0;
      }
      if ((*((u8 *) (((char *) gameState) + 0x84))) == 0)
      {
        if ((*outObjectType) == 0x38)
        {
          D_802440C0 = 1;
          *outObjectType = 0x3D;
        }
      }
      return *((s32 *) (D_80246AE8 + ((entryIndex & 0xFFFF) * 0xC)));
    }
    goto block_33;
  }
  block_33:
  *outTileU = 2;

  *outTileV = 0;
  *outSurfaceType = 0;
  *outObjectType = 0;
  return 0;
}

