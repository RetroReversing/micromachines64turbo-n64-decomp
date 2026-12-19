#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 formatIntDigits(s32, s8 *, s32, s32, s32, s32);
extern f32 gFormatFixedScale;
extern f64 gFormatFixedFracDiv;
extern f64 gU32ToF64Magic;
extern f64 gF64ToU32Bias;
extern char decimalPowersOf10[];
extern char D_80095C68[];
/* Writes a float into buf as decimal digits, with an optional decimal point and decimalPlaces fraction digits; returns the number of characters written. */
s32 func_8004CE80(f32 value, s8 *buf, s32 padWidth, s32 decimalPlaces)
{
  char *scaleTableBase;
  f64 roundedFrac;
  f64 fracValue;
  s32 *scalePtr;
  s32 remainingWidth;
  s32 scaledFrac;
  s32 decimalsShifted;
  s32 written;
  s32 fixed16;
  s32 var_s1;
  s32 var_s3;
  s32 var_v1;
  var_s1 = padWidth;
  var_s3 = decimalPlaces;
  if (value < 0.0f) {
    if (((s32) value) == 0) {
      written = formatIntDigits(0, buf, var_s1 & 0xff, 0xA, 0, 1);
    } else {
      written = formatIntDigits((s32) value, buf, var_s1 & 0xff, 0xA, 0, 0);
    }
  } else {
    written = formatIntDigits((s32) value, buf, var_s1 & 0xff, 0xA, 0, 0);
  }
  do { remainingWidth = var_s1 - written; } while (0);
  do { buf += written & 0xff; } while (0);
  var_s1 = remainingWidth;
  if ((var_s3 & 0xff) && (var_s1 & 0xff)) {
    *buf = 0x2E;
    buf += 1;
    do { written += 1; } while (0);
    var_s1 = remainingWidth - 1;
  }
  var_v1 = (s32) (value * gFormatFixedScale);
  if (var_v1 < 0) {
    var_v1 = -var_v1;
  }
  fracValue = (f64)(var_v1 & 0xffff) / gFormatFixedFracDiv;
  roundedFrac = fracValue + *(f64 *)(D_80095C68 + 8 * (var_s3 & 0xff));
  scaleTableBase = decimalPowersOf10;
  scalePtr = ((var_s3 & 0xff) * 4) + scaleTableBase;
  {
    f64 product;
    fracValue = roundedFrac * (f64)(u32)*scalePtr;
  }
  scaledFrac = (u32)fracValue;
  decimalsShifted = var_s3 << 0x18;
  do { written += formatIntDigits(scaledFrac, buf, var_s1 & 0xff, decimalsShifted >> 0x18, 1, 0); } while (0);
  return written & 0xff;
}

