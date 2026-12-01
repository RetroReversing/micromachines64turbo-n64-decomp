#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern f64 D_8022E2C0;
extern f64 D_8022E2C8;
extern f64 D_8022E2D0;
extern f64 D_8022E2D8;
extern f32 D_8022E2E0;
extern f32 D_8022E2E4;
extern char D_802440C8[];
f32 func_80231204_code_8022EED0(f32 arg0, f32 arg1)
{
  char *__base_D_802440C8;
  char *b72;
  f32 temp_fa0,temp_fa1,temp_ft0,temp_ft1,temp_ft2_2,temp_fv1,fx,fy,a,b,c,d;
  s32 temp_fv1_2,temp_fv1_3,temp_v0,var_v0,var_v0_2,var_v1,var_v1_2;
  s16 *rowp1,*rowp2;
  u32 temp,col,row;
  var_v1=(s32)(((f64)arg0)+D_8022E2C0); if(var_v1<0) var_v1+=0x1F; col=((u32)var_v1)>>5;
  var_v1_2=(s32)(((f64)arg1)+D_8022E2C8); if(var_v1_2<0) var_v1_2+=0x1F; row=((u32)var_v1_2)>>5;
  temp_fv1_2=(s32)(((f64)arg0)+D_8022E2D0); var_v0=temp_fv1_2; if(temp_fv1_2<0) var_v0=temp_fv1_2+0x1F; fx=(f32)(temp_fv1_2-((var_v0>>5)<<5));
  temp_fv1_3=(s32)(((f64)arg1)+D_8022E2D8); var_v0_2=temp_fv1_3; if(temp_fv1_3<0) var_v0_2=temp_fv1_3+0x1F; fy=(f32)(temp_fv1_3-((var_v0_2>>5)<<5));
  temp=row&0xFFFF; __base_D_802440C8=D_802440C8; temp_v0=temp*0x72;
  rowp1=(s16 *)(temp_v0+__base_D_802440C8);
  temp_ft2_2=(f32) rowp1[col&0xFFFF];
  temp_ft1=(f32) rowp1[(col&0xFFFF)+1];
  b72=__base_D_802440C8+0x72;
  rowp2=(s16 *)(temp_v0+(s32)b72);
  temp_fa0=(f32) rowp2[(col&0xFFFF)+1];
  temp_ft0=(f32) rowp2[col&0xFFFF];
  a=temp_ft2_2+((temp_ft0-temp_ft2_2)*(fy/D_8022E2E0));
  b=temp_ft1+((temp_fa0-temp_ft1)*(fy/D_8022E2E0));
  c=temp_ft2_2+((temp_ft1-temp_ft2_2)*(fx/D_8022E2E0));
  d=temp_ft0+((temp_fa0-temp_ft0)*(fx/D_8022E2E0));
  return ((a+((b-a)*(fx/D_8022E2E0)))+(c+((d-c)*(fy/D_8022E2E0))))/D_8022E2E4;
}

