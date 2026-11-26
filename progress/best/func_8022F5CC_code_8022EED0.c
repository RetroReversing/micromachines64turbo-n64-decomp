s32 func_800E4120(s32 *, s16, s16, s16, s32);
s32 func_800E4640(s32 *, s32, s32, s32);
s32 func_800E4950(s32, s32);
s32 func_800E4B6C(s32 *);
s32 func_802345E8_code_8022EED0(f32 *);
void *func_80236DD4_code_8022EED0(void);
s32 func_80236DE4_code_8022EED0();
extern s8 D_80100668;
extern s8 D_80100669;
extern s8 D_8010066A;
extern s32 D_8010066C;
extern s32 D_80125280;
extern s32 D_8022E210;
extern f32 D_8022E21C;
extern f64 D_8022E220;
extern f64 D_8022E228;
typedef struct 
{
  u16 f0;
  u8 pad[6];
} Slot_80243F74;
extern Slot_80243F74 D_80243F74[];
extern s32 D_80243F76;
extern s32 D_80243F78;
extern s32 D_80243F7A;
extern u16 D_80243FA0;
extern u16 D_8024403C;
extern s32 D_80244040;
extern s32 D_80244042;
extern s32 D_80244046;
extern s32 D_802440A4;
extern u8 D_802440A7;
extern s32 D_802440A8;
extern u8 D_802440B4;
extern u8 D_8024611C;
inline static int inline_fn()
{
  return func_80236DE4_code_8022EED0() & 0xFF;
}

