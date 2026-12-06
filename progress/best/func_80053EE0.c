extern s32 D_800B8570;
typedef struct 
{
  s32 p;
  u8 pad[20];
} Rec24;
extern Rec24 scriptSlotTimers[];
extern char D_800B8582[];
extern char scriptSlotActive[];
extern char scriptSlotId[];
inline static int inline_fn(s32 arg0, s32 arg1)
{
  return arg0 < arg1;
}

void func_80053EE0(s32 arg0)
{
  u8 sp[0x30];
  s16 *swap;
  s16 temp_v1_2;
  s32 base_val;
  s32 var_t2;
  s32 temp_a1;
  s32 var_a0;
  s32 var_a2;
  s32 var_t1;
  s32 step;
  s32 limit;
  u16 *temp_v1_3;
  u16 temp_a0;
  void *temp_v1;
  s32 temp;
  temp = scriptSlotTimers[0].p;
  base_val = temp;
  var_t2 = 0;
  do
  {
    var_a2 = 0;
  }
  while (0);
  do
  {
    {
      temp_a1 = (var_a2 * 3) * 8;
      var_a2 += 1;
      do
      {
        if (((*(scriptSlotActive + temp_a1)) != 0) && ((*((s16 *) (scriptSlotId + temp_a1))) == arg0))
        {
          ;
          *((u16 *) (((char *) ((var_t2 * 2) + sp)) + 0)) = (u16) (*((u16 *) (D_800B8582 + temp_a1)));
          *((s16 *) (((char *) ((var_t2 * 2) + sp)) + 0x10)) = var_t2;
          var_t2 += 1;
        }
      }
      while (0);
    }
  }
  while (inline_fn(var_a2, 8));
  limit = var_t2 - 1;
  swap = (s16 *) (sp + 0x12);
  do
  {
    var_t1 = 1;
    do
    {
      var_a2 = 0;
    }
    while (0);
    if (limit > 0)
    {
      do
      {
        temp_v1_2 = *((s16 *) (((char *) ((var_a2 * 2) + sp)) + 0));
        if (temp_v1_2 > (*((s16 *) (((char *) ((var_a2 * 2) + sp)) + 2))))
        {
          *((s16 *) (((char *) ((var_a2 * 2) + sp)) + 0)) = *((s16 *) (((char *) ((var_a2 * 2) + sp)) + 2));
          do
          {
            *((s16 *) (((char *) ((var_a2 * 2) + sp)) + 2)) = temp_v1_2; temp_a0 = *((u16 *) (((char *) ((var_a2 * 2) + sp)) + 0x10)); temp_v1_3 = (u16 *) (swap + var_a2);
            *((u16 *) (((char *) ((var_a2 * 2) + sp)) + 0x10)) = (u16) (*temp_v1_3);
            *temp_v1_3 = temp_a0; var_t1 = 0;
          }
          while (0);
        }
        do
        {
          do
          {
            var_a2 += 1;
          }
          while (0);
        }
        while (0);
      }
      while (inline_fn(var_a2, var_t2 - 1));
    }
  }
  while (!(var_t1 & 0xFF));
  var_a0 = base_val;
  var_a2 = 0;
  if (var_t2 > 0)
  {
    step = D_800B8570;
    do
    {
      scriptSlotTimers[*((s16 *) (((char *) ((var_a2 * 2) + sp)) + 0x10))].p = var_a0;
      var_a2 += 1;
      var_a0 += step;
    }
    while (inline_fn(var_a2, var_t2));
  }
}

