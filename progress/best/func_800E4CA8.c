s32 func_80029910(f32, f32);
s32 func_800494A0(s32);
s32 func_80049530(s32);
s32 func_80067474(s32 *, s32 *);
f32 func_80075A30(f32);
f32 func_80076950(f32);
s32 osVirtualToPhysical(s32 *);
s32 guLookAt(s32 *, f32, f32, f32);
s32 guPerspective(s32 *, u16 *, f32, s32, f32, f32, f32);
extern s32 D_800AD1E4;
extern void *D_800AD200;
extern f32 D_800CDB30;
extern f32 D_800CDB34;
extern f64 D_800CDB38;
extern f64 D_800CDB40;
extern f32 D_800CDB48;
extern f64 D_800CDB50;
extern f64 D_800CDB58;
extern f64 D_800CDB60;
extern f64 D_800CDB68;
extern f64 D_800CDB70;
extern f64 D_800CDB78;
extern f32 D_801005E0;
extern f32 D_801005E4;
extern s32 D_80100628;
extern s32 D_80100670;
extern s32 D_80125008;
extern s32 *D_8012501C;
extern s32 *D_80125354;
inline static s32 **inline_fn(void *arg0)
{
  return (s32 **) (((char *) arg0) + 0x11308);
}

typedef struct { f32 v; } Field_f32;
typedef struct { s16 v; } Field_s16;
typedef struct { s32 v; } Field_s32;
void func_800E4CA8(const void *arg0)
{
  void *p800AD200;
  s32 sp28[3];
  f32 temp_fs0;
  f32 temp_fs1;
  f32 temp_fs1_2;
  f32 temp_fs1_3;
  f32 temp_fs1_4;
  f32 var_a1;
  f64 temp_fs0_2;
  f64 temp_fs0_3;
  f64 var_ft0;
  f64 var_ft1;
  s32 temp_s1;
  s32 temp_v0_1;
  s32 temp_v0_2;
  s32 temp_v0_3;
  u16 sp58;
  void *temp_s0_3;
  void *temp_s2;
  void *temp_s2_2;
  void *temp_v1;
  p800AD200 = D_800AD200;
  D_80125354 = *inline_fn(p800AD200);
  p800AD200 = D_800AD200;
  *inline_fn(p800AD200) = (s32 *) (((((Field_s32 *) (((char *) p800AD200) + 0x11308))->v)) + 0x40);
  p800AD200 = D_800AD200;
  D_8012501C = (((Field_s32 *) (((char *) p800AD200) + 0x11308))->v);
  p800AD200 = D_800AD200;
  (((Field_s32 *) (((char *) p800AD200) + 0x11308))->v) = (s32 *) (((((Field_s32 *) (((char *) p800AD200) + 0x11308))->v)) + 0x40);
  guPerspective(D_8012501C, &sp58, (f32) (2.0 * ((((f64) ((f32) func_80029910(D_800CDB30, D_800CDB34))) * D_800CDB38) / D_800CDB40)), 0x3FAAAAAB, D_801005E0, D_801005E4, D_800CDB48);
  temp_v1 = (((Field_s32 *) (((char *) (&D_800AD1E4)) + 0))->v);
  (((Field_s32 *) (((char *) (&D_800AD1E4)) + 0))->v) = (void *) (temp_v1 + 8);
  (((Field_s32 *) (((char *) temp_v1) + 0))->v) = 0xBC00000E;
  (((Field_s32 *) (((char *) temp_v1) + 4))->v) = (s32) sp58;
  temp_s1 = (0x1800 - (*((const s16 *) (((char *) arg0) + 4)))) & 0xFFF;
  sp28[0] = (*((const s32 *) (((char *) arg0) + 0x18))) - ((((Field_s16 *) (((char *) (&D_80100670)) + 0))->v));
  sp28[1] = (*((const s32 *) (((char *) arg0) + 0x1C))) - ((((Field_s16 *) (((char *) (&D_80100670)) + 2))->v));
  temp_v0_1 = *((const s32 *) (((char *) arg0) + 0x20));
  sp28[2] = temp_v0_1;
  temp_fs1 = (f32) (*((const s32 *) (((char *) arg0) + 0x70)));
  temp_fs0 = (f32) (-((((f64) ((f32) temp_s1)) * D_800CDB50) / D_800CDB58));
  (((Field_f32 *) (((char *) (&D_80125008)) + 0))->v) = (f32) (((f32) sp28[0]) - (temp_fs1 * ({ func_80076950(temp_fs0); })));
  temp_fs1_2 = (f32) (*((const s32 *) (((char *) arg0) + 0x70)));
  (((Field_f32 *) (((char *) (&D_80125008)) + 4))->v) = (f32) (((f32) sp28[1]) - (temp_fs1_2 * ({ func_80075A30(temp_fs0); })));
  (((Field_f32 *) (((char *) (&D_80125008)) + 8))->v) = (f32) (sp28[2] - (*((const s32 *) (((char *) arg0) + 0x10))));
  func_80067474(&D_80125008, sp28);
  if (((f32) (*((const s32 *) (((char *) arg0) + 0x20)))) <= ((((Field_f32 *) (((char *) (&D_80125008)) + 8))->v)))
  {
    f64 var_ft1_a1;
    f64 var_ft0_a1;
    f32 var_a1_a1;
    temp_fs0_2 = D_800CDB60;
    temp_fs1_3 = (f32) (((f64) func_800494A0(temp_s1)) / temp_fs0_2);
    func_80049530(temp_s1);
    var_ft1_a1 = ((f64) ((((Field_f32 *) (((char *) (&D_80125008)) + 4))->v))) * D_800CDB68;
    var_a1_a1 = (f32) (((f64) ((((Field_f32 *) (((char *) (&D_80125008)) + 0))->v))) * D_800CDB68);
    var_ft0_a1 = ((f64) ((((Field_f32 *) (((char *) (&D_80125008)) + 8))->v))) * D_800CDB68;
    do { guLookAt(D_80125354, var_a1_a1, (f32) var_ft1_a1, (f32) var_ft0_a1); } while (0);
  }
  else
  {
    temp_fs0_3 = D_800CDB70;
    temp_fs1_4 = (f32) (((f64) (-func_800494A0(temp_s1))) / temp_fs0_3);
    func_80049530(temp_s1);
    var_a1 = (f32) (((f64) ((((Field_f32 *) (((char *) (&D_80125008)) + 0))->v))) * D_800CDB78);
    var_ft1 = ((f64) ((((Field_f32 *) (((char *) (&D_80125008)) + 4))->v))) * D_800CDB78;
    do { do { do { var_ft0 = ((f64) ((((Field_f32 *) (((char *) (&D_80125008)) + 8))->v))) * D_800CDB78; } while (0); } while (0); } while (0);
    guLookAt(D_80125354, var_a1, (f32) var_ft1, (f32) var_ft0);
  }
  temp_s2 = (((Field_s32 *) (((char *) (&D_800AD1E4)) + 0))->v);
  (((Field_s32 *) (((char *) (&D_800AD1E4)) + 0))->v) = (void *) (temp_s2 + 8);
  (((Field_s32 *) (((char *) temp_s2) + 0))->v) = 0x01030040;
  temp_v0_2 = osVirtualToPhysical(D_8012501C);
  (((Field_s32 *) (((char *) temp_s2) + 4))->v) = (s32) ((temp_v0_2 - ({ osVirtualToPhysical((((Field_s32 *) (((char *) (&D_800AD1E4)) + 0x1C))->v)); })) + 0x01000000);
  temp_s2_2 = (((Field_s32 *) (((char *) (&D_800AD1E4)) + 0))->v);
  (((Field_s32 *) (((char *) (&D_800AD1E4)) + 0))->v) = (void *) (temp_s2_2 + 8);
  (((Field_s32 *) (((char *) temp_s2_2) + 0))->v) = 0x01010040;
  temp_v0_3 = osVirtualToPhysical(D_80125354);
  (((Field_s32 *) (((char *) temp_s2_2) + 4))->v) = (s32) ((temp_v0_3 - ({ osVirtualToPhysical((((Field_s32 *) (((char *) (&D_800AD1E4)) + 0x1C))->v)); })) + 0x01000000);
  temp_s0_3 = (((Field_s32 *) (((char *) (&D_800AD1E4)) + 0))->v);
  (((Field_s32 *) (((char *) (&D_800AD1E4)) + 0))->v) = (void *) (temp_s0_3 + 8);
  (((Field_s32 *) (((char *) temp_s0_3) + 0))->v) = 0x01020040;
  (((Field_s32 *) (((char *) temp_s0_3) + 4))->v) = ({ osVirtualToPhysical(&D_80100628); });
}

