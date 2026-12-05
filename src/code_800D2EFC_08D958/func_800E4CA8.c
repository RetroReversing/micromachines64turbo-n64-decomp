#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80029910(f32, f32);
s32 func_800494A0(s32);
s32 func_80049530(s32);
void func_80067474(void *, void *);
f32 func_80075A30(f32);
f32 func_80076950(f32);
s32 osVirtualToPhysical(s32 *);
void guLookAt(s32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guPerspective(s32 *, u16 *, f32, f32, f32, f32, f32);

typedef struct { s32 w0; s32 w1; } GfxCmd;
typedef struct { s32 v; } Field_s32;
typedef struct { GfxCmd *cursor; char reserved[24]; s32 *arena; } GfxState;
extern GfxState D_800AD1E4;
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
extern s16 D_80100670[2];
extern f32 D_80125008[3];
extern s32 *D_8012501C;
extern s32 *D_80125354;

inline static s32 **inline_fn(void *arg0)
{
  return (s32 **) (((char *) arg0) + 0x11308);
}

void func_800E4CA8(const void *arg0)
{
  void *p800AD200;
  s32 sp28[12];
  s32 temp_s1;
  
s32 __repair_result_temp_v0_1;
  u16 sp58;
  s32 segment_bias;
  GfxCmd *temp_v1;
  GfxCmd *temp_s2;
  GfxCmd *temp_s0_3;
  f32 temp_fs0;
  f32 temp_fs1;
  f32 temp_fs1_2;
  p800AD200 = D_800AD200;
  D_80125354 = *inline_fn(p800AD200);
  p800AD200 = D_800AD200; do { } while (0);
  *inline_fn(p800AD200) = (s32 *) (((((Field_s32 *) (((char *) p800AD200) + 0x11308))->v)) + 0x40);
  p800AD200 = D_800AD200;
  D_8012501C = (((Field_s32 *) (((char *) p800AD200) + 0x11308))->v);
  p800AD200 = D_800AD200;
  (((Field_s32 *) (((char *) p800AD200) + 0x11308))->v) = (s32 *) (((((Field_s32 *) (((char *) p800AD200) + 0x11308))->v)) + 0x40);
  guPerspective(D_8012501C, &sp58, (f32) (2.0 * ((((f64) ((f32) func_80029910(D_800CDB30, D_800CDB34))) * D_800CDB38) / D_800CDB40)), 1.3333333730697632f, D_801005E0, D_801005E4, D_800CDB48);
  {
    GfxCmd **dl;
    dl = &D_800AD1E4.cursor;
    temp_v1 = *dl;
    *dl = temp_v1 + 1;
    temp_v1->w0 = 0xBC00000E;
    temp_v1->w1 = sp58;
  }
  temp_s1 = *(const s16 *) ((const char *) arg0 + 4);
  temp_s1 = (0x1800 - temp_s1) & 0xFFF;
  sp28[0] = (*(const s32 *) ((const char *) arg0 + 0x18)) - D_80100670[0];
  sp28[1] = (*(const s32 *) ((const char *) arg0 + 0x1C)) - D_80100670[1];
  sp28[2] = *(const s32 *) ((const char *) arg0 + 0x20);
  {
    f32 xy, trig;
    D_80125008[0] = (xy = sp28[0], temp_fs1 = (f32) (*(const s32 *) ((const char *) arg0 + 0x70)), temp_fs0 = (f32) (-((((f64) ((f32) temp_s1)) * D_800CDB50) / D_800CDB58)), trig = func_80076950(temp_fs0), temp_fs1 *= trig, xy -= temp_fs1);
    xy = sp28[1];
    temp_fs1 = (f32) (*(const s32 *) ((const char *) arg0 + 0x70));
    trig = func_80075A30(temp_fs0);
    temp_fs1 *= trig;
    xy -= temp_fs1;
    D_80125008[1] = xy;
  }
  D_80125008[2] = (f32) (sp28[2] - (*(const s32 *) ((const char *) arg0 + 0x10)));
  func_80067474(D_80125008, sp28);
  if ((f32) (*(const s32 *) ((const char *) arg0 + 0x20)) <= D_80125008[2])
  {
    f64 temp_fs0_2;
    f64 var_ft3;
    f64 var_ft1;
    f64 var_ft0;
    f32 var_v0_1;
    f32 var_v0_2;
    f32 var_v0_3;
    var_v0_1 = (f32) ((f64) func_800494A0(temp_s1) / (temp_fs0_2 = D_800CDB60));
    var_v0_2 = (f32) ((f64) (-func_80049530(temp_s1)) / temp_fs0_2);
    var_ft3 = ((f64) D_80125008[0]) * D_800CDB68;
    var_ft1 = ((f64) D_80125008[1]) * D_800CDB68;
    var_ft0 = ((f64) D_80125008[2]) * D_800CDB68;
    var_v0_3 = (f32) ((f64) sp28[0]) * D_800CDB68;
    guLookAt(D_80125354, (f32) var_ft3, (f32) var_ft1, (f32) var_ft0,
             (f32) (((f64) sp28[0]) * D_800CDB68), (f32) (((f64) sp28[1]) * D_800CDB68),
             (f32) (((f64) sp28[2]) * D_800CDB68), var_v0_1, var_v0_2, 0.0f);
    segment_bias = 0x01000000;
  }
  else
  {
    f64 temp_fs0_3;
    f64 var_ft2;
    f64 var_ft1;
    f64 var_ft0;
    f32 var_fs1;
    f32 var_ft3;
    var_fs1 = (f32) ((f64) (-func_800494A0(temp_s1)) / (temp_fs0_3 = D_800CDB70));
    var_ft3 = (f32) ((f64) func_80049530(temp_s1) / temp_fs0_3);
    var_ft2 = ((f64) D_80125008[0]) * D_800CDB78;
    var_ft1 = ((f64) D_80125008[1]) * D_800CDB78;
    var_ft0 = ((f64) D_80125008[2]) * D_800CDB78;
    guLookAt(D_80125354, (f32) var_ft2, (f32) var_ft1, (f32) var_ft0,
             (f32) (((f64) sp28[0]) * D_800CDB78), (f32) (((f64) sp28[1]) * D_800CDB78),
             (f32) (((f64) sp28[2]) * D_800CDB78), var_fs1, var_ft3, 0.0f);
    segment_bias = 0x01000000;
  }
  {
    GfxCmd **dl;
    dl = &D_800AD1E4.cursor;
    temp_s2 = *dl;
    *dl = temp_s2 + 1;
    temp_s2->w0 = 0x01030040;
    __repair_result_temp_v0_1 = osVirtualToPhysical(D_8012501C);
    temp_s2->w1 = (__repair_result_temp_v0_1 = (__repair_result_temp_v0_1 - osVirtualToPhysical(D_800AD1E4.arena)) + segment_bias);
    temp_s2 = *dl;
    *dl = temp_s2 + 1;
    temp_s2->w0 = 0x01010040;
    __repair_result_temp_v0_1 = osVirtualToPhysical(D_80125354);
    temp_s2->w1 = (__repair_result_temp_v0_1 = (__repair_result_temp_v0_1 - osVirtualToPhysical(D_800AD1E4.arena)) + segment_bias);
    temp_s0_3 = *dl;
    *dl = temp_s0_3 + 1;
    temp_s0_3->w0 = 0x01020040;
    temp_s0_3->w1 = osVirtualToPhysical(&D_80100628);
  }
}

