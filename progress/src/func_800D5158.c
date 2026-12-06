s32 findNearestObjectHit(s32, s32 *);
s32 bounceOffSurfaceHit(s32, s32 *);
void func_800D5158(s32 arg0)
{
  char sp10[0x28];
  findNearestObjectHit(arg0 + 0x10, sp10);
  if (*(s16 *)(sp10 + 0x26) == 1)
  {
    bounceOffSurfaceHit(arg0, sp10);
  }
}


