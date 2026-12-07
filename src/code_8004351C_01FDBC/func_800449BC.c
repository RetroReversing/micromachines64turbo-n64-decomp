#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 dmaRomToRamShim();
s32 readRom();
extern s32 assetInfoTable;
extern s32 assetRomAddrs;
extern char assetHeaderBuf[];
inline static void *inline_fn(void *arg0, int arg1)
{
  return arg0 + arg1;
}

/* Reads the asset header, the 0x300-byte asset table and the following 0x80-byte block from ROM; returns the next ROM address. */
s32 func_800449BC(s32 romAddr)
{
  void *tableBuf;
  do
  {
    dmaRomToRamShim(assetHeaderBuf, romAddr, 4);
    tableBuf = assetHeaderBuf + 4;
    assetInfoTable = romAddr;
    do { do { readRom(romAddr, tableBuf, 0x300); } while (0); } while (0);
  }
  while (0);
  romAddr += 0x300;
  assetRomAddrs = romAddr;
  do { do { readRom(romAddr, inline_fn(tableBuf, 0x300), 0x80); } while (0); } while (0);
  return 0x80 + romAddr;
}

