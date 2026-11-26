s32 osRecvMesg();
s32 osSendMesg();
extern char D_800AD460[];
extern s32 D_800AF660;
extern s32 D_800AF664;
extern char D_800AF670[];
void func_80034C34(volatile int arg0)
{
  s32 sp10;
  D_800AF660 = 1;
  D_800AF664 = arg0;
  osSendMesg(D_800AD460, &D_800AF660);
  osRecvMesg(D_800AF670, &sp10, 1);
}

