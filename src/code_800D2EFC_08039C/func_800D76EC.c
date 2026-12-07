#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 setSpriteAngle(void *, u16);
s32 freeObject(void *);
/* Steps the object's position and velocity, animates its frame and frees it once its height drops below the limit. */ void func_800D76EC(void *arg0)
{
  s32 newHeight;
  void *linkedRecord;
  linkedRecord = *((s32 **) (((char *) arg0) + 0x4C));
  if ((*((u8 *) (((char *) linkedRecord) + 0x19))) != 0)
  {
    *((s32 *) (((char *) arg0) + 0)) = (s32) ((*((s16 *) (((char *) arg0) + 0x30))) + (*((s32 *) (((char *) arg0) + 0))));
    *((s32 *) (((char *) arg0) + 4)) = (s32) ((*((s16 *) (((char *) arg0) + 0x32))) + (*((s32 *) (((char *) arg0) + 4))));
    newHeight = (*((s16 *) (((char *) arg0) + 0x34))) + (*((s32 *) (((char *) arg0) + 8)));
    *((s32 *) (((char *) arg0) + 8)) = newHeight;
    if ((newHeight / 0x100) > (*((s16 *) (((char *) arg0) + 0x56))))
    {
      *((u8 *) (((char *) linkedRecord) + 0x19)) = 0U;
    }
  }
  *((s32 *) (((char *) arg0) + 0x10)) = (s32) (((s32) (*((s32 *) (((char *) arg0) + 0)))) / 256);
  *((s32 *) (((char *) arg0) + 0x14)) = (s32) (((s32) (*((s32 *) (((char *) arg0) + 4)))) / 256);
  *((s32 *) (((char *) arg0) + 0x18)) = (s32) (((s32) (*((s32 *) (((char *) arg0) + 8)))) / 256);
  *((s16 *) (((char *) arg0) + 0x34)) = (s16) (((u16) (*((s16 *) (((char *) arg0) + 0x34)))) + 0xC8);
  *((u16 *) (((char *) arg0) + 0x52)) = (u16) ((*((u16 *) (((char *) arg0) + 0x52))) + 1);
  if (((u16) (*((u16 *) (((char *) arg0) + 0x52)))) >= 0x2EU)
  {
    *((u16 *) (((char *) arg0) + 0x52)) = 0x26U;
  }
  setSpriteAngle(*((s32 **) (((char *) arg0) + 0x4C)), *((u16 *) (((char *) arg0) + 0x52)));
  if ((*((s32 *) (((char *) arg0) + 0x18))) < (*((s16 *) (((char *) arg0) + 0x58))))
  {
    freeObject(arg0);
  }
}


