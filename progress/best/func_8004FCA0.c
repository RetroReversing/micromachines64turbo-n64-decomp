s32 selectContainingCell();
s32 updateRacerLineSlope();
s32 advanceRacerTrackPoint();
extern u16 racerWrapCountX;
extern u16 racerWrapCountZ;
extern s32 cellIndex;
extern u8 stopOnFirstSelect;
extern s32 racerX;
extern u16 D_800B84EA;
extern s32 racerZ;
extern u16 D_800B84EE;
extern s32 gRacerShadowX;
extern u16 D_800B84F2;
extern s32 gRacerShadowZ;
extern u16 D_800B84F6;
extern s32 tieCellEntry;
extern void *segmentGrid;
extern u8 bestTargetInitDone;
extern u16 cellOffsetX;
extern u16 cellOffsetZ;
extern u16 D_800B8530;
extern u16 D_800B8532;
extern u16 D_800B853E;
extern u16 D_800B8540;
inline static s16 inline_fn()
{
  return (s16) racerWrapCountX;
}

s32 func_8004FCA0(void)
{
  struct { s32 words[4]; } scratch;
  s16 temp_v0;
  s16 temp_v0_2;
  s16 temp_v0_3;
  s16 temp_v0_4;
  s16 temp_v0_5;
  s16 temp_v0_6;
  s16 temp_v1;
  s16 temp_v1_2;
  s16 var_a1;
  s16 var_s0;
  s16 var_s2;
  s16 var_s5;
  u16 var_v0_2;
  
  unsigned int var_v0;
unsigned int __repair_phase_var_v0;
  int temp;
  int temp2;
  s32 temp_v0_3_copy;
  s32 temp_v0_copy;
  for (;;)
  {
    updateRacerLineSlope();
    if (racerX <= gRacerShadowX)
    {
      D_800B8530 = D_800B84F2;
      var_v0_2 = D_800B84EA;
    }
    else
    {
      D_800B8530 = D_800B84EA;
      var_v0_2 = D_800B84F2;
    }
    D_800B853E = var_v0_2;
    if (racerZ <= gRacerShadowZ)
    {
      D_800B8532 = D_800B84F6;
      var_v0_2 = D_800B84EE;
    }
    else
    {
      D_800B8532 = D_800B84EE;
      var_v0_2 = D_800B84F6;
    }
    D_800B8540 = var_v0_2;
    temp = racerWrapCountX & (((s32) (~inline_fn())) >> 0x1F);
    temp_v0 = temp;
    if (temp_v0 < (*((s16 *) (((char *) segmentGrid) + 0))))
    {
      temp_v0_2 = (((s16) D_800B8530) / 8192) + racerWrapCountX;
      var_s5 = temp_v0_2;
      temp_v1 = *((s16 *) (((char *) segmentGrid) + 0));
      if (temp_v0_2 >= temp_v1)
      {
        var_s5 = temp_v1 - 1;
      }
      if (((s16) var_s5) >= 0)
      {
        temp = racerWrapCountZ & (((s32) (~((s16) racerWrapCountZ))) >> 0x1F);
        temp_v0_3 = temp;
        if (temp_v0_3 < (*((s16 *) (((char *) segmentGrid) + 2))))
        {
          temp_v0_4 = (((s16) D_800B8532) / 8192) + racerWrapCountZ;
          var_a1 = temp_v0_4;
          temp_v1_2 = *((s16 *) (((char *) segmentGrid) + 2));
          if (temp_v0_4 >= temp_v1_2)
          {
            var_a1 = temp_v1_2 - 1;
          }
          if ((s16) var_a1 >= 0)
          {
            int temp_a1;
            bestTargetInitDone = 0;
            stopOnFirstSelect = 0;
            do
            {
              temp_v0_3_copy = temp_v0_3;
              temp_a1 = (temp_v0_3_copy - ((s16) racerWrapCountZ)); cellOffsetZ = temp_a1 << 0xD;
            }
            while (0);
            do
            {
              do
              {
                do
                {
                  var_s2 = temp_v0_3;
                }
                while (0);
              }
              while (0);
            }
            while (0);
            if (var_a1 >= temp_v0_3_copy)
            {
              for (;;)
              {
                cellOffsetX = (temp_v0 - inline_fn()) << 0xD;
                do
                {
                  do
                  {
                    temp_v0_copy = temp_v0;
                    var_s0 = temp_v0_copy;
                  }
                  while (0);
                  if (var_s5 >= temp_v0)
                  {
                    for (;;)
                    {
                      cellIndex = ((*((s16 *) (((char *) segmentGrid) + 0))) * var_s2) + var_s0;
                      selectContainingCell();
                      if (stopOnFirstSelect != 0)
                      {
                        goto block_20;
                      }
                      cellOffsetX += 0x2000; temp_v0_5 = var_s0 + 1; var_s0 = temp_v0_5;
                      if (var_s5 < temp_v0_5)
                      {
                        goto block_22;
                      }
                      continue;
                      break;
                    }

                  }
                  block_22:
                  cellOffsetZ += 0x2000;

                }
                while (0);
                temp_v0_6 = var_s2 + 1;
                var_s2 = temp_v0_6;
                if (var_a1 < temp_v0_6)
                {
                  goto block_23;
                }
                continue;
                break;
              }

            }
            block_23:
            if (!bestTargetInitDone) return var_v0;
            if (tieCellEntry) advanceRacerTrackPoint();
            if (!bestTargetInitDone) return var_v0;
            if (!tieCellEntry) return var_v0;
            continue;
          }
          block_20:
          return var_v0;

        }
      }
      break;
    }
    break;
  }

  return 0;
}
