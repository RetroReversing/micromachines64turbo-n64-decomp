s32 func_800E4350(s16, void *, s16);
extern u8 D_8010066B;
extern s32 D_8012502A;
void func_800E4120(void *arg0, s16 arg1, long arg2, s16 arg3, u16 arg4)
{
  s16 var_a0;
  s16 var_a2;
  s32 temp_v0;
  void *var_a1;
  void *__repair_phase_var_a1;
  var_a2 = arg3;
  if (D_8010066B != 0)
  {
    func_800E4350(*((s16 *) (((char *) (&D_8012502A)) + 0)), arg0 + 0x80, 0x46);
    func_800E4350(*((s16 *) (((char *) (&D_8012502A)) + 2)), arg0 + 0x94, 0x46);
    var_a0 = *((s16 *) (((char *) (&D_8012502A)) + (-2)));
    var_a1 = arg0 + 0xA8;
    var_a2 = 0x46;
    func_800E4350(var_a0, var_a1, var_a2);
  }
  else
  {
    int temp;
    func_800E4350(arg1, arg0 + 0x80, (s16) arg4);
    func_800E4350(arg2, arg0 + 0x94, (s16) arg4);
    temp = var_a2 - 0x800;
    temp_v0 = *((s32 *) (((char *) arg0) + 0xA8));
    if ((temp_v0 >> 8) < temp)
    {
      do
      {
        var_a2 = var_a2 - 0x1000;
      }
      while ((temp_v0 >> 8) < (((short) (var_a2 - 0x1000)) - 0x800));
    }
    if ((var_a2 + 0x800) < ((*((s32 *) (((char *) arg0) + 0xA8))) >> 8))
    {
      do
      {
        var_a2 = var_a2 + 0x1000;
      }
      while (((var_a2 + 0x1000) + 0x800) < ((*((s32 *) (((char *) arg0) + 0xA8))) >> 8));
    }
    var_a0 = var_a2;
    __repair_phase_var_a1 = arg0 + 0xA8;
    var_a2 = (s16) arg4;
    func_800E4350(var_a0, __repair_phase_var_a1, var_a2);
  }
  *((s16 *) (((char *) arg0) + 0xBC)) = 0;
}

