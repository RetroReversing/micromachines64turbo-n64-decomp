s32 func_800570B8(u8);
s16 func_80057108(u8);
s32 func_800578C4(void *, s16, s16);
s32 func_80057B60(s32 *, void *, s32);
s32 func_80059160(s32, void *);
s32 func_800591A0(s32, void *);
s32 func_80059264();
s32 func_80059360(s32 *, s32 *);
s32 func_80059EE0(s16, s16, s32, s32, s32, s32, s32);
u8 func_800E6A94();
u8 func_800E8B6C(u8);
s32 *func_800E909C(u8);
s32 *func_800EA908(s32);
s32 func_800EB0A8(u8, volatile unsigned long long);
s32 func_800EC880(void *, s32);
s32 func_800EC968(void *, s32);
s32 func_800ECE78();
s32 func_800EDE28(u8, s16, s16);
s32 sprintf();
extern u8 D_8009328D;
extern void *D_80096A0C;
extern s32 D_800CDFFC;
extern s32 D_800CE008;
extern s32 D_800CE014;
extern s32 D_800CE028;
extern s32 D_800CE034;
extern s32 D_800CE044;
extern s32 D_800CE04C;
extern s16 D_80107EA8;
extern u8 D_80107ED0;
extern u16 D_80107ED2;
extern s32 D_80107ED4;
extern s32 D_80107F50;
extern s32 D_80107FCC;
extern s32 D_80108048;
extern u16 D_801080C6;
extern u16 D_801080C8;
extern u8 D_801080CA;
extern s32 D_801080CC;
extern s8 D_801080D5;
extern u8 D_801080D6;
extern u8 D_801080D7;
extern void *D_80108220;
extern s32 D_801083DC;
inline static int inline_fn(u8 arg0)
{
  return arg0 != 0;
}

