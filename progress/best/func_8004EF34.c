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

s32 func_8002FCDC(s32, s32, s32, void *); /* extern */
s32 func_80037FE4(s32, s32, s32, s32, s32); /* extern */
s32 func_800493F4(void *);                      /* extern */
s32 func_8004EB70(s32, void *, void *);         /* extern */
s32 func_8004EDF8(void *);                      /* extern */
s32 func_800523F4(void *, s32);             /* extern */
s32 handleVehicleCollision(void *, s32);             /* extern */
s32 func_80054824(void *, s32);             /* extern */
s32 func_800602A8(s16, s16, s16, s16);          /* extern */
extern u8 D_80093268;
extern s32 D_80093278;
extern s32 D_80095CC4;
extern s32 D_800AD208;
extern void *D_800B2FF8;
extern s16 D_800B8420;
extern s16 D_800B8428;
extern void *D_800B8438;
extern s32 D_800B8498;
extern s32 D_800B849C;
extern s16 D_800B84A0;
extern u8 D_800B84A8;
extern s16 D_800B84C0;
extern s32 D_800B84C8;
extern s16 D_800B8536;
extern u8 D_800B8537;
extern s16 D_800B8550;
extern void *D_800B8644;
extern s32 D_800BD9E0[];

void func_8004EF34(void *arg0) {
  s32 temp_lo;
  s32 temp_s2;
  s32 temp_s3;
  s32 var_a0;
  s32 var_a1;
  s32 var_v1;
  void *var_s0;
  (*(u16 *)((s8 *)&D_800B84C8 + 0)) = (u16) (*(u16 *)((s8 *)arg0 + 0x3C));
  (*(u16 *)((s8 *)&D_800B84C8 + 2)) = (u16) (*(u16 *)((s8 *)arg0 + 0x3E));
  D_800B8498 = (*(s32 *)((s8 *)arg0 + 0));
  D_800B849C = (*(s32 *)((s8 *)arg0 + 4));
  D_800B8428 = 0;
  D_800B8536 = 0;
  D_800B84C0 = 0;
  D_800B84A8 = 0;
  if (((*(s16 *)((s8 *)arg0 + 0xA8))) != 0)
  {
    (*(s16 *)((s8 *)arg0 + 0xA8)) = (s16) (((*(s16 *)((s8 *)arg0 + 0xA8))) - 1);
  }
  var_s0 = D_800B2FF8;
  if (var_s0 != NULL)
  {
    do
    {
      if (((*(s32 *)((s8 *)arg0 + 0x138)) == (*(s32 *)((s8 *)var_s0 + 0x68))) && (-(*(s16 *)((s8 *)var_s0 + 0x70)) < ((*(s32 *)((s8 *)arg0 + 0xDC)) - (*(s16 *)((s8 *)var_s0 + 0xC)))) && ((*(u8 *)((s8 *)var_s0 + 0x73)) != 0))
      {
        D_800B84A0 = 0;
        temp_s3 = (*(s16 *)((s8 *)var_s0 + 8)) << 8;
        D_800B8498 -= temp_s3;
        temp_s2 = (*(s16 *)((s8 *)var_s0 + 0xA)) << 8;
        D_800B849C -= temp_s2;
        var_a0 = (*(s32 *)((s8 *)var_s0 + 0x18)) << 8;
        var_a1 = -var_a0;
        if (var_a0 > 0x3D090)
        {
          var_a0 = 0x3D090;
          var_a1 = -0x3D090;
        }
        if ((var_a1 < D_800B8498) && (D_800B8498 < var_a0) && (var_a1 < D_800B849C) && (D_800B849C < var_a0))
        {
          func_8004EB70((*(s32 *)((s8 *)var_s0 + 0x10)), var_s0 + 0x24, var_s0 + 0x44);
          if (D_800B84A0 != 0)
          {
            D_800B8438 = var_s0;
            D_800B8550 = (s16) ((s32) (D_800B8420 * (*(s32 *)((s8 *)var_s0 + 0x1C))) >> 0xC);
          }
        }
        D_800B8498 += temp_s3;
        D_800B849C += temp_s2;
      }
      var_s0 = (*(s32 **)((s8 *)var_s0 + 0x20));
    }
    while (var_s0 != NULL);
  }
  func_8004EDF8(arg0);
  if (D_800B8536 != 0)
  {
    (*(s32 *)((s8 *)arg0 + 0)) = (s32) D_800B8498;
    (*(s32 *)((s8 *)arg0 + 4)) = (s32) D_800B849C;
  }
  else
  {
    (*(s32 *)((s8 *)arg0 + 0)) = (s32) ((s16) (*(u16 *)((s8 *)&D_800B84C8 + 0)) + (*(s32 *)((s8 *)arg0 + 0)));
    (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((s16) (*(u16 *)((s8 *)&D_800B84C8 + 2)) + (*(s32 *)((s8 *)arg0 + 4)));
  }
  if (D_800B8536 != 0)
  {
    D_800B8428 = 0;
    (*(s16 *)((s8 *)arg0 + 0xB6)) = 0;
    if ((*(s16 *)((s8 *)arg0 + 0xA8)) == 0)
    {
      func_800523F4(arg0 + 0xD4, 0x1000);
      (*(s16 *)((s8 *)arg0 + 0xA8)) = 0x14;
      if (D_80093268 == 0)
      {
        if ((*(s16 *)((s8 *)arg0 + 0x120)) != 0)
        {
        }
        else
        {
          goto block_25;
        }
      }
      else if ((*(s16 *)((s8 *)arg0 + 0x216)) == 0)
      {
        block_25:
        var_v1 = (*(s32 *)((s8 *)arg0 + 0x1DC));
        if (var_v1 < 0)
        {
          var_v1 = -var_v1;
        }
        temp_lo = (s32) (*(s32 *)((s8 *)arg0 + 0x88)) / (s32) (var_v1 / 5);
        D_80095CC4 = temp_lo;
        func_80037FE4(temp_lo, 0, 1, D_800BD9E0[(*(s16 *)((s8 *)arg0 + 0x216))], 0xA);
      }
    }
    func_800602A8((*(s16 *)((s8 *)arg0 + 0xD6)), (*(s16 *)((s8 *)arg0 + 0xDA)), (*(s16 *)((s8 *)arg0 + 0xDE)), (*(s16 *)((s8 *)arg0 + 0x8A)));
    if ((D_800B84C0 == 0x1F) && ((D_80093278 == 5) || ((D_800AD208 == 1) && (D_80093278 != 7))))
    {
      D_800B8644 = D_800B8438;
      handleVehicleCollision(arg0, 4);
    }
    (*(u16 *)((s8 *)arg0 + 0xA4)) = (u16) D_800B84C0;
    if ((*(s16 *)((s8 *)arg0 + 0x120)) != 0)
    {
      func_800493F4(arg0);
    }
  }
  (*(u8 *)((s8 *)arg0 + 0xA1)) = (u8) D_800B8537;
  (*(u16 *)((s8 *)arg0 + 0x3C)) = (u16) (*(u16 *)((s8 *)&D_800B84C8 + 0));
  (*(u16 *)((s8 *)arg0 + 0x3E)) = (u16) (*(u16 *)((s8 *)&D_800B84C8 + 2));
  if (D_800B84A8 != 0)
  {
    func_8002FCDC(0x28, 0, 0x80, arg0 + 0xD4);
    func_80054824(arg0, 1);
  }
}

