/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_800E7FD4();
s32 func_800E80A8();
s32 func_800E8354();
s32 func_8022730C_code_80222D60();
extern char D_20974B8[];
extern char D_209D800[];
extern char D_20A4398[];
extern char D_20AA938[];
extern char D_20B0DF8[];
extern char D_20B7D00[];
extern char D_20BE5B8[];
extern char D_20C4378[];
extern char D_20CA7C0[];
extern char D_801260F8[];
extern char D_80126C78[];
extern char D_801277F8[];
extern char D_80128378[];
extern char D_80128EF8[];
extern char D_80129A78[];
extern char D_8012A5F8[];
extern char D_8012B178[];
extern char D_8012BCF8[];
extern char D_E09FCD8[];
extern char D_E0A2418[];
extern char D_E0A49D8[];
extern char D_E0A6DA8[];
extern char D_E0A8D18[];
extern char D_E0AA9E8[];
extern char D_E0AD2C8[];
extern char D_E0AF2B8[];
extern char D_E0B0558[];

void func_802273C8_code_80222D60(s32 arg0) {
  s32 var_s0;
  s32 var_s0_2;
  s32 var_v0;
  if (arg0 & 0xFF)
  {
    var_s0 = 0;
    for (;;)
    {
    func_8022730C_code_80222D60(var_s0 & 0xFF);
    var_s0 += 1;
    if ((var_s0 & 0xFF) != 0x10)
    {
      continue;
    }
    break;
    }
  }
  else
  {
    func_800E7FD4(D_801260F8, D_20C4378, 0, 9);
    func_800E80A8(D_801260F8, D_E0AF2B8, 1);
    func_800E7FD4(D_80126C78, D_20BE5B8, 0, 0xD);
    func_800E80A8(D_80126C78, D_E0AD2C8, 1);
    func_800E7FD4(D_801277F8, D_20CA7C0, 0, 0xD);
    func_800E80A8(D_801277F8, D_E09FCD8, 1);
    func_800E7FD4(D_80128378, D_20A4398, 0, 0xF);
    func_800E80A8(D_80128378, D_E0A6DA8, 1);
    func_800E7FD4(D_80128EF8, D_20B0DF8, 0, 0xD);
    func_800E80A8(D_80128EF8, D_E0A8D18, 1);
    func_800E7FD4(D_80129A78, D_20B7D00, 0, 0xF);
    func_800E80A8(D_80129A78, D_E0AA9E8, 1);
    func_800E7FD4(D_8012A5F8, D_20AA938, 0, 0xF);
    func_800E80A8(D_8012A5F8, D_E0A49D8, 1);
    func_800E7FD4(D_8012B178, D_209D800, 0, 0xF);
    func_800E80A8(D_8012B178, D_E0A2418, 1);
    func_800E7FD4(D_8012BCF8, D_20974B8, 0, 1);
    do
    {
      func_800E80A8(D_8012BCF8, D_E0B0558, 0);
      do { var_s0_2 = 0; } while (0);
      var_v0 = var_s0_2 & 0xFF;
    }
    while (0);
    do
    {
      func_800E8354((((((var_v0 * 2) + var_v0) * 8) - var_v0) << 7) + D_801260F8);
      var_s0_2 += 1;
      func_800E8354(D_8012BCF8);
      var_v0 = var_s0_2 & 0xFF;
    }
    while (var_v0 != 8);
  }
}

