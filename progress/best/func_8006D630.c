/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_800C2F48;
extern char D_800C2F6A[];
extern char D_800C2F6C[];
extern s32 D_800C40E4;

void func_8006D630(void) {
    s32 var_v1;
    s32 neg_1;
    s32 temp_v0;
    s32 var_v0;
    s32 temp;

    var_v1 = 0;
    neg_1 = -1;
    var_v0 = 0 * 0x10;
 do
 {
   {
          do { temp = (var_v0 - var_v1) * 2;
          temp_v0 = temp;
          *(u16 *)(D_800C2F6A + temp_v0) = neg_1;
          *(u16 *)(D_800C2F6C + temp_v0) = var_v1;
          var_v1 += 1; } while (0);
          var_v0 = var_v1 * 0x10;
      }
 } while (var_v1 < 0x96);
    D_800C40E4 = 0x96;
    D_800C2F48 = 0;
}
