extern char D_80100680[];
extern char D_80100681[];
extern char D_80100682[];
extern char D_80100683[];
extern char D_80100684[];
extern char D_80100685[];
extern char D_80100686[];
extern char D_80100687[];
extern char D_80100688[];
extern char D_80100689[];
extern char D_8010068A[];
extern char D_8010068B[];
extern char D_8010068C[];
extern char D_8010068D[];
extern char D_8010068E[];
extern char D_8010068F[];
void func_800E5948(s32 arg0, s32 arg1)
{
  s32 temp_a2;
  s32 temp_t1;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp_v0_4;
  s32 temp_v0_5;
  s32 temp_v0_6;
  s32 temp_v0_7;
  s32 temp_v0_8;
  s32 var_v1;
  s32 temp_a3;
  void *temp_a0;
  void *temp_a0_2;
  void *temp_a0_3;
  void *temp_v1_2;
  void *var_v0;
  temp_a0 = arg0 + (arg1 * 0xC);
  if ((*((u8 *) (((char *) temp_a0) + 0x39B))) == 0)
  {
    do
    {
      *((u8 *) (((char *) temp_a0) + 0x39B)) = (u8) (*(D_80100680 + (arg1 * 0x10))); *((u8 *) (((char *) temp_a0) + 0x39C)) = (u8) (*(D_80100681 + (arg1 * 0x10))); }
    while (0);
    *((u8 *) (((char *) temp_a0) + 0x39D)) = (u8) (*(D_80100682 + (arg1 * 0x10)));
    *((u8 *) (((char *) temp_a0) + 0x39E)) = (u8) (*(D_80100683 + (arg1 * 0x10)));
    *((u8 *) (((char *) temp_a0) + 0x39F)) = (u8) (*(D_80100684 + (arg1 * 0x10)));
    *((u8 *) (((char *) temp_a0) + 0x3A0)) = (u8) (*(D_80100685 + (arg1 * 0x10)));
    *((u8 *) (((char *) temp_a0) + 0x3A1)) = (u8) (*(D_80100686 + (arg1 * 0x10)));
    *((u8 *) (((char *) temp_a0) + 0x3A2)) = (u8) (*(D_80100687 + (arg1 * 0x10)));
    var_v1 = 0;
    temp_a0_2 = arg0 + (arg1 * 0xC);
    var_v0 = temp_a0_2;
    do
    {
      *((s8 *) (((char *) var_v0) + 0x3A3)) = 0;
      var_v1 += 1;
      var_v0 = temp_a0_2 + var_v1;
    }
    while (var_v1 < 3);
    *((s8 *) (((char *) (arg0 + (arg1 * 0xC))) + 0x39A)) = 1;
    return;
  }
  temp_v1_2 = arg0 + (arg1 * 0xC);
  if (((u8) (*((u8 *) (((char *) temp_v1_2) + 0x39A)))) < 0xFFU)
  {
    *((u8 *) (((char *) temp_v1_2) + 0x39A)) += 1;
  }
  temp_a0_3 = arg0 + (arg1 * 0xC);
  temp_a3 = *((u8 *) (((char *) temp_a0_3) + 0x39A));
  ;
  temp_v0 = (*(D_80100688 + (arg1 * 0x10))) - (*(D_80100680 + (arg1 * 0x10)));
  ;
  *((u8 *) (((char *) temp_a0_3) + 0x39B)) += (((s32) (((*(D_80100688 + (arg1 * 0x10))) - (*(D_80100680 + (arg1 * 0x10)))) * (*((u8 *) (((char *) temp_a0_3) + 0x39A))))) / (temp_a3 + 8)) - (((s32) (((*(D_80100688 + (arg1 * 0x10))) - (*(D_80100680 + (arg1 * 0x10)))) * (temp_a3 - 1))) / (temp_a3 + 7));
  temp_v0_2 = (*(D_80100689 + (arg1 * 0x10))) - (*(D_80100681 + (arg1 * 0x10)));
  *((u8 *) (((char *) temp_a0_3) + 0x39C)) += (((s32) (((*(D_80100689 + (arg1 * 0x10))) - (*(D_80100681 + (arg1 * 0x10)))) * temp_a3)) / (temp_a3 + 8)) - (((s32) (((*(D_80100689 + (arg1 * 0x10))) - (*(D_80100681 + (arg1 * 0x10)))) * (temp_a3 - 1))) / (temp_a3 + 7));
  temp_v0_3 = (*(D_8010068A + (arg1 * 0x10))) - (*(D_80100682 + (arg1 * 0x10)));
  *((u8 *) (((char *) temp_a0_3) + 0x39D)) += (((s32) (((*(D_8010068A + (arg1 * 0x10))) - (*(D_80100682 + (arg1 * 0x10)))) * temp_a3)) / (temp_a3 + 8)) - (((s32) (((*(D_8010068A + (arg1 * 0x10))) - (*(D_80100682 + (arg1 * 0x10)))) * (temp_a3 - 1))) / (temp_a3 + 7));
  temp_v0_4 = (*(D_8010068B + (arg1 * 0x10))) - (*(D_80100683 + (arg1 * 0x10)));
  *((u8 *) (((char *) temp_a0_3) + 0x39E)) += (((s32) (((*(D_8010068B + (arg1 * 0x10))) - (*(D_80100683 + (arg1 * 0x10)))) * temp_a3)) / (temp_a3 + 8)) - (((s32) (((*(D_8010068B + (arg1 * 0x10))) - (*(D_80100683 + (arg1 * 0x10)))) * (temp_a3 - 1))) / (temp_a3 + 7));
  temp_a2 = (*(D_80100684 + (arg1 * 0x10))); temp_v0_5 = (*(D_8010068C + (arg1 * 0x10))) - temp_a2;
  *((u8 *) (((char *) temp_a0_3) + 0x39F)) += (((s32) (temp_v0_5 * temp_a3)) / (temp_a3 + 8)) - (((s32) (temp_v0_5 * (temp_a3 - 1))) / (temp_a3 + 7));
  temp_v0_6 = (*(D_8010068D + (arg1 * 0x10))) - (*(D_80100685 + (arg1 * 0x10)));
  *((u8 *) (((char *) temp_a0_3) + 0x3A0)) += (((s32) (temp_v0_6 * temp_a3)) / (temp_a3 + 8)) - (((s32) (temp_v0_6 * (temp_a3 - 1))) / (temp_a3 + 7));
  temp_v0_7 = (*(D_8010068E + (arg1 * 0x10))) - (*(D_80100686 + (arg1 * 0x10)));
  *((u8 *) (((char *) temp_a0_3) + 0x3A1)) += (((s32) (temp_v0_7 * temp_a3)) / (temp_a3 + 8)) - (((s32) (temp_v0_7 * (temp_a3 - 1))) / (temp_a3 + 7));
  temp_v0_8 = (*(D_8010068F + (arg1 * 0x10))) - (*(D_80100687 + (arg1 * 0x10)));
  *((u8 *) (((char *) temp_a0_3) + 0x3A2)) += (((s32) (temp_v0_8 * temp_a3)) / (temp_a3 + 8)) - (((s32) (temp_v0_8 * (temp_a3 - 1))) / (temp_a3 + 7));
}

