extern f32 D_8009B600;
extern f32 D_8009B604;
extern f32 D_8009B608;
extern f32 D_8009B60C;
extern f32 D_8022E280;
extern u8 D_80247E90[];
inline static float inline_fn(float arg0, f32 *arg1, f32 arg2)
{
  return arg0 + ((*arg1) * arg2);
}

void func_8022FED8_code_8022EED0(void *arg0, void *arg1)
{
  f32 temp_fa0;
  f32 temp_ft2;
  f32 temp_ft3;
  f32 temp_fv1;
  s32 *__base_D_80247E90;
  __base_D_80247E90 = D_80247E90;
 do { temp_fa0 = *((f32 *) (((s8 *) arg0) + 0)); temp_ft3 = *((f32 *) (((s8 *) arg0) + 4)); temp_ft2 = *((f32 *) (((s8 *) arg0) + 8)); temp_fv1 = ((((*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0x1C))) * temp_ft3) + ((*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0x2C))) * (*((f32 *) (((s8 *) arg0) + 8))))) + (*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0x3C)))) + ((*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0xC))) * temp_fa0); *((f32 *) (((s8 *) arg1) + 0)) = (f32) ((((inline_fn(((*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0))) * temp_fa0) + ((*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0x10))) * (*((f32 *) (((s8 *) arg0) + 4)))), (f32 *) (((s8 *) (*__base_D_80247E90)) + 0x20), *((f32 *) (((s8 *) arg0) + 8))) + (*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0x30)))) / temp_fv1) * D_8009B600) + D_8009B608); { { { *((f32 *) (((s8 *) arg1) + 4)) = (f32) (D_8022E280 - ((((((((*((f32 *) (((s8 *) (*__base_D_80247E90)) + 4))) * temp_fa0) + ((*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0x14))) * temp_ft3)) + ((*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0x24))) * (*((f32 *) (((s8 *) arg0) + 8))))) + (*((f32 *) (((s8 *) (*__base_D_80247E90)) + 0x34)))) / temp_fv1) * D_8009B604) + D_8009B60C)); } } } *((s32 *) (((s8 *) arg1) + 8)) = 0; } while (0);
}
