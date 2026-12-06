s32 getHudSlotValue(u8);
s32 setHudElementPos(u16 *, s16, s16);
s32 func_8022489C_code_80222D60(u16 *, s16, s16);
s32 func_80225150_code_80222D60(u16);
extern u16 D_800BBC04;
extern u16 D_800BBC44;
extern u16 D_800BBDFC;
extern s32 D_800BBE04;
extern u8 gMenuHistory;
extern volatile unsigned int D_800BBE09;
extern u8 D_800BBE0A;
int func_80225A84_code_80222D60(void)
{
  int __repair_var_s3_arm;
  s32 *__base_D_800BBE04;
  u16 *__base_D_800BBDFC;
  s16 var_a2;
  s16 var_s0;
  u16 *var_a0;
  u16 temp_s2;
  u16 temp_v0;
  int var_s3;
  int var_v0;
  u32 var_v1;
  if (((u8) (*((u8 *) (((s8 *) (&D_800BBE09)) + 0)))) < 2U)
  {
    if (((*((s8 *) (((s8 *) (&D_800BBE09)) + 1))) == 3) || (((((s32) (*((s8 *) (((s8 *) (&D_800BBE09)) + 1)))) >= 3) && (((s32) (*((s8 *) (((s8 *) (&D_800BBE09)) + 1)))) < 8)) && (((s32) (*((s8 *) (((s8 *) (&D_800BBE09)) + 1)))) >= 6)))
    {
      var_s3 = 3;
      if (gMenuHistory == 5)
      {
        var_s3 = 5;
      }
      var_v1 = ((-(gMenuHistory == 5)) & 7) | 3;
    }
    else
      if ((*((u8 *) (((s8 *) (&D_800BBE09)) + 0))) == 1)
    {
      var_s3 = *((u8 *) (((s8 *) (&D_800BBE09)) + (-1)));
      var_v1 = var_s3;
      if (1)
      {
      }
    }
    else
    {
      var_s3 = D_800BBE0A;
      var_v1 = var_s3;
    }
    if (var_v1 != 5)
    {

      if (var_v1 < ((unsigned short) 6U))
      {
        if (var_v1 < 4U)
        {
          if (var_v1 < 2U)
          {
            goto block_23;
          }
          goto block_17;
        }
        goto block_23;
      }
      if (var_v1 != 7) goto block_23;
      {
        __base_D_800BBE04 = &D_800BBE04;
        block_17:
        *((u16 *) (((s8 *) __base_D_800BBE04) + (-8))) = getHudSlotValue(*((u8 *) (((s8 *) __base_D_800BBE04) + 0x0)));

        if (func_80225150_code_80222D60(*((u16 *) (((s8 *) __base_D_800BBE04) + (-6)))) == 2)
        {
          var_a2 = 0x30 - (*((u16 *) (((s8 *) __base_D_800BBE04) + (-8))));
          setHudElementPos(&D_800BBC04, 0, var_a2);
        }
        else
        {
          __base_D_800BBDFC = &D_800BBDFC;
          var_a2 = -((s16) (*__base_D_800BBDFC));
          setHudElementPos(&D_800BBC04, 0, var_a2);
        }
        __base_D_800BBDFC = &D_800BBDFC;
        setHudElementPos((u16 *) (((s8 *) __base_D_800BBDFC) - 0x1B8), 0, (s16) (((s32) (*__base_D_800BBDFC)) * (-1)));
        setHudElementPos((u16 *) (((s8 *) __base_D_800BBDFC) - 0x218), 0, (s16) (((s32) (*__base_D_800BBDFC)) * (-1)));
        setHudElementPos((u16 *) (((s8 *) __base_D_800BBDFC) - 0x238), 8, (s16) (((s32) (*__base_D_800BBDFC)) * (-1)));
        func_8022489C_code_80222D60((u16 *) (((s8 *) __base_D_800BBDFC) - 0x2A8), 0, (s16) (((s32) (*__base_D_800BBDFC)) * (-1)));
        func_8022489C_code_80222D60((u16 *) (((s8 *) __base_D_800BBDFC) - 0x270), 0, (s16) (((s32) (*__base_D_800BBDFC)) * (-1)));
        return var_s3;
      }
    }
    __base_D_800BBE04 = &D_800BBE04;
    do
    {
      temp_s2 = getHudSlotValue(*((u8 *) (((s8 *) __base_D_800BBE04) + 0x0)));
    }
    while (0);
    setHudElementPos(__base_D_800BBE04 - 0x90, (s16) (temp_s2 + 8), 0);
    var_s0 = (s16) temp_s2;
    func_8022489C_code_80222D60(__base_D_800BBE04 - 0xAC, var_s0, 0);
    func_8022489C_code_80222D60(__base_D_800BBE04 - ((unsigned long) 0x9E), var_s0, 0);
    setHudElementPos(__base_D_800BBE04 - 0x80, var_s0, 0);
    setHudElementPos(__base_D_800BBE04 - 0x70, var_s0, 0);
    var_v0 = var_s3;
    if ((*((u8 *) (((s8 *) __base_D_800BBE04) + 6))) == 3)
    {
      *((u16 *) (((s8 *) __base_D_800BBE04) + (-8))) = temp_s2;
      var_a0 = __base_D_800BBE04 - 0x88;

      goto common_call;
    }
    return var_s3;
    block_23:
    __base_D_800BBE04 = &D_800BBE04;
    temp_s2 = getHudSlotValue(*(u8 *)__base_D_800BBE04);
    if (func_80225150_code_80222D60(*(u16 *)((s8 *)__base_D_800BBE04 - 6)) == 2) {
      setHudElementPos((u16 *)(__base_D_800BBE04 - 0x80), (s16) temp_s2, 0x30);
      return var_s3;
    }
    var_s0 = (s16)temp_s2;
    setHudElementPos(&D_800BBC04, var_s0, 0);
    var_a0 = &D_800BBC44;
    {
common_call:
setHudElementPos(var_a0, var_s0, 0);
return var_s3;
}
  }
  var_v0 = *((u8 *) (((s8 *) (&D_800BBE09)) + 0));
  return var_v0;
}
