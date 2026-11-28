extern s32 D_800AD208;
extern u8 D_800B8650;
extern s8 D_800B8656;
extern char D_802081A8[];
inline static u16 inline_fn(u16 arg0)
{
  return arg0;
}

s32 func_800546D0(void *arg0)
{
  int __repair_literal;
  s32 unset_t1;
  s32 var_a1;
  s32 var_a1_2;
  s32 var_a2;
  s32 var_a2_2;
  s32 var_v0;
  volatile unsigned short pad;
  s32 var_v0_2;
  s32 var_v0_3;
  void *temp_v1;
  void *temp_v1_2;
  s32 temp;
  s32 temp2;
  var_a2 = 1;
  if ((*((s16 *) (((char *) arg0) + 0x132))) == 0)
  {
    *((s16 *) (((char *) arg0) + 0x132)) = 1;
    D_800B8650 = 0;
  }
  var_v0 = 1;
  if (D_800B8650 != 0)
  {
    return var_v0;
  }
  var_a1 = 0;
  __repair_literal = 0;
  if (D_800AD208 > __repair_literal)
  {
    do
    {
      temp = ((((var_a1 * 4) + var_a1) * 8) - var_a1) * 0x10;
      temp_v1 = temp + D_802081A8;
      var_a1 += 1;
      if (((*((u16 *) (((char *) temp_v1) + 0x12E))) == 0) && ((*((u8 *) (((char *) temp_v1) + 0x9C))) == 0))
      {
        { s32 flag = inline_fn(*((u16 *) (((char *) temp_v1) + 0x160))) == 2; var_a2 &= -flag; }
      }
    }
    while (var_a1 < D_800AD208);
  }
  temp2 = var_a2 & 0xFF;
  var_a2_2 = 1;
  if (!temp2)
  {
    D_800B8656 = 0;
    return 1;
  }
  var_a1_2 = 0;
  if (D_800AD208 > 0)
  {
    
    do
    {
      temp_v1_2 = (((((var_a1_2 * 4) + var_a1_2) * 8) - var_a1_2) * 0x10) + D_802081A8;
      var_a1_2 += 1;
      if ((*((u16 *) (((char *) temp_v1_2) + 0x12E))) == 0)
      {
        { s32 flag2 = (*((s16 *) (((char *) temp_v1_2) + 0x132))) != 0; var_a2_2 &= -flag2; }
        unset_t1 = *((s16 *) (((char *) temp_v1_2) + 0x216));
      }
    }
    while (var_a1_2 < D_800AD208);
  }
  var_v0 = 0;
  if (var_a2_2 & 0xFF)
  {
    var_v0 = 0;
    if (unset_t1 == (*((s16 *) (((char *) arg0) + 0x216))))
    {
      D_800B8650 = 1;
      var_v0 = 0;
    }
  }
  return var_v0;
}

