typedef struct 
{
  s64 unk0;
  s64 unk8;
  s64 unk10;
  u8 out[8];
} S;
s64 unsignedDiv64(s64, s64);
void captureTimerValue(S *);
void splitTimeDigits(S *s)
{
  volatile s64 n;
  volatile s64 q1;
  s64 q2;
  s64 q3;
  u32 q4;
  u16 a1;
  u16 a0;
  u16 fp;
  u16 d4;
  u16 d5;
  
  __builtin_memcpy((void *)&n, &s->unk8, 8);
  {
    s64 r;
    r = unsignedDiv64(n, 10);
    q1 = r;
    n -= (r * 4 + q1) * 2;
  }
  q2 = unsignedDiv64(q1, 10);
  q1 -= q2 * 10;
  q3 = unsignedDiv64(q2, 10);
  q2 -= q3 * 10;
  q4 = unsignedDiv64(q3, 6);
  q3 -= (s64) (q4 * 6);
  a1 = q4 / 10;
  d4 = q4 - (a1 * 10);
  a0 = a1 / 6;
  d5 = a1 - (a0 * 6);
  fp = a0 / 10;
  q4 = a0 - (fp * 10);
  if (fp >= 100)
  {
    captureTimerValue(s);
  }
  s->out[0] = fp;
  s->out[1] = q4;
  s->out[2] = d5;
  s->out[3] = d4;
  s->out[4] = (u8) q3;
  s->out[5] = (u8) q2;
  s->out[6] = ((u8 *) (&q1))[7];
  s->out[7] = ((u8 *) (&n))[7];
}
