#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004CD20();
s32 func_8004CE80(f32, void *, s32, s32);
#define FORMAT_FLOAT(f, ignored, dest, len, prec) ({ unsigned int room = 0x23; unsigned int off = D_800B3C00 * 0x34; char *base = D_800B3C10 + (var_s0 & 255); off += (unsigned int)base; func_8004CE80(f, (char *)off, (room - var_s0) & 255, prec); })
#define func_8004CE80(f, ignored, dest, len, prec) FORMAT_FLOAT(f, ignored, dest, len, prec)
#define FORMAT_INT() ({ unsigned int room = 0x23; unsigned int off = D_800B3C00 * 0x34; char *base = D_800B3C10 + (var_s0 & 255); off += (unsigned int)base; func_8004CD20(*var_fp, (char *)off, (room - var_s0) & 255, 0xA, 0, 0); })
extern u16 D_800B3C00;
extern char D_800B3C10[];
extern char D_800B3C33[];
extern char D_800B3C34[];
extern char D_800B3C36[];
extern char D_800B3C38[];
extern char D_800B3C39[];
extern char D_800B3C3A[];
extern char D_800B3C3B[];
extern char D_800B3C3C[];
extern char D_800B3C3D[];
extern char D_800B3C3E[];
extern char D_800B3C3F[];
extern char D_800B3C40[];
extern char D_800B3C41[];
extern char D_800B3C42[];
extern u8 D_800B83D0;
extern u8 D_800B83D1;
extern u8 D_800B83D2;
extern u8 D_800B83D3;
extern u8 D_800B83D4;
extern u8 D_800B83D5;
extern u8 D_800B83D6;
extern u8 D_800B83D7;
extern u8 D_800B83D8;
extern u8 D_800B83D9;
extern u8 D_800B83DA;
inline static char *inline_fn(u16 arg0, char *arg1)
{
  return (arg0 * 0x34) + arg1;
}

