#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 gVehicleQuadRecords[];
extern u8 D_800B3882[];
extern u8 D_800B3884[];
s32 transformPointByMatrix();
s32 clipPolygonToFrustum();
extern f32 gVehicleProjFocal;
extern const s32 D_800B3810;
extern u8 D_800B3888[];
extern char D_800B388A[];
extern char D_800B388C[];
extern char D_800B388E[];
extern char D_800B3890[];
extern char D_800B3898[];
extern char D_800B389A[];
extern const s32 D_800B3BF0;
/* Projects a vehicle's quad (four corners, A-B-C-D order), clips it against the view frustum and appends the visible vertices to gVehicleQuadRecords. Returns the number of records written, or 0 if the quad is fully clipped. */
s32 func_8004C0B8(void *vertexA, s32 *vertexB, s32 *vertexD, s32 *vertexC, s32 *recordPtrs)
{
  u32 guard_value;
    char *__base_D_800B388A;
  s16 __repair_narrow_0;
  s16 __repair_narrow_1;
  f32 worldCorners[48];
  volatile long spD0;
  f32 rawCorners[50];
  u8 projVerts[0xC0];
  volatile long clipCount;
  u8 clipVerts[0xC8];
  s32 cornerA[4];
  s32 cornerB[4];
  s32 cornerD[4];
  s32 cornerC[4];
  f32 projZ;
  s32 temp_a0;
  s32 temp_a0_2;
  s32 recordOffset;
  s32 clipZ;
  s32 temp_t2;
  s32 temp_t3;
  s32 temp_v0;
  s32 temp_v0_3;
  s32 temp_v1_2;
  s32 prevIndex;
  u8 keepVertex;
  s32 outCount;
  s32 recordSlot;
  s32 clipIndex;
  void *clipVert;
  outCount = 0;
  spD0 = 4;
  rawCorners[0] = (f32) (*((s16 *) (((char *) vertexA) + 0)));
  rawCorners[1] = (f32) (*((s16 *) (((char *) vertexA) + 2)));
  rawCorners[2] = (f32) (*((s16 *) (((char *) vertexA) + 4)));
  rawCorners[3] = (f32) (*((s16 *) (((char *) vertexB) + 0)));
  rawCorners[4] = (f32) (*((s16 *) (((char *) vertexB) + 2)));
  rawCorners[5] = (f32) (*((s16 *) (((char *) vertexB) + 4)));
  rawCorners[6] = (f32) (*((s16 *) (((char *) vertexC) + 0)));
  rawCorners[7] = (f32) (*((s16 *) (((char *) vertexC) + 2)));
  rawCorners[8] = (f32) (*((s16 *) (((char *) vertexC) + 4)));
  rawCorners[9] = (f32) (*((s16 *) (((char *) vertexD) + 0)));
  rawCorners[10] = (f32) (*((s16 *) (((char *) vertexD) + 2)));
  outCount = 0;
  rawCorners[11] = (f32) (*((s16 *) (((char *) vertexD) + 4)));
  transformPointByMatrix(vertexA, cornerA);
  transformPointByMatrix(vertexB, cornerB);
  transformPointByMatrix(vertexD, cornerD);
  transformPointByMatrix(vertexC, cornerC);
  worldCorners[0] = (f32) cornerA[0];
  worldCorners[1] = (f32) cornerA[1];
  worldCorners[2] = (f32) cornerA[2];
  worldCorners[3] = (f32) cornerB[0];
  worldCorners[4] = (f32) cornerB[1];
  worldCorners[5] = (f32) cornerB[2];
  worldCorners[6] = (f32) cornerC[0];
  worldCorners[7] = (f32) cornerC[1];
  worldCorners[8] = (f32) cornerC[2];
  worldCorners[9] = (f32) cornerD[0];
  worldCorners[10] = (f32) cornerD[1];
  worldCorners[11] = (f32) cornerD[2];
  if (!(clipPolygonToFrustum(worldCorners, rawCorners, projVerts, clipVerts) & 0xFF)) {
      return 0;
  }
  guard_value = (outCount < clipCount);
  clipIndex = 0;
  if (guard_value)
  {
      do
      {
        recordOffset = ((((outCount * 2) + outCount) * 4) - outCount) * 4;
        temp_v1_2 = (clipIndex * 0xC); clipVert = clipVerts + temp_v1_2;
        __repair_narrow_0 = (s16) ((s32) (*((f32 *) (((char *) clipVert) + 0))));
        *((s16 *) (gVehicleQuadRecords + recordOffset)) = __repair_narrow_0;
        __repair_narrow_1 = (s16) ((s32) (*((f32 *) (((char *) clipVert) + 4))));
        *((s16 *) (D_800B3882 + recordOffset)) = __repair_narrow_1;
        clipZ = (s32) (*((f32 *) (((char *) clipVert) + 8)));
        *((s16 *) (D_800B3884 + recordOffset)) = (s16) clipZ;
        do { keepVertex = 1; } while (0);
        if (clipIndex > 0)
        {
          prevIndex = outCount - 1;
          temp_a0 = ((((prevIndex * 2) + prevIndex) * 4) - prevIndex) * 4;
          if ((*((s16 *) (gVehicleQuadRecords + recordOffset))) == (*((s16 *) (gVehicleQuadRecords + temp_a0))))
          {
            if (((*((s16 *) (D_800B3882 + recordOffset))) == (*((s16 *) (D_800B3882 + temp_a0)))))
            {
              keepVertex = ((s16) clipZ) != (*(s16 *)(D_800B3884 + temp_a0));
            }
          }
          if (clipIndex == (clipCount - 1))
          {
            temp_a0_2 = outCount * 0x2C;
            if ((*((s16 *) (gVehicleQuadRecords + temp_a0_2))) == (*(s16 *)(gVehicleQuadRecords + 0)))
            {
              if ((*((s16 *) (D_800B3882 + temp_a0_2))) == (*(s16 *)(gVehicleQuadRecords + 2)))
              {
                if (*((s16 *) (D_800B3884 + temp_a0_2)) == *(s16 *)(gVehicleQuadRecords + 4)) keepVertex = 0;
                goto block_11;
              }
            }
          }
        }
        else
        {
          block_11:
          ;
        }
        if ((keepVertex & 0xFF) != 0)
        {
          void *temp_a0_3_2 = (void *)(s32)clipIndex;
          temp_a0_3_2 = (projVerts + ((s32)temp_a0_3_2 * 0xC));
          projZ = *((f32 *) (((char *) temp_a0_3_2) + 8));
          if ((256.0f) <= projZ)
          {
            s32 off = outCount * 0x2C;
            s32 *dst = (s32 *)(D_800B3888 + off);
            (void)dst;
            *((s32 *) (D_800B3888 + (outCount * 0x2C))) = (s32) ((((*((f32 *) (((char *) temp_a0_3_2) + 0))) * (256.0f)) / projZ) + ((f32) (((s32) D_800B3BF0) / 2)));
            *((s32 *) (D_800B388C + (outCount * 0x2C))) = (s32) ((((*((f32 *) (((char *) temp_a0_3_2) + 4))) * (256.0f)) / (*((f32 *) (((char *) temp_a0_3_2) + 8)))) + ((f32) (((s32) D_800B3810) / 2)));
            *((s32 *) (D_800B3890 + (outCount * 0x2C))) = (s32) (*((f32 *) (((char *) temp_a0_3_2) + 8)));
            recordSlot = outCount * 2;
          }
          else
          {
            s32 temp_v1_2 = outCount * 0x2C;
            void *p = (void *)(s32)clipIndex;
            p = (projVerts + ((s32)p * 0xC));
            *((s32 *) (D_800B3888 + temp_v1_2)) = (s32) (((f32) (((s32) D_800B3BF0) / 2)) + (*((f32 *) (((char *) p) + 0))));
            *((s32 *) (D_800B388C + temp_v1_2)) = (s32) (((f32) (((s32) D_800B3810) / 2)) + (*((f32 *) (((char *) p) + 4))));
            *((s32 *) (D_800B3890 + temp_v1_2)) = (s32) (*((f32 *) (((char *) p) + 8)));
            recordSlot = outCount * 2;
          }
          temp_v0_3 = (((recordSlot + outCount) * 4) - outCount) * 4;
          __base_D_800B388A = D_800B388A;
          *((s16 *) (D_800B3898 + temp_v0_3)) = *((u16 *) (__base_D_800B388A + temp_v0_3));
          *((s16 *) (D_800B389A + temp_v0_3)) = *((u16 *) (D_800B388E + temp_v0_3));
          recordPtrs[outCount] = (s32)(gVehicleQuadRecords + temp_v0_3);
          outCount += 1;
        }
        clipIndex += 1;
      }
      while (clipIndex < clipCount);
  }
  return outCount;
}
