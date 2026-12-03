#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC(s32, s32, s32, void *);
s32 func_80037FE4(s32, s32, s32, s32, s32);
s32 func_800493F4(void *);
s32 func_8004EB70(s32, void *, void *);
s32 func_8004EDF8(void *);
s32 func_800523F4(void *, s32);
s32 handleVehicleCollision(void *, s32);
s32 func_80054824(void *, s32);
s32 func_800602A8(s16, s16, s16, s16);
extern u8 D_80093268;
extern s32 D_80093278;
extern s32 D_80095CC4;
extern s32 D_800AD208;
extern void *D_800B2FF8;
extern s16 D_800B8420;
extern s16 D_800B8428;
extern void *D_800B8438;
extern s32 D_800B8498;
extern s32 D_800B849C;
extern s16 D_800B84A0;
extern u8 D_800B84A8;
extern s16 D_800B84C0;
extern s32 D_800B84C8;
extern s16 D_800B8536;
extern u8 D_800B8537;
extern s16 D_800B8550;
extern void *D_800B8644;
extern s32 D_800BD9E0[];

/* Resolve vehicle collisions with nearby objects, then apply the resulting position and state updates. */ void func_8004EF34(void *vehicle) {
  s32 collisionScale;
  s32 offsetX;
  s32 offsetY;
  s32 collisionLimit;
  s32 negativeLimit;
  s32 speedMagnitude;
  void *collisionNode;
  (*(u16 *)((s8 *)&D_800B84C8 + 0)) = (u16) (*(u16 *)((s8 *)vehicle + 0x3C));
  (*(u16 *)((s8 *)&D_800B84C8 + 2)) = (u16) (*(u16 *)((s8 *)vehicle + 0x3E));
  D_800B8498 = (*(s32 *)((s8 *)vehicle + 0));
  D_800B849C = (*(s32 *)((s8 *)vehicle + 4));
  D_800B8428 = 0;
  D_800B8536 = 0;
  D_800B84C0 = 0;
  D_800B84A8 = 0;
  if (((*(s16 *)((s8 *)vehicle + 0xA8))) != 0)
  {
    (*(s16 *)((s8 *)vehicle + 0xA8)) = (s16) (((*(s16 *)((s8 *)vehicle + 0xA8))) - 1);
  }
  collisionNode = D_800B2FF8;
  if (collisionNode != NULL)
  {
    do
    {
      if (((*(s32 *)((s8 *)vehicle + 0x138)) == (*(s32 *)((s8 *)collisionNode + 0x68))) && ((((*(s32 *)((s8 *)vehicle + 0xDC)) - (*(s16 *)((s8 *)collisionNode + 0xC)))) > -(*(s16 *)((s8 *)collisionNode + 0x70))) && ((*(u8 *)((s8 *)collisionNode + 0x73)) != 0))
      {
        D_800B84A0 = 0;
        offsetY = (*(s16 *)((s8 *)collisionNode + 8)) << 8;
        D_800B8498 -= offsetY;
        offsetX = (*(s16 *)((s8 *)collisionNode + 0xA)) << 8;
        D_800B849C -= offsetX;
        collisionLimit = (*(s32 *)((s8 *)collisionNode + 0x18)) << 8;
        negativeLimit = -collisionLimit;
        if (collisionLimit > 0x3D090)
        {
          collisionLimit = 0x3D090;
        }
        negativeLimit = -collisionLimit;
        if ((negativeLimit < D_800B8498) && (D_800B8498 < collisionLimit) && (negativeLimit < D_800B849C) && (D_800B849C < collisionLimit))
        {
          func_8004EB70((*(s32 *)((s8 *)collisionNode + 0x10)), collisionNode + 0x24, collisionNode + 0x44);
          if (D_800B84A0 != 0)
          {
            D_800B8438 = collisionNode;
            D_800B8550 = (s16) ((s32) (D_800B8420 * (*(s32 *)((s8 *)collisionNode + 0x1C))) >> 0xC);
          }
        }
        D_800B8498 += offsetY;
        D_800B849C += offsetX;
      }
      collisionNode = (*(s32 **)((s8 *)collisionNode + 0x20));
    }
    while (collisionNode != NULL);
  }
  func_8004EDF8(vehicle);
  if (D_800B8536 != 0)
  {
    (*(s32 *)((s8 *)vehicle + 0)) = (s32) D_800B8498;
    (*(s32 *)((s8 *)vehicle + 4)) = (s32) D_800B849C;
  }
  else
  {
    (*(s32 *)((s8 *)vehicle + 0)) = (s32) ((s16) (*(u16 *)((s8 *)&D_800B84C8 + 0)) + (*(s32 *)((s8 *)vehicle + 0)));
    (*(s32 *)((s8 *)vehicle + 4)) = (s32) ((s16) (*(u16 *)((s8 *)&D_800B84C8 + 2)) + (*(s32 *)((s8 *)vehicle + 4)));
  }
  if (D_800B8536 != 0)
  {
    D_800B8428 = 0;
    (*(s16 *)((s8 *)vehicle + 0xB6)) = 0;
    if ((*(s16 *)((s8 *)vehicle + 0xA8)) == 0)
    {
      func_800523F4(vehicle + 0xD4, 0x1000);
      (*(s16 *)((s8 *)vehicle + 0xA8)) = 0x14;
      if (D_80093268 == 0)
      {
        if ((*(s16 *)((s8 *)vehicle + 0x120)) != 0)
        {
        }
        else
        {
          goto block_25;
        }
      }
      else if ((*(s16 *)((s8 *)vehicle + 0x216)) == 0)
      {
        block_25:
        speedMagnitude = (*(s32 *)((s8 *)vehicle + 0x1DC));
        if (speedMagnitude < 0)
        {
          speedMagnitude = -speedMagnitude;
        }
        collisionScale = (s32) (*(s32 *)((s8 *)vehicle + 0x88)) / (s32) (speedMagnitude / 5);
        D_80095CC4 = collisionScale;
        func_80037FE4(collisionScale, 0, 1, D_800BD9E0[(*(s16 *)((s8 *)vehicle + 0x216))], 0xA);
      }
    }
    func_800602A8((*(s16 *)((s8 *)vehicle + 0xD6)), (*(s16 *)((s8 *)vehicle + 0xDA)), (*(s16 *)((s8 *)vehicle + 0xDE)), (*(s16 *)((s8 *)vehicle + 0x8A)));
    if ((D_800B84C0 == 0x1F) && ((D_80093278 == 5) || ((D_800AD208 == 1) && (D_80093278 != 7))))
    {
      D_800B8644 = D_800B8438;
      handleVehicleCollision(vehicle, 4);
    }
    (*(u16 *)((s8 *)vehicle + 0xA4)) = (u16) D_800B84C0;
    if ((*(s16 *)((s8 *)vehicle + 0x120)) != 0)
    {
      func_800493F4(vehicle);
    }
  }
  (*(u8 *)((s8 *)vehicle + 0xA1)) = (u8) D_800B8537;
  (*(u16 *)((s8 *)vehicle + 0x3C)) = (u16) (*(u16 *)((s8 *)&D_800B84C8 + 0));
  (*(u16 *)((s8 *)vehicle + 0x3E)) = (u16) (*(u16 *)((s8 *)&D_800B84C8 + 2));
  if (D_800B84A8 != 0)
  {
    func_8002FCDC(0x28, 0, 0x80, vehicle + 0xD4);
    func_80054824(vehicle, 1);
  }
}

