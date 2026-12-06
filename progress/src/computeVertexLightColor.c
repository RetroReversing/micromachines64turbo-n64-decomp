s32 transformShortVec3ByMatrix(s32 *, s16 *, s16 *);
extern s32 normalMatrix;
extern s32 lightSpaceMatrix;
extern s32 lightBiasX;
extern s32 lightBiasY;
extern s32 lightBiasZ;

/* Lights one vertex: rotates its normal into light space, adds the light bias and writes clamped R, G and B bytes to outRgb. */ void computeVertexLightColor(s16 *normal, void *outRgb) {
  char viewNormal[0x8];
  s16 lightCoords[3];
  s32 lightR;
  s32 clampedR;
  s32 clampedB;
  s32 rByte;
  s32 gByte;
  s32 bByte;
  s32 lightG;
  s32 lightB;

  transformShortVec3ByMatrix(&normalMatrix, normal, viewNormal);
  transformShortVec3ByMatrix(&lightSpaceMatrix, viewNormal, lightCoords);
  lightR = ((s32) (lightCoords[0] + lightBiasX)) >> 4;
  clampedR = lightR;
  if (clampedR >= 0x100)
  {
    clampedR = (rByte = 0xFF);
  }
  else
  {
    rByte = clampedR;
  }
  *((u8 *) (((char *) outRgb) + 0)) = (u8) rByte;
  lightG = ((s32) (lightCoords[1] + lightBiasY)) >> 4;
  clampedR = lightG;
  if (clampedR >= 0x100)
  {
    clampedR = (gByte = 0xFF);
  }
  else
  {
    gByte = clampedR;
  }
  *((u8 *) (((char *) outRgb) + 1)) = (u8) gByte;
  lightB = ((s32) (lightCoords[2] + lightBiasZ)) >> 4;
  clampedB = lightB;
  if (clampedB >= 0x100)
  {
    bByte = (clampedB = 0xFF);
  }
  else
  {
    bByte = clampedB;
  }
  *((u8 *) (((char *) outRgb) + 2)) = (u8) bByte;
}
