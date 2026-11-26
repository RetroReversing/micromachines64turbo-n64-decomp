s32 __rmonGetThreadStatus(s32, s32, s32 *);
s32 __rmonSendFault(void *);
s32 __rmonSendReply(s32 *, s32, s32);
void *func_800841C0();
void rmonFindFaultedThreads(void)
{
  s32 sp10;
  s8 sp14;
  s16 sp16;
  volatile unsigned short sp1C;
  s16 sp20;
  volatile int sp22;
  s32 sp2C;
  s16 sp34;
  s16 sp36;
  s32 sp40;
  s32 temp_s0;
  s32 temp_v1;
  s32 var_a1;
  s32 var_a1_2;
  s32 var_a1_3;
  s32 var_s0;
  void *var_s1;
  var_s1 = func_800841C0();
  if ((*((s32 *) (((char *) var_s1) + 4))) != (-1))
  {
    do
    {
      if (((u32) ((*((s32 *) (((char *) var_s1) + 4))) - 1)) < 0x7FU)
      {
        if ((*((u16 *) (((char *) var_s1) + 0x12))) & 1)
        {
          temp_v1 = *(*((s32 **) (((char *) var_s1) + 0x11C)));
          if ((temp_v1 & 0xFC00003F) == 0xD)
          {
            var_a1 = *((s32 *) (((char *) var_s1) + 0x14));
            temp_v1 = (temp_v1 >> 4) >> 2;
            if (var_a1 == 0)
            {
              var_a1 = 0x3EB;
            }
            __rmonGetThreadStatus(0, var_a1, &sp10);
            sp1C = 1;
            sp20 = 2;
            sp22 = 0;
            sp40 = 0;
            sp34 = 2;
            sp36 = 4;
            sp14 = 4;
            sp16 = 0;
            sp10 = 0x4C;
            if (temp_v1 == 0xF)
            {
              sp34 = 1;
              sp36 = 2;
            }
            var_s0 = temp_v1 - 0x10;
            if (temp_v1 < 0x10)
            {
              sp2C = 0;
            }
            if (sp2C != 0)
            {
              sp2C = 0xD;
            }
          }
          else
          {
            var_a1_2 = *((s32 *) (((char *) var_s1) + 0x14));
            if (var_a1_2 == 0)
            {
              var_a1_2 = 0x3EB;
            }
            __rmonGetThreadStatus(0, var_a1_2, &sp10);
            sp1C = 1;
            sp20 = 2;
            sp22 = 0;
            sp40 = 0;
            sp34 = 2;
            sp36 = 4;
            sp14 = 4;
            sp16 = 0;
            sp10 = 0x4C;
          }
          __rmonSendReply(&sp10, 0x4C, 2);
        }
        if ((*((u16 *) (((char *) var_s1) + 0x12))) & 2)
        {
          __rmonSendFault(var_s1);
          var_a1_3 = *((s32 *) (((char *) var_s1) + 0x14));
          if (var_a1_3 == 0)
          {
            var_a1_3 = 0x3EB;
          }
          __rmonGetThreadStatus(0, var_a1_3, &sp10);
          sp1C = 1;
          sp20 = 2;
          sp22 = 0;
          sp40 = 0;
          sp34 = 2;
          sp36 = 4;
          sp14 = 4;
          sp16 = 0;
          sp10 = 0x4C;
          sp34 = 1;
          sp36 = 2;
          __rmonSendReply(&sp10, 0x4C, 2);
        }
      }
      var_s1 = *((s32 **) (((char *) var_s1) + 0xC));
    }
    while ((*((s32 *) (((char *) var_s1) + 4))) != (-1));
  }
}

