extern char hudEntries[];
extern char D_8025A620[];
typedef struct 
{
  s32 f[4];
} Rec16;
typedef struct 
{
  s32 f[2];
} Rec8;
/* Copies the template HUD entry 0 into entries 1 through count-1 (0x38 bytes each). */ void cloneHudTemplate(s32 count)
{
  unsigned int unusedOne;
  char needClone;
  char *srcEntry;
  char *dstEntry;
  s32 entry;
  unusedOne = 1U;
  needClone = ((u32) (count & 0xFFFF)) > unusedOne;
  entry = 1;
 do { if (needClone) { do { dstEntry = hudEntries + (((u16) entry) * 0x38); srcEntry = hudEntries; do { *((Rec16 *) dstEntry) = *((Rec16 *) srcEntry); srcEntry += 0x10; dstEntry += 0x10; } while (srcEntry != D_8025A620); *((Rec8 *) dstEntry) = *((Rec8 *) srcEntry); entry++; } while (((u16) entry) < ((u32) (count & 0xFFFF))); } } while (0);
}
