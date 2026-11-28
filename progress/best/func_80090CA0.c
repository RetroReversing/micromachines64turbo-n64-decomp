s32 func_8008FB10(s32 *, s32 *);
s32 func_800912A0(s32, s32);
s32 func_80091D20(f32, f32, f32, s32);
s32 func_80091ECC(s32);
s32 func_80091F6C();
s32 osAiSetFrequency(s32);
s32 osCreateThread(s32 *, s32, s32 *, s32, s32, s32);
s32 osStartThread(s32 *);
extern s32 D_800CCFE0;
extern volatile s32 D_800CD190;
extern volatile s32 D_800CD194;
extern s32 D_800CD198;
extern s32 D_800CD1A0;
extern s32 func_80090EB0;
void func_80090CA0(void *arg0, s32 arg1, volatile unsigned char arg2)
{
  s32 sp18;
  s32 sp20[12];
  u8 sp3C;
  s32 temp_v1;
  temp_v1 = *((s32 *) (((s8 *) arg0) + 4));
  sp20[1] = temp_v1;
  sp20[0] = temp_v1;
  sp20[2] = *((s32 *) (((s8 *) arg0) + 0x28));
  sp20[4] = func_800912A0(*((s32 *) (((s8 *) arg0) + 0x38)), *((s32 *) (((s8 *) arg0) + 0x3C)));
  sp18 = (u8)(arg2);
  sp20[6] = osAiSetFrequency(*((s32 *) (((s8 *) arg0) + 0x2C)));
  sp20[5] = func_80091F6C();
  func_8008FB10(&D_800CD1A0, sp20);
  if ((*((s32 *) (((s8 *) arg0) + 0x2C))) < 0x5622)
  {
    s32 sp48_1;
    sp48_1 = 0x50;
    sp20[11] = func_80091D20((f32) (*((f32 *) (((s8 *) arg0) + 0x34))), (f32) sp20[6], (f32) arg1, sp48_1);
  }
  else
  {
    s32 sp48_2;
    sp48_2 = 0xF0;
    sp20[11] = func_80091D20((f32) (*((s32 *) (((s8 *) arg0) + 0x34))), (f32) sp20[6], (f32) arg1, sp48_2);
  }
  D_800CD198 = func_80091ECC((*((s32 *) (((s8 *) arg0) + 0x30))) * 8);
  D_800CD194 = func_80091ECC(0x18);
  /*__repair_loop_weight*/do {do {do { do { sp18 = 0; } while (0); } while (0);} while (0);} while (0);
  while (1) {
      if (sp18 < 3) {
          do { do { do { sp20[6] = sp18 * 8; } while (0); } while (0); } while (0);
              *((s32 *) (sp20[6] + D_800CD194)) = (    {
                func_80091ECC(sp20[11] * 4);
              }
          );
              do { do { do { sp18 += 1; } while (0); } while (0); } while (0);
      } else {
          break;
      }
  }

  D_800CD190 = func_80091ECC(0x2000);
  osCreateThread(&D_800CCFE0, 3, &func_80090EB0, 0, D_800CD190 + 0x2000, *((s32 *) (((s8 *) arg0) + 0xC)));
  osStartThread(&D_800CCFE0);
}

