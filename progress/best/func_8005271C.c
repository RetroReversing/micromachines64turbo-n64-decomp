s32 func_80052F2C();
s32 func_80053248();
s32 func_80053270();
s32 func_80053A48();
s32 func_8005401C();
s32 func_800CFDEC();
s32 func_800D1730();
extern s32 D_80093264;
extern s32 D_80093274;
extern s32 D_80093278;
extern s32 D_800AD1A8;
extern s32 D_800B8560;
extern s32 D_800B8564;
extern s32 D_800B8568;
extern s32 D_800B8574;
extern s32 D_800B8578;
extern char D_800B8580[];
extern char D_800B8584[];
extern char D_800B8585[];
extern char D_800B8586[];
extern char D_800B8588[];
extern char D_800B858A[];
extern char D_800B858C[];
extern s32 D_800B8648;
extern s32 D_800B864C;
extern char D_802081A8[];
extern char D_802081E4[];
extern char D_802081E6[];
extern char D_802081E8[];
void func_8005271C(s32 arg0, s32 *arg1)
{
    volatile u64 scratch[3];
  s32 *var_a1;
  s32 *var_v1;
  s32 var_s2_3;
  s32 temp_s0;
  s32 temp_s0_3;
  s32 temp_s1;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 var_a0;
  s32 var_s2;
  s32 var_s2_2;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 temp;
  s32 temp2;
  var_a1 = arg1;
  if (D_80093264 == 1)
  {
    if (D_800B8560 != 2)
    {
      if (D_800B8580 == 0)
      {
        if (D_800B8560 != 3)
        {
          return;
        }
        {
          var_s2 = 0;
        }
        if (D_80093274 > 0)
        {
          do
          {
            temp2 = ((var_s2 * 2) + var_s2) * 8;
            temp_s0 = temp2;
            if ((*((s32 *) (D_800B8580 + temp_s0))) != D_800B8568)
            {
              {
                var_s2 += 1;
              }
            }
            else
              if ((*(D_800B8584 + temp_s0)) == 0)
            {
              {
                var_s2 += 1;
              }
            }
            else
            {
              func_80052F2C((var_s2 * 0x270) + D_802081A8, *((s16 *) (D_800B8586 + temp_s0)));
              *(D_800B8584 + temp_s0) = 0;
              temp_v0_3 = D_800B8578 - 1;
              D_800B8578 = temp_v0_3;
              var_s2 += 1;
              if (temp_v0_3 == 0)
              {
                D_800B8560 = 0;
                D_800B8648 = 0;
              }
            }
          }
          while (var_s2 < D_80093274);
        }
        D_800B8568 += 1;
        return;
      }
      var_a0 = 0;
      if (D_800B8560 != 1)
      {
        return;
      }
      {
        var_s2_2 = 0;
      }
      if (D_80093274 > 0)
      {
        var_a1 = D_802081A8;
        do
        {
          temp = ((((var_s2_2 * 4) + var_s2_2) * 8) - var_s2_2) * 0x10;
          var_a0 += (*((u16 *) (((s8 *) (temp + D_802081A8)) + 0x12E))) == 0;
          {
            var_s2_2 += 1;
          }
        }
        while (var_s2_2 < D_80093274);
      }
      if (D_800B8648 != var_a0)
      {
        temp_v0_2 = D_800B864C + 1;
        D_800B864C = temp_v0_2;
        if (temp_v0_2 == 0x3C)
        {
          func_800D1730();
        }
        if (D_800B864C == 0x78)
        {
          if ((D_800B8574 != 4) || (D_80093278 == 5))
          {
            func_8005401C();
            return;
          }
          goto block_23;
        }
      }
      else
      {
        if (D_800B8648 == 1)
        {
          {
func_800CFDEC(var_a0);
D_800B8560 = 0;
D_800B8648 = 0;
return;
}
        }
        block_23:
        D_800B8560 = 2;
        D_800B8568 = 0;

        func_80053248(D_800B8574);
      }
    }
    else
    {
      goto block_49;
    }
  }
  else
  {
    {
      var_s2_3 = 0;
    }
    if (D_80093274 > 0)
    {
      do
      {
        var_v1 = (s32 *) D_800B8580;
        temp_s0 = ((var_s2_3 * 2) + var_s2_3) * 8;
        if ((*(D_800B8584 + temp_s0)) != 0)
        {
          if ((*((s32 *) (D_800B8580 + temp_s0))) == 0)
          {
            if ((*(D_800B8585 + temp_s0)) != 0)
            {
              func_80053A48(var_s2_3, *((s16 *) (D_800B8586 + temp_s0)));
              {
                var_s2_3 += 1;
              }
              if (var_s2_3 == D_800AD1A8)
              {
                func_80053248((s32) (*((s16 *) (D_800B8586 + temp_s0))));
              }
            }
            else
            {
              goto block_46;
            }
          }
          else
          {
            temp_s1 = var_s2_3 * 0x18;
            if ((*(D_800B8584 + temp_s1)) != 0)
            {
              temp_v0_3 = (*((s32 *) ((char *)var_v1 + temp_s1))) - 1;
              *((s32 *) ((char *)var_v1 + temp_s1)) = temp_v0_3;
              if (temp_v0_3 == 0)
              {
                temp_s0_3 = var_s2_3 * 0x270;
                func_80052F2C((var_s2_3 * 0x270) + D_802081A8, *((s16 *) (D_800B8586 + temp_s1)));
                *(D_800B8584 + temp_s1) = 0;
                *((s16 *) (D_802081E4 + (var_s2_3 * 0x270))) = *((u16 *) (D_800B8588 + temp_s1));
                *((s16 *) (D_802081E6 + (var_s2_3 * 0x270))) = *((u16 *) (D_800B858A + temp_s1));
                *((s16 *) (D_802081E8 + (var_s2_3 * 0x270))) = *((u16 *) (D_800B858C + temp_s1));
              }
            }
            goto block_46;
          }
        }
        else
        {
          block_46:
          var_s2_3 += 1;

        }
        
      }
      while (var_s2_3 < D_80093274);
    }
    if (D_800B8564 >= 0)
    {
      block_49:
      func_80053270();

    }
  }
    return;

    func_800CFDEC(var_a0);
          D_800B8560 = 0;
          D_800B8648 = 0;
          return;
}
