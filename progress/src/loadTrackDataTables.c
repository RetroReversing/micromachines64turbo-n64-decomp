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

s32 func_8004351C();                            /* extern */
s32 func_8004360C(s32, s32 *, s32);         /* extern */
s32 func_8004383C(s32 *, s32 *);                /* extern */
s32 func_80043928(s32 *, s32, s32);             /* extern */
s32 *func_800E61EC(s32, s32);                   /* extern */
s32 func_800E6240(s32);                         /* extern */
s32 func_800E6270(s32);                         /* extern */
extern s32 D_800B2D54;
extern s32 *D_800B2D58;
extern s32 D_800B2D5C;
extern s32 D_800B2D74;
extern s32 gNodeTableCount;
extern s32 gTrackDataEnd;
extern s32 *nodeDataTable;
extern s32 gTrackDataBase;
extern s32 *D_800B2F50;

/* Loads the track's data tables from ROM into heap blocks, 16-byte aligned, and records where the loaded data ends. */ void loadTrackDataTables(void) {
    s32 dataCursor;
    s32 *headerPtr;
    s32 byteCount;

    dataCursor = (gTrackDataBase + 0xF) & ~0xF;
    headerPtr = func_800E61EC(4, 0);
    func_8004360C(dataCursor, headerPtr, 4);
    gNodeTableCount = *headerPtr;
    func_800E6240(4);
    dataCursor += 4;
    byteCount = gNodeTableCount * 4;
    nodeDataTable = func_800E61EC(byteCount, 0);
    func_80043928(nodeDataTable, dataCursor, byteCount);
    dataCursor += byteCount;
    byteCount = gNodeTableCount * 8;
    D_800B2F50 = func_800E61EC(byteCount, 0);
    func_80043928(D_800B2F50, dataCursor, byteCount);
    dataCursor = (dataCursor + byteCount + 0xF) & ~0xF;
    headerPtr = func_800E61EC(4, 0);
    func_8004360C(dataCursor, headerPtr, 4);
    D_800B2D74 = *headerPtr;
    func_800E6240(4);
    dataCursor += 4;
    byteCount = D_800B2D74;
    D_800B2D58 = func_800E61EC(byteCount, 0);
    func_80043928(D_800B2D58, dataCursor, byteCount);
    dataCursor = (dataCursor + byteCount + 0xF) & ~0xF;
    func_8004383C(&dataCursor, &D_800B2D54);
    D_800B2D5C = D_800B2D54 + 0xB;
    func_8004351C();
    func_800E6240((s32)func_800E6270(0) - (s32)D_800B2D58);
    gTrackDataEnd = dataCursor;
}
