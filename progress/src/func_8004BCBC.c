s32 transformShortVec3ByMatrix(s32 *, s16 *, s16 *);
extern s32 normalMatrix;
extern s32 lightSpaceMatrix;
extern s32 lightBiasX;
extern s32 lightBiasY;
extern s32 lightBiasZ;

void func_8004BCBC(s16 *arg0, void *arg1) {
  char sp10[0x8];
  s16 sp18[3];
  s32 temp_v1;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 temp;
  s32 temp2;

  transformShortVec3ByMatrix(&normalMatrix, arg0, sp10);
  transformShortVec3ByMatrix(&lightSpaceMatrix, sp10, sp18);
  temp_v1 = ((s32) (sp18[0] + lightBiasX)) >> 4;
  temp_v1_2 = temp_v1;
  if (temp_v1_2 >= 0x100)
  {
    temp_v1_2 = (var_v0 = 0xFF);
  }
  else
  {
    var_v0 = temp_v1_2;
  }
  *((u8 *) (((char *) arg1) + 0)) = (u8) var_v0;
  temp = ((s32) (sp18[1] + lightBiasY)) >> 4;
  temp_v1_2 = temp;
  if (temp_v1_2 >= 0x100)
  {
    temp_v1_2 = (var_v0_2 = 0xFF);
  }
  else
  {
    var_v0_2 = temp_v1_2;
  }
  *((u8 *) (((char *) arg1) + 1)) = (u8) var_v0_2;
  temp2 = ((s32) (sp18[2] + lightBiasZ)) >> 4;
  temp_v1_3 = temp2;
  if (temp_v1_3 >= 0x100)
  {
    var_v0_3 = (temp_v1_3 = 0xFF);
  }
  else
  {
    var_v0_3 = temp_v1_3;
  }
  *((u8 *) (((char *) arg1) + 2)) = (u8) var_v0_3;
}
