#include "decompdecomp_sync_16bcf014284a50bddf55.h"
#line 1 "func.c"
void captureTimerValue(RaceTimer *);
void func_80065AD8(RaceTimer *timer)
{
  RaceTimer *s = timer;
  u64 ticks;
  u64 hundredthsTotal;
  u64 tensTotal;
  u64 hundredsTotal;
  u32 minutesTotal;
  u16 hoursMod;
  u16 minutesMod;
  u16 tensOfHours;

  ticks = s->unk8;
  hundredthsTotal = ticks / 10;
  ticks -= hundredthsTotal * 10;
  tensTotal = hundredthsTotal / 10;
  hundredthsTotal -= tensTotal * 10;
  hundredsTotal = tensTotal / 10;
  tensTotal -= hundredsTotal * 10;
  minutesTotal = hundredsTotal / 6;
  hundredsTotal -= minutesTotal * 6;
  hoursMod = minutesTotal / 10;
  minutesTotal -= hoursMod * 10;
  tensOfHours = hoursMod / 6;
  hoursMod -= tensOfHours * 6;
  minutesMod = tensOfHours / 10;
  tensOfHours -= minutesMod * 10;
  if (minutesMod >= 100)
  {
    captureTimerValue(s);
  }
  s->out[0] = minutesMod;
  s->out[1] = tensOfHours;
  s->out[2] = hoursMod;
  s->out[3] = minutesTotal;
  s->out[4] = hundredsTotal;
  s->out[5] = tensTotal;
  s->out[6] = hundredthsTotal;
  s->out[7] = ticks;
}
