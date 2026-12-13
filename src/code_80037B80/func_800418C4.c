#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 loadTrackGrids();                            /* extern */
s32 dmaRomToRamShim(s32, s32 *, s32);         /* extern */
s32 loadRomBlockToHeap(s32 *, s32 *);                /* extern */
s32 func_80043928(s32 *, s32, s32);             /* extern */
s32 *heapAlloc(s32, s32);                   /* extern */
s32 popDmaHeapBlock(s32);                         /* extern */
s32 getDmaHeapCursor(s32);                         /* extern */
extern s32 gTrackGridStream;
extern s32 *gTrackGridSelect;
extern s32 gTrackGridCursor;
extern s32 gTrackGridRecordCount;
extern s32 gNodeTableCount;
extern s32 gTrackDataEnd;
extern s32 *nodeDataTable;
extern s32 gTrackDataBase;
extern s32 *D_800B2F50;

/* Loads the track's data tables from ROM into heap blocks, 16-byte aligned, and records where the loaded data ends. */ void func_800418C4(void) {
    s32 dataCursor;
    s32 *headerPtr;
    s32 byteCount;

    dataCursor = (gTrackDataBase + 0xF) & ~0xF;
    headerPtr = heapAlloc(4, 0);
    dmaRomToRamShim(dataCursor, headerPtr, 4);
    gNodeTableCount = *headerPtr;
    popDmaHeapBlock(4);
    dataCursor += 4;
    byteCount = gNodeTableCount * 4;
    nodeDataTable = heapAlloc(byteCount, 0);
    func_80043928(nodeDataTable, dataCursor, byteCount);
    dataCursor += byteCount;
    byteCount = gNodeTableCount * 8;
    D_800B2F50 = heapAlloc(byteCount, 0);
    func_80043928(D_800B2F50, dataCursor, byteCount);
    dataCursor = (dataCursor + byteCount + 0xF) & ~0xF;
    headerPtr = heapAlloc(4, 0);
    dmaRomToRamShim(dataCursor, headerPtr, 4);
    gTrackGridRecordCount = *headerPtr;
    popDmaHeapBlock(4);
    dataCursor += 4;
    byteCount = gTrackGridRecordCount;
    gTrackGridSelect = heapAlloc(byteCount, 0);
    func_80043928(gTrackGridSelect, dataCursor, byteCount);
    dataCursor = (dataCursor + byteCount + 0xF) & ~0xF;
    loadRomBlockToHeap(&dataCursor, &gTrackGridStream);
    gTrackGridCursor = gTrackGridStream + 0xB;
    loadTrackGrids();
    popDmaHeapBlock((s32)getDmaHeapCursor(0) - (s32)gTrackGridSelect);
    gTrackDataEnd = dataCursor;
}

