#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 transformShortVec3ByMatrix(s32 *, s16 *, s16 *);
extern s32 normalMatrix;
extern s32 lightSpaceMatrix;
extern s32 lightBiasX;
extern s32 lightBiasY;
extern s32 lightBiasZ;
inline static int inline_fn(s32 arg0)
{
  return arg0 + lightBiasY;
}

/* Lights a vertex colour from its normal (through two matrices and a per-channel bias), then modulates the base colour by that light and clamps each channel to 0..255. */
void func_8004BD84(s16 *normal, void *baseColor, void *outColor)
{
  char transformed[0x8];
  s16 lightDir[3];
  s32 lightR;
  s32 clampTmp;
  s32 lightBValue;
  s32 clampedR;
  s32 clampedG;
  s32 clampedB;
  s32 shadedR;
  s32 shadedValue;
  s32 finalR;
  s32 finalG;
  s32 finalB;
  s32 lightG;
  s32 lightB;
  transformShortVec3ByMatrix(&normalMatrix, normal, transformed);
  transformShortVec3ByMatrix(&lightSpaceMatrix, transformed, lightDir);
  lightR = ((s32) (lightDir[0] + lightBiasX)) >> 4;
  clampTmp = lightR;
  if (clampTmp >= 0x100)
  {
    clampTmp = (clampedR = 0xFF);
  }
  else
  {
    clampedR = clampTmp;
  }
  *((u8 *) (((char *) outColor) + 0)) = (u8) clampedR;
  lightG = ((s32) (lightDir[1] + lightBiasY)) >> 4;
  clampTmp = lightG;
  if (clampTmp >= 0x100)
  {
    clampTmp = (clampedG = 0xFF);
  }
  else
  {
    clampedG = clampTmp;
  }
  *((u8 *) (((char *) outColor) + 1)) = (u8) clampedG;
  lightB = ((s32) (lightDir[2] + lightBiasZ)) >> 4;
  lightBValue = lightB;
  do { if (lightBValue >= 0x100)
  {
    clampedB = (lightBValue = 0xFF);
  }
  else
  {
    clampedB = lightBValue;
  }
  *((u8 *) (((char *) outColor) + 2)) = (u8) clampedB;
  shadedR = ((s32) ((*((u8 *) (((char *) baseColor) + 0))) * (*((u8 *) (((char *) outColor) + 0))))) >> 8;
  if (shadedR >= 0x100)
  {
    finalR = (shadedR = 0xFF);
  }
  else
  {
    finalR = shadedR;
  }
  *((u8 *) (((char *) outColor) + 0)) = (u8) finalR;
  shadedValue = ((s32) ((*((u8 *) (((char *) baseColor) + 1))) * (*((u8 *) (((char *) outColor) + 1))))) >> 8;
  if (shadedValue >= 0x100)
  {
    finalG = (shadedValue = 0xFF);
  }
  else
  {
    finalG = shadedValue;
  }
  *((u8 *) (((char *) outColor) + 1)) = (u8) finalG;
  shadedValue = ((s32) ((*((u8 *) (((char *) baseColor) + 2))) * (*((u8 *) (((char *) outColor) + 2))))) >> 8; } while (0);
  if (shadedValue >= 0x100)
  {
    finalB = (shadedValue = 0xFF);
  }
  else
  {
    finalB = shadedValue;
  }
  *((u8 *) (((char *) outColor) + 2)) = (u8) finalB;
}

