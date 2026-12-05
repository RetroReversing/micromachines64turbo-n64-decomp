extern void *D_80096A0C;
extern void *D_800AD1E4;
extern u8 D_801080CA;
extern s32 *D_80108140;
extern s32 *D_80108144;
extern void *D_80108220;
extern u8 D_801083B0[];
extern s32 D_E038AA0;
extern s32 D_E0416A0;
extern s32 D_E0418A0;
extern s32 D_E04A4A0;
extern s32 D_E04A6A0;
extern s32 D_E0532A0;
extern s32 D_E0534A0;
extern s32 D_E05C0A0;
extern s32 D_E05C2A0;
extern s32 D_E064EA0;
extern s32 D_E0650A0;
extern s32 D_E06DCA0;
extern s32 D_E06DEA0;
extern s32 D_E076AA0;
extern s32 D_E076CA0;
extern s32 D_E07F8A0;
inline static int inline_fn(unsigned int arg0, int arg1)
{
  return arg0 == arg1;
}

void func_800EDE28(unsigned int arg0, unsigned int arg1, s16 arg2)
{
  void **__base_D_800AD1E4;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_a3;
  s32 temp_t2;
  s32 temp_t3;
  s32 temp_t4;
  s32 temp_t5;
  s32 temp_t6;
  s32 temp_v1_20;
  u16 temp_v1;
  u32 temp_a2;
  u32 var_t0;
  u32 var_t1;
  void *temp_a1_2;
  void *temp_v0;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_17;
  void *temp_v1_18;
  void *temp_v1_19;
  void *temp_v1_21;
  void *temp_v1_22;
  void *temp_v1_23;
  void *temp_v1_24;
  void *temp_v1_25;
  void *temp_v1_26;
  void *temp_v1_27;
  void *temp_v1_28;
  void *temp_v1_29;
  void *temp_v1_30;
  void *temp_v1_31;
  void *temp_v1_32;
  void *temp_v1_33;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  s32 temp;
  s32 temp2;
  s32 var_a1;
  var_a1 = D_801083B0[*((u8 *) (((char *) D_80096A0C) + 0x72))];
  temp_v1 = *((u16 *) (((char *) D_80108220) + 0x898));
  temp2 = (s32) temp_v1;
  temp = temp2;
  if (temp < 0x15)
  {
    if (temp2 >= 0x11)
    {
      goto texture_ready;
    }
  }
  {
    s32 *tex;
    arg0 = (s16) arg0;
    if ((((inline_fn(arg0, 6) | inline_fn(arg0, 0xA)) != 0) || ((temp2 = ((u32) (var_a1 - 0x10)) < 2U, (temp2 & inline_fn(arg0, 5)) != 0))) || (temp2 & inline_fn(arg0, 0x11)))
    {
      D_80108144 = &D_E064EA0;
      tex = &D_E05C2A0;
      goto set_texture;
    }
    else
    {
      s32 *var_v0_a2;
      switch (D_801080CA)
      {
        case 0:
          D_80108144 = &D_E04A4A0;
          var_v0_a2 = &D_E0418A0;
          break;

        case 1:
          D_80108144 = &D_E0532A0;
          var_v0_a2 = &D_E04A6A0;
          break;

        case 2:
          D_80108144 = &D_E06DCA0;
          var_v0_a2 = &D_E0650A0;
          break;

        case 3:
          D_80108144 = &D_E05C0A0;
          var_v0_a2 = &D_E0534A0;
          break;

        case 4:
          D_80108144 = &D_E064EA0;
          var_v0_a2 = &D_E05C2A0;
          break;

        case 5:
          D_80108144 = &D_E0416A0;
          var_v0_a2 = &D_E038AA0;
          break;

        case 6:
          D_80108144 = &D_E076AA0;
          var_v0_a2 = &D_E06DEA0;
          break;

        default:
          D_80108144 = &D_E07F8A0;
          var_v0_a2 = &D_E076CA0;
          break;

      }

      tex = var_v0_a2;
      set_texture:
      D_80108140 = tex;

    }
  }
  texture_ready:
  __base_D_800AD1E4 = &D_800AD1E4;

  temp_v1_3 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_3 + 8;
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0;
  temp_v1_4 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_4 + 8;
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xBA001402;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 0;
  temp_v1_5 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_5 + 8;
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0xBA000602;
  *((s32 *) (((char *) temp_v1_5) + 4)) = 0;
  temp_v1_6 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_6 + 8;
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0xBA001301;
  *((s32 *) (((char *) temp_v1_6) + 4)) = 0;
  temp_v1_7 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_7 + 8;
  *((s32 *) (((char *) temp_v1_7) + 0)) = 0xBA000C02;
  *((s32 *) (((char *) temp_v1_7) + 4)) = 0x2000;
  temp_v1_8 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_8 + 8;
  *((s32 *) (((char *) temp_v1_8) + 0)) = 0xBA000E02;
  *((s32 *) (((char *) temp_v1_8) + 4)) = 0;
  temp_v1_9 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_9 + 8;
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_9) + 4)) = -1;
  temp_v1_10 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_10 + 8;
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xB7000000;
  *((s32 *) (((char *) temp_v1_10) + 4)) = 4;
  temp_v1_11 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_11 + 8;
  *((s32 *) (((char *) temp_v1_11) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_11) + 4)) = 0x5041C8;
  temp_v1_12 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_12 + 8;
  *((s32 *) (((char *) temp_v1_12) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((char *) temp_v1_12) + 4)) = 0xFFFCF279;
  temp_v1_13 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_13 + 8;
  *((s32 *) (((char *) temp_v1_13) + 0)) = 0xBA000E02;
  *((s32 *) (((char *) temp_v1_13) + 4)) = 0x8000;
  temp_v1_14 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_14 + 8;
  *((s32 *) (((char *) temp_v1_14) + 0)) = 0xBB000001;
  *((s32 *) (((char *) temp_v1_14) + 4)) = 0;
  temp_v1_15 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_15 + 8;
  *((s32 *) (((char *) temp_v1_15) + 0)) = 0xFD100000;
  *((s32 **) (((char *) temp_v1_15) + 4)) = (s32 *) D_80108144;
  temp_v1_16 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_16 + 8;
  *((s32 *) (((char *) temp_v1_16) + 0)) = 0xE8000000;
  *((s32 *) (((char *) temp_v1_16) + 4)) = 0;
  temp_v1_17 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_17 + 8;
  *((s32 *) (((char *) temp_v1_17) + 0)) = 0xF5000100;
  *((s32 *) (((char *) temp_v1_17) + 4)) = 0x07000000;
  temp_v1_18 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_18 + 8;
  *((s32 *) (((char *) temp_v1_18) + 0)) = 0xE6000000;
  *((s32 *) (((char *) temp_v1_18) + 4)) = 0;
  temp_v1_19 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_19 + 8;
  *((s32 *) (((char *) temp_v1_19) + 0)) = 0xF0000000;
  *((s32 *) (((char *) temp_v1_19) + 4)) = 0x073FC000;
  temp_v0 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v0 + 8;
  *((s32 *) (((char *) temp_v0) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v0) + 4)) = 0;
  var_t1 = 0;
  arg1 <<= 16;
  do
  {
    var_t0 = 0;
    temp_t3 = ((var_t1 * 4) & 0xFFF) << 0xC;
    temp_t2 = (((var_t1 + 0x20) * 4) & 0xFFF) << 0xC;
    temp_v1_20 = arg1 + var_t1;
    temp_t6 = (((temp_v1_20 + 0x20) * 4) & 0xFFF) << 0xC;
    temp_t5 = (s16)((arg2 ^ var_t1) ^ var_t1);
    temp_t4 = ((temp_v1_20 * 4) & 0xFFF) << 0xC;
    loop_19:
    temp_v1_21 = *__base_D_800AD1E4;

    *__base_D_800AD1E4 = temp_v1_21 + 8;
    *((s32 *) (((char *) temp_v1_21) + 0)) = 0xFD4800DF;
    *((s32 **) (((char *) temp_v1_21) + 4)) = (s32 *) D_80108140;
    temp_v1_22 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_22 + 8;
    *((s32 *) (((char *) temp_v1_22) + 0)) = 0xF5480A00;
    *((s32 *) (((char *) temp_v1_22) + 4)) = 0x07014050;
    temp_v1_23 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_23 + 8;
    *((s32 *) (((char *) temp_v1_23) + 0)) = 0xE6000000;
    *((s32 *) (((char *) temp_v1_23) + 4)) = 0;
    temp_v1_24 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_24 + 8;
    temp_a0 = (var_t0 * 4) & 0xFFF;
    do
    {
      *((s32 *) (((char *) temp_v1_24) + 0)) = (s32) (temp_t3 | (temp_a0 | 0xF4000000));
    }
    while (0);
    temp_a2 = var_t0 + 0x20;
    temp_a1 = (temp_a2 * 4) & 0xFFF;
    *((s32 *) (((char *) temp_v1_24) + 4)) = (s32) (temp_t2 | (temp_a1 | 0x07000000));
    temp_v1_25 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_25 + 8;
    *((s32 *) (((char *) temp_v1_25) + 0)) = 0xE7000000;
    *((s32 *) (((char *) temp_v1_25) + 4)) = 0;
    temp_v1_26 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_26 + 8;
    *((s32 *) (((char *) temp_v1_26) + 0)) = 0xF5480A00;
    *((s32 *) (((char *) temp_v1_26) + 4)) = 0x14050;
    temp_v1_27 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_27 + 8;
    *((s32 *) (((char *) temp_v1_27) + 0)) = (s32) (temp_t3 | (temp_a0 | 0xF2000000));
    *((s32 *) (((char *) temp_v1_27) + 4)) = (s32) (temp_t2 | temp_a1);
    temp_a1_2 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_a1_2 + 8;
    do
    {
      temp_a3 = temp_t5 + var_t0;
    }
    while (0);
    {
      {
 do { { *((s32 *) (((char *) temp_a1_2) + 0)) = (s32) (((((temp_a3 + 0x20) * 4) & 0xFFF) | 0xE4000000) | temp_t6); *((s32 *) (((char *) temp_a1_2) + 4)) = (s32) (temp_t4 | ((temp_a3 * 4) & 0xFFF)); } } while (0);
      }
    }
    temp_v1_28 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_28 + 8;
    *((s32 *) (((char *) temp_v1_28) + 0)) = 0xB4000000;
    *((s32 *) (((char *) temp_v1_28) + 4)) = 0;
    temp_v1_29 = *__base_D_800AD1E4;
    *__base_D_800AD1E4 = temp_v1_29 + 8;
    *((s32 *) (((char *) temp_v1_29) + 0)) = 0xB3000000;
    *((s32 *) (((char *) temp_v1_29) + 4)) = 0x04000400;
    var_t0 = temp_a2;
    if (var_t0 < 0xA0U)
    {
      goto loop_19;
    }
    var_t1 += 0x20;
  }
  while (var_t1 < 0xE0U);
  __base_D_800AD1E4 = &D_800AD1E4;
  temp_v1_30 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_30 + 8;
  *((s32 *) (((char *) temp_v1_30) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_30) + 4)) = 0;
  temp_v1_31 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_31 + 8;
  *((s32 *) (((char *) temp_v1_31) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_31) + 4)) = 0x552078;
  temp_v1_32 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_32 + 8;
  *((s32 *) (((char *) temp_v1_32) + 0)) = 0xBA000E02;
  *((s32 *) (((char *) temp_v1_32) + 4)) = 0;
  temp_v1_33 = *__base_D_800AD1E4;
  *__base_D_800AD1E4 = temp_v1_33 + 8;
  *((s32 *) (((char *) temp_v1_33) + 0)) = 0xBA001301;
  *((s32 *) (((char *) temp_v1_33) + 4)) = 0x80000;
}
