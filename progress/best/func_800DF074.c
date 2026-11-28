extern signed char D_8011AE98;
extern signed char D_8011AE99;
typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
} Record_D_8011AE70;
extern Record_D_8011AE70 D_8011AE70;
typedef struct 
{
  float unk0;
  float unk4;
  float unk8;
} Record_D_8011AE80;
extern Record_D_8011AE80 D_8011AE80;
extern u8 D_80093210[];
extern int D_80093214;
s32 func_8002B33C();
s32 func_800DE0D0();
s32 func_800DE314();
s32 func_800DE40C();
s32 func_800DE9C4();
s32 func_800DED54();
s32 func_800DEF2C();
extern char D_80000400[];
extern s32 D_80093278;
extern s32 D_80094254;
extern char D_800AD1E4[];
extern s32 D_800B2D90;
extern void *D_800B2FF8;
extern f64 D_800CD8D8;
extern s32 *D_801004D0;
extern char D_801004D4[];
extern char D_801004E0[];
extern char D_8011AE60[];
extern s32 D_8011AE8C;
extern s32 D_8011AE90;
extern s32 D_8011AE94;
extern s32 D_8011AE9C;
extern s32 *D_8011CCC4;
extern s16 D_8011CCC8;
extern u8 D_8011CCCA;
extern char D_8011CCD0[];
extern char D_8011D6D0[];
extern char D_8011E0D0[];
extern char D_8038F800[];
extern char D_803B5000[];
extern char D_803DA800[];
typedef struct 
{
  s32 m0;
  s16 m4;
  s16 m6;
  s16 m8;
  char padA[0x7B];
  u8 m85;
  char pad86[0x6];
} IndexedRow;
extern IndexedRow D_8011AEB4[];
inline static s32 *inline_fn(s32 **arg0)
{
  return *arg0;
}

inline static u8 *inline_fn2(u8 *arg0, s32 arg1)
{
  return arg0 + arg1;
}

