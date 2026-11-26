s32 func_800296B0(s32);
s8 func_800589B0();
s32 func_80058C94();
s32 func_802257E4_code_80222D60(s8, s32, s32, s32);
s32 func_8022596C_code_80222D60(s8);
extern void *D_80108220;
extern s32 D_80108334;
void func_800F58E0_code_800F4F08(void)
{
  s32 temp_v0;
  s32 temp_v1;
  s32 temp;
 do { if (func_8022596C_code_80222D60(func_800589B0(0)) & 0xFF) { if (D_80108334 < 0) { s32 temp_s0; (void) (&temp_v1); temp_v1 = *((u8 *) (((char *) D_80108220) + 0x528)); temp = (s32) temp_v1; if ((temp < 3) && (temp_v1 != 0)) { temp_v0 = (func_80058C94() % 180) + 0xB4; *((s32 *) (((char *) D_80108220) + 0x524)) = temp_v0; D_80108334 = temp_v0; *((u8 *) (((char *) D_80108220) + 0x528)) = 2U; temp_s0 = func_800589B0(0, D_80108220); func_802257E4_code_80222D60(temp_s0, (func_800296B0(2) + 1) & 0xFF, 0, 0); return; } *((s32 *) (((char *) D_80108220) + 0x524)) = -1; return; } D_80108334 -= 1; } } while (0);
}
