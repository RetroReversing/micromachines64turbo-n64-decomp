#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 measureTextBlock();
s32 drawTextLine();
extern u8 textLineIndex;

/* Draws a multi-line text block line by line, centring each line within the block's measured width. */ void func_800E6688(u8 *text)
{
  s16 lineLen;
  s16 prevLineLen;
  s16 lastLineLen;
  s32 lastLineLenSaved;
  s32 isLastLine;
  s32 maxWidth;
  u8 *blockStart;
  u8 *lineStart;
  u8 *cursor;

  cursor = text;
  maxWidth = measureTextBlock();
  blockStart = cursor;
  lineStart = blockStart;
  lastLineLen = 0;
  lineLen = 0;
  prevLineLen = 0;
  if (*blockStart != 0)
  {
    do
    {
      if (*cursor == 0xA)
      {
        lastLineLen = lineLen;
        drawTextLine(lineStart, lineLen, maxWidth & 0xFFFF, prevLineLen, 0);
        lineStart = cursor + 1;
        prevLineLen = lastLineLen;
        textLineIndex += 1;
        lineLen = 0;
      }
      else
      {
        lineLen += 1;
      }
      cursor += 1;
    }
    while (*cursor != 0);
  }
  lastLineLenSaved = lastLineLen;
  isLastLine = 1;
  if (lastLineLenSaved > (lineLen + 1))
  {
    do
    {
      do
      {
        drawTextLine(lineStart, (s16) (lineLen + 1), maxWidth & 0xFFFF, prevLineLen, isLastLine);
      }
      while (0);
    }
    while (0);
    maxWidth = measureTextBlock(blockStart);
    drawTextLine(blockStart, lastLineLenSaved, maxWidth & 0xFFFF, 0, isLastLine);
  }
  else
  {
    drawTextLine(lineStart, (s16) (lineLen + 1), maxWidth & 0xFFFF, prevLineLen, isLastLine);
    maxWidth = measureTextBlock(blockStart);
    drawTextLine(blockStart, lastLineLen, maxWidth & 0xFFFF, 0, isLastLine);
  }
}