void func_800DF074(void)
{
  u8 *base_D_80093210 = D_80093210;
  f32 unset_f3;
  unsigned int pad;
  s32 sp10[16];
  u8 sp[256];
  s16 temp_v0_2;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 temp_a1;
  s32 temp_v0;
  s32 temp_v1;
  s32 var_s3;
  s32 var_s4;
  s32 var_v0_2;
  s8 temp_v0_5;
  s8 temp_v0_6;
  void *temp_s0;
  void *var_s1;
  f64 temp;
  
    var_s4 = 0;
  
  D_801004D0 = D_803DA800;
  *((s32 **) (((s8 *) D_801004D4) + 0)) = D_8011CCD0;
  *((s32 **) (((s8 *) D_801004D4) + 4)) = D_8011D6D0;
  *((s32 **) (((s8 *) D_801004D4) + 8)) = D_8011E0D0;
  *((s32 **) (((s8 *) D_801004E0) + 0)) = D_8038F800;
  *((s32 **) (((s8 *) D_801004E0) + 4)) = D_803B5000;
  *((s32 **) (((s8 *) D_801004E0) + 8)) = D_80000400;
  D_8011CCCA = 0;
  *((u8 *) (((s8 *) D_8011AE60) + 0)) = 0U;
  *((u8 *) (((s8 *) D_8011AE60) + 1)) = 0U;
  *((u8 *) (((s8 *) D_8011AE60) + 2)) = 0U;
  D_8011AE98 = 0;
  D_8011AE99 = 1;
  D_8011CCC4 = D_803DA800;
  D_8011CCC8 = 0;
  var_s3 = 0;
  func_800DE314(&D_8011AE80.unk0);
  D_8011AE70.unk0 = (f32) ((unset_f3 - ((f64) D_8011AE80.unk0)) * D_800CD8D8);
  temp = unset_f3 - ((f64) D_8011AE80.unk4);
  D_8011AE70.unk4 = (f32) (temp * D_800CD8D8);
  D_8011AE70.unk8 = (f32) ((unset_f3 - ((f64) D_8011AE80.unk8)) * D_800CD8D8);
  var_s1 = D_800B2FF8;
  do
  {
    func_800DE40C(&D_8011AE70.unk0);
    loop_3:
    if (var_s1 != NULL)
    {
      if ((*((u8 *) (((s8 *) var_s1) + 0x72))) != 0)
      {
        var_v0_2 = var_s4 & 0xFF;
        if (var_s1 == NULL)
        {
          goto block_6;
        }
      }
      else
      {
        var_s1 = inline_fn((s32 **) (((s8 *) var_s1) + 0x20));
        goto loop_3;
      }
    }
    else
    {
      block_6:
      var_s4 = 1;

      var_v0_2 = 1 & 0xFF;
    }

    if (var_v0_2 == 0)
    {
      temp_a0 = ((*((s32 *) (((*((s32 *) (((s8 *) var_s1) + 0x10))) * 4) + D_800B2D90))) & 0xFFFFFF) + D_80094254;
      D_8011AE94 = temp_a0;
      temp_v0 = D_8011AE98 * 4;
      temp_a1 = *((s32 *) (((s8 *) D_801004D4) + temp_v0));
      D_8011AE90 = temp_a1;
      D_8011AE8C = *((s32 *) (((s8 *) D_801004E0) + temp_v0));
      if ((func_800DE0D0(temp_a0, temp_a1) & 0xFF) == 1)
      {
        func_800DEF2C(var_s1, D_8011AE90, D_8011AE8C);
        *((u8 *) (((s8 *) D_8011AE60) + D_8011AE98)) = 1;
        (&sp10[0])[D_8011AE98] = var_s1;
      }
      else
      {
        *((u8 *) (((s8 *) D_8011AE60) + D_8011AE98)) = 0;
      }
    }
    if ((*((u8 *) (((s8 *) D_8011AE60) + D_8011AE99))) == 1)
    {
      *((u8 *) (((s8 *) D_8011AE60) + D_8011AE99)) = 0;
      temp_v1 = D_8011AE99 * 4;
      temp_s0 = inline_fn((s32 **) (((s8 *) inline_fn2(sp, temp_v1)) + 0x10));
      temp_a0_2 = *((s32 *) (((s8 *) D_801004E0) + temp_v1));
      D_8011AE9C = temp_a0_2;
      func_800DED54(temp_a0_2, D_8011CCCA);
      if (D_80093278 == 0x25)
      {
        if ((*((s32 *) (((s8 *) temp_s0) + 0x10))) == 0x28)
        {
          temp_v0_2 = *((s16 *) (((s8 *) temp_s0) + 8));
          if (temp_v0_2 < 0x1770)
          {
            D_8011AEB4[D_8011CCCA].m4 = temp_v0_2 + 0x2E;
            D_8011AEB4[D_8011CCCA].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) - 7;
          }
          else
          {
            D_8011AEB4[D_8011CCCA].m4 = ((u16) (*((s16 *) (((s8 *) temp_s0) + 8)))) + 0x32;
            D_8011AEB4[D_8011CCCA].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) - 0x3E;
          }
        }
        else
        {
          goto block_18;
        }
      }
      else
      {
        block_18:
        if ((D_80093278 == 0x22) && ((*((s32 *) (((s8 *) temp_s0) + 0x10))) == 0x27))
        {
          D_8011AEB4[D_8011CCCA].m4 = ((u16) (*((s16 *) (((s8 *) temp_s0) + 8)))) - 0x32;
          D_8011AEB4[D_8011CCCA].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) + 0x32;
        }
        else
          if ((D_80093278 == 0x16) && (((*((s32 *) (((s8 *) temp_s0) + 0x10))) == D_80093278) || ((D_80093278 == 0x16) && ((*((s32 *) (((s8 *) temp_s0) + 0x10))) == 0x19))))
        {
          D_8011AEB4[D_8011CCCA].m4 = ((u16) (*((s16 *) (((s8 *) temp_s0) + 8)))) - 0xA;
          D_8011AEB4[D_8011CCCA].m6 = (*((u16 *) (((s8 *) temp_s0) + 0xA))) + 0x28;
        }
        else
        {
          D_8011AEB4[D_8011CCCA].m4 = (u16) (*((s16 *) (((s8 *) temp_s0) + 8)));
          D_8011AEB4[D_8011CCCA].m6 = *((u16 *) (((s8 *) temp_s0) + 0xA));
        }

      }
      D_8011AEB4[D_8011CCCA].m8 = *((u16 *) (((s8 *) inline_fn((s32 **) (((s8 *) temp_s0) + 0x68))) + 4));
      D_8011AEB4[D_8011CCCA].m85 = 0;
      D_8011AEB4[D_8011CCCA].m0 = temp_s0;
      D_8011CCCA += 1;
    }
    temp_v0_5 = ((u8) D_8011AE98) + 1;
    D_8011AE98 = temp_v0_5;
    if (temp_v0_5 >= 3)
    {
      D_8011AE98 = 0;
    }
    temp_v0_6 = ((u8) D_8011AE99) + 1;
    D_8011AE99 = temp_v0_6;
    if (temp_v0_6 >= 3)
    {
      D_8011AE99 = 0;
    }
    func_800DE9C4();
    if (!(((u8) D_8011CCCA) < 0x37U))
    {
      block_37:
      var_s3 = 1;

      block_39:
      ;

      ;
      ;
      ;
    }
    else
      if ((var_s4 & 0xFF) == 1)
    {
      if ((*((u8 *) (((s8 *) D_8011AE60) + 0))) == 0)
      {
        if ((*((u8 *) (((s8 *) D_8011AE60) + 1))) == 0)
        {
          if ((*((u8 *) (((s8 *) D_8011AE60) + 2))) == 0)
          {
            var_s3 = 1;
            goto block_39;
          }
        }
      }
    }
    else
    {
      var_s1 = inline_fn((s32 **) (((s8 *) var_s1) + 0x20));
      goto block_39;
    }
  }
  while ((var_s3 & 0xFF) == 0);
  func_800DE40C(&D_8011AE70.unk0);
  func_8002B33C(D_800AD1E4, D_80093210, 6);
  func_8002B33C(D_800AD1E4, D_80093214, 6);
  func_800DE9C4();
  func_800DE40C(&D_8011AE70.unk0);
  func_8002B33C(D_800AD1E4, base_D_80093210, 6);
  func_8002B33C(D_800AD1E4, D_80093214, 6);
  func_800DE9C4();
}

