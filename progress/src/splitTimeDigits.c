typedef struct
{
  s64 unk0;
  u64 unk8;
  s64 unk10;
  u8 out[8];
} S;
void captureTimerValue(S *);
void splitTimeDigits(S *arg)
{
  S *s = arg;
  u64 n;
  u64 q1;
  u64 q2;
  u64 q3;
  u32 q4;
  u16 a1;
  u16 a0;
  u16 d0;

  n = s->unk8;
  q1 = n / 10;
  n -= q1 * 10;
  q2 = q1 / 10;
  q1 -= q2 * 10;
  q3 = q2 / 10;
  q2 -= q3 * 10;
  q4 = q3 / 6;
  q3 -= q4 * 6;
  a1 = q4 / 10;
  q4 -= a1 * 10;
  a0 = a1 / 6;
  a1 -= a0 * 6;
  d0 = a0 / 10;
  a0 -= d0 * 10;
  if (d0 >= 100)
  {
    captureTimerValue(s);
  }
  s->out[0] = d0;
  s->out[1] = a0;
  s->out[2] = a1;
  s->out[3] = q4;
  s->out[4] = q3;
  s->out[5] = q2;
  s->out[6] = q1;
  s->out[7] = n;
}