s32 func_800EE494(void)
{
  u8 sp20[0x20];
  u8 sp40[0x68];
  u8 spA8[0x68];
  s32 *temp_s0_2;
  s32 *temp_s0_3;
  s32 *temp_s0_4;
  s32 *temp_s0_5;
  s32 *var_a1;
  s32 var_a0_2;
  s32 var_a0_4;
  s32 var_a0_5;
  s32 var_a0_8;
  s16 temp_s0;
  unsigned int temp_t0;
  s16 temp_v0;
  s16 var_a0;
  s32 temp_a0;
  s32 temp_v1_2;
  s16 temp_v1_3;
  s32 var_a0_6;
  s32 var_a2;
  s32 var_a3;
  s16 var_s0;
  s32 var_s0_2;
  s32 var_s1;
  s32 var_v0;
  u16 temp_v1;
  u8 temp_v1_4;
  u8 temp_v1_5;
  int temp;
  s16 temp2;
  temp_v1_3 = func_80057108(*((u8 *) (((char *) D_80108220) + 0x88C)));
  temp2 = (s16) (0x3C - temp_v1_3);
  temp_v0 = func_80057108(*((u8 *) (((char *) D_80108220) + 0x88D)));
  do { temp = temp_v0 * (-1); } while (0);
  func_800578C4(D_80108220 + 0xA8, temp_v0, 0);
  func_800578C4(D_80108220 + 0xC8, 0, temp_v0);
  temp_s0 = temp;
  func_800578C4(D_80108220 + 0xE8, temp_s0, (s16) ((D_80107ED2 + 0xA0) - D_801080C6));
  func_800578C4(D_80108220 + 0x108, temp_s0, (s16) ((D_80107ED2 + 0xA0) - D_801080C8));
  func_800578C4(D_80108220 + 0x128, temp_v0, (s16) ((D_80107ED2 + 0xA0) - D_801080C6));
  func_800578C4(D_80108220 + 0x148, temp_v0, (s16) ((D_80107ED2 + 0xA0) - D_801080C8));
  func_800EDE28(D_80107ED0, temp2, (s16) (0x28 - (((s32) (temp_v1_3 + (((u32) (temp_v1_3 << 0x10)) >> 0x1F))) >> 1)));
  if (inline_fn(*((u8 *) (((char *) D_80108220) + 0x893))))
  {
    var_s0 = func_80057108(*((u8 *) (((char *) D_80108220) + 0x890)));
    temp_t0 = func_80057108(*((u8 *) (((char *) D_80108220) + 0x88F)));
    temp_v1 = *((u16 *) (((char *) D_80108220) + 0x898));
    if (temp_v1 < 0x16U)
    {
      switch (temp_v1)
      {
        case 1:
          goto switch_1_1;

        case 2:
          goto switch_1_2;

        case 3:
          goto switch_1_3;

        case 4:
          goto switch_1_4;

        case 5:
          goto switch_1_5;

        case 6:
          goto switch_1_6;

        case 7:
          goto switch_1_7;

        case 8:
          goto switch_1_8;

        case 9:
          goto switch_1_9;

        case 10:
          goto switch_1_10;

        case 11:
          goto switch_1_11;

        case 13:
          goto switch_1_13;

        case 14:
          goto switch_1_14;

        case 15:
          goto switch_1_15;

        case 29:
          goto switch_1_29;

        case 23:
          goto switch_1_23;

        case 22:
          goto switch_1_22;

        case 25:
          goto switch_1_25;

        case 26:
          goto switch_1_26;

        case 24:
          goto switch_1_24;

        case 33:
          goto switch_1_33;

        case 27:
          goto switch_1_27;

        case 28:
          goto switch_1_28;

        case 31:
          goto switch_1_31;

        case 30:
          goto switch_1_30;

        case 32:
          goto switch_1_32;

        case 0:

        case 18:

        case 19:

        case 21:
          var_a3 = D_801080D5 - (temp_v1_3 + 0x20);
          temp_v1_2 = ((s32) (temp_v1_3 + (((u32) (temp_v1_3 << 0x10)) >> 0x1F))) >> 1;
          var_s1 = var_a3;
          var_a2 = ((s8) D_801080D6) + (temp_v1_2 - 0x10);
          var_s0 = (((s8) D_801080D6) + (var_s0 - 0x10)) + temp_v1_2;
          goto block_6;

        case 12:

        case 16:

        case 17:

        case 20:
          var_a3 = D_801080D5 - (temp_v1_3 + 0x20);
          temp_v1_3 = ((s32) (temp_v1_3 + (((u32) (temp_v1_3 << 0x10)) >> 0x1F))) >> 1;
          var_s1 = var_a3;
          var_s0 = (((s8) D_801080D6) + (var_s0 - 0x10)) - temp_v1_3;
          var_a2 = ((s8) D_801080D6) - (temp_v1_3 + 0x10);
          goto block_6;

      }

    }
    else
    {
      switch_1_1:
      switch_1_2:
      switch_1_3:
      switch_1_4:
      switch_1_5:
      switch_1_6:
      switch_1_7:
      switch_1_8:
      switch_1_9:
      switch_1_10:
      switch_1_11:
      switch_1_13:
      switch_1_14:
      switch_1_15:
      var_a3 = D_801080D5 - 0x20;














      var_s1 = var_a3;
      var_a2 = ((s8) D_801080D6) - 0x10;
      var_s0 = ((s8) D_801080D6) + (var_s0 - 0x10);
      block_6:
      var_a0 = var_s1 + 0xA0;

      if (temp_t0 == 0x1000)
      {
        do { func_80059EE0((s16) (var_a3 + 0xA0), (s16) (var_a2 + 0x78), 0x40, 0x30, ((s32 *) (&D_80107FCC))[D_80107ED0], ((s32 *) (&D_80108048))[D_80107ED0], 0xFF); } while (0);
        var_a0 = var_s1 + 0xA0;
      }
      func_80059EE0(var_a0, (s16) (var_s0 + 0x78), 0x40, 0x30, ((s32 *) (&D_80107ED4))[D_80107ED0], ((s32 *) (&D_80107F50))[D_80107ED0], 0xFF);
      goto block_9;
    }
  }
  else
  {
    block_9:
    D_801080D7 = func_800E6A94();

    if (inline_fn(*((u8 *) (((char *) D_80108220) + 0x894))))
    {
      *((s8 *) (((char *) D_80108220) + 0xD0)) = 0;
      func_80059160(*((&D_801083DC) + (func_800EB0A8(D_801080CA, *((&D_801080CC) + D_801080CA)) * 0x14)), D_80108220 + 6);
      func_80057B60(D_80108220 + 6, D_80108220 + 0xC8, 1);
      *((s8 *) (((char *) D_80108220) + 0xD0)) = 1;
      if (func_800ECE78() & 0xFF)
      {
        *((u8 *) (((char *) D_80108220) + 0x894)) = 0U;
      }
    }
    else
    {
      var_a0_2 = 0x22;
      if ((D_8009328D == 0) && ((((*((u8 *) (((char *) D_80096A0C) + 0x70))) == 7) || ((temp_a0 = ((s32) (*((u8 *) (((char *) D_80096A0C) + 0x70)))) & 0xFFFF0000, inline_fn((temp_a0 == 0x04010000) | (temp_a0 == 0x06010000))))) || ((var_a0_2 = 0x5B, temp_a0 == 0x06020000))))
      {
        *((s8 *) (((char *) D_80108220) + 0xE7)) = 0;
        switch (D_80107EA8)
        {
          case 0:
            var_a1 = &D_800CDFFC;
            break;

          case 1:
            var_a1 = &D_800CE008;
            break;

          case 2:
            var_a1 = &D_800CE014;
            break;

          case 3:
            var_a1 = &D_800CE028;
            break;

          default:
            var_a1 = &D_800CE034;
            break;

        }

        func_80059360(sp20, var_a1);
        func_80057B60(sp20, D_80108220 + 0xC8, 1);
        *((s8 *) (((char *) D_80108220) + 0xE7)) = 1;
      }
      else
      {
        func_80057B60(func_800EA908(var_a0_2), D_80108220 + 0xC8, 1);
      }
      if (inline_fn(D_8009328D))
      {
        func_80057B60(func_800EA908(0x22), D_80108220 + 0xA8, 1);
      }
      else
      {
        if ((*((u8 *) (((char *) D_80096A0C) + 0x70))) != 8)
        {
          func_800EC880(D_80108220 + 6, 0);
          func_80057B60(D_80108220 + 6, D_80108220 + 0xE8, 1);
          func_800EC968(D_80108220 + 6, 0);
          func_80057B60(D_80108220 + 6, D_80108220 + 0x108, 1);
          func_800EC880(D_80108220 + 6, 1);
          func_80057B60(D_80108220 + 6, D_80108220 + 0x128, 1);
          func_800EC968(D_80108220 + 6, 1);
          func_80057B60(D_80108220 + 6, D_80108220 + 0x148, 1);
        }
        temp_v1_4 = *((u8 *) (((char *) D_80096A0C) + 0x70));
        switch (temp_v1_4)
        {
          case 7:
            switch_1_29:
          var_a0_4 = 0x2E;

            sprintf(D_80108220 + 6, func_800EA908(var_a0_4), (s32 *) (*((u8 *) (((char *) D_80096A0C) + 0x6E))));
            break;

          case 1:
            switch_1_23:
          var_a0_5 = 0x23;

            temp_s0_2 = func_800EA908(var_a0_5);
            sprintf(D_80108220 + 6, &D_800CE044, temp_s0_2, func_800E8B6C(*((u8 *) (((char *) D_80096A0C) + 0x2950))));
            break;

          case 0:
            switch_1_22:
          var_a0_5 = 0x24;

            temp_s0_2 = func_800EA908(var_a0_5);
            sprintf(D_80108220 + 6, &D_800CE044, temp_s0_2, func_800E8B6C(*((u8 *) (((char *) D_80096A0C) + 0x2950))));
            break;

          case 3:

          case 4:
            switch_1_25:
          switch_1_26:
          if ((*((u8 *) (((char *) D_80096A0C) + 0x6F))) == 1)
          {
            var_a0_6 = *((s32 *) (((char *) (D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6))) + 0x2A00));
            func_800591A0(var_a0_6, D_80108220 + 0x6A);
          }
          else
          {
            var_a0_6 = *((s32 *) (((char *) (D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6))) + 0x2A10));
            func_800591A0(var_a0_6, D_80108220 + 0x6A);
          }


            temp_v1_5 = *((u8 *) (((char *) D_80096A0C) + 0x70));
            switch (temp_v1_5)
          {
            case 3:
              sprintf(D_80108220 + 6, func_800EA908(0x26), (s32 *) (*((u8 *) (((char *) D_80096A0C) + 0x6E))), *((u8 *) (((char *) D_80096A0C) + 0x6F)), D_80108220 + 0x6A);
              break;

            case 4:
              temp_s0_3 = func_800EA908(0x27);
              sprintf(D_80108220 + 6, temp_s0_3, (s32 *) (*((u8 *) (((char *) D_80096A0C) + 0x6E))), func_800E8B6C(*((u8 *) (((char *) D_80096A0C) + 0x2950))), (void *) (*((u8 *) (((char *) D_80096A0C) + 0x6F))), D_80108220 + 0x6A);
              break;

          }

            break;

          case 2:
            switch_1_24:
          func_800591A0(func_80059264(), D_80108220 + 0x6A);

            temp_s0_4 = func_800EA908(0x6D);
            sprintf(D_80108220 + 6, temp_s0_4, func_800E8B6C(*((u8 *) (((char *) D_80096A0C) + 0x2950))), *((u8 *) (((char *) D_80096A0C) + 0x6F)), D_80108220 + 0x6A);
            break;

          case 11:
            switch_1_33:
          if ((*((u8 *) (((char *) D_80096A0C) + 0x6F))) == 1)
          {
            func_800591A0(*((s32 *) (((char *) (D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6))) + 0x2A20)), D_80108220 + 0x6A);
          }
          else
          {
            func_800591A0(*((s32 *) (((char *) (D_80096A0C + ((*((u8 *) (((char *) D_80096A0C) + 0x72))) << 6))) + 0x2A30)), D_80108220 + 0x6A);
          }

            sprintf(D_80108220 + 6, func_800EA908(0x29), (s32 *) (*((u8 *) (((char *) D_80096A0C) + 0x6F))), (u8) (D_80108220 + 0x6A));
            break;

          case 5:
            switch_1_27:
          var_a0_4 = 0x2B;

            if ((*((u8 *) (((char *) D_80096A0C) + 0x71))) == 2)
          {
            var_a0_4 = 0x2A;
          }
            sprintf(D_80108220 + 6, func_800EA908(var_a0_4), (s32 *) (*((u8 *) (((char *) D_80096A0C) + 0x6E))));
            break;

          case 6:
            switch_1_28:
          var_a0_8 = 0x2D;

            if ((*((u8 *) (((char *) D_80096A0C) + 0x71))) == 2)
          {
            var_a0_8 = 0x2C;
          }
            sprintf(sp40, func_800EA908(var_a0_8), (s32 *) (*((u8 *) (((char *) D_80096A0C) + 0x6E))));
            temp_s0_5 = func_800EA908(0x71);
            sprintf(spA8, temp_s0_5, func_800E909C(*((u8 *) (((char *) D_80096A0C) + 0x2950))));
            sprintf(D_80108220 + 6, &D_800CE04C, sp40, (u8) spA8, func_800E8B6C(*((u8 *) (((char *) D_80096A0C) + 0x2950))));
            break;

          case 9:
            switch_1_31:
          var_a0_4 = 0x2F;

            sprintf(D_80108220 + 6, func_800EA908(var_a0_4), (s32 *) (*((u8 *) (((char *) D_80096A0C) + 0x6E))));
            break;

          default:
            switch_1_30:
          switch_1_32:
          *((s8 *) (((char *) D_80108220) + 6)) = 0;


            break;

        }

        func_80057B60(D_80108220 + 6, D_80108220 + 0xA8, 1);
      }
    }
  }
  var_s0_2 = 0;
  if (D_801080D7 != 0)
  {
    var_v0 = 0;
    if (!(func_800570B8(*((u8 *) (((char *) D_80108220) + 0x88C))) & 0xFF))
    {
      var_v0 = 0;
      if (!(func_800570B8(*((u8 *) (((char *) D_80108220) + 0x890))) & 0xFF))
      {
        var_v0 = 0;
        if (!(func_800570B8(*((u8 *) (((char *) D_80108220) + 0x88F))) & 0xFF))
        {
          var_s0_2 = (*((u8 *) (((char *) D_80108220) + 0x894))) == 0;
          var_v0 = var_s0_2;
        }
      }
    }
  }
  else
  {
    var_v0 = var_s0_2;
  }
  return var_v0;
}

