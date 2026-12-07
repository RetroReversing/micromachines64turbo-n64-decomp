#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern f64 D_8022E2C0;
extern f64 D_8022E2C8;
extern f64 D_8022E2D0;
extern f64 D_8022E2D8;
extern f32 D_8022E2E0;
extern f32 D_8022E2E4;
extern char terrainHeightMap[];

/* Bilinear terrain height at world position (worldX, worldZ), read from the 57-column s16 height grid. */
f32 func_80231204_code_8022EED0(f32 worldX, f32 worldZ)
{
  char *heightMap;
  char *nextRow;
  f32 h00, h01, h10, h11, fracX, fracZ, lerpA, lerpB, lerpC, lerpD;
  s32 gridX, gridZ, sampleX, sampleXAdj, sampleZ, sampleZAdj, rowOffset;
  s16 *row0, *row1;
  u32 rowIndex, cellX, cellZ;

  gridX = (s32)(((f64)worldX) + D_8022E2C0); if (gridX < 0) gridX += 0x1F; cellX = ((u32)gridX) >> 5;
  gridZ = (s32)(((f64)worldZ) + D_8022E2C8); if (gridZ < 0) gridZ += 0x1F; cellZ = ((u32)gridZ) >> 5;
  sampleX = (s32)(((f64)worldX) + D_8022E2D0); sampleXAdj = sampleX; if (sampleX < 0) sampleXAdj = sampleX + 0x1F; fracX = (f32)(sampleX - ((sampleXAdj >> 5) << 5));
  sampleZ = (s32)(((f64)worldZ) + D_8022E2D8); sampleZAdj = sampleZ; if (sampleZ < 0) sampleZAdj = sampleZ + 0x1F; fracZ = (f32)(sampleZ - ((sampleZAdj >> 5) << 5));
  rowIndex = cellZ & 0xFFFF; heightMap = terrainHeightMap; rowOffset = rowIndex * 0x72;
  row0 = (s16 *)(rowOffset + heightMap);
  h00 = (f32) row0[cellX & 0xFFFF];
  h01 = (f32) row0[(cellX & 0xFFFF) + 1];
  nextRow = heightMap + 0x72;
  row1 = (s16 *)(rowOffset + (s32)nextRow);
  h11 = (f32) row1[(cellX & 0xFFFF) + 1];
  h10 = (f32) row1[cellX & 0xFFFF];
  lerpA = h00 + ((h10 - h00) * (fracZ / D_8022E2E0));
  lerpB = h01 + ((h11 - h01) * (fracZ / D_8022E2E0));
  lerpC = h00 + ((h01 - h00) * (fracX / D_8022E2E0));
  lerpD = h10 + ((h11 - h10) * (fracX / D_8022E2E0));
  return ((lerpA + ((lerpB - lerpA) * (fracX / D_8022E2E0))) + (lerpC + ((lerpD - lerpC) * (fracZ / D_8022E2E0)))) / D_8022E2E4;
}
