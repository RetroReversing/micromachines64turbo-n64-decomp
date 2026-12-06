s32 setHudPanelTint();
s32 func_80057B60(s32 *, s32, s32);
s32 *func_800588E4(s32);
s32 func_800591A0(s32, s32);
s32 func_800E89D0(u8);
s32 func_800EA908(s32);
s32 func_800F557C_code_800F4F08();
s32 sprintf(void *, s32, s32);
extern u8 D_8009328E;
extern void *gameState[];
extern s32 D_800CE554;
extern void *raceHudBase[];
extern s32 D_80108228;
struct __rows_D_80096A0C_20
{
  char pad[0x2980];
  struct 
  {
    char p0[0xa];
    u8 ma;
    char pb[0x15];
  } e[1];
};
unsigned long long func_800FD000_code_800F784C(s32 arg0, s32 arg1, s32 arg2)
{
  int named_sum;
  int truth;
  int truth2;
  s32 term_;
  s32 term;
  s32 *var_a0_4;
  s32 var_a0;
  s32 temp_s0_6;
  s32 var_a2;
  s32 var_a1;
  s32 var_a0_3;
  u8 var_s1;
  s32 var_s6;
  s32 var_s7;
  s32 var_v0;
  int var_v0_2;
  s32 var_v0_3;
  u32 temp_s0;
  s32 temp_a0;
  u8 temp_s0_2;
  u8 temp_v0;
  u8 temp_v1;
  s32 var_s3;
  register void *temp_v0_2;
  var_s6 = 0;
  if (((*((u8 *) (((s8 *) raceHudBase[0]) + 0xFF5))) == 4) | (arg2 == 5))
  {
    goto setflag;
  }
  if (arg1 > 0)
  {
    var_s6 = 1;
    goto copyflag;
  }
  if (func_800F557C_code_800F4F08() != 0)
  {
    goto setflag;
  }
  var_s7 = arg1;
  goto initdone;
  setflag:
  var_s6 = 1;

  copyflag:
  var_s7 = arg1;

  initdone:
  ;

  ;
  ;
  ;
  *((s8 *) (((s8 *) raceHudBase[0]) + 6)) = 0;
  var_s1 = 0;
  if (D_8009328E != 0)
  {
    var_s7 = arg1 * 2;
    temp_s0 = ((u8) ((struct __rows_D_80096A0C_20 *) gameState[0])->e[arg1].ma) >> 1;
    if (arg2 == 3)
    {
      if (var_s6 & 0xFF)
      {
        if ((*((u8 *) (((s8 *) gameState[0]) + 0x70))) != 6)
        {
          {
            s32 fmt = func_800EA908(0x10);
            void *buf = raceHudBase[0];
            sprintf(buf + 6, fmt, *((s32 *) (((s8 *) ((arg1 * 4) + buf)) + 0x52C)));
          }
        }
        var_s1 = (*((s32 *) (((s8 *) ((arg1 * 4) + raceHudBase[0])) + 0x52C))) == 0;
      }
      {
        u8 *base = gameState[0];
        s32 off = var_s7 * 0x10;
        var_s3 = (base + off)[0x2988];
      }
      var_v0 = ((u32) var_s1) & 0xFF;
    }
    else
    {
      if (var_s6 & 0xFF)
      {
        var_a0 = 0x10;
        if ((*((u8 *) (((s8 *) gameState[0]) + 0x70))) == 6)
        {
          var_a0 = 0xF;
        }
        sprintf(raceHudBase[0] + 6, func_800EA908(var_a0), (s32) (*((u16 *) (((s8 *) ((temp_s0 * 2) + gameState[0])) + 0x295A))));
      }
      var_s3 = *((u16 *) (((s8 *) ((temp_s0 * 2) + gameState[0])) + 0x295A));
      var_v0 = var_s1 & 0xFF;
    }
  }
  else
  {
    if (arg2 == 3)
    {
      temp_v1 = *((u8 *) (((s8 *) gameState[0]) + 0x70));
      switch (temp_v1)
      {
        case 1:

        case 6:

        case 7:
          break;

        case 5:
        {
          s32 fmt = func_800EA908(0x10);
          void *buf = raceHudBase[0];
          sprintf(buf + 6, fmt, *((s32 *) (((s8 *) ((arg1 * 4) + buf)) + 0x52C)));
        }
          break;

        default:
          if ((*((u8 *) (((s8 *) gameState[0]) + 0x6F))) == 1)
        {
          func_800591A0(*((s32 *) (((s8 *) (((u8 *) gameState[0]) + (arg1 << 4))) + 0x2980)), raceHudBase[0] + 6);
        }
        else
        {
          u8 *base = gameState[0];
          int off = arg1 * 16;
          base += off;
          func_800591A0(*((s32 *) (base + 0x2984)), raceHudBase[0] + 6);
        }
          break;

      }

      var_s3 = *((u8 *) (((s8 *) (gameState[0] + (arg1 * 0x10))) + 0x2988));
      temp_a0 = *((u8 *) (((s8 *) gameState[0]) + 0x70));
      if ((temp_a0 < 3) && (((s32) ((s16) temp_a0)) >= 0))
      {
        temp_s0_2 = *((u8 *) (((s8 *) gameState[0]) + 0x2951));
        if (temp_s0_2 == (func_800E89D0(*((u8 *) (((s8 *) gameState[0]) + 0x2950))) - 1))
        {
          var_s1 = arg1 > 0;
        }
        else
        {
          var_s1 = arg1 >= 2;
        }
      }
      else
      {
        var_s1 = (*((s32 *) (((s8 *) ((arg1 * 4) + raceHudBase[0])) + 0x52C))) == 0;
      }
      goto block_39;
    }
    temp_v0 = *((u8 *) (((s8 *) gameState[0]) + 0x70));
    switch (temp_v0)
    {
      case 4:

      case 6:
      {
        u8 *base = gameState[0];
        int off = arg1 * 16;
        u8 idx = (base + off)[0x298a];
        base += idx * 0x510; var_s3 = *((u16 *) (base + 0x416));
      }
        sprintf(raceHudBase[0] + 6, func_800EA908(0xF), (s32) (*((u16 *) (((s8 *) (gameState[0] + (((*((u8 *) (((s8 *) (((u8 *) gameState[0]) + (arg1 << 4))) + 0x298A))) * 81) << 4))) + 0x416))));
        var_v0 = var_s6 & 0xFF;
        break;

      case 3:

      case 5:

      case 11:
      {
        u8 *base = gameState[0];
        int off = arg1 * 16;
        u8 idx = (base + off)[0x298a];
        base += idx * 0x510; var_s3 = *((u16 *) (base + 0x418));
      }
        sprintf(raceHudBase[0] + 6, func_800EA908(0x10), (s32) (*((u16 *) (((s8 *) (gameState[0] + (((*((((u8 *) gameState[0]) + (arg1 << 4)) + 0x298a)) * 81) << 4))) + 0x418))));
        break;

      default:
        var_s3 = arg1;
        block_39:
      break;


    }

  }
  if (var_s1 != 0)
  {
    term = arg1 << 5;
    setHudPanelTint(arg0 + term, 0xB4, 0xB4, 0xFF, 0, 0x1000);
    var_a0_3 = term + 0x100;
    setHudPanelTint(var_a0_3 += arg0, 0xB4, 0xB4, 0xFF, 0, 0x1000);
    term += 0x200;
    setHudPanelTint(arg0 + term, 0xB4, 0xB4, 0xFF, 0, 0x1000);
  }
  else
  {
    term_ = arg1 << 5;
    setHudPanelTint(arg0 + term_, 0xFF, 0xFF, 0xFF, 0, 0x1000);
    var_a0_3 = term_ + 0x100;
    setHudPanelTint(arg0 + var_a0_3, 0xFF, 0xFF, 0xFF, 0, 0x1000);
    term_ += 0x200;
    setHudPanelTint(arg0 + term_, 0xFF, 0xFF, 0xFF, 0, 0x1000);
  }
  if ((arg2 != 3) || ((var_v0_2 = var_s6 & 0xFF, (*((u8 *) (((s8 *) raceHudBase[0]) + 0xFF5))) != 4)))
  {
    *((s32 *) (((s8 *) ((arg1 * 4) + raceHudBase[0])) + 0xFD0)) = (s32) var_s3;
    var_v0_2 = var_s6 & 0xFF;
  }
  if (var_v0_2 != 0)
  {
    if ((arg2 == 3) && (((u8 *) raceHudBase[0])[0xFF5] == 4))
    {
      goto fallback;
    }
    if (arg1 <= 0)
    {
      goto fallback;
    }
    temp_v0_2 = (arg1 * 4) + raceHudBase[0];
    if ((*((s32 *) (temp_v0_2 + 0xFD0))) != (*((s32 *) (temp_v0_2 + 0xFCC))))
    {
      goto fallback;
    }
    var_a0_4 = &D_800CE554;
    var_a1 = arg1 << 5;
    goto draw;
    fallback:
    var_v0_3 = arg1 * 4;

    var_a1 = arg1 << 5;
    var_a0_4 = *((s32 **) (((u8 *) (&D_80108228)) + var_v0_3));
    draw:
    func_80057B60(var_a0_4, var_a1 + arg0, 0);

    var_a0_4 = func_800588E4(var_s7);
    temp_s0_6 = arg1 << 5;
    var_a1 = temp_s0_6 + 0x100;
    func_80057B60(var_a0_4, arg0 + var_a1, 0);
    func_80057B60(raceHudBase[0] + 6, arg0 + (named_sum = temp_s0_6 + 0x200), 0);
  }
}

