s32 func_800366F0();
s32 func_80057108();
s32 func_800577C0();
s32 func_800578C4();
s32 func_80057B60();
s32 *func_800EA908();
s32 func_800EAD20();
s32 func_802247E0();
s32 func_8022489C_code_80222D60();
s32 func_80224D84_code_80222D60();
s32 func_80225034_code_80222D60();
s32 func_8023E0A0_code_8022EED0();
s32 sprintf(void *, s32 *, void *);
extern s32 D_80096A0C;
extern s32 D_800BBE30;
extern s32 D_800BBE50;
extern u8 D_800BBE70;
extern s32 D_800BBE84;
extern s32 D_800BBE86;
extern u8 D_800BBE8C;
extern u8 D_800BC6D4;
extern u8 D_800BC6D6;
extern u8 D_800BC6D7;
extern u8 D_800BC6D8;
extern u8 D_800BC6D9;
extern u8 D_800BC804;
extern u8 D_800BC805;
extern u8 D_800BC806;
extern u8 D_800BC807;
extern u8 D_800BCFA9;
extern u8 D_800BCFB4;
extern char D_800BD09E;
extern s16 D_80107EA8;
extern s32 D_8022EA14;
extern s32 D_8022EA18;
extern s32 D_8022EA1C;
extern s32 D_8022EA20;
extern u32 D_80247E18;
extern s32 D_80247E1C;
extern u8 D_8025A7E0;
void func_80241164_code_8022EED0(unsigned int arg0)
{
  s32 *temp_a0;
  s32 arg0_s3;
  s32 *var_a0;
  s32 *var_a0_2;
  s32 *var_a0_3;
  s32 *var_a0_4;
  s32 *var_a0_5;
  s32 *var_a1_2;
  s32 var_a2;
  s32 temp_a0_2;
  s32 temp_a2;
  s32 temp_s0_2;
  s32 __repair_phase_temp_s0_2;
  s32 temp_s0_3;
  s32 temp_s1;
  s32 temp_v0_2;
  s32 temp_v1;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 var_a1;
  s32 var_a1_5;
  s32 var_s2;
  s32 var_v0;
  s32 var_v0_2;
  s32 temp_v0;
  s8 var_s3;
  u8 temp_s0;
  u8 var_s0;
  void *temp_a1;
  void *temp_s0_4;
  void *temp_s0_6;
  void *var_a1_3;
  void *var_s0_2;
  int temp;
  arg0_s3 = arg0;
  temp_s0 = *((u8 *) (((s8 *) (&D_800BCFA9)) + 0));
  temp_s0_2 = temp_s0 & 0xFFFF;
  temp = temp_s0_2;
  D_80247E18 = (D_80247E18 + 1) % 30;
  sprintf((s32 *) (((s8 *) (&D_800BCFA9)) + 0xE), func_800EA908(0xA5), temp + 1);
  if (D_80107EA8 == 1)
  {
    var_a1 = (arg0_s3 + 8) << 0x10;
  }
  else
  {
    var_a1 = arg0_s3 << 0x10;
  }
  func_800578C4(&D_800BBE50, var_a1 >> 0x10, 0);
  temp_a0 = ((char *) (&D_800BCFB4)) + 3;
  func_80057B60(temp_a0, (s32 *) (((s8 *) temp_a0) - 0x1167), 0);
  if ((*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) == 0x16)
  {
    func_800577C0((&D_800BD09E) - 0x126E, 0x80, 0x80, 0x80, 0, 0x1000);
    var_a0 = func_800EA908(0x9F);
    var_a1_2 = (&D_800BD09E) - 0x126E;
    var_a2 = 0;
    goto block_58;
  }
  if ((*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) != 0x17)
  {
    temp_v1 = (*((u8 *) (((s8 *) (&D_800BCFA9)) + 0))) * 0x134;
    if (((*((&D_800BC807) + temp_v1)) == 4) || ((*((&D_800BC806) + temp_v1)) == 4))
    {
      func_800577C0(&D_800BBE30, 0x80, 0x80, 0x80, 0, 0x1000);
      func_800578C4(&D_800BBE30, (s16) arg0, 0);
      func_80057B60(func_800EA908(0x9C), &D_800BBE30, 0xFFFF);
      func_80225034_code_80222D60((&D_800BD09E) - 0xC3E, (*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) == 0xE, 0x1000);
      func_8022489C_code_80222D60((&D_800BD09E) - 0xC3E, arg0, 0);
      func_80224D84_code_80222D60(func_800EA908(0x9D), (&D_800BD09E) - 0xC3E, 0xFFFF);
      func_80225034_code_80222D60((&D_800BD09E) - 0xC06, (*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) == 0xB, 0x1000);
      func_8022489C_code_80222D60((&D_800BD09E) - 0xC06, arg0, 0);
      func_80224D84_code_80222D60(&D_8022EA14, (&D_800BD09E) - 0xC06, 0xFFFF);
      func_80225034_code_80222D60((&D_800BD09E) - 0xC76, (*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) == 0xC, 0x1000);
      func_8022489C_code_80222D60((&D_800BD09E) - 0xC76, arg0, 0);
      var_a0_2 = &D_8022EA18;
      var_a1_3 = (&D_800BD09E) - 0xC76;
      {
        func_80224D84_code_80222D60(var_a0_2, var_a1_3, 0xFFFF);
        return;
      }
    }
    var_s3 = 0;
    if ((*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) != 4)
    {
      var_s0 = 0;
      if ((*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xE9)))) == 0)
      {
        temp_v1_2 = (*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xF5)))) * 0x134;
        if ((((u32) ((*((&D_800BC807) + temp_v1_2)) - 1)) < 2U) && (((*((&D_800BC804) + temp_v1_2)) == 0) || (func_800366F0(*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xF5)))) < 8)))
        {
          var_s0 = 1;
        }
      }
      D_8025A7E0 = var_s0;
      var_s3 = 0;
    }
    do
    {
      var_v0 = 0 << 0x18;
    }
    while (0);
    do
    {
      __repair_phase_temp_s0_2 = var_v0 >> 0x18;
      temp_v0_2 = __repair_phase_temp_s0_2 * 0x38;
      func_800EAD20(&D_80247E1C, 0, (s16) ((*(u16 *)((u8 *)&D_800BBE84 + temp_v0_2)) + (arg0 + 0xA0)), (s16) ((*(u16 *)((u8 *)&D_800BBE86 + temp_v0_2)) + 0x79));
      temp_v1_3 = (*((u8 *) (((s8 *) (&D_800BCFA9)) + 0))) * 0x134;
      if (__repair_phase_temp_s0_2 < ((s32) (*((&D_800BC805) + temp_v1_3))))
      {
        if (((*((u8 *) (((s8 *) (&D_800BCFA9)) + 0xC))) == 0) || ((var_s2 = 0x7F, (*((&D_800BC6D4) + ((__repair_phase_temp_s0_2 * 0xF) + temp_v1_3))) == 0)))
        {
          var_s2 = 0x7F;
          if (D_8025A7E0 == 0)
          {
            var_s2 = 0xFF;
          }
        }
        if (((s32) (*((u8 *) (((s8 *) (&D_800BD09E)) + 0)))) < 0x14)
        {
          if (((s32) (*((u8 *) (((s8 *) (&D_800BD09E)) + 0)))) >= 0x10)
          {
            temp_a0_2 = (var_s3 * 0xF) + ((*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xF5)))) * 0x134);
            temp_a2 = (*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xF3)))) * 5;
            temp_a1 = D_80096A0C + temp_a2;
            var_v0_2 = var_s3 << 0x18;
            if ((*((&D_800BC6D7) + temp_a0_2)) == (*((u8 *) (((s8 *) temp_a1) + 0x2929))))
            {
              var_v0_2 = var_s3 << 0x18;
              if ((*((&D_800BC6D8) + temp_a0_2)) == (*((u8 *) (((s8 *) temp_a1) + 0x292A))))
              {
                var_v0_2 = var_s3 << 0x18;
                if ((*((&D_800BC6D9) + temp_a0_2)) == (*((u8 *) (((s8 *) temp_a1) + 0x292B))))
                {
                  if ((*((&D_800BC6D6) + temp_a0_2)) == (*((u8 *) (((s8 *) temp_a1) + 0x292C))))
                  {
                    var_v0_2 = var_s3 << 0x18;
                    if ((*((u8 *) (((s8 *) (D_80096A0C + ((*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xF3)))) * 0x510))) + 0xB3))) != 0)
                    {
                      var_s2 = func_80057108(*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xF0))), temp_a1, temp_a2, *((u8 *) (((s8 *) (&D_800BD09E)) + (-0xF3))));
                      goto block_34;
                    }
                  }
                  else
                  {
                    var_v0_2 = var_s3 << 0x18;
                  }
                }
              }
            }
          }
          else
          {
            var_v0_2 = var_s3 << 0x18;
          }
        }
        else
        {
          block_34:
          var_v0_2 = var_s3 << 0x18;

        }
        var_v0_2 = var_v0_2 >> 0x18;
        temp_s0_3 = var_v0_2 * 0x38;
        *((&D_800BBE8C) + temp_s0_3) = 1;
        sprintf((s32 *) (((s8 *) (&D_800BCFA9)) + 0xE), &D_8022EA1C, (((*((u8 *) (((s8 *) (&D_800BCFA9)) + 0))) * 0x134) + ((var_v0_2 * 0xF) + ((&D_800BCFA9) - 0x8D5))) + 6);
        temp_s0_4 = temp_s0_3 + (&D_800BBE70);
        func_802247E0(temp_s0_4, var_s2 & 0xFF);
        var_s2 = 0;
        if ((*((u8 *) (((s8 *) (&D_800BCFA9)) + 0xF5))) == 9)
        {
          var_s2 = var_v0_2 == (*((u8 *) (((s8 *) (&D_800BCFA9)) + 1)));
        }
        func_80225034_code_80222D60(temp_s0_4, var_s2, 0x1000);
        var_s0_2 = (var_s3 * 0x38) + (&D_800BBE70);
        func_8022489C_code_80222D60(var_s0_2, arg0, 0);
        var_a0_3 = (s32 *) (((s8 *) (&D_800BBE70)) + 0x1147);
        func_80224D84_code_80222D60(var_a0_3, var_s0_2, 0xFFFF);
      }
      else
        if (var_s3 < (0x10 - (*(u8 *) ((u8 *) &D_800BC804 + ((*((u8 *) (((s8 *) (&D_800BCFA9)) + 0))) * 0x134)))))
      {
        temp_s0_2 = var_s3 * 0x38;
        *((&D_800BBE8C) + temp_s0_2) = 1;
        temp_s0_6 = temp_s0_2 + (&D_800BBE70);
        func_802247E0(temp_s0_6, 0x7F);
        var_a1_5 = 0;
        if ((*((u8 *) (((s8 *) (&D_800BCFA9)) + 0xF5))) == 9)
        {
          var_a1_5 = var_s3 == (*((u8 *) (((s8 *) (&D_800BCFA9)) + 1)));
        }
        func_80225034_code_80222D60(temp_s0_6, var_a1_5, 0x1000);
        var_s0_2 = (var_s3 * 0x38) + (&D_800BBE70);
        func_8022489C_code_80222D60(var_s0_2, arg0, 0);
        var_a0_3 = func_800EA908(0x50);
        func_80224D84_code_80222D60(var_a0_3, var_s0_2, 0xFFFF);
      }
      temp_v0 = var_s3 + 1;
      var_s3 = temp_v0;
      
        var_v0 = var_s3 << 0x18;
      
    }
    while (temp_v0 < 0x10);
    func_80225034_code_80222D60((&D_800BD09E) - 0xC06, (*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) == 0xB, 0x1000);
    func_8022489C_code_80222D60((&D_800BD09E) - 0xC06, arg0, 0);
    func_80224D84_code_80222D60(&D_8022EA14, (&D_800BD09E) - 0xC06, 0xFFFF);
    func_80225034_code_80222D60((&D_800BD09E) - 0xC76, (*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) == 0xC, 0x1000);
    func_8022489C_code_80222D60((&D_800BD09E) - 0xC76, arg0, 0);
    func_80224D84_code_80222D60(&D_8022EA18, (&D_800BD09E) - 0xC76, 0xFFFF);
    func_8022489C_code_80222D60((&D_800BD09E) - 0xC3E, arg0, 0);
    if ((*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xE9)))) != 0)
    {
      if ((*(u8 *) ((u8 *) &D_800BC805 + ((*((u8 *) (((s8 *) (&D_800BD09E)) + (-0xF5)))) * 0x134))) == 0)
      {
        if (((u32) D_80247E18) < 0xFU)
        {
          var_a0_4 = func_800EA908(0x51);
          {
            func_8023E0A0_code_8022EED0(var_a0_4, 0);
            return;
          }
        }
        var_a0_5 = func_800EA908(0x51);
        {
          func_8023E0A0_code_8022EED0(var_a0_5, 1);
          return;
        }
      }
      func_80225034_code_80222D60((&D_800BD09E) - 0xC3E, (*((u8 *) (((s8 *) (&D_800BD09E)) + 0))) == 0xE, 0x1000);
      var_a0_2 = func_800EA908(0xA2);
      var_a1_3 = (&D_800BD09E) - 0xC3E;
      func_80224D84_code_80222D60(var_a0_2, var_a1_3, 0xFFFF);
      return;
    }
    if (D_8025A7E0 != 0)
    {
      if (((u32) D_80247E18) < 0xFU)
      {
        var_a0_5 = &D_8022EA20;
        func_8023E0A0_code_8022EED0(var_a0_5, 1);
        return;
      }
      var_a0_4 = &D_8022EA20;
      func_8023E0A0_code_8022EED0(var_a0_4, 0);
      return;
    }
    sprintf((s32 *) (((s8 *) (&D_800BCFA9)) + 0xE), func_800EA908(0x52), (void *) (*(u8 *) ((u8 *) &D_800BC804 + ((*((u8 *) (((s8 *) (&D_800BCFA9)) + 0))) * 0x134))));
    var_a0 = (s32 *) (((s8 *) (&D_800BCFA9)) + 0xE);
    var_a1_2 = (&D_800BCFA9) - 0xB35;
    var_a2 = 0xFFFF;
    goto block_58;
  }
  func_800577C0((&D_800BD09E) - 0x126E, 0x80, 0x80, 0x80, 0, 0x1000);
  var_a0 = func_800EA908(0x53);
  var_a2 = 0;
  var_a1_2 = (&D_800BD09E) - 0x126E;
  block_58:
  func_80057B60(var_a0, var_a1_2, var_a2);

}
