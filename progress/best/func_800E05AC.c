#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
typedef union
{
  struct
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *D_800AD1E4[];
extern u8 D_201BA60[];
extern s32 D_2020A60;
extern s32 D_2020A80;
extern s32 D_8010055C[];
extern s32 D_80100584[];
extern u8 D_8011EB7C;
extern u16 D_8011EB7E;
extern s16 D_8011EB82;
extern u8 D_8011EB84;
extern u16 D_8011EB86;
extern u8 D_80122525;
s32 func_800E0300(s32 *, s32 *, s16, s16);

void func_800E05AC(void)
{
  s16 i;
  s16 var_s4;
  s32 var_a0;
  s32 var_s6;
  s32 var_s0;
  s32 var_fp;
  s32 temp;
s32 __repair_phase_temp;
  s32 var_t;

  var_fp = 0x8C;
  var_s4 = D_8011EB86 + 0x14;
  gDPPipeSync(D_800AD1E4[0]++);
  gRawWords(D_800AD1E4[0]++, 0xB6000000, -1);
  gRawWords(D_800AD1E4[0]++, 0xB900031D, 0x504240);
  gRawWords(D_800AD1E4[0]++, 0xBB000001, 0x80008000);
  gRawWords(D_800AD1E4[0]++, 0xBA001301, 0);
  gRawWords(D_800AD1E4[0]++, 0xBA000C02, 0x2000);
  gRawWords(D_800AD1E4[0]++, 0xBA000E02, 0x8000);
  gRawWords(D_800AD1E4[0]++, 0xFC119623, 0xFF2FFFFF);
  gDPPipeSync(D_800AD1E4[0]++);

  if (D_8011EB7C == 4) {
    temp = D_8011EB7E;
    var_a0 = temp * 0xA;
    var_s6 = temp * 0x10;
  } else {
    var_a0 = 0xA0;
    var_s6 = 0xFF;
  }
  var_t = D_8011EB7C;
  var_s0 = 0;
  if (var_t == 5) {
    do { do { do { do { var_s0 = D_8011EB7E * 0x10; } while (0); } while (0); } while (0); } while (0);
  }
  var_s0 &= 0xFF;
  if (var_t == 5) {
    gRawWords(D_800AD1E4[0]++, 0xFA000000, var_s0 | ~0xFF);
    __repair_phase_temp = D_80122525 * 4;
    func_800E0300(*(s32 *)((s8 *)&D_8010055C + __repair_phase_temp), *(s32 *)((s8 *)&D_80100584 + __repair_phase_temp), 0x82, var_fp);
    gRawWords(D_800AD1E4[0]++, 0xFA000000, (var_s0 ^= 0xFF) | ~0xFF);
    func_800E0300((s32 *)D_201BA60, &D_2020A60, 0x82, var_fp);
    return;
  }
  if ((u8)D_8011EB7C >= 6U) {
    gRawWords(D_800AD1E4[0]++, 0xFA000000, -1);
    func_800E0300((s32 *)((D_8011EB84 * 0x500) + D_201BA60), &D_2020A60, 0x82, D_8011EB82);
    return;
  }
  i = 0;
  do {
    if (D_80122525 == i) {
      gRawWords(D_800AD1E4[0]++, 0xFA000000, -1);
    } else {
      gRawWords(D_800AD1E4[0]++, 0xFA000000, (var_a0 & 0xFF) | 0xC8C8C800);
    }
    func_800E0300(D_8010055C[i], D_80100584[i], var_s4, var_fp);
    i++;
    var_s4 += 0x37;
  } while (i < 5);
  gRawWords(D_800AD1E4[0]++, 0xBA000E02, 0);
  gRawWords(D_800AD1E4[0]++, 0xFCFF97FF, 0xFF2DFEFF);
  gRawWords(D_800AD1E4[0]++, 0xFA000000, (u8)var_s6 | ~0xFF);
  gRawWords(D_800AD1E4[0]++, 0xFD900000, (u32)&D_2020A80);
  gRawWords(D_800AD1E4[0]++, 0xF5900000, 0x07080200);
  gRawWords(D_800AD1E4[0]++, 0xE6000000, 0);
  gRawWords(D_800AD1E4[0]++, 0xF3000000, 0x071FF100);
  gRawWords(D_800AD1E4[0]++, 0xE7000000, 0);
  gRawWords(D_800AD1E4[0]++, 0xF5801000, 0x80200);
  gRawWords(D_800AD1E4[0]++, 0xF2000000, 0x1FC03C);
  gRawWords(D_800AD1E4[0]++, 0xE4390180, 0x190140);
  gRawWords(D_800AD1E4[0]++, 0xB4000000, 0);
  gRawWords(D_800AD1E4[0]++, 0xB3000000, 0x04000400);
}