s32 func_8004D03C(u8 *arg0, s16 arg1, s16 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, u8 *arg9)
{
  int flag;
  int flag_b2; /* condition scratch */
  f32 *var_s5;
  s32 *var_fp;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v0_3;
  s32 temp_v1_2;
  s32 var_s2;
  u8 var_s4;
  s32 var_s6;
  s32 var_s0;
  u32 temp_v0_4;
  s32 var_a0_2;
  char *var_s3;
  s32 temp_v1;
  s32 var_a0;
  var_s3 = arg9;
  do
  {
    do
    {
      do
      {
        /*__repair_loop_weight*/do { do { do { var_s0 = 0; } while (0); } while (0); } while (0);
      }
      while (0);
    }
    while (0);
  }
  while (0);
  do { var_s6 = 0; } while (0);
  do
  {
    do { var_s2 = 0; } while (0);
  }
  while (0);
  var_s4 = 5;
  var_fp = &arg6;
  var_s5 = &arg3;
  if (((u16) D_800B3C00) >= 0x15EU)
  {
    return 0;
  }
  temp_v0 = D_800B3C00 * 0x34;
  *((s16 *) (D_800B3C34 + temp_v0)) = arg1;
  *((s16 *) (D_800B3C36 + temp_v0)) = arg2;
  *(D_800B3C38 + temp_v0) = D_800B83D0;
  *(D_800B3C39 + (D_800B3C00 * 0x34)) = D_800B83D1;
  *(D_800B3C3E + (D_800B3C00 * 0x34)) = D_800B83D2;
  *(D_800B3C3A + (D_800B3C00 * 0x34)) = D_800B83D4;
  *(D_800B3C3B + (D_800B3C00 * 0x34)) = D_800B83D5;
  *(D_800B3C3C + (D_800B3C00 * 0x34)) = D_800B83D6;
  *(D_800B3C3D + (D_800B3C00 * 0x34)) = D_800B83D7;
  *(D_800B3C3F + (D_800B3C00 * 0x34)) = D_800B83D3;
  *(D_800B3C40 + (D_800B3C00 * 0x34)) = D_800B83D8;
  *(D_800B3C41 + (D_800B3C00 * 0x34)) = D_800B83D9;
  *(D_800B3C42 + (D_800B3C00 * 0x34)) = D_800B83DA;
  while (((*((u8 *) arg0)) != 0) & (((u32) (var_s0 & 0xFF)) < 0x23U))
  {
      if ((*((u8 *) arg0)) == 0x25)
      {
        do { arg0 += 1; } while (0);
        temp_v0_4 = (*((u8 *) arg0)); temp_v1_2 = temp_v0_4 - 0x30;
        flag = ((u32) (temp_v1_2 & 0xFF)) < 0xAU;
        if (flag)
        {
          
          var_s4 = temp_v1_2;
          if (((u32) ((var_s4) & 0xFF)) >= 6U)
          {
            var_s4 = 5;
          }
          do { arg0 += 1; } while (0);
          if ((*((u8 *) arg0)) == 0x66)
          {
            if (((u32) (var_s2 & 0xFF)) < 3U)
            {
              var_s0 += func_8004CE80(*var_s5, var_a0, ((D_800B3C00 * 0x34) + (var_s0 & 0xFF)) + D_800B3C10, (0x23 - var_s0) & 0xFF, var_s4 & 0xFF);
              do { var_s2 += 1; } while (0);
              if ((var_s2 & 0xFF) == 1)
              {
                var_s5 = &arg4;
              }
              else if ((var_s2 & 0xFF) == 2)
              {
                var_s5 = &arg5;
              }
            }
            do { arg0 += 1; } while (0);
          }
          var_s4 = 5;
          goto block_45;
        }
        else
        {
          if ((*((u8 *) arg0)) == 0x66)
          {
            if (((u32) (var_s2 & 0xFF)) < 3U)
            {
              var_s0 += func_8004CE80(*var_s5, var_a0, ((D_800B3C00 * 0x34) + (var_s0 & 0xFF)) + D_800B3C10, (0x23 - var_s0) & 0xFF, var_s4 & 0xFF);
              do { var_s2 += 1; } while (0);
              temp_v0_2 = var_s2 & 0xFF;
              if (temp_v0_2 == 1)
              {
                var_s5 = &arg4;
                goto block_44;
              }
              else if (temp_v0_2 == 2)
              {
                var_s5 = &arg5;
                goto block_44;
              }
              else
              {
                do { arg0 += 1; } while (0);
              }
            }
            else
            {
              goto block_44;
            }
            goto block_45;
          }
          else if ((*((u8 *) arg0)) == 0x64)
          {
            if (((u32) (var_s6 & 0xFF)) < 3U)
            {
              var_s0 += FORMAT_INT();
              do { var_s6 += 1; } while (0);
              temp_v0_3 = var_s6 & 0xFF;
              if (temp_v0_3 == 1)
              {
                var_fp = &arg7;
                goto block_44;
              }
              else if (temp_v0_3 == 2)
              {
                var_fp = &arg8;
                goto block_44;
              }
              else
              {
                do { arg0 += 1; } while (0);
              }
            }
            else
            {
              goto block_44;
            }
            goto block_45;
          }
          else if ((*((u8 *) arg0)) == 0x25)
          {
            { s32 off = D_800B3C00 * 0x34; u32 pos = var_s0 & 255; char *base = D_800B3C10 + off; base[pos] = 0x25; }
            goto block_43;
          }
          else if ((*((u8 *) arg0)) == 0x73)
          {
            if (var_s3 != NULL)
            {
              while (((*((u8 *) var_s3)) != 0) & (((u32)(var_s0 & 0xFF)) < 0x23U))
              {
                { s32 off = D_800B3C00 * 0x34; char *base = D_800B3C10 + off; base[var_s0 & 0xFF] = *var_s3; }
                do { var_s3 += 1; } while (0);
                do { do { do { var_s0 += 1; } while (0); } while (0); } while (0);
              }
              do { arg0 += 1; } while (0);
            }
            else
            {
              goto block_44;
            }
            goto block_45;
          }
          else { break; }
        }
      }
      else
      {
        { s32 off = D_800B3C00 * 0x34; u32 pos = var_s0 & 255; char *base = D_800B3C10 + off; base[pos] = *(u8 *)arg0; }
        block_43:
        var_s0 += 1;

        block_44:
        arg0 += 1;

        block_45:
        continue;
      }

  }
  *(D_800B3C33 + (D_800B3C00 * 0x34)) = var_s0;
  D_800B3C00 += 1;
  return 1;
}


