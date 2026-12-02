/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800296B0();
s32 func_800D2EFC();
s32 func_800E775C();
s32 func_800E78E8();
s32 func_800E80A8();
s32 updateHudAnimation();
extern s32 D_800B8438;
extern u8 D_800BE200;
extern s16 D_800BE202;
extern s32 D_800BE204;
extern char D_800BE208[];
extern char D_800BE20C[];
extern char D_800BE210[];
extern char D_800BE220[];
extern char D_800BE230[];
extern char D_800BE240[];
extern char D_800BE250[];
extern u8 D_800BE256;
extern u8 D_800BE257;
extern u8 D_800BE258;
extern u8 D_800BE259;
extern s32 D_800BE25C;
extern s16 D_800BE260;
extern char D_800BE450[];
extern char D_800BEFD0[];
extern char D_800BFE40[];
extern char D_800C1B20[];
extern char D_E0B4118[];
extern char D_E0B43B0[];
extern char D_E0B4460[];
extern char D_E0B4530[];
extern char D_E0B45F0[];
extern char D_E0B46C0[];
extern char D_E0B47B0[];

void updateHudMessages(void) {
  s32 var_a0_2_b1;
  s32 *var_a1;
  s16 *temp_a0;
  s16 *temp_a0_2;
  s16 *temp_s2;
  s16 temp_v0_3;
  s16 temp_v0_4;
  s32 temp_s0;
  s32 temp_v0;
  s32 temp_v1;
  
  s32 var_a0_2;
  s32 var_s0;
  s32 var_s0_2;
  s32 var_s1_2;
  s32 var_v0_2;
  void *var_a0;
  if (D_800BE256 == 1)
  {
    func_800E78E8((D_800BE257 * 0x4D0) + D_800BFE40);
  }
  if (D_800BE258 == 1)
  {
    if (D_800BE25C == D_800B8438)
    {
      D_800B8438 = 0;
      if (D_800BE260 == 0)
      {
        func_800E775C((D_800BE259 * 0x4D0) + D_800BFE40, D_E0B47B0, 0);
        D_800BE260 = 0x1E;
      }
    }
    func_800E78E8((D_800BE259 * 0x4D0) + D_800BFE40);
    if (D_800BE260 > 0)
    {
      D_800BE260 -= 1;
    }
  }
  if (D_800BE200 == 1)
  {
    if (D_800BE202 == 0)
    {
      func_800E80A8(D_800BE450, D_E0B4118, 0);
      D_800BE202 = func_800296B0(0x41) + 0xF;
      func_800D2EFC(D_800BE204);
    }
    updateHudAnimation(D_800BE450);
    D_800BE202 = (u16) D_800BE202 - 1;
  }
  {
      u8 __repair_i;
      for (__repair_i = 0; __repair_i < 3; __repair_i++) {
          if (*(D_800BE230 + __repair_i) == 1)
          {
          if (*(s32 *)((__repair_i * 4) + D_800BE240) == D_800B8438)
          {
          D_800B8438 = 0;
          if (*(s16 *)((__repair_i * 2) + D_800BE250) == 0)
          {
          temp_v0 = func_800296B0(0x78);
          if ((u32) (temp_v0 & 0xFF) < 0x28U)
          {
          var_a0 = (void *)((__repair_i * 0x4D0)); var_a0 = (void *)((char *)var_a0 + (s32)(D_800BEFD0));
          var_a1 = D_E0B4530;
          }
          else
          {
          if ((u32) (temp_v0 & 0xFF) < 0x50U)
          {
          var_a0 = (void *)((__repair_i * 0x4D0)); var_a0 = (void *)((char *)var_a0 + (s32)(D_800BEFD0));
          var_a1 = D_E0B45F0;
          }
          else
          {
          var_a0 = (__repair_i * 0x4D0) + D_800BEFD0;
          var_a1 = D_E0B46C0;
          }
          }
          do
          {
          func_800E775C(var_a0, var_a1, 0);
          }
          while (0);
          *(s16 *)((__repair_i * 2) + D_800BE250) = func_800296B0(0xA) + 0x19;
          }
          }
          temp_a0 = (__repair_i * 2) + D_800BE250;
          temp_v0_3 = *temp_a0;
          if (temp_v0_3 > 0)
          {
          *temp_a0 = temp_v0_3 - 1;
          }
          func_800E78E8((__repair_i * 0x4D0) + D_800BEFD0);
          }
      }
  }
  do { var_s1_2 = 0; } while (0);
  var_s0_2 = var_s1_2 & 0xFF;
  do
  {
    if (*(D_800BE208 + var_s0_2) == 1)
    {
      var_a0_2 = var_s0_2 * 4;
      if (*(s32 *)(D_800BE220 + var_a0_2) == D_800B8438)
      {
        D_800B8438 = 0;
        temp_s2 = (var_s0_2 * 2) + D_800BE210;
        temp_v1 = var_s1_2 & 0xFF;
        if ((*temp_s2 == 0) && (*(D_800BE20C + var_s0_2) == 2))
        {
          do
          {
            func_800E775C((var_s0_2 * 0x4D0) + D_800C1B20, D_E0B43B0, 0);
          }
          while (0);
          *temp_s2 = 0xF;
          *(D_800BE20C + var_s0_2) = 1;
          var_s0_2 = var_s1_2 & 0xFF;
        }
        else
        {
          var_s0_2 = var_s1_2 & 0xFF;
          if (*(D_800BE20C + temp_v1) == 3)
          {
            *(s16 *)((temp_v1 * 2) + D_800BE210) = 0xA;
          }
        }
        var_a0_2 = var_s0_2 * 4;
      }
      if ((func_800E78E8(((((((var_a0_2 + var_s0_2) * 4) - var_s0_2) * 4) + var_s0_2) * 0x10) + D_800C1B20) & 0xFF) == 1)
      {
        if (*(D_800BE20C + var_s0_2) == 0)
        {
          *(D_800BE20C + var_s0_2) = 2;
          var_s0_2 = var_s1_2 & 0xFF;
        }
        else
        {
          var_a0_2_b1 = var_s1_2 & 0xFF;
          var_v0_2 = var_s1_2 & 0xFF;
          if (*(D_800BE20C + var_a0_2_b1) == 1)
          {
            *(D_800BE20C + var_a0_2_b1) = 3;
          }
        }
        temp_a0_2 = (var_s0_2 * 2) + D_800BE210;
        temp_v0_4 = *temp_a0_2;
        if (temp_v0_4 > 0)
        {
          *temp_a0_2 = temp_v0_4 - 1;
        }
        else
        {
          temp_s0 = var_s1_2 & 0xFF;
          if (*(D_800BE20C + temp_s0) == 3)
          {
            func_800E775C((temp_s0 * 0x4D0) + D_800C1B20, D_E0B4460, 0);
            *(s16 *)((temp_s0 * 2) + D_800BE210) = 0xF;
            *(D_800BE20C + temp_s0) = 0;
          }
        }
      }
    }
    var_s1_2 += 1;
    var_s0_2 = var_s1_2 & 0xFF;
  }
  while ((u32) (var_s1_2 & 0xFF) < 4U);
}

