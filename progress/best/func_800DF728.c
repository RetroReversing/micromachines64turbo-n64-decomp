/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osVirtualToPhysical(void *);                          /* extern */
typedef struct { s32 w0; s32 w1; } CursorRec8;
extern CursorRec8 *D_800AD1E4;
extern void *D_800AD200;
extern s32 D_8011EAD0;
extern s32 D_8011EAD2;
extern s32 D_8011EAD4;
extern s32 D_8011EAD6;
extern s32 D_8011EB10;
extern s32 D_8011EB12;
extern s32 D_8011EB14;
extern s32 D_8011EB16;

void func_800DF728(s32 arg0, s32 arg1) {
  CursorRec8 **__base_D_800AD1E4;
  s32 temp_a0;
  s32 temp_a2;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_s1;
  s32 temp_v0_2;
  s32 var_a0;
  s32 var_t0;
  CursorRec8 *temp_a0_2;
  void *temp_s3;
  void *temp_v0;
  CursorRec8 *temp_v1;
  CursorRec8 *temp_v1_2;
  temp_s3 = (*(s32 **)((s8 *)D_800AD200 + 0x1130C));
  temp_s1 = arg1 & 0xFF;
  (*(s32 **)((s8 *)D_800AD200 + 0x1130C)) = (void *) ((temp_s1 << 6) + temp_s3);
  temp_s0 = osVirtualToPhysical(temp_s3);
  temp_s0_2 = (temp_s0 - osVirtualToPhysical(D_800AD200)) + 0x01000000;
  var_t0 = 0;
  if (temp_s1 != 0)
  {
do
    {
      temp_a0 = (var_t0 & 0xFFFF) * 2;
      (*(u16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0)) = (u16) *(s32 *)(temp_a0 + &D_8011EAD0);
      (*(u16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 2)) = (u16) *(s32 *)(temp_a0 + &D_8011EB10);
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 4)) = arg0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 6)) = 0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 8)) = 0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0xA)) = 0;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0xC)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0xD)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0xE)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0xF)) = 0xFF;
      (*(u16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x10)) = (u16) *(s32 *)(temp_a0 + &D_8011EAD2);
      (*(u16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x12)) = (u16) *(s32 *)(temp_a0 + &D_8011EB12);
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x14)) = arg0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x16)) = 0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x18)) = 0x800;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x1A)) = 0;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x1C)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x1D)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x1E)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x1F)) = 0xFF;
      (*(u16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x20)) = (u16) *(s32 *)(temp_a0 + &D_8011EAD4);
      (*(u16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x22)) = (u16) *(s32 *)(temp_a0 + &D_8011EB14);
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x24)) = arg0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x26)) = 0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x28)) = 0x800;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x2A)) = 0x800;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x2C)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x2D)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x2E)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x2F)) = 0xFF;
      (*(u16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x30)) = (u16) *(s32 *)(temp_a0 + &D_8011EAD6);
      (*(u16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x32)) = (u16) *(s32 *)(temp_a0 + &D_8011EB16);
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x34)) = arg0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x36)) = 0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x38)) = 0;
      (*(s16 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x3A)) = 0x800;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x3C)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x3D)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x3E)) = 0xFF;
      (*(s8 *)((s8 *)(((var_t0 & 0xFFFF) * 0x10) + temp_s3) + 0x3F)) = 0xFF;
      var_t0 += 4;
    }
    while ((var_t0 & 0xFFFF) < ((arg1 & 0xFF) * 4));
  }
  __base_D_800AD1E4 = &D_800AD1E4;
  temp_a0_2 = (*__base_D_800AD1E4)++;
  temp_v0_2 = arg1 & 0xFF;
  do
  {
    temp_a0_2->w0 = (s32) ((((temp_v0_2 << 0xC) | ((temp_v0_2 << 6) - 1)) & 0xFFFF) | 0x04000000);
  }
  while (0);
  temp_a0_2->w1 = temp_s0_2;
  if (arg1 & 0xFF)
  {
    var_t0 = 0;
    do
    {
      temp_v1 = (*__base_D_800AD1E4)++;
      loop_goto_1:
      {
        temp_v1->w0 = (s32) (((var_t0 & 7) << 8) | 0xBB000001);
      }
      if (0)
      {
          goto loop_goto_1;
      }
      temp_v1->w1 = 0x80008000;
      temp_a2 = (var_t0 & 0xFFFF) * 4;
      temp_v1_2 = (*__base_D_800AD1E4)++;
      if ((temp_a2 & 0xFFFF) == 0)
      {
        temp_v1_2->w0 = 0xB1000204;
      }
      else
      {
        if ((temp_a2 & 0xFFFF) == 1)
        {
          temp_v1_2->w0 = 0xB1040602;
        }
        else
        {
          temp_v1_2->w0 = (s32) ((((((temp_a2 & 0xFFFF) + 2) * 2) & 0xFF) << 0x10) | (((temp_a2 & 0xFFFF) << 9) & 0xF800) | ((((temp_a2 & 0xFFFF) + 1) * 2) & 0xFF) | 0xB1000000);
        }
      }
      if ((temp_a2 & 0xFFFF) == 0)
      {
        temp_v1_2->w1 = 0x406;
      }
      else
      {
        if ((temp_a2 & 0xFFFF) == 1)
        {
          temp_v1_2->w1 = 0x60802;
        }
        else
        {
          temp_v1_2->w1 = (s32) ((((((temp_a2 & 0xFFFF) + 3) * 2) & 0xFF) << 0x10) | (((temp_a2 & 0xFFFF) << 9) & 0xF800) | ((((temp_a2 & 0xFFFF) + 2) * 2) & 0xFF));
        }
      }
      var_t0 += 1;
    }
    while ((u32) (var_t0 & 0xFFFF) < (u32) (arg1 & 0xFF));
  }
}

