#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 setScreenFade();
s32 emitTiledRectGrid(s32, s32, s32, s32, s32 *, s32);
s32 copyFrameBuffer();
s32 playSfx();
s32 armPendingRequest();
s32 queuePendingRequest();
s32 resetHudSlotStates();
s32 assignRacerSlots();
s32 resetRaceTransitionState();
s32 beginMenuTransition(u8, s32 (**)(), s32 *);
s32 getMenuConfirmFlag();
s32 updatePadInput();
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 updateRacerSlotTransitions();
s32 buildCameraMatrixDl();
s32 selectRacerSlotView();
void *lookupTrackCell(f32, f32, u8 *, u8 *, u8 *, u8 *);
s32 initAiRacerPaths();
void *getAiRacerSlotsPtr();
s32 allAiPathsIdle();
s32 updateAiRacers();
s32 setAiRacerSlot();
extern s32 gRaceObjectCount;
extern void *gameState;
extern s32 selectMode;
extern s8 menuConfirmFlag;
extern u32 D_80100AC4;
extern s8 D_80100AC8;
extern s8 D_80100AC9;
extern s8 menuRefreshFlag;
extern f64 D_8022E3F0;
extern f64 D_8022E3F8;
extern f32 D_8022E424;
extern f64 D_8022E428;
extern f64 D_8022E430;
extern f64 D_8022E438;
extern f64 D_8022E440;
extern s32 D_802440C4;
extern s8 D_8024611C;
extern u16 D_80246152;
extern u8 D_80246F24;
extern u8 D_80246F29;
extern s16 D_80246F2A;
extern void *D_80248120;
extern u8 D_80248124;
extern u8 D_80248125;
extern u8 D_80248126;
extern s32 D_80248148;
extern u8 D_8024814C;
extern u8 D_80248150[];
extern u16 D_8024C2DC;
extern s32 D_8024C2E0;
extern s32 (*D_80257AE8)();
extern s32 D_803DA800;
/* Runs the course-select menu state machine (D_80100AC4): browses track cells and racer slots, starts transitions, and hands off to race setup when confirmed. */ void func_80234884_code_8022EED0(s32 arg0)
{
  u8 sp18;
  s32 var_a1;
  s16 temp_v0_11;
  s16 temp_v0_13;
  s16 temp_v0_15;
  s16 temp_v0_19;
  s16 temp_v0_5;
  s16 var_s2;
#define var_s2_2 var_s2
#define var_s2_3 var_s2
#define var_s2_4 var_s2
#define var_s2_5 var_s2
  s32 temp_a0;
  s32 temp_s0_3;
  s32 temp_s1;
  s32 temp_s3;
  s32 temp_v0;
  s32 temp_v0_14;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp_v0_6;
  s32 temp_v1;
  s32 temp_v1_4;
  s32 temp_tail_yarg;
  s32 tail_raw;
  s32 x_eq;
  s32 y_eq;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a1_2;
  s32 var_s0;
  u8 var_s1;
  s32 var_v0;
  s32 var_v0_3;
  s32 var_v0_4;
  s32 var_v0_5;
  s32 var_v0_6;
  s32 var_v0_7;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  s32 var_v1_4;
  u16 temp_a0_2;
  u16 temp_v0_12;
  u32 temp_a1;
  u32 temp_a1_2;
  u8 temp_v0_7;
  u8 temp_v0_8;
  u8 temp_v0_9;
  u8 temp_v1_2;
  u8 temp_v1_3;
  s32 var_a0;
  u8 var_v0_2;
  void *temp_s0;
  void *temp_s0_2;
#define temp_v0_10 temp_s0
#define temp_v0_16 temp_s0
#define temp_v0_17 temp_s0
#define temp_v0_18 temp_s0
#define temp_v0_4 temp_s0
  s32 temp;
  var_s1 = 0;
  updatePadInput(0);
  temp_s3 = getPadPressedBits();
  temp_v0_2 = temp_s3 ^ D_802440C4;
  temp_v1 = temp_s3 & 0xFFFF;
  D_802440C4 = temp_v1;
  temp_s3 = temp_v0_2 & temp_v1;
  temp_v0_3 = getPadHeldButtons();
  (*(u8 *)&D_80100AC9) = 0;
  if (arg0 & 0xFF) goto block_15;
  if (1)
  {
    temp_v0_4 = getAiRacerSlotsPtr();
    lookupTrackCell(*((f32 *) (((char *) temp_v0_4) + 4)), *((f32 *) (((char *) temp_v0_4) + 0xC)), &sp18, &D_80248124, &D_80248125, &D_80248126);
    var_v1 = (s32) (((f64) (*((f32 *) (((char *) temp_v0_4) + 4)))) + D_8022E3F0);
    if (var_v1 < 0)
    {
      var_v1 += 0x1F;
    }
    var_a1_2 = (u32)var_v1 >> 5;
    var_v1 = (s32)(((f64)*(f32 *)((char *)temp_v0_4 + 0xC)) + D_8022E3F8);
    if (var_v1 < 0) var_v1 += 31;
    var_v1_2 = var_v1 >> 5;
    if (((((sp18 != 3) && (((((s16) var_a1_2) != 4) | (((s16) var_v1_2) != 0x17)) != 0)) && ((D_80248124 != 0) & (D_80248124 != 0x13))) && ((((*(s32 *)&D_80100AC4) == 5) | ((*(s32 *)&D_80100AC4) == 2)) != 0)) && (temp_s3 & 0x4000))
    {
      if ((*(s32 *)&D_80100AC4) == 5)
      {
        *((u8 *) (((char *) gameState) + 0x6E)) = (u8) D_8024814C;
        var_s2 = 0;
        var_v0 = 0 << 0x10;
        do
        {
          setAiRacerSlot(var_s2, D_80248150[var_s2]);
          ++var_s2;
        }
        while (var_s2 < 8);
        *((u8 *) (((char *) gameState) + 0x70)) = 0U;
      }
      queuePendingRequest(0x40);
      (*(s32 *)&D_80100AC4) = 6;
      playSfx(7);
      goto block_15;
    }
  }
  else
  {
    block_15:
    switch ((*(s32 *)&D_80100AC4))
    {
      case 0:
        if (*((u8 *)gameState + 0x73) == 0) goto case_zero_default;
        initAiRacerPaths(0x37U, 0);
        *((f32 *) (((char *) getAiRacerSlotsPtr()) + 8)) = (f32) D_8022E424;
        goto set_state_one;
      case_zero_default:
        var_a0 = 0x38;
        goto block_101;

      case 1:
        temp_s0 = getAiRacerSlotsPtr();
        if (allAiPathsIdle() & 0xFF)
      {
        D_80248120 = lookupTrackCell(*((f32 *) (((char *) temp_s0) + 4)), *((f32 *) (((char *) temp_s0) + 0xC)), &sp18, &D_80248124, &D_80248125, &D_80248126);
        switch (sp18)
        {
          case 0:
            (*(s32 *)&D_80100AC4) = 2;
            temp_s0 = D_80248120;
            temp_v0_7 = ((u8 *)temp_s0)[1];
            D_80246F29 = temp_v0_7;
            selectRacerSlotView(*((u8 *)temp_s0 + (s8)temp_v0_7 + 2));
            break;

          case 2:
            if ((*((u8 *) (((char *) gameState) + 0x70))) == 9)
          {
            (*(u8 *)&D_80100AC8) = 1;
            *((u8 *) (((char *) gameState) + 0x73)) = 0U;
          }
          else
          {
            (*(s32 *)&D_80100AC4) = 3;
            D_80248124 = 0x17;
            *((u8 *) (((char *) gameState) + 0x73)) = 0U;
          }
            break;

          case 3:
            switch (*((u8 *)gameState + 0x70)) {
              case 0: case 1: case 2:
                var_v0_2 = 0x14;
                break;
              case 4: case 6:
                var_v0_2 = 0x15;
                break;
              default:
                goto default_cell;
            }
            D_80248124 = var_v0_2;
          case 1:
            D_80100AC4 = 3;
            break;
          default_cell:
            D_80100AC4 = 3;
            D_80248124 = 0x17;
            break;

        }

        (*(u8 *)&D_8024611C) = 0;
      }
        break;

      case 2:
        temp_s0_2 = D_80248120;
        if (((temp_s3 & 0xA00) || (temp_v0_3 & 5)) && D_80246F2A == 0)
      {
        temp_v0_8 = D_80246F29 - 1;
        D_80246F29 = temp_v0_8;
        D_80246F2A = 5;
        if ((s8)temp_v0_8 >= 0)
        {
          goto block_54;
        }
      }
      else
        if ((temp_s3 & 0x500) || (temp_v0_3 & 0xA))
      {
        if (D_80246F2A == 0)
        {
          s32 pos; s32 last;
          temp_v0_9 = D_80246F29 + 1;
          D_80246F29 = temp_v0_9;
          D_80246F2A = 5;
          pos = (s8)temp_v0_9;last = *(u8 *)temp_s0_2 - 1;if (pos <= last)
          {
            block_54:
            playSfx(0);

          }
        }
      }
        if (D_80246F2A > 0)
      {
        D_80246F2A -= 1;
      }
        if (((s8) D_80246F29) < 0)
      {
        D_80246F29 = 0;
      }
        if (((s8) D_80246F29) >= ((s32) (*((u8 *) (((char *) temp_s0_2) + 0)))))
      {
        D_80246F29 = (*((u8 *) (((char *) temp_s0_2) + 0))) - 1;
      }
        selectRacerSlotView(*((u8 *) (((char *) (temp_s0_2 + ((s8) D_80246F29))) + 2)));
        if (temp_s3 & 0x8000)
      {
        initAiRacerPaths(*((u8 *) (((char *) (temp_s0_2 + ((s8) D_80246F29))) + 8)), 0);
        (*(s32 *)&D_80100AC4) = 1;
        *((u8 *) (((char *) temp_s0_2) + 1)) = (u8) D_80246F29;
        playSfx(6);
      }
      else
        if (temp_s3 & 0x4000)
      {
        temp_v0_10 = getAiRacerSlotsPtr();
        var_v1_3 = (s32) (((f64) (*((f32 *) (((char *) temp_v0_10) + 4)))) + D_8022E428);
        if (var_v1_3 < 0)
        {
          var_v1_3 += 0x1F;
        }
        var_a0_2 = (s32) (((f64) (*((f32 *) (((char *) temp_v0_10) + 0xC)))) + D_8022E430);
        temp_a1_2 = ((u32) var_v1_3) >> 5;
        if (var_a0_2 < 0)
        {
          var_a0_2 += 0x1F;
        }
        if (((((s16) temp_a1_2) == 4) | (((s16) temp_a1_2) == 0xC)) & ((((s32) (var_a0_2 << 0xB)) >> 0x10) == 0x17)) break;
        if (1)
        {
          (*(s32 *)&D_80100AC4) = 6;
          playSfx(7);
        }
      }
        break;

      case 3:
        setScreenFade(0, 0x3F4CCCCD, 0, 0, 0, 8);
        (*(s32 *)&D_80100AC4) = 4;
        armPendingRequest(0x20);
        break;

      case 4:
        var_s2_2 = 0;
        copyFrameBuffer(&D_803DA800);
        (*(u8 *)&menuConfirmFlag) = 0;
        selectMode = 2;
        D_8024814C = *((u8 *) (((char *) gameState) + 0x6E));
        do {
s32 idx = var_s2_2;
u8 *state = gameState;
u8 *slot = state + idx * 16; D_80248150[idx] = slot[0x298B];
          ++var_s2_2;
        } while (var_s2_2 < 8);
        beginMenuTransition(D_80248124, &D_80257AE8, &D_80248148);
        (*(s32 *)&D_80100AC4) = 5;
        D_8024C2DC = 1;
        break;

      case 5:
        temp_v0_12 = D_8024C2DC - 1;
        D_8024C2DC = temp_v0_12;
        if ((s16)temp_v0_12 < 0)
      {
        D_8024C2DC = 0;
      }
        buildCameraMatrixDl(0);
        emitTiledRectGrid(0x140, 0xF0, 0, 0, &D_803DA800, 0);
        if (D_80257AE8() & 0xFF)
      {
        queuePendingRequest(0x40);
        selectMode = 2;
        (*(u8 *)&menuRefreshFlag) = 0;
        resetRaceTransitionState();
        resetHudSlotStates();
        if (getMenuConfirmFlag() & 0xFF)
        {
          var_s2_3 = 0;
          *((u8 *) (((char *) gameState) + 0x6E)) = (u8) D_8024814C;
          do {
            setAiRacerSlot(var_s2_3, D_80248150[var_s2_3]);
            ++var_s2_3;
          } while (var_s2_3 < 8);
          (*(s32 *)&D_80100AC4) = 6;
        }
        else
        {
          gRaceObjectCount = (s32) (*((u8 *) (((char *) gameState) + 0x6E)));
temp_v1_3 = D_80248124;
if (((u32)(temp_v1_3 - 0x10) >= 2U) && (D_80248124 != 0x12)) { do { var_s2_4 = 0; } while (0);
            assignRacerSlots();
            do {
u32 addr; s32 stride; s32 idx; u32 dst;idx=var_s2_4; addr=(u32)gameState; stride = idx * 16; addr = addr + (u32)stride; setAiRacerSlot(idx, ((u8 *)addr)[0x298B]);addr=(u32)gameState; dst = addr + (u32)idx; addr = addr + (u32)stride; ((u8 *)dst)[0xA0] = ((u8 *)addr)[0x298B];
              ++var_s2_4;
            } while (var_s2_4 < 8); }
          (*(s32 *)&D_80100AC4) = 7;
if (!(((u32)(D_80248124 - 0x14)) < 2U)) goto check_next; temp_v1_3 = ((u8 *)gameState)[0x70]; if (temp_v1_3 == 2) goto take_good; if (temp_v1_3 != 4) goto take_bad; take_good: D_80248124 = 0x17; beginMenuTransition(0x17U, &D_80257AE8, &D_80248148); (*(s32 *)&D_80100AC4) = 5; break; take_bad: D_80248124 = 0x16; beginMenuTransition(0x16U, &D_80257AE8, &D_80248148); (*(s32 *)&D_80100AC4) = 5; break; check_next: if (D_80248124 == 0x16) { D_80248124 = 0x17; beginMenuTransition(0x17U, &D_80257AE8, &D_80248148); (*(s32 *)&D_80100AC4) = 5; break; } if (D_80248124 != 0x17) break; (*(u8 *)&D_80100AC8) = 1; (*(u8 *)&D_80100AC9) = 1; (*(s32 *)&D_80100AC4) = 5;
        }
      }
        break;

      case 6:
        temp_v0_16 = getAiRacerSlotsPtr();
        lookupTrackCell(*((f32 *) (((char *) temp_v0_16) + 4)), *((f32 *) (((char *) temp_v0_16) + 0xC)), &sp18, &D_80248124, &D_80248125, &D_80248126);
        if (sp18 != 1)
      {
        (*(u8 *)&D_8024611C) = 1;
      }
        var_a0 = D_80248125;
        initAiRacerPaths(var_a0, 1);
        D_80100AC4 = 1;
        break;

      case 7:
        buildCameraMatrixDl(0);
        temp_v0_17 = getAiRacerSlotsPtr();
        lookupTrackCell(*((f32 *) (((char *) temp_v0_17) + 4)), *((f32 *) (((char *) temp_v0_17) + 0xC)), &sp18, &D_80248124, &D_80248125, &D_80248126);
        var_a0 = D_80248126;
        block_101:
        var_a1 = 0;
        block_102:
        initAiRacerPaths(var_a0, var_a1);
        set_state_one:
        (*(s32 *)&D_80100AC4) = 1;
        break;

      case 8:
        {
u8 *initial = gameState; u8 *p; u8 i = 0; do { p = initial; } while (0);if (initial[0x84]) do { u8 *slot = p + i * 0x510; if (slot[0xB3]) ++var_s1; ++i; p = gameState; } while (i < p[0x84]);
        }
        if ((var_s1 & 0xFF) && ((*((u8 *) (((char *) gameState) + 0x70))) != 0xA))
      {
        D_80248124 = 0x13;
        (*(s32 *)&D_80100AC4) = 3;
      }
      else
      {
        (*(s32 *)&D_80100AC4) = 0;
      }
        break;

    }


    temp_v0_18 = getAiRacerSlotsPtr();
    var_v1_4 = (s32)((f64)*(f32 *)((char *)temp_v0_18 + 4) + D_8022E438); if (var_v1_4 < 0) var_v1_4 += 31;
    temp_a1_2 = ((u32) var_v1_4) >> 5;
    var_v1_4 = (s32)((f64)*(f32 *)((char *)temp_v0_18 + 0xC) + D_8022E440); if (var_v1_4 < 0) var_v1_4 += 31;
    var_v1_4 >>= 5; temp_v1_4 = var_v1_4; do { temp_tail_yarg = temp_v1_4; } while (0);
    do { x_eq = (s16) temp_a1_2 == 0xC; } while (0);
    y_eq = (s16)temp_v1_4 == 0x17;
    if (x_eq & y_eq)
    {
      *((s8 *) (((char *) gameState) + 0x71)) = 0;
      *((u8 *) (((char *) gameState) + 0x70)) = 0U;
    }
    var_v0_6 = temp_s3 & 0xFFFF;
    if (((var_v0_6 == 0) & (temp_v0_3 == 0)) && ((*(s32 *)&D_80100AC4) == 2))
    {
      do { temp_a0_2 = D_80246152 + 1; } while (0);
      D_80246152 = temp_a0_2;
      if ((((s16) temp_a1_2) == 0xC) & (((s16) temp_tail_yarg) == 0x17))
      {
        if (((s16) temp_a0_2) < 0x259)
        {
        }
        else
        {
          goto block_123;
        }
      }
      else
        if (((s16) D_80246152) >= 0x2581)
      {
        block_123:
        *((u8 *) (((char *) gameState) + 0x70)) = 0U;

        *((s8 *) (((char *) gameState) + 0x71)) = 0;
        *((u8 *) (((char *) gameState) + 0x6E)) = 1U;
        *((s8 *) (((char *) gameState) + 0x68)) = 1;
        (*(u8 *)&D_80100AC8) = 1;
      }
      else
        if ((s16)((s16)D_80246152 % 500) == 0)
      {
        playSfx(5);
      }
    }
    else
    {
      D_80246152 = 0;
    }
    updateAiRacers();
    do
    {
      var_s2_5 = 0;
    }
    while (0);
    if ((((u32) (*(s32 *)&D_80100AC4)) < 3U) || ((*(s32 *)&D_80100AC4) == 6))
    {
      if (D_80246F24 != 0)
      {
        var_s2_5 = 0;
        do {
          updateRacerSlotTransitions(var_s2_5 * 0x4D0 + D_8024C2E0);
          ++var_s2_5;
        } while (var_s2_5 != D_80246F24);
      }
    }
  }
}