void func_8022F5CC_code_8022EED0(s32 *arg0)
{
  f32 sp18[3];
  s32 sp28[4];
  s32 var_a1;
  f32 var_fv0;
  s32 temp_v0;
  s32 temp_v1_2;
  s32 var_s0;
  s32 var_v0;
  u16 var_v0_2;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  union 
  {
    void *pointer;
    s32 value;
  } __repair_phase_storage;
  void *temp_v1;
  void *temp_v1_3;
  sp18[0] = *((f32 *) (((char *) (&D_8022E210)) + 0));
  sp18[1] = *((f32 *) (((char *) (&D_8022E210)) + 4));
  sp18[2] = *((f32 *) (((char *) (&D_8022E210)) + 8));
  var_v1 = (*((s32 *) (((char *) arg0) + 0x6C))) & 0xFFF;
  if (var_v1 >= 0x800)
  {
    var_v1 -= 0xFFF;
  }
  if (var_v1 < (-0x7FF))
  {
    var_v1 += 0xFFF;
  }
  *((s32 *) (((char *) arg0) + 0x6C)) = var_v1;
  __repair_phase_storage.pointer = func_80236DD4_code_8022EED0();
  if (D_802440A4 != 0)
  {
    var_v0 = 0x30;
    if (D_802440A4 == 2)
    {
      goto block_10;
    }
    func_802345E8_code_8022EED0(sp18);
    sp28[1] = (s32) sp18[1];
    sp28[0] = (s32) sp18[0];
    var_fv0 = sp18[2];
    goto block_12;
  }
  var_v0 = 0x670;
  if (!(D_8022E21C <= (*((f32 *) (((char *) __repair_phase_storage.pointer) + 4)))))
  {
    sp28[1] = (s32) (*((f32 *) (((char *) __repair_phase_storage.pointer) + 8)));
    sp28[0] = (s32) (*((f32 *) (((char *) __repair_phase_storage.pointer) + 4)));
    var_fv0 = *((f32 *) (((char *) __repair_phase_storage.pointer) + 0xC));
    block_12:
    sp28[2] = (s32) var_fv0;

  }
  else
  {
    block_10:
    sp28[0] = var_v0;

    sp28[1] = 0;
    sp28[2] = 0x2F0;
  }
  if (D_802440A4 == 0)
  {
    D_80100668 = 0;
    D_80100669 = 1;
    D_8010066A = 0;
    D_8010066C = 0x14;
    func_800E4640(arg0, sp28[0], sp28[1], sp28[2]);
  }
  else
    if (D_802440A4 == 2)
  {
    func_800E4950(1, 1);
    D_80100668 = 0;
    D_80100669 = 1;
    D_8010066A = 1;
    D_8010066C = 0xA;
    func_800E4640(arg0, sp28[0], sp28[1], sp28[2]);
    func_800E4120(&D_80125280, *((s16 *) (((char *) (&D_80244042)) + 0)), *((s16 *) (((char *) (&D_80244042)) + 2)), *((s16 *) (((char *) (&D_80244042)) + (-2))), 1);
  }
  else
  {
    var_a1 = 0x1E;
    if (D_802440B4 != 0)
    {
      if ((*((f32 *) (((char *) (&D_802440A8)) + 0))) == sp18[0])
      {
        var_a1 = 0xA;
        if ((*((f32 *) (((char *) (&D_802440A8)) + 4))) == sp18[1])
        {
          if ((*((f32 *) (((char *) (&D_802440A8)) + 8))) != sp18[2])
          {
            goto block_21;
          }
        }
        else
        {
          goto block_22;
        }
      }
      else
      {
        block_21:
        var_a1 = 0xA;

        goto block_22;
      }
    }
    else
    {
      block_22:
      func_800E4950(1, var_a1);

      func_800E4640(arg0, sp28[0], sp28[1], sp28[2]);
    }
    if ((*((u8 *) (((char *) arg0) + 0x66))) != 0)
    {
      func_800E4B6C(arg0);
    }
    else
    {
      *((s32 *) (((char *) arg0) + 0x18)) = sp28[0];
      *((s32 *) (((char *) arg0) + 0x1C)) = sp28[1];
      *((s32 *) (((char *) arg0) + 0x20)) = sp28[2];
      *((s32 *) (((char *) arg0) + 0x24)) = sp28[3];
    }
  }
  D_802440B4 = D_802440A7;
  *((f32 *) (((char *) (&D_802440A8)) + 0)) = sp18[0];
  *((f32 *) (((char *) (&D_802440A8)) + 4)) = sp18[1];
  *((f32 *) (((char *) (&D_802440A8)) + 8)) = sp18[2];
  var_v1_2 = (s32) (((f64) (*((f32 *) (((char *) __repair_phase_storage.pointer) + 4)))) + D_8022E220);
  if (var_v1_2 < 0)
  {
    var_v1_2 += 0x1F;
  }
  var_v1_3 = (s32) (((f64) (*((f32 *) (((char *) __repair_phase_storage.pointer) + 0xC)))) + D_8022E228);
  if (var_v1_3 < 0)
  {
    var_v1_3 += 0x1F;
  }
  if (D_8024611C != 0)
  {
    if (((*((u16 *) (((char *) arg0) + 0x74))) != D_80243FA0) || (D_802440A4 != 0))
    {
      *((u16 *) (((char *) arg0) + 0x74)) = (u16) D_80243FA0;
      temp_v1 = ((*((u16 *) (((char *) arg0) + 0x74))) * 8) + (&D_80244040);
      D_802440A4 = 0;
      func_800E4120(arg0, *((s16 *) (((char *) temp_v1) + 2)), *((s16 *) (((char *) temp_v1) + 4)), *((s16 *) (((char *) temp_v1) + 0)), 0x1E);
    }
  }
  else
  {
    var_s0 = 0;
    if (D_8024403C != 0)
    {
      var_v0_2 = 0 & 0xFFFF;
      do
      {
        temp_v1_2 = var_v0_2 * 8;
        if ((((((u32) var_v1_2) >> 5) & 0xFFFF) == D_80243F74[var_v0_2].f0) && (((((u32) var_v1_3) >> 5) & 0xFFFF) == (*((u16 *) (((s8 *) (&D_80243F76)) + temp_v1_2)))))
        {
          if ((*((s32 *) (((s8 *) (&D_80243F7A)) + temp_v1_2))) != 0)
          {
            temp_v1_2 = 1;
          }
          else
          {
            temp_v1_2 = inline_fn() != 0;
          }
          if (temp_v1_2 & 0xFF)
          {
            __repair_phase_storage.value = (var_s0 & 0xFFFF) * 8;
            if ((*((u16 *) (((char *) arg0) + 0x74))) != (*((s32 *) (((s8 *) (&D_80243F78)) + __repair_phase_storage.value))))
            {
              *((u16 *) (((char *) arg0) + 0x74)) = (u16) (*((s32 *) (((s8 *) (&D_80243F78)) + __repair_phase_storage.value)));
              temp_v0 = (*((u16 *) (((char *) arg0) + 0x74))) * 8;
              temp_v1_3 = temp_v0 + (&D_80244040);
              D_802440A4 = (s32) (*((s32 *) (((s8 *) (&D_80244046)) + temp_v0)));
              func_800E4120(arg0, *((s16 *) (((char *) temp_v1_3) + 2)), *((s16 *) (((char *) temp_v1_3) + 4)), *((s16 *) (((char *) temp_v1_3) + 0)), 0x1E);
            }
          }
        }
        var_s0 += 1;
        var_v0_2 = var_s0 & 0xFFFF;
      }
      while (((u32) (var_s0 & 0xFFFF)) < ((u16) D_8024403C));
    }
  }
}

