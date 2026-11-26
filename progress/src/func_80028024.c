/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 func_80027FA0(s32);                             /* extern */

s32 func_80028024(s32 arg0) {
  s32 temp;
    temp = (~arg0 & 3) * 8;
    return (func_80027FA0(arg0 & ~3) >> temp) & 0xFF;
}
