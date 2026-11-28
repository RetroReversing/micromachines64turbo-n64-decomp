extern u8 D_8009328E;
extern s32 D_80096A0C;
extern s32 D_80097430;
extern s32 D_800AD208;
extern char D_800BD3A0[];
extern char D_802083F0[];
typedef struct 
{
  short field_0;
  unsigned char pad_2[14];
  unsigned short field_10;
} __repair_record_temp_v1;
inline static int inline_fn()
{
  return 0 << 0x10;
}

inline static char *inline_fn2(int arg0)
{
  return (char *) arg0;
}

inline static u8 *inline_fn23(s32 arg0, u8 *arg1)
{
  return (arg0 >> 0xF) + arg1;
}

inline static s16 inline_fn234(char *arg0, int arg1)
{
  return *((s16 *) (arg0 + arg1));
}

inline static int inline_fn2345(void *arg0)
{
  return (inline_fn234((char *) arg0, 0) * 2) + 1;
}

void func_800D0CC0(void)
{
  union 
  {
    char *pointer;
    s32 value;
  } __repair_phase_storage;
  u8 *__base_D_802083F0;
  unsigned int __index_D_802083F0;
  u8 sp[256];
  char sp12[0x1E];
  s16 *temp_a3;
  s16 temp_v0;
  s16 temp_v0_3;
  s16 temp_v0_5;
  s16 temp_v0_6;
  s16 temp_v0_7;
  s16 temp_v1_2;
  s16 var_a0;
  s16 var_a0_2;
  s16 var_t0;
  s32 temp_v0_2;
  s32 var_t1;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_4;
  s8 var_a1;
  u16 temp_v1_3;
  void *temp_a0;
  void *temp_a0_2;
  void *temp_a0_3;
  void *temp_v1;
  __base_D_802083F0 = 0;
  do
  {
    var_t0 = 0;
  }
  while (0);
  if (D_80097430 > 0)
  {
    do
    {
      do
      {
        temp_v1 = ((var_t0 << 0x10) >> 0xF) + sp;
      }
      while (0);
      __repair_phase_storage.pointer = D_800BD3A0;
      ((__repair_record_temp_v1 *) temp_v1)->field_10 = (u16) (*((s32 *) (((var_t0 << 0x10) >> 0xF) + __repair_phase_storage.pointer)));
      ((__repair_record_temp_v1 *) temp_v1)->field_0 = var_t0;
      temp_v0 = var_t0 + 1;
      var_t0 = temp_v0;
    }
    while (temp_v0 < D_80097430);
  }
  do
  {
    var_t1 = 0;
    do
    {
      var_t0 = 0;
    }
    while (0);
    if ((((D_80097430 - 1) - 1) + 1) >= (0 + 1))
    {
      var_v0_2 = inline_fn();
      do
      {
        __repair_phase_storage.value = var_v0_2 >> 0xF;
        temp_a0 = __repair_phase_storage.value + sp;
        temp_a3 = sp12 + __repair_phase_storage.value;
        temp_v0_5 = inline_fn234((char *) temp_a0, 0x10);
        temp_v1_2 = *temp_a3;
        if (temp_v0_5 < temp_v1_2)
        {
          *((s16 *) (((char *) temp_a0) + 0x10)) = temp_v1_2;
          *temp_a3 = temp_v0_5;
          temp_v1_3 = *((u16 *) (((char *) temp_a0) + 0));
          *((u16 *) (((char *) temp_a0) + 0)) = (u16) (*((u16 *) (((char *) temp_a0) + 2)));
          *((u16 *) (((char *) temp_a0) + 2)) = temp_v1_3;
          var_t1 = 1;
        }
        do
        {
          temp_v0_3 = var_t0 + 1;
        }
        while (0);
        do
        {
          var_t0 = temp_v0_3;
        }
        while (0);
        do
        {
          var_v0_2 = var_t0 << 0x10;
        }
        while (0);
      }
      while (temp_v0_3 < (D_80097430 - 1));
    }
  }
  while ((var_t1 & 0xFF) == 1);
  var_a1 = 0;
  if (D_8009328E != 0)
  {
    s16 var_t0;
    var_a0 = -1;
    do
    {
      var_t0 = 0;
    }
    while (0);
    if (D_80097430 > 0)
    {
      var_v0_3 = 0 << 0x10;
      do
      {
        if (var_a0 != inline_fn234((char *) ((var_v0_3 >> 0xF) + sp), 0x10))
        {
          var_a1 += 1;
        }
        do
        {
          temp_a0_2 = (((s32) (var_t0 << 0x10)) >> 0xF) + sp;
        }
        while (0);
        *((s8 *) (((char *) ((inline_fn234((char *) temp_a0_2, 0) << 5) + D_80096A0C)) + 0x2988)) = var_a1;
        *((s8 *) (inline_fn2(D_80096A0C + ((inline_fn234((char *) temp_a0_2, 0) << 5) | 0x10)) + 0x2988)) = var_a1;
        __index_D_802083F0 = inline_fn234((char *) temp_a0_2, 0) * 0x4E0;
        __base_D_802083F0 = D_802083F0;
        *(__base_D_802083F0 + __index_D_802083F0) = (s16) var_a1;
        *(D_802083F0 + (inline_fn2345(temp_a0_2) * 0x270)) = (s16) var_a1;
        var_a0 = (s16) (*((u16 *) (((char *) temp_a0_2) + 0x10)));
        do
        {
          temp_v0_6 = var_t0 + 1;
        }
        while (0);
        do
        {
          var_t0 = temp_v0_6;
        }
        while (0);
        do
        {
          var_v0_3 = var_t0 << 0x10;
        }
        while (0);
      }
      while (temp_v0_6 < D_80097430);
    }
  }
  else
  {
    var_a0_2 = -1;
    do
    {
      var_t0 = 0;
    }
    while (0);
    if (D_800AD208 > 0)
    {
      var_v0_4 = 0 << 0x10;
      do
      {
        if (var_a0_2 != inline_fn234((char *) inline_fn23(var_v0_4, sp), 0x10))
        {
          var_a1 += 1;
        }
        do
        {
          temp_a0_3 = (((s32) (var_t0 << 0x10)) >> 0xF) + sp;
        }
        while (0);
        *((s8 *) (inline_fn2(D_80096A0C + (inline_fn234((char *) temp_a0_3, 0) * 0x10)) + 0x2988)) = var_a1;
        *(D_802083F0 + (inline_fn234((char *) temp_a0_3, 0) * 0x270)) = (s16) var_a1;
        var_a0_2 = (s16) (*((u16 *) (((char *) temp_a0_3) + 0x10)));
        do
        {
          temp_v0_7 = var_t0 + 1;
        }
        while (0);
        do
        {
          var_t0 = temp_v0_7;
        }
        while (0);
        do
        {
          var_v0_4 = var_t0 << 0x10;
        }
        while (0);
      }
      while (temp_v0_7 < D_800AD208);
    }
  }
}

