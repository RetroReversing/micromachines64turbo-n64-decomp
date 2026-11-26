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

M2C_UNK func_800E4350(s16, void *, s16);            /* extern */
extern u8 D_8010066B;
extern M2C_UNK D_8012502A;

void func_800E4120(void *arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
  s16 var_a0;
  s16 var_a2;
  
  s32 temp_v0;
  void *var_a1;
void *__repair_phase_var_a1;
int temp;
  var_a2 = arg3;
  if (D_8010066B != 0)
  {
    func_800E4350(M2C_FIELD(&D_8012502A, s16 *, 0), arg0 + 0x80, 0x46);
    func_800E4350(M2C_FIELD(&D_8012502A, s16 *, 2), arg0 + 0x94, 0x46);
    var_a0 = M2C_FIELD(&D_8012502A, s16 *, -2);
    var_a1 = arg0 + 0xA8;
    var_a2 = 0x46;
    func_800E4350(var_a0, var_a1, var_a2);
  }
  else
  {
    func_800E4350(arg1, arg0 + 0x80, (s16) arg4);
    func_800E4350(arg2, arg0 + 0x94, (s16) arg4);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA8);
    temp = var_a2 - 0x800;
    if ((temp_v0 >> 8) < temp)
    {
      do
      {
        var_a2 = (var_a2 - 0x1000);
      }
      while ((temp_v0 >> 8) < ((var_a2 - 0x1000) - 0x800));
    }
    if ((var_a2 + 0x800) < ((M2C_FIELD(arg0, s32 *, 0xA8)) >> 8))
    {
      do
      {
        var_a2 = (var_a2 + 0x1000);
      }
      while (((var_a2 + 0x1000) + 0x800) < ((M2C_FIELD(arg0, s32 *, 0xA8)) >> 8));
    }
    var_a0 = var_a2;
    __repair_phase_var_a1 = arg0 + 0xA8;
    var_a2 = (s16) arg4;
    func_800E4350(var_a0, __repair_phase_var_a1, var_a2);
  }
  M2C_FIELD(arg0, s16 *, 0xBC) = 0;
}

