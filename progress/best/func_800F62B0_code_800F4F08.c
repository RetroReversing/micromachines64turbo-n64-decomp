s32 func_800572EC();
extern void *D_80108220;
extern s8 D_80108224;
void func_800F62B0_code_800F4F08(void)
{
  volatile unsigned char pad;
  if (1)
  {
    func_800572EC(D_80108220 + 0x97B, 1, 0xF, 0, -0x3E8, 0, 1);
    *((u8 *) (&D_80108224)) = 0xFF;
    *((s8 *) (((char *) D_80108220) + 0xFF3)) = 1;
    *((s32 *) (((char *) D_80108220) + 0xC4)) = 0;
    *((s32 *) (((char *) D_80108220) + 0xC8)) = 0;
  }
  *((s32 *) (((char *) D_80108220) + 0xCC)) = 0;
  *((s16 *) (((char *) D_80108220) + 0xBC)) = 0xE3;
  *((s16 *) (((char *) D_80108220) + 0xBE)) = 0;
  *((s16 *) (((char *) D_80108220) + 0xC0)) = 0;
  *((s8 *) (((char *) D_80108220) + 0xFC4)) = 1;
}

