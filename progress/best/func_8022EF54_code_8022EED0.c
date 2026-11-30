void *func_8002CC90();
f32 func_80075A30(f32);
f32 func_80076950(f32);
f32 func_80231204_code_8022EED0(f32, f32);
void *func_80236DD4_code_8022EED0();
extern f32 D_8022E1B0;
extern f32 D_8022E1B4;
extern f32 D_8022E1B8;
extern f32 D_8022E1BC;
extern f64 D_8022E1C0;
extern f64 D_8022E1C8;
extern f32 D_8022E1D0;
extern f64 D_8022E1D8;
extern f64 D_8022E1E0;
extern f32 D_8022E1E8;
extern f32 D_8022E1EC;
extern f32 D_8022E1F0;
extern f32 D_8022E1F4;
extern f32 D_8022E1F8;
extern f32 D_8022E1FC;
extern f64 D_8022E200;
extern f64 D_8022E208;
extern s32 D_80247E48;
typedef struct {
    f32 unk0;
    u8 pad4[0x8];
    f32 unkC;
    u8 pad10[0x4];
    f32 unk14;
    s32 unk18;
    u8 pad1C[0x8];
    s32 unk24;
    u8 pad28[0x4];
    f32 unk2C;
} Record_D_80247E4C;
extern Record_D_80247E4C D_80247E4C;
extern struct
{
  f32 value;
} D_80247E50;
void func_8022EF54_code_8022EED0(void)
{
  s32 sp10[4];
  f32 *var_a0;
  f32 temp_fs0_2;
  f32 temp_fs2;
  f32 var_fv0_1;
  f32 var_fv0_2_;
  f32 var_fv0_2;
  f64 temp_fs0;
  f64 temp_fs0_3;
  f64 temp_fs1;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  void *temp_v0;
  long long pad;
  void *temp_v1;
  f32 temp;
  temp_v0 = func_8002CC90();
  if ((*((const u16 *) (((char *) temp_v0) + 6))) & 0x20)
  {
    if ((*((s32 *) (((char *) (&D_80247E48)) + 0))) == 1)
    {
      *((s32 *) (((char *) (&D_80247E48)) + 0)) = 0;
    }
    else
    {
      *((s32 *) (((char *) (&D_80247E48)) + 0)) = 1;
    }
  }
  if ((*((s32 *) (((char *) (&D_80247E48)) + 0))) != 0)
  {
    sp10[1] = 1;
    if ((*((s32 *) (((char *) (&D_80247E48)) + 0))) == sp10[1])
    {
      temp_v1 = func_80236DD4_code_8022EED0();
      if ((*((const u16 *) (((char *) temp_v0) + 2))) & 4)
      {
        *((f32 *) (((char *) (&D_80247E48)) + 8)) = (f32) ((*((f32 *) (((char *) (&D_80247E48)) + 8))) - D_8022E1B0);
      }
      else
        if ((*((const u16 *) (((char *) temp_v0) + 2))) & 8)
      {
        D_80247E50.value += D_8022E1B4;
      }
      if ((*((const u16 *) (((char *) temp_v0) + 2))) & 2)
      {
        var_fv0_1 = (*((f32 *) (((char *) (&D_80247E4C.unkC)) + 0))) - D_8022E1B8;
        *((f32 *) (((char *) (&D_80247E4C.unkC)) + 0)) = var_fv0_1;
      }
      else
        if ((*((const u16 *) (((char *) temp_v0) + 2))) & 1)
      {
        var_fv0_2_ = (*((f32 *) (((char *) (&D_80247E4C.unkC)) + 0))) + D_8022E1BC;
        *((f32 *) (((char *) (&D_80247E4C.unkC)) + 0)) = var_fv0_2_;
      }
      *((f32 *) (((char *) (&D_80247E4C.unk24)) + 0)) = (f32) (*((const f32 *) (((char *) temp_v1) + 4)));
      *((f32 *) (((char *) (&D_80247E4C.unk24)) + 4)) = (f32) (*((const f32 *) (((char *) temp_v1) + 8)));
      *((f32 *) (((char *) (&D_80247E4C.unk24)) + 8)) = (f32) (*((const f32 *) (((char *) temp_v1) + 0xC)));
      temp_fs1 = D_8022E1C0;
      temp_fs0 = D_8022E1C8;
      *((f32 *) (((char *) (&D_80247E4C.unk24)) + (-0xC))) = (f32) ((func_80076950((f32) ((((f64) (*((f32 *) (((char *) (&D_80247E4C.unk24)) + (-0x18))))) * temp_fs1) / temp_fs0)) * (*((f32 *) (((char *) (&D_80247E4C.unk24)) + (-0x24))))) + (*((f32 *) (((char *) (&D_80247E4C.unk24)) + 0))));
      *((f32 *) (((char *) (&D_80247E4C.unk24)) + (-8))) = (f32) ((*((f32 *) (((char *) (&D_80247E4C.unk24)) + 4))) + (*((f32 *) (((char *) (&D_80247E4C.unk24)) + (-0x20)))));
      *((f32 *) (((char *) (&D_80247E4C.unk24)) + (-4))) = (f32) ((func_80075A30((f32) ((((f64) (*((f32 *) (((char *) (&D_80247E4C.unk24)) + (-0x18))))) * temp_fs1) / temp_fs0)) * (*((f32 *) (((char *) (&D_80247E4C.unk24)) + (-0x24))))) + (*((f32 *) (((char *) (&D_80247E4C.unk24)) + 8))));
    }
  }
  else
  {
    temp_fs0_2 = (f32) ((((f64) (D_8022E1D0 - (*((f32 *) (((char *) (&D_80247E4C.unkC)) + 0))))) * D_8022E1D8) / D_8022E1E0);
    sp10[0] = *((const s32 *) (((char *) temp_v0) + 0x10));
    sp10[1] = -(*((const s32 *) (((char *) temp_v0) + 0x14)));

    temp_fs2 = ((f32) sp10[0]) * func_80075A30(temp_fs0_2);
    sp10[2] = (s32) (temp_fs2 - (((f32) sp10[1]) * func_80076950(temp_fs0_2)));
    temp_fs2 = ((f32) sp10[0]) * func_80076950(temp_fs0_2);
    sp10[3] = (s32) (temp_fs2 + (((f32) sp10[1]) * func_80075A30(temp_fs0_2)));
    if ((*((const u16 *) (((char *) temp_v0) + 2))) & 0x10)
    {
      sp10[1] = sp10[1];
      do { var_a0 = (&D_80247E4C.unkC) + 8;
      if (sp10[1] < 0)
      {
        sp10[1] += 7;
      }
      *((f32 *) (((char *) (&D_80247E4C.unkC)) + 8)) = (f32) ((*((f32 *) (((char *) (&D_80247E4C.unkC)) + 8))) - ((f32) (sp10[1] >> 3))); } while (0);
      if (D_80247E4C.unk14 < D_8022E1E8)
      {
        D_80247E4C.unk14 = D_8022E1E8;
      }
      if (D_8022E1EC < D_80247E4C.unk14)
      {
        D_80247E4C.unk14 = D_8022E1EC;
      }
    }
    else
    {
      sp10[2] = sp10[2];
      if (sp10[2] < 0)
      {
        sp10[2] += 3;
      }
      *((f32 *) (((char *) (&D_80247E4C.unk24)) + 0)) = (f32) (((f32) (sp10[2] >> 2)) + (*((f32 *) (((char *) (&D_80247E4C.unk24)) + 0))));
      var_v0_3 = sp10[3];
      var_a0 = &D_80247E4C.unk2C;
      if (var_v0_3 < 0)
      {
        var_v0_3 += 3;
      }
      D_80247E4C.unk2C += (f32) (var_v0_3 >> 2);
    }
    *((f32 *) (((char *) (&D_80247E4C.unk24)) + 4)) = func_80231204_code_8022EED0(*((f32 *) (((char *) (&D_80247E4C.unk24)) + 0)), *((f32 *) (((char *) (&D_80247E4C.unk24)) + 8)));
    if ((*((const u16 *) (((char *) temp_v0) + 2))) & 2)
    {
      *((f32 *) (((char *) (&D_80247E4C.unk24)) + (-0x18))) = (f32) ((*((f32 *) (((char *) (&D_80247E4C.unk24)) + (-0x18)))) - D_8022E1F0);
    }
    else
      if ((*((const u16 *) (((char *) temp_v0) + 2))) & 1)
    {
      *((f32 *) (((char *) (&D_80247E4C.unkC)) + 0)) += D_8022E1F4;
    }
    if ((*((const u16 *) (((char *) temp_v0) + 2))) & 4) {
      var_fv0_2 = D_80247E4C.unk0 - D_8022E1F8;
        D_80247E4C.unk0 = var_fv0_2;
    } else if ((*((const u16 *) (((char *) temp_v0) + 2))) & 8) {

        D_80247E4C.unk0 = (D_80247E4C.unk0 + D_8022E1FC);
    }
    temp_fs1 = D_8022E200;
    temp_fs0_3 = D_8022E208;
    *((f32 *) (((char *) (&D_80247E4C.unk18)) + 0)) = (f32) ((func_80076950((f32) ((((f64) (*((f32 *) (((char *) (&D_80247E4C.unk18)) + (-0xC))))) * temp_fs1) / temp_fs0_3)) * (*((f32 *) (((char *) (&D_80247E4C.unk18)) + (-0x18))))) + (*((f32 *) (((char *) (&D_80247E4C.unk18)) + 0xC))));
    *((f32 *) (((char *) (&D_80247E4C.unk18)) + 4)) = (f32) ((func_80076950((f32) ((((f64) (*((f32 *) (((char *) (&D_80247E4C.unk18)) + (-0x4))))) * temp_fs1) / temp_fs0_3)) * (*((f32 *) (((char *) (&D_80247E4C.unk18)) + (-0x18))))) + (*((f32 *) (((char *) (&D_80247E4C.unk18)) + 0x10))));
    *((f32 *) (((char *) (&D_80247E4C.unk18)) + 8)) = (f32) ((func_80075A30((f32) ((((f64) (*((f32 *) (((char *) (&D_80247E4C.unk18)) + (-0xC))))) * temp_fs1) / temp_fs0_3)) * (*((f32 *) (((char *) (&D_80247E4C.unk18)) + (-0x18))))) + (*((f32 *) (((char *) (&D_80247E4C.unk18)) + 0x14))));
  }
}
