s32 func_800E3130(int, s32);
s32 func_800E325C(void *, s16);
f32 func_800E3368(void *);
s32 func_800E346C(void *arg0, s16);
f32 func_800E3518(void *, f32);
extern u32 D_800B2D78;
extern u8 D_800B2D94;
extern f64 D_800CDA00;
extern s32 D_801005D0;
extern u8 D_801005D3;
typedef struct 
{
  u32 f0;
  u8 pad[44];
} Slot_801225C0;
extern Slot_801225C0 D_801225C0[];
typedef struct 
{
  u16 f0;
  u8 pad[46];
} Slot_801225EC;
extern Slot_801225EC D_801225EC[];
extern s32 D_80124B40;
extern s32 D_80124B44;
inline static u32 inline_fn(void *arg0)
{
  return *((u32 *) (((s8 *) arg0) + 0x30));
}

void func_800E2DD0(void *arg0)
{
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_v0;
  s32 var_s0;
  s32 *temp;
  temp_s0 = *((s32 *) (((s8 *) arg0) + 0x44));
  temp_v0 = D_801005D0 * 0x30;
  D_801225EC[D_801005D0].f0 = 1;
  D_801225C0[D_801005D0].f0 = arg0;
  if (((u32) D_800B2D78) < ((u32) inline_fn(arg0)))
  {
    var_s0 = func_800E3130(temp_s0, func_800E346C(arg0, *((s16 *) (((s8 *) arg0) + 0x2C))));
    if (D_800B2D94 == 6)
    {
      var_s0 = (s32) func_800E3518(arg0, (f32) var_s0);
    }
    *((&D_80124B40) + (D_801005D0 * 8)) = (f32) (((f64) ((f32) var_s0)) + D_800CDA00);
  }
  else
  {
    temp_s0_2 = func_800E3130(temp_s0, func_800E325C(arg0, *((s16 *) (((s8 *) arg0) + 0x2C))));
    *((&D_80124B40) + (D_801005D0 * 8)) = ((f32) temp_s0_2) + func_800E3368(arg0);
  }
  temp = (void *) (((char *) ((void *) (&D_80124B44))) + ((s32) (D_801005D0 * 8)));
  *temp = D_801005D3;
  D_801005D0 += 1;
}

