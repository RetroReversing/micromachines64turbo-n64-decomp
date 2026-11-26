void func_8008A154(void *arg0)
{
  volatile unsigned int pad;
  *((s32 *) (((char *) arg0) + 0x94)) = (s32) (*((s32 *) (((char *) arg0) + 0x40)));
  *((s8 *) (((char *) arg0) + 0xD9)) = 0;
  *((s8 *) (((char *) arg0) + 0xDA)) = (s8) ((*((u8 *) (((char *) arg0) + 0xBD))) & 0x40);
}

