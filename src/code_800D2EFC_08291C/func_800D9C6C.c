#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
void loadTransformMatrix(void *);
void setTransformOrigin(void *);
void transformPointByMatrix(void *, void *);
/* Projects pos through the view matrix; if it is on screen and in front of the racer, copies the projected position into the racer's screen marker and sets its visible flag, otherwise clears the flag. */ void func_800D9C6C(void *racer, void *pos)
{
  s16 screenPos[3];
  char projected[0x10];
  s16 screenY;
  s32 dx;
  void *view;
  void *origin;
  if (*((s32 **) (((s8 *) racer) + 0x38)) != NULL)
  {
    if ((*((s16 *) (((s8 *) racer) + 0x3C))) == 0)
    {
      view = *((s32 **) (((s8 *) pos) + 0x14));
      dx = (*((s32 *) (((s8 *) racer) + 0x18))) - (*((s32 *) (((s8 *) pos) + 0)));
      screenPos[0] = (*((u16 *) (((s8 *) pos) + 4))) + (((s32) (dx * (*((s32 *) (((s8 *) view) + 0x90))))) / 4096);
      screenY = (*((u16 *) (((s8 *) pos) + 6))) + (((s32) (dx * (*((s32 *) (((s8 *) view) + 0x94))))) / 4096);
      screenPos[1] = screenY;
      screenPos[2] = *((u16 *) (((s8 *) pos) + 8));
      if (dx < -0x14)
      {
        if (screenPos[0] > 0)
        {
          if (screenY > 0)
          {
            if (screenPos[0] < (*((s16 *) (((s8 *) view) + 0x20))))
            {
              if (screenY < (*((s16 *) (((s8 *) view) + 0x2A))))
              {
                origin = (s8 *) view + 0x58;
                setTransformOrigin(origin);
                loadTransformMatrix(origin);
                transformPointByMatrix(screenPos, projected);
                *((u16 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 0)) = *(u16 *)(projected + 2);
                *((u16 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 2)) = *(u16 *)(projected + 6);
                *((u16 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 4)) = *(u16 *)(projected + 10);
                if ((*((u16 *) (((s8 *) view) + 0xA8))) != 0)
                {
                  *((u16 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 0xA)) = (u16) (*((u16 *) (((s8 *) pos) + 0x24)));
                  *((u16 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 8)) = (u16) (*((u16 *) (((s8 *) pos) + 0x22)));
                }
                else
                {
                  *((u16 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 0xA)) = (u16) (-((s32) (*((u16 *) (((s8 *) view) + 0xA)))));
                  *((u16 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 8)) = (u16) (-((s32) (*((u16 *) (((s8 *) view) + 8)))));
                }
                *((s8 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 0x19)) = 1;
                return;
              }
            }
          }
        }
      }
    }
    *((s8 *) (((s8 *) (*((s32 **) (((s8 *) racer) + 0x38)))) + 0x19)) = 0;
  }
}

