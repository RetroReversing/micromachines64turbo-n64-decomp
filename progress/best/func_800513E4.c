extern s32 D_800B8440[];
extern s32 D_800B844C;
extern s16 D_800B84AC;
extern s16 D_800B84D0;
extern void *D_800B84D8;
extern void *D_800B8514;
extern u16 D_800B851C;
extern s16 D_800B851E;
extern u16 D_800B852A;
extern u16 D_800B852C;
extern s16 D_800B8530;
extern s16 D_800B8532;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8540;
extern s16 D_800B8542;
extern s16 D_800B8544;
void func_800513E4(s32 arg0, volatile unsigned int arg1, s32 arg2, s16 arg3)
{
  union 
  {
    void *pointer;
    s32 value;
  } __repair_phase_storage;
  s16 var_a3;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v0_4;
  u8 var_t5;
  u8 var_v0;
  u8 var_v0_copy;
  void *var_a2;
  int temp;
  s32 pad[14];
  var_a3 = arg3;
  __repair_phase_storage.pointer = D_800B8514;
  var_a2 = *((s32 *) ((D_800B844C * 4) + (*((s32 *) (((char *) __repair_phase_storage.pointer) + 8)))));
  __repair_phase_storage.pointer = D_800B8514;
  var_t5 = *((s32 *) ((*((s32 *) (((char *) __repair_phase_storage.pointer) + 0x14))) + D_800B844C));
  if (var_t5 != 0)
  {
    do
    {
      do
      {
        do
        {
          do
          {
            do
            {
              temp = var_t5 - 1;
            }
            while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
      var_v0 = temp;
      if (D_800B8440[0] != var_a2)
      {
        var_v0 = var_t5 - 1;
        if ((*((u8 *) (((char *) var_a2) + 4))) & 0xC0)
        {
          __repair_phase_storage.value = 0xFFF;
          if (((u8) (*((u8 *) (((char *) var_a2) + 2)))) < ((u8) (*((u8 *) (((char *) var_a2) + 0)))))
          {
            D_800B8534 = (*((u8 *) (((char *) var_a2) + 0))) + D_800B852A;
            D_800B8542 = (*((u8 *) (((char *) var_a2) + 2))) + D_800B852A;
          }
          else
          {
            D_800B8542 = (*((u8 *) (((char *) var_a2) + 0))) + D_800B852A;
            D_800B8534 = (*((u8 *) (((char *) var_a2) + 2))) + D_800B852A;
          }
          if (((u8) (*((u8 *) (((char *) var_a2) + 1)))) > ((u8) (*((u8 *) (((char *) var_a2) + 3)))))
          {
            D_800B8538 = (*((u8 *) (((char *) var_a2) + 1))) + D_800B852C;
            D_800B8544 = (*((u8 *) (((char *) var_a2) + 3))) + D_800B852C;
          }
          else
          {
            D_800B8544 = (*((u8 *) (((char *) var_a2) + 1))) + D_800B852C;
            D_800B8538 = (*((u8 *) (((char *) var_a2) + 3))) + D_800B852C;
          }
          if (((((D_800B8534 == D_800B853E) || (D_800B8542 == D_800B8530)) && (D_800B8544 != D_800B8538)) && (D_800B8544 < D_800B8532)) && (D_800B8540 < D_800B8538))
          {
            var_a3 = 1;
            if (D_800B8534 == D_800B853E)
            {
              loop_goto_1:
              {
                do
                {
                  do
                  {
                    do
                    {
                      var_a3 = 3;
                    }
                    while (0);
                  }
                  while (0);
                }
                while (0);
                __repair_phase_storage.value = D_800B851C - D_800B853E;
              }

              if (0)
              {
                goto loop_goto_1;
              }
            }
            else
            {
              do
              {
                __repair_phase_storage.value = D_800B8530 - D_800B851C;
              }
              while (0);
            }
            if (D_800B8544 < D_800B851E)
            {
              if (D_800B8538 < D_800B851E)
              {
                __repair_phase_storage.value += D_800B851E - D_800B8538;
              }
            }
            else
            {
              var_v0_2 = ((u16) D_800B8544) - D_800B851E;
              goto block_34;
            }
            goto block_35;
          }
          if ((D_800B8538 == D_800B8540) || ((var_v0_3 = 0xFFF << 0x10, D_800B8544 == D_800B8532)))
          {
            if ((D_800B8542 != D_800B8534) && (D_800B8542 < D_800B8530))
            {
              var_v0_3 = 0xFFF << 0x10;
              if (D_800B853E < D_800B8534)
              {
                do
                {
                  do
                  {
                    do
                    {
                      var_a3 = 2;
                    }
                    while (0);
                  }
                  while (0);
                }
                while (0);
                if (D_800B8538 == D_800B8540)
                {
                  do
                  {
                    do
                    {
                      do
                      {
                        var_a3 = 0;
                      }
                      while (0);
                    }
                    while (0);
                  }
                  while (0);
                  __repair_phase_storage.value = D_800B851E - D_800B8540;
                }
                else
                {
                  __repair_phase_storage.value = D_800B8532 - D_800B851E;
                }
                if (D_800B8542 < ((s16) D_800B851C))
                {
                  if (D_800B8534 < ((s16) D_800B851C))
                  {
                    __repair_phase_storage.value += D_800B851C - D_800B8534;
                  }
                }
                else
                {
                  var_v0_2 = ((u16) D_800B8542) - D_800B851C;
                  block_34:
                  __repair_phase_storage.value += var_v0_2;

                }
                goto block_35;
              }
            }
            else
            {
              block_35:
              var_v0_3 = __repair_phase_storage.value << 0x10;

            }
          }
          var_v0_4 = var_v0_3 >> 0x10;
          if (var_v0_4 < 0)
          {
            var_v0_4 = -var_v0_4;
          }
          var_v0 = var_t5 - 1;
          if (((s16) var_v0_4) < D_800B84AC)
          {
            D_800B84AC = (s16) var_v0_4;
            D_800B84D8 = var_a2;
            var_v0_copy = var_v0;
            do
            {
              do
              {
                do
                {
                  D_800B84D0 = var_a3;
                }
                while (0);
              }
              while (0);
            }
            while (0);
          }
        }
      }
      var_t5 = var_v0_copy;
      var_a2 += 0xA;
    }
    while ((var_v0 << 0x10) != 0);
  }
}

