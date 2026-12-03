#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80044A90();
s32 func_800577C0(void *, s32, s32, s32, s32, s32);
s32 func_800579AC(void *, s32, s32, s32, s32, s32, s32, s32);
s32 func_800588E4(s32);
s32 func_800589B0(s32);
s32 func_80058A58();
s32 func_80058C94();
s32 func_80059094();
s32 func_8006D630();
s32 func_800EB9F4(void *, u8, u8);
s32 func_800EBABC(void);
s32 func_800F1D94(s32);
extern s32 D_80093274;
extern void *D_80096A0C;
extern void *D_80108220;
struct __rows_D_80096A0C_10
{
  char pad[0x2980];
  struct
  {
    char p0[0xb];
    u8 mb;
    u8 mc;
    char pd[0x3];
  } e[1];
};
inline static void *inline_fn_r(s32 off, s32 base)
{
  return (void *)(off + base);
}

/* Initializes each player's race HUD and adds panels for special screen layouts. */ void func_800F28C4(void)
{
  s32 __repair_temp_v1_3_wide;
  int __repair_literal;
  s16 playerRank;
  s32 roundedLapCount;
  s32 playerIndex;
  s32 playerHudOffset;
  s32 lapCount;
  u8 temp_v0_2;
  void *playerHud;
  void *hudElements;
  void *positionData;
  func_80059094();
  playerIndex = 0;
  func_80058A58();
  func_80044A90();
  func_8006D630();
  __repair_literal = 0;
  if (D_80093274 > __repair_literal)
  {
    do
    {
      playerHudOffset = playerIndex << 7;
      playerHud = inline_fn_r(playerHudOffset + 0x320, (s32) D_80108220);
      func_800F1D94(playerIndex);
      *((s32 *) (((s8 *) playerHud) + 0)) = 0;
      *((s32 *) (((s8 *) playerHud) + 4)) = 0;
      *((s16 *) (((s8 *) playerHud) + 0x18)) = 0;
      *((s16 *) (((s8 *) playerHud) + 0x1A)) = 0;
      *((s16 *) (((s8 *) playerHud) + 0x5C)) = -1;
      *((s16 *) (((s8 *) playerHud) + 0x24)) = 0;
      positionData = ((playerIndex * 0x2C) + 0x72C) + D_80108220;
      *((s32 **) (((s8 *) playerHud) + 0x74)) = positionData;
      *((s32 *) (((s8 *) positionData) + 0x1C)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x20)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x24)) = -0x1F4;
      *((s16 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x14)) = -0x2AA;
      *((s16 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x16)) = 0;
      *((s16 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0x18)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 4)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 8)) = 0;
      *((s32 *) (((s8 *) (*((s32 **) (((s8 *) playerHud) + 0x74)))) + 0xC)) = 0;
      if (((((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 0xB) | ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 3)) != 0) || ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) == 4))
      {
        func_800EBABC();
        *((s16 *) (((s8 *) playerHud) + 0x1E)) = (s16) (func_800589B0(0) & 0xFF);
        *((s32 *) (((s8 *) playerHud) + 0x48)) = func_800588E4(0);
        if ((*((u8 *) (((s8 *) D_80096A0C) + 0x296D))) != 0)
        {
          *((s8 *) (((s8 *) playerHud) + 0x1C)) = 3;
          *((s32 *) (((s8 *) playerHud) + 0x20)) = 0x1000;
        }
        else
        {
          *((s8 *) (((s8 *) playerHud) + 0x1C)) = 0;
          *((s32 *) (((s8 *) playerHud) + 0x20)) = 0x400;
        }
      }
      else
      {
        *((s32 *) (((s8 *) playerHud) + 0x20)) = 0x400;
        *((s32 *) (((s8 *) playerHud) + 0x48)) = func_800588E4(playerIndex);
        *((s8 *) (((s8 *) playerHud) + 0x1C)) = 0;
        if ((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) == 2)
        {
          playerRank = (playerIndex / 2) + 0xC;
        }
        else
        {
          playerRank = func_800589B0(playerIndex) & 0xFF;
        }
        *((s16 *) (((s8 *) playerHud) + 0x1E)) = playerRank;
        func_800EB9F4(playerHud, ((struct __rows_D_80096A0C_10 *) D_80096A0C)->e[playerIndex].mc, ((struct __rows_D_80096A0C_10 *) D_80096A0C)->e[playerIndex].mb);
      }
      *((s8 *) (((s8 *) playerHud) + 0x7E)) = 0;
      lapCount = func_80058C94();
      roundedLapCount = lapCount;
      if (roundedLapCount < 0)
      {
        lapCount = roundedLapCount + 3;
      }
      *((s8 *) (((s8 *) playerHud) + 0x7F)) = (s8) ((roundedLapCount - ((lapCount >> 2) * 4)) + 4);
      hudElements = playerHud + 0x28;
      func_800579AC(hudElements, 3, 1, 0, 0, -1, 0x40, 0x58);
      func_800577C0(hudElements, 0x80, 0x80, 0x80, 0, 0x1000);
      playerIndex += 1;
    }
    while (playerIndex < D_80093274);
  }
  if ((*((u8 *) (((s8 *) D_80096A0C) + 0x70))) != 9)
  {
    __repair_temp_v1_3_wide = (u8) (*((u8 *) (((s8 *) D_80096A0C) + 0x70)));
    if (((s32) __repair_temp_v1_3_wide) < 0xA)
    {
      if (((s32) __repair_temp_v1_3_wide) < 5)
      {
        if (((s32) __repair_temp_v1_3_wide) < 2)
        {
          return;
        }
        goto block_22;
      }
    }
    else
      if (__repair_temp_v1_3_wide == 0xB)
    {
      block_22:
      func_800579AC(D_80108220 + 0x2B0, 3, 1, 1, 0x1C, -0x10, 0x40, 0x10);

      func_800579AC(D_80108220 + 0x290, 3, 1, 1, 0x1C, 2, 0x40, 0xC);
      func_800579AC(D_80108220 + 0x2F0, 3, 1, 1, -0x80, 0x44, 0x80, 0xC);
      func_800579AC(D_80108220 + 0x2D0, 1, 1, 1, -0x80, 0x58, 0x80, 0x10);
    }
  }
  else
  {
    func_800579AC(D_80108220 + 0x2A8, 3, 1, 1, -0x20, -0x38, 0x40, 0x40);
    func_800579AC(D_80108220 + 0x2C8, 3, 0, 0, -0x60, 0xC, 0x40, 0x40);
    func_800579AC(D_80108220 + 0x2E8, 3, 2, 0, 0x20, 0xC, 0x40, 0x40);
    *((s8 *) (((s8 *) D_80108220) + 0x31E)) = 0;
  }
}

