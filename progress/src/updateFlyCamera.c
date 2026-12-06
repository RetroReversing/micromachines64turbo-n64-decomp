void *getPadInput();
f32 cosRadians(f32);
f32 sinRadians(f32);
f32 sampleTerrainHeight(f32, f32);
void *getFlyCameraTarget();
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
extern s32 flyCamMode;
typedef struct {
    f32 unk0;
    u8 pad4[0x8];
    f32 unkC;
    u8 pad10[0x4];
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
} Record_D_80247E4C;
extern Record_D_80247E4C flyCam;
extern struct
{
  f32 value;
} flyCamZoom;
void updateFlyCamera(void)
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
  s32 var_v0_3;
  void *temp_v0;
  void *temp_v1;
  f32 temp_fs3;
  s32 mode;
  temp_v0 = getPadInput();
  if ((*(const u16 *)((char *)temp_v0 + 6)) & 0x20)
  {
    if ((*((s32 *) (((char *) (&flyCamMode)) + 0))) == 1)
    {
      *((s32 *) (((char *) (&flyCamMode)) + 0)) = 0;
    }
    else
    {
      *((s32 *) (((char *) (&flyCamMode)) + 0)) = 1;
    }
  }
  mode = *((s32 *)((char *)&flyCamMode + 0));
  if (mode != 0)
  {
    if (mode == 1)
    {
      temp_v1 = getFlyCameraTarget();
      if ((*(const u16 *)((char *)temp_v0 + 2)) & 4)
      {
        *((f32 *) (((char *) (&flyCamMode)) + 8)) = (f32) ((*((f32 *) (((char *) (&flyCamMode)) + 8))) - D_8022E1B0);
      }
      else
        if ((*(const u16 *)((char *)temp_v0 + 2)) & 8)
      {
        flyCamZoom.value += D_8022E1B4;
      }
      if ((*(const u16 *)((char *)temp_v0 + 2)) & 2)
      {
        var_fv0_1 = (*((f32 *) (((char *) (&flyCam.unkC)) + 0))) - D_8022E1B8;
        *((f32 *) (((char *) (&flyCam.unkC)) + 0)) = var_fv0_1;
      }
      else
        if ((*(const u16 *)((char *)temp_v0 + 2)) & 1)
      {
        var_fv0_2_ = (*((f32 *) (((char *) (&flyCam.unkC)) + 0))) + D_8022E1BC;
        *((f32 *) (((char *) (&flyCam.unkC)) + 0)) = var_fv0_2_;
      }
      *((f32 *) (((char *) (&flyCam.unk24)) + 0)) = (f32) (*(const f32 *)((char *)temp_v1 + 4));
      *((f32 *) (((char *) (&flyCam.unk24)) + 4)) = (f32) (*(const f32 *)((char *)temp_v1 + 8));
      *((f32 *) (((char *) (&flyCam.unk24)) + 8)) = (f32) (*(const f32 *)((char *)temp_v1 + 0xC));
      *((f32 *) (((char *) (&flyCam.unk24)) + (-0xC))) = (f32) ((sinRadians((f32) ((((f64) (*((f32 *) (((char *) (&flyCam.unk24)) + (-0x18))))) * (temp_fs1 = D_8022E1C0)) / (temp_fs0 = D_8022E1C8))) * (*((f32 *) (((char *) (&flyCam.unk24)) + (-0x24))))) + (*((f32 *) (((char *) (&flyCam.unk24)) + 0))));
      *((f32 *) (((char *) (&flyCam.unk24)) + (-8))) = (f32) ((*((f32 *) (((char *) (&flyCam.unk24)) + 4))) + (*((f32 *) (((char *) (&flyCam.unk24)) + (-0x20)))));
      *((f32 *) (((char *) (&flyCam.unk24)) + (-4))) = (f32) ((cosRadians((f32) ((((f64) (*((f32 *) (((char *) (&flyCam.unk24)) + (-0x18))))) * temp_fs1) / temp_fs0)) * (*((f32 *) (((char *) (&flyCam.unk24)) + (-0x24))))) + (*((f32 *) (((char *) (&flyCam.unk24)) + 8))));
    }
  }
  else
  {
    temp_fs0_2 = (f32) ((((f64) (D_8022E1D0 - (*((f32 *) (((char *) (&flyCam.unkC)) + 0))))) * D_8022E1D8) / D_8022E1E0);
    sp10[0] = *(const s32 *)((char *)temp_v0 + 0x10);
    sp10[1] = -(*(const s32 *)((char *)temp_v0 + 0x14));

    temp_fs3 = (f32)sp10[0];
    temp_fs3 *= cosRadians(temp_fs0_2);
    { f32 y = (f32)sp10[1]; sp10[2] = (s32)(temp_fs3 - y * sinRadians(temp_fs0_2)); }
    temp_fs2 = (f32)sp10[0];
    temp_fs2 *= sinRadians(temp_fs0_2);
    { f32 y = (f32)sp10[1]; sp10[3] = (s32)(temp_fs2 + y * cosRadians(temp_fs0_2)); }
    if ((*(const u16 *)((char *)temp_v0 + 2)) & 0x10)
    {
      flyCam.unk14 -= (f32)(sp10[1] / 8);
      if (flyCam.unk14 < D_8022E1E8)
      {
        flyCam.unk14 = D_8022E1E8;
      }
      if (flyCam.unk14 > D_8022E1EC)
      {
        flyCam.unk14 = D_8022E1EC;
      }
    }
    else
    {
      *(f32 *)&flyCam.unk24 += (f32)(sp10[2] / 4);
      var_v0_3 = sp10[3];
      var_a0 = &flyCam.unk2C; do { } while (0);
      flyCam.unk2C += (f32) (var_v0_3 / 0x4);
    }
    *((f32 *) (((char *) (&flyCam.unk24)) + 4)) = sampleTerrainHeight(*((f32 *) (((char *) (&flyCam.unk24)) + 0)), *((f32 *) (((char *) (&flyCam.unk24)) + 8)));
    if ((*(const volatile u16 *)((char *)temp_v0 + 2)) & 2)
    {
      *((f32 *) (((char *) (&flyCam.unk24)) + (-0x18))) = (f32) ((*((f32 *) (((char *) (&flyCam.unk24)) + (-0x18)))) - D_8022E1F0);
    }
    else
      if ((*(const u16 *)((char *)temp_v0 + 2)) & 1)
    {
      *((f32 *) (((char *) (&flyCam.unkC)) + 0)) += D_8022E1F4;
    }
    if ((*(const u16 *)((char *)temp_v0 + 2)) & 4) {
      var_fv0_2 = flyCam.unk0 - D_8022E1F8;
        flyCam.unk0 = var_fv0_2;
    } else if ((*(const u16 *)((char *)temp_v0 + 2)) & 8) {

        flyCam.unk0 = (flyCam.unk0 + D_8022E1FC);
    }
    do {
      var_a0 = (f32 *)((char *)&flyCam + 0x18);
    } while (0);
    (*(f32 *)((char *)var_a0 + (0))) = (f32) ((({ sinRadians((f32) ((((f64) (*(f32 *)((char *)var_a0 + (-12)))) * (temp_fs1 = D_8022E200)) / (temp_fs0_3 = D_8022E208))); }) * (*(f32 *)((char *)var_a0 + (-24)))) + ((*(f32 *)((char *)var_a0 + (12)))));
    (*(f32 *)((char *)var_a0 + (4))) = (f32) ((sinRadians((f32) ((((f64) (*(f32 *)((char *)var_a0 + (-4)))) * temp_fs1) / temp_fs0_3)) * (*(f32 *)((char *)var_a0 + (-24)))) + ((*(f32 *)((char *)var_a0 + (16)))));
    (*(f32 *)((char *)var_a0 + (8))) = (f32) ((cosRadians((f32) ((((f64) (*(f32 *)((char *)var_a0 + (-12)))) * temp_fs1) / temp_fs0_3)) * (*(f32 *)((char *)var_a0 + (-24)))) + ((*(f32 *)((char *)var_a0 + (20)))));
  }
}
