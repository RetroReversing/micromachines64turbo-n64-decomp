#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 buildTransformMatrix(s32, s32, s16 *, s32);
s32 emitTextureLoadDl(s32);
s32 buildRotationMatrix(s32, s32 *);
s32 copyVec3ToObject(s32 *, s32);
s32 buildObjectMatrix(s32 *, s32);
s32 osVirtualToPhysical(s32);
extern s32 gfxCursor;
extern void *renderState;
extern f32 D_800CE0F8;
extern f32 D_800CE0FC;
extern f32 D_800CE100;
extern f32 D_800CE104;
extern f32 D_800CE108;
extern f32 D_800CE10C;
extern f32 D_800CE110;
extern u8 D_80107EC0[];
/* Emits the display-list commands that draw one racer: a transform matrix from its object data and a fixed-point position matrix, followed by reset commands. */ void func_800EFB58(void *racer, s32 flags)
{
  void *matrixOut;
  f32 scaledPos[3];
  s16 posFixed[3];
  char objectMatrix[0x20];
  f32 scaledX;
  f32 scaledY;
  f32 scaledZ;
  s32 flagByteCopy;
  s32 matrixPhysAddr;
  s32 matrixPhysAddrB;
  s32 matrixAddr;
  void *cmdA;
  void *cmdB;
  void *temp_v0;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  s32 flagByte;
  temp_v1 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1 + 8);
  *((s32 *) (((char *) temp_v1) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1) + 4)) = 0;
  temp_v1_2 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_2 + 8);
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_2) + 4)) = -1;
  temp_v1_3 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_3 + 8);
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xB7000000;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0x20205;
  temp_v1_4 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_4 + 8);
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 0x552078;
  temp_v1_5 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_5 + 8);
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0xBC000002;
  *((s32 *) (((char *) temp_v1_5) + 4)) = 0x80000040;
  temp_v1_6 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_6 + 8);
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0x03860010;
  *((s32 *) (((char *) temp_v1_6) + 4)) = D_80107EC0;
  temp_v1_7 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_7 + 8);
  *((s32 *) (((char *) temp_v1_7) + 0)) = 0x03880010;
  *((s32 *) (((char *) temp_v1_7) + 4)) = (void *) (D_80107EC0 - 8);
  flagByte = flags & 0xFF;
  flagByteCopy = flagByte;
  if (flagByteCopy != 0x32)
  {
    emitTextureLoadDl(flagByteCopy);
  }
  matrixAddr = *((s32 *) (((char *) renderState) + 0x11308));
  *((s32 *) (((char *) renderState) + 0x11308)) = (s32) (matrixAddr + 0x40);
  matrixOut = objectMatrix;
  __repair_rows:
  {
    buildRotationMatrix(racer + 0x14, matrixOut);
    copyVec3ToObject(matrixOut, racer + 0x1c);
  }

  if (0)
  {
    goto __repair_rows;
  }
  buildObjectMatrix(objectMatrix, matrixAddr);
  cmdA = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (cmdA + 8);
  *((s32 *) (((char *) cmdA) + 0)) = 0x01040040;
  matrixPhysAddr = osVirtualToPhysical(matrixAddr);
  *((s32 *) (((char *) cmdA) + 4)) = (s32) ((matrixPhysAddr - osVirtualToPhysical(*((s32 *) (((char *) (&gfxCursor)) + 0x1C)))) + 0x01000000);
  scaledPos[0] = ((f32) (*((s32 *) (((char *) racer) + 4)))) / D_800CE0F8;
  scaledPos[1] = ((f32) (*((s32 *) (((char *) racer) + 8)))) / D_800CE0F8;
  scaledPos[2] = ((f32) (*((s32 *) (((char *) racer) + 0xC)))) / D_800CE0F8;
  matrixAddr = *((s32 *) (((char *) renderState) + 0x11308));
  *((s32 *) (((char *) renderState) + 0x11308)) = (s32) (matrixAddr + 0x40);
  scaledX = scaledPos[0] * D_800CE0FC;
  posFixed[0] = (u16)scaledX;
  scaledY = scaledPos[1];
  scaledY *= D_800CE104;
  posFixed[1] = (u16)scaledY;
  scaledZ = scaledPos[2];
  scaledZ *= D_800CE10C;
  posFixed[2] = (u16)scaledZ;
  buildTransformMatrix(0, 0, posFixed, matrixAddr);
  cmdB = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (cmdB + 8);
  *((s32 *) (((char *) cmdB) + 0)) = 0x01040040;
  matrixPhysAddrB = osVirtualToPhysical(matrixAddr);
  *((s32 *) (((char *) cmdB) + 4)) = (s32) ((matrixPhysAddrB - osVirtualToPhysical(*((s32 *) (((char *) (&gfxCursor)) + 0x1C)))) + 0x01000000);
  temp_v1_8 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_8 + 8);
  *((s32 *) (((char *) temp_v1_8) + 0)) = 0x06000000;
  *((s32 *) (((char *) temp_v1_8) + 4)) = (s32) (*((s32 *) (((char *) racer) + 0)));
  temp_v1_9 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_9 + 8);
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xBD000000;
  *((s32 *) (((char *) temp_v1_9) + 4)) = 0;
  temp_v0 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v0 + 8);
  *((s32 *) (((char *) temp_v0) + 0)) = 0xBD000000;
  *((s32 *) (((char *) temp_v0) + 4)) = 0;
  temp_v1_10 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_10 + 8);
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_10) + 4)) = 0;
  temp_v1_11 = *((s32 **) (((char *) (&gfxCursor)) + 0));
  *((s32 **) (((char *) (&gfxCursor)) + 0)) = (void *) (temp_v1_11 + 8);
  *((s32 *) (((char *) temp_v1_11) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_11) + 4)) = 0x20000;
}

