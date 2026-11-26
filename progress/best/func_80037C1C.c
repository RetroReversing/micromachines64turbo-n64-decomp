s32 __osMotorAccess();
s32 func_80037BC4();
s32 func_80037BF0();
s32 func_80083EA0();
s32 osMotorInit();
s32 osRecvMesg();
s32 osSendMesg();
extern char D_800AD128[];
extern char D_800B0240[];
extern char D_800B0260[];
extern char D_800B2430[];
extern u8 D_800B25D0;
extern u8 D_800B25D1;
extern s8 D_800B2684;
void func_80037C1C(void)
{
  u8 *__base_D_800B2430;
  s32 __index_D_800B2430;
  void *sp10;
  s32 temp_s0;
  s32 temp_s1;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 var_s5_1;
  s32 var_s5_2;
  u8 temp_s4;
  u8 temp_s7;
  u8 var_s2;
  u8 var_s3;
  void *temp_s1_2;
  do
  {
    __base_D_800B2430 = 0;
  }
  while (0);
  for (;;)
  {
    osRecvMesg(D_800B0240, &sp10, 1);
    do
    {
      temp_s0 = *((s32 *) (((char *) sp10) + 4));
    }
    while (0);
    do
    {
      temp_s1 = *((s32 *) (((char *) sp10) + 0));
    }
    while (0);
    temp_s7 = *((u8 *) (((char *) sp10) + 0xC));
    var_s3 = D_800B25D0;
    var_s2 = D_800B25D1;
    osSendMesg(D_800B0260, 0, 1);
    func_80037BC4();
    if (!(temp_s1 != 1))
    {
      if (((((s32) (var_s2 & 0xFF)) >> temp_s0) & 1) && (__osMotorAccess((temp_s0 * 0x68) + D_800B2430, 1) == 0))
      {
        var_s3 |= 1 << temp_s0;
      }
    }
    else
      if (temp_s1 >= 2)
    {
      var_s5_1 = 1 << temp_s0;
      temp_v0 = ~var_s5_1; if (temp_s1 == 2)
      {
        temp_s4 = var_s2 & temp_v0;
        var_s2 = temp_s4;
        var_s3 &= temp_v0;
        do
        {
          __base_D_800B2430 = D_800B2430;
        }
        while (0);
        __index_D_800B2430 = temp_s0 * 0x68;
        temp_s1_2 = __base_D_800B2430 + __index_D_800B2430;
        if (osMotorInit(D_800AD128, temp_s1_2, temp_s0) == 0)
        {
          var_s2 = temp_s4 | var_s5_1;
          __osMotorAccess(temp_s1_2, 0);
        }
      }
    }
    else
      if (temp_s1 != 0)
    {
    }
    else
    {
      var_s5_2 = 1 << temp_s0;
      if ((((s32) (var_s2 & 0xFF)) >> temp_s0) & 1)
      {
        temp_v0 = ~var_s5_2;
        temp_s4 = var_s2 & temp_v0;
        var_s2 = temp_s4;
        var_s3 &= temp_v0;
        do
        {
          __base_D_800B2430 = D_800B2430;
        }
        while (0);
        __index_D_800B2430 = temp_s0 * 0x68;
        temp_s1_2 = __base_D_800B2430 + __index_D_800B2430;
        if (osMotorInit(D_800AD128, temp_s1_2, temp_s0) == 0)
        {
          var_s2 = temp_s4 | var_s5_2;
          __osMotorAccess(temp_s1_2, 0);
        }
      }
    }
    func_80037BF0();
    temp_v0_2 = func_80083EA0(1);
    D_800B25D0 = var_s3;
    D_800B25D1 = var_s2;
    D_800B2684 = 1;
    func_80083EA0(temp_v0_2);
    if (temp_s7 == 0)
    {
      continue;
    }
    osSendMesg(D_800B0260, 0, 1);
    continue;
    break;
  }

}

