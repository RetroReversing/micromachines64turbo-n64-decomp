/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u16 remapCharCode(u16);                             /* extern */
void *createTrackMarkerObject(u16, s16 *, s16 *, s16 *);      /* extern */
s32 readLittleEndianBytes(u8 *, s32);                  /* extern */
M2C_UNK copyStreamBytes(s16 *, u8 *, M2C_UNK);        /* extern */
s32 allocRecordGrid(s32, s32);                        /* extern */
M2C_UNK initTrackObject(M2C_UNK, u16 *, s16 *);       /* extern */
M2C_UNK addMissileTrackEntry(u16, s16 *, s16 *);           /* extern */
s32 func_8012C9E0(s32, s32);                        /* extern */
s16 *func_8012D90C();                               /* extern */
extern s32 raceHudPage;
extern s32 gHeadingAngle;
extern s32 gElevationAngle;
extern s8 D_800AD1D6;
extern u8 D_800B2CF0;
extern s16 D_800B2D08;
extern s16 D_800B2D0A;
extern s16 D_800B2D0C;
extern s16 D_800B2D10;
extern u16 D_800B2D14;
extern u8 D_800B2D20;
extern u8 D_800B2D40;
extern M2C_UNK racerSegmentRanges;
extern M2C_UNK gRacerSegmentEnds;
extern s16 D_800B31B4;
extern u8 D_800BD914;
extern s32 D_80125024;
extern M2C_UNK recordDestTable;
extern M2C_UNK D_8012502A;
extern M2C_UNK D_8012502C;
extern M2C_UNK D_8012509A;
extern M2C_UNK trackTileMap;
extern M2C_UNK surfaceCellMap;
extern M2C_UNK D_80202840;

s16 *func_80042568(u8 *arg0) {
    struct {
        s16 a, b;
        u8 c;
        u16 d;
        s16 e;
        u8 bytes[4];
        u16 id, f, g, h, i, j, k;
        u8 pad2c[10];
        u16 room;
        u32 pad38;
        u8 *b_ptr;
        u32 pad40;
        u8 *c_ptr;
        u32 pad48;
        u8 *d_ptr;
        u32 reserved[7];
#define sp36 slots.room
#define sp3C slots.b_ptr
#define sp44 slots.c_ptr
#define sp4C slots.d_ptr
    } slots;
#define sp10 slots.a
#define sp12 slots.b
#define sp14 slots.c
#define sp16 slots.d
#define sp18 slots.e
#define sp1A slots.bytes[0]
#define sp1B slots.bytes[1]
#define sp1C slots.bytes[2]
#define sp1D slots.bytes[3]
#define unksp1E slots.id
#define sp20 slots.f
#define sp22 slots.g
#define sp24 slots.h
#define sp26 slots.i
#define sp28 slots.j
#define sp2A slots.k

    s16 *temp_s0;
    s16 *temp_s0_10;
    s16 *temp_s0_11;
    s16 *temp_s0_13;
    s16 *temp_s0_14;
    s16 *temp_s0_15;
    s16 *temp_s0_17;
    s16 *temp_s0_19;
    s16 *temp_s0_2;
    s16 *temp_s0_3;
    s16 *temp_s0_4;
    s16 *temp_s0_5;
    s16 *temp_s0_7;
    s16 *temp_s0_8;
    s16 *temp_s0_9;
    s16 *temp_s1;
    s16 *temp_s1_2;
    s16 *temp_s1_3;
    s16 *var_s0;
    void *var_s4;
    s16 temp_v0;
    s16 var_v0;
    s32 temp_a0;
    s32 temp_s0_12;
    s32 temp_s0_16;
    s32 temp_s0_18;
    s32 temp_s0_6;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s5_3;
    s32 temp_s7;
    s32 temp_v0_5;
    s32 var_a1;
    s32 var_a2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s3_4;
    s32 var_s3_5;
    s32 var_s3_6;
    s32 var_s3_7;
    s32 var_s3_8;
    s32 var_s3_9;
    s8 temp_v0_2;
    u16 temp_v0_4;
    u8 *temp_s2;
    u8 *temp_s2_10;
    u8 *temp_s2_11;
    u8 *temp_s2_12;
    u8 *temp_s2_13;
    u8 *temp_s2_14;
    u8 *temp_s2_15;
    u8 *temp_s2_16;
    u8 *temp_s2_17;
    u8 *temp_s2_18;
    u8 *temp_s2_19;
    u8 *temp_s2_20;
    u8 *temp_s2_21;
    u8 *temp_s2_22;
    u8 *temp_s2_23;
    u8 *temp_s2_24;
    u8 *temp_s2_25;
    u8 *temp_s2_26;
    u8 *temp_s2_27;
    u8 *temp_s2_28;
    u8 *temp_s2_29;
    u8 *temp_s2_2;
    u8 *temp_s2_3;
    u8 *temp_s2_4;
    u8 *temp_s2_5;
    u8 *temp_s2_6;
    u8 *temp_s2_7;
    u8 *temp_s2_8;
    u8 *temp_s2_9;
    u8 *var_s2;
    u8 *var_s2_10;
    u8 *var_s2_11;
    u8 *var_s2_2;
    u8 *var_s2_3;
    u8 *var_s2_4;
    u8 *var_s2_5;
    u8 *var_s2_6;
    u8 *var_s2_7;
    u8 *var_s2_8;
    u8 *var_s2_9;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 *var_v1_3;
    void *temp_v0_3;

#define var_s3_2 var_s3
/* Use an independent induction variable for the object loop. */
#define var_s3_4 var_s3
#define var_s3_5 var_s3
#define var_s3_6 var_s3
#define var_s3_7 var_s3
#define var_s3_8 var_s3
#define var_s3_9 var_s3
#define var_s2_2 var_s2
#define var_s2_3 var_s2
#define var_s2_5 var_s2
#define var_s2_6 var_s2
#define var_s2_7 var_s2
#define var_s2_8 var_s2
#define var_s2_9 var_s2
#define var_s2_10 var_s2
#define var_s2_11 var_s2
#define temp_s2_2 var_s2
#define temp_s2_8 var_s2
#define temp_s2_9 var_s2
#define temp_s2_10 var_s2
#define temp_s2_11 var_s2
#define temp_s2_12 var_s2
#define temp_s2_13 var_s2
#define temp_s2_14 var_s2
#define temp_s2_15 var_s2
#define temp_s2_16 var_s2
#define temp_s2_17 var_s2
#define temp_s2_18 var_s2
#define temp_s2_19 var_s2
#define temp_s2_20 var_s2
#define temp_s2_21 var_s2
#define temp_s2_22 var_s2
#define temp_s2_23 var_s2
#define temp_s2_24 var_s2
#define temp_s2_25 var_s2
#define temp_s2_26 var_s2
#define temp_s2_27 var_s2
#define temp_s2_28 var_s2
#define temp_s2_29 var_s2
    var_v1 = &D_800B2D20;
    var_s2 = arg0;
    goto first_byte;
first_next:
    ++var_v1;
first_byte:
    *var_v1 = *var_s2++;
    if (*var_v1) goto first_next;
    var_v1_2 = &D_800B2D40;
    goto second_byte;
second_next:
    ++var_v1_2;
second_byte:
    *var_v1_2 = *var_s2++;
    if (*var_v1_2) goto second_next;
    copyStreamBytes(&sp10, var_s2, 2);
    sp10 = readLittleEndianBytes(&sp10, 2);
    var_s2 += 2;
    copyStreamBytes(&sp12, var_s2, 2);
    sp12 = readLittleEndianBytes(&sp12, 2);
    var_s2 += 2;
    temp_s2_2 = var_s2;
    if (gHeadingAngle == -1) {
        gHeadingAngle = (s32) sp10;
    }
    if (gElevationAngle == -1) {
        gElevationAngle = (s32) sp12;
    }
    copyStreamBytes(&sp14, temp_s2_2, 1);
    sp14 = readLittleEndianBytes(&sp14, 1);
    if ((u8) sp14 != 0) {
        D_800AD1D6 = 1;
        var_s2_2 = temp_s2_2 + 1;
    } else {
        D_800AD1D6 = 0;
        var_s2_2 = temp_s2_2 + 1;
    }
    copyStreamBytes(&sp16, var_s2_2, 2);
    sp16 = readLittleEndianBytes(&sp16, 2);
    sp36 = 0;
    var_s2_3 = var_s2_2 + 2;
    if ((u16) sp16 != 0) {
        sp3C = &sp1B;
        sp44 = &sp1C;
        sp4C = &sp1D;
        do {
            var_s4 = func_8012D90C();
            copyStreamBytes(&sp18, var_s2_3, 2);
            temp_v0 = readLittleEndianBytes(&sp18, 2);
            sp18 = temp_v0;
            M2C_FIELD(var_s4, s16 *, 0xB8) = temp_v0;
            var_v1_3 = &D_800B2CF0;
            var_s2_5 = var_s2_3 + 2;
            goto room_byte;
room_next:
            ++var_v1_3;
room_byte:
            *var_v1_3 = *var_s2_5++;
            if (*var_v1_3) goto room_next;
            copyStreamBytes(var_s4, var_s2_5, 8);
            M2C_FIELD(var_s4, s16 *, 0) = readLittleEndianBytes(var_s4, 2);
            M2C_FIELD(var_s4, s16 *, 2) = readLittleEndianBytes(var_s4 + 2, 2);
            M2C_FIELD(var_s4, s16 *, 4) = readLittleEndianBytes(var_s4 + 4, 2);
            var_s2_5 += 8;
            temp_s0 = var_s4 + 8;
            copyStreamBytes(temp_s0, var_s2_5, 8);
            M2C_FIELD(var_s4, s16 *, 8) = readLittleEndianBytes(temp_s0, 2);
            M2C_FIELD(var_s4, s16 *, 0xA) = readLittleEndianBytes(var_s4 + 0xA, 2);
            M2C_FIELD(var_s4, s16 *, 0xC) = readLittleEndianBytes(var_s4 + 0xC, 2);
            var_s2_5 += 8;
            temp_s0_2 = var_s4 + 0x78;
            copyStreamBytes(temp_s0_2, var_s2_5, 2);
            M2C_FIELD(var_s4, s32 *, 0x78) = readLittleEndianBytes(temp_s0_2, 2);
            var_s2_5 += 2;
            temp_s0_2 = var_s4 + 0x7C;
            copyStreamBytes(temp_s0_2, var_s2_5, 2);
            M2C_FIELD(var_s4, s32 *, 0x7C) = readLittleEndianBytes(temp_s0_2, 2);
            var_s2_5 += 2;
            temp_s0_2 = var_s4 + 0x80;
            copyStreamBytes(temp_s0_2, var_s2_5, 2);
            M2C_FIELD(var_s4, s32 *, 0x80) = readLittleEndianBytes(temp_s0_2, 2);
            var_s2_5 += 2;
            temp_s0_2 = var_s4 + 0x84;
            copyStreamBytes(temp_s0_2, var_s2_5, 2);
            M2C_FIELD(var_s4, s32 *, 0x84) = readLittleEndianBytes(temp_s0_2, 2);
            var_s2_5 += 2;
            temp_s7 = M2C_FIELD(var_s4, s32 *, 0x78);
            temp_s5 = M2C_FIELD(var_s4, s32 *, 0x7C);
            M2C_FIELD(var_s4, s32 *, 0x98) = func_8012C9E0(temp_s7, temp_s5);
            var_s3 = 0;
            if (temp_s7 > 0) {
                do {
                    var_s1 = 0;
                    if (temp_s5 > 0) {
                        do {
                            temp_s0_6 = (var_s1 + (var_s3 * temp_s5)) * 0x14;
                            copyStreamBytes(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98), var_s2_5, 2);
                            *(s16 *)(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98)) = readLittleEndianBytes(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98), 2);
                            temp_s2_8 = var_s2_5 + 2;
                            copyStreamBytes(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98) + 2, temp_s2_8, 2);
                            M2C_FIELD((temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98)), s16 *, 2) = readLittleEndianBytes(temp_s0_6 + M2C_FIELD(var_s4, s32 *, 0x98) + 2, 2);
                            var_s1 += 1;
                            var_s2_5 = temp_s2_8 + 2;
                        } while (var_s1 < temp_s5);
                    }
                    var_s3 += 1;
                } while (var_s3 < temp_s7);
            }
            temp_s0_7 = var_s4 + 0xA4;
            copyStreamBytes(temp_s0_7, var_s2_5, 2);
            M2C_FIELD(var_s4, s16 *, 0xA4) = readLittleEndianBytes(temp_s0_7, 2);
            temp_s2_9 = var_s2_5 + 2;
            temp_s0_8 = var_s4 + 0xA6;
            copyStreamBytes(temp_s0_8, temp_s2_9, 2);
            M2C_FIELD(var_s4, s16 *, 0xA6) = readLittleEndianBytes(temp_s0_8, 2);
            temp_s2_10 = temp_s2_9 + 2;
            temp_s0_9 = var_s4 + 0xA8;
            copyStreamBytes(temp_s0_9, temp_s2_10, 2);
            M2C_FIELD(var_s4, s16 *, 0xA8) = readLittleEndianBytes(temp_s0_9, 2);
            temp_s2_11 = temp_s2_10 + 2;
            temp_s0_10 = var_s4 + 0xAC;
            copyStreamBytes(temp_s0_10, temp_s2_11, 2);
            M2C_FIELD(var_s4, s16 *, 0xAC) = readLittleEndianBytes(temp_s0_10, 2);
            temp_s2_12 = temp_s2_11 + 2;
            copyStreamBytes(&sp1A, temp_s2_12, 1);
            sp1A = readLittleEndianBytes(&sp1A, 1);
            temp_s2_13 = temp_s2_12 + 1;
            M2C_FIELD(var_s4, s16 *, 0xB2) = (s16) (u8) sp1A;
            temp_s0_11 = var_s4 + 0xB4;
            copyStreamBytes(temp_s0_11, temp_s2_13, 2);
            M2C_FIELD(var_s4, s16 *, 0xB4) = readLittleEndianBytes(temp_s0_11, 2);
            M2C_FIELD(var_s4, s32 *, 0xBC) = 0;
            var_s2_6 = temp_s2_13 + 2;
            if (sp36 == 0) {
                M2C_FIELD(var_s4, s16 *, 0xA6) = 1;
            }
            if ((u16) M2C_FIELD(var_s4, s16 *, 0xA6) == 1) {
                M2C_FIELD(var_s4, s16 *, 0xAA) = 1;
            }
            var_s0 = var_s4 + 0xB6;
            if ((u16) M2C_FIELD(var_s4, s16 *, 0xA4) == 1) {
                M2C_FIELD(var_s4, s32 *, 0x9C) = allocRecordGrid(temp_s7, temp_s5);
                var_s3_2 = 0;
                if (temp_s7 > 0) {
                    do {
                        var_s1_2 = 0;
                        if (temp_s5 > 0) {
                            do {
                                temp_s0_12 = (var_s1_2 + (var_s3_2 * temp_s5)) * 0xA;
                                copyStreamBytes(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C), var_s2_6, 2);
                                *(s16 *)(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)) = readLittleEndianBytes(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C), 2);
                                temp_s2_14 = var_s2_6 + 2;
                                copyStreamBytes(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 6, temp_s2_14, 1);
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s8 *, 6) = readLittleEndianBytes(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 6, 1);
                                temp_s2_15 = temp_s2_14 + 1;
                                copyStreamBytes(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 7, temp_s2_15, 1);
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s8 *, 7) = readLittleEndianBytes(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 7, 1);
                                temp_s2_16 = temp_s2_15 + 1;
                                copyStreamBytes(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 8, temp_s2_16, 1);
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s8 *, 8) = readLittleEndianBytes(temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C) + 8, 1);
                                temp_s2_17 = temp_s2_16 + 1;
                                copyStreamBytes(sp3C, temp_s2_17, 1);
                                sp1B = readLittleEndianBytes(sp3C, 1);
                                temp_s2_18 = temp_s2_17 + 1;
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s16 *, 4) = (s16) (u8) sp1B;
                                copyStreamBytes(sp44, temp_s2_18, 1);
                                sp1C = readLittleEndianBytes(sp44, 1);
                                temp_s2_19 = temp_s2_18 + 1;
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s16 *, 2) = (s16) (u8) sp1C;
                                copyStreamBytes(sp4C, temp_s2_19, 1);
                                temp_v0_2 = readLittleEndianBytes(sp4C, 1);
                                sp1D = temp_v0_2;
                                M2C_FIELD((temp_s0_12 + M2C_FIELD(var_s4, s32 *, 0x9C)), s8 *, 9) = temp_v0_2;
                                var_s1_2 += 1;
                                var_s2_6 = temp_s2_19 + 1;
                            } while (var_s1_2 < temp_s5);
                        }
                        var_s3_2 += 1;
                    } while (var_s3_2 < temp_s7);
                }
                var_s0 = var_s4 + 0xB6;
            }
            copyStreamBytes(var_s0, var_s2_6, 2);
            M2C_FIELD(var_s4, s16 *, 0xB6) = readLittleEndianBytes(var_s0, 2);
            var_s2_7 = var_s2_6 + 2;
            var_s3_3 = 0;
            if (var_s3_3 < (s32)M2C_FIELD(var_s4, u16 *, 0xB6)) {
                u16 *pos = &D_800B2D14;
                u16 *id = (u16 *)(slots.bytes + sizeof(slots.bytes));
                do {
                    copyStreamBytes(&D_800B2D08, var_s2_7, 8);
                    D_800B2D08 = readLittleEndianBytes(&D_800B2D08, 2);
                    D_800B2D0A = readLittleEndianBytes(&D_800B2D08 + 1, 2);
                    D_800B2D0C = readLittleEndianBytes(&D_800B2D08 + 2, 2);
                    temp_s2_20 = var_s2_7 + 8;
                    copyStreamBytes(&D_800B2D10, temp_s2_20, 8);
                    M2C_FIELD(&D_800B2D10, s16 *, 0) = readLittleEndianBytes(&D_800B2D10, 2);
                    M2C_FIELD(&D_800B2D10, s16 *, 2) = readLittleEndianBytes((s8 *)&D_800B2D10 + 2, 2);
                    M2C_FIELD(&D_800B2D10, s16 *, 4) = readLittleEndianBytes((s8 *)&D_800B2D10 + 4, 2);
                    temp_s2_21 = temp_s2_20 + 8;
                    copyStreamBytes(&unksp1E, temp_s2_21, 2);
                    unksp1E = readLittleEndianBytes(&unksp1E, 2);
                    temp_s2_22 = temp_s2_21 + 2;
                    if (raceHudPage == 0xD) {
                        if ((u16) unksp1E == 0x24) {
                            D_800B2D08 = 0;
                            D_800B2D0A = 0;
                        }
                    }
                    if (raceHudPage == 0x21) {
                        unksp1E = remapCharCode((u16) unksp1E);
                    }
                    if (unksp1E == 0x24) {
                        if (D_800BD914 != 0) {
                            *pos -= 0x4B;
                            var_s2_7 = temp_s2_22 + 2;
                            initTrackObject(0, pos - 2, var_s4);
                            var_s2_7 += 2;
                        } else {
                            goto block_45;
                        }
                    } else {
block_45:
                        *((u8 *)&D_80202840 + unksp1E) = 0;
                        temp_v0_3 = createTrackMarkerObject(unksp1E, &D_800B2D08, &D_800B2D10, var_s4);
                        temp_s0_13 = temp_v0_3 + 0x72;
                        copyStreamBytes(temp_s0_13, temp_s2_22, 1);
                        M2C_FIELD(temp_v0_3, s8 *, 0x72) = readLittleEndianBytes(temp_s0_13, 1);
                        temp_s2_23 = temp_s2_22 + 1;
                        temp_s0_14 = temp_v0_3 + 0x73;
                        copyStreamBytes(temp_s0_14, temp_s2_23, 1);
                        M2C_FIELD(temp_v0_3, s8 *, 0x73) = readLittleEndianBytes(temp_s0_14, 1);
                        temp_s2_24 = temp_s2_23 + 1;
                        temp_s0_15 = temp_v0_3 + 0x6C;
                        copyStreamBytes(temp_s0_15, temp_s2_24, 2);
                        M2C_FIELD(temp_v0_3, s16 *, 0x6C) = readLittleEndianBytes(temp_s0_15, 2);
                        var_s2_7 = temp_s2_24 + 2;
                        if (((unksp1E == 0x34) | (unksp1E == 0x2C)) != 0) {
                            if ((raceHudPage / 10) == 3) {
                                M2C_FIELD(temp_v0_3, s8 *, 0x6F) = 0;
                            } else {
                                goto block_49;
                            }
                        } else {
block_49:
                            M2C_FIELD(temp_v0_3, s8 *, 0x6F) = 1;
                        }
                        if (raceHudPage == 0x4B && unksp1E == 5) var_v0 = 500;
                        else if (raceHudPage / 10 == 7 && unksp1E == 0x24) var_v0 = 250;
                        else if (raceHudPage == 0x22 && unksp1E == 0x25) var_v0 = 340;
                        else if (raceHudPage / 10 != 3 || unksp1E != 0x13) var_v0 = 100;
                        else var_v0 = 500;
object_value:
                        M2C_FIELD(temp_v0_3, s16 *, 0x70) = var_v0;
                    }
next_object:
                    var_s3_3 += 1;
                } while (var_s3_3 < (s32) (u16) M2C_FIELD(var_s4, s16 *, 0xB6));
            }
            copyStreamBytes(&sp20, var_s2_7, 2);
            sp20 = readLittleEndianBytes(&sp20, 2);
            var_s2_3 = var_s2_7 + 2;
            var_s3_4 = 0;
            if (var_s3_4 < (s32)(u16)sp20) {
                do {
                    copyStreamBytes(&sp22, var_s2_3, 2);
                    sp22 = readLittleEndianBytes(&sp22, 2);
                    temp_s2_25 = var_s2_3 + 2;
                    copyStreamBytes(&sp24, temp_s2_25, 2);
                    sp24 = readLittleEndianBytes(&sp24, 2);
                    temp_s2_26 = temp_s2_25 + 2;
                    copyStreamBytes(&D_800B2D10, temp_s2_26, 8);
                    M2C_FIELD(&D_800B2D10, s16 *, 0) = readLittleEndianBytes(&D_800B2D10, 2);
                    M2C_FIELD(&D_800B2D10, s16 *, 2) = readLittleEndianBytes((s8 *)&D_800B2D10 + 2, 2);
                    M2C_FIELD(&D_800B2D10, s16 *, 4) = readLittleEndianBytes(&D_800B2D10 + 2, 2);
                    var_s2_3 = temp_s2_26 + 8;
                    addMissileTrackEntry((u16) sp22, &D_800B2D10, var_s4);
                    var_s3_4 += 1;
                } while (var_s3_4 < (s32) (u16) sp20);
            }
            sp36 += 1;
        } while (sp36 < (u16) sp16);
    }
    copyStreamBytes(&D_800B31B4, var_s2_3, 2);
    D_800B31B4 = readLittleEndianBytes(&D_800B31B4, 2);
    var_s2_8 = var_s2_3 + 2;
    temp_v0_4 = (u16) D_800B31B4;
    var_s3_5 = 0;
    if (var_s3_5 < (s32)(u16)D_800B31B4) {
        do {
            copyStreamBytes(&sp1B, var_s2_8, 1);
            temp_s2_27 = var_s2_8 + 1;
            temp_s0_16 = var_s3_5 * 4;
            *((u16 *)((s8 *)&racerSegmentRanges + temp_s0_16)) = (s16) (u8) sp1B;
            copyStreamBytes(&sp1B, temp_s2_27, 1);
            *((u16 *)((s8 *)&gRacerSegmentEnds + temp_s0_16)) = (s16) (u8) sp1B;
            var_s3_5 += 1;
            var_s2_8 = temp_s2_27 + 1;
        } while (var_s3_5 < (s32) (u16) D_800B31B4);
    }
#define SORT_KEY(off) M2C_FIELD(&racerSegmentRanges, volatile u16 *, (off))
#define SORT_VALUE(off) M2C_FIELD(&gRacerSegmentEnds, volatile u16 *, (off))
    {
        s32 count = (u16)D_800B31B4;
        s32 guard = count - 1;
        do {
            var_a2 = 0;
            var_s3_6 = 0;
            if (guard > 0) {
                s32 limit = (u16)D_800B31B4 - 1;
                do {
                    u16 old;
                    s32 swap;
                    var_a1 = var_s3_6 * 4;
                    temp_a0 = ((u16)var_s3_6 + 1) * 4;
                    swap = M2C_FIELD(&racerSegmentRanges, u16 *, var_a1) > M2C_FIELD(&racerSegmentRanges, u16 *, temp_a0);
                    ++var_s3_6;
                    if (swap) {
                        old = SORT_KEY(var_a1);
                        SORT_KEY(var_a1) = SORT_KEY(temp_a0);
                        SORT_KEY(temp_a0) = old;
                        old = SORT_VALUE(var_a1);
                        SORT_VALUE(var_a1) = SORT_VALUE(temp_a0);
                        SORT_VALUE(temp_a0) = old;
                        var_a2 = 1;
                    }
                } while (var_s3_6 < limit);
            }
        } while ((u8)var_a2);
    }
    temp_v0_5 = (u16) D_800B31B4 * 4;
    *((u16 *)((s8 *)&racerSegmentRanges + temp_v0_5)) = 0xFFFF;
    *((u16 *)((s8 *)&gRacerSegmentEnds + temp_v0_5)) = 0xFFFF;
    D_800B31B4 = (u16) D_800B31B4 + 1;
    copyStreamBytes(&sp26, var_s2_8, 2);
    sp26 = readLittleEndianBytes(&sp26, 2);
    var_s2_9 = var_s2_8 + 2;
    var_s1_3 = 0;
    if (var_s1_3 < (s32) (u16) sp26) {
        do {
            u8 *row;
            var_s3_7 = 0;
            temp_s5_2 = var_s1_3 << 6;
            row = (u8 *)&surfaceCellMap + temp_s5_2;
loop_79:
            temp_s0_17 = (temp_s5_2 + (u8 *)&surfaceCellMap) + var_s3_7;
            copyStreamBytes(temp_s0_17, var_s2_9, 1);
            row[var_s3_7] = readLittleEndianBytes(temp_s0_17, 1);
            var_s3_7 += 1;
            var_s2_9 += 1;
            if (var_s3_7 < 0x40) {
                goto loop_79;
            }
            var_s1_3 += 1;
        } while (var_s1_3 < (s32) (u16) sp26);
    }
    copyStreamBytes(&sp28, var_s2_9, 2);
    sp28 = readLittleEndianBytes(&sp28, 2);
    var_s2_10 = var_s2_9 + 2;
    var_s3_8 = 0;
    if (var_s3_8 < (s32)(u16)sp28) {
        do {
            temp_s0_18 = var_s3_8 * 6;
            temp_s1 = (s16 *)(temp_s0_18 + (u8 *)&recordDestTable);
            copyStreamBytes(temp_s1, var_s2_10, 2);
            *((s16 *)((s8 *)&recordDestTable + temp_s0_18)) = readLittleEndianBytes(temp_s1, 2);
            temp_s2_28 = var_s2_10 + 2;
            temp_s1_2 = (s16 *)(temp_s0_18 + (u8 *)&D_8012502A);
            copyStreamBytes(temp_s1_2, temp_s2_28, 2);
            *((s16 *)((s8 *)&D_8012502A + temp_s0_18)) = readLittleEndianBytes(temp_s1_2, 2);
            temp_s2_29 = temp_s2_28 + 2;
            temp_s1_3 = (s16 *)(temp_s0_18 + (u8 *)&D_8012502C);
            copyStreamBytes(temp_s1_3, temp_s2_29, 2);
            *((s16 *)((s8 *)&D_8012502C + temp_s0_18)) = readLittleEndianBytes(temp_s1_3, 2);
            var_s3_8 += 1;
            var_s2_10 = temp_s2_29 + 2;
        } while (var_s3_8 < (s32) (u16) sp28);
    }
    M2C_FIELD(&D_8012509A, s16 *, 0) = 0x200;
    M2C_FIELD(&D_8012509A, s16 *, 2) = 0x190;
    M2C_FIELD(&D_8012509A, s16 *, 4) = 0x2BC;
    D_80125024 = 0x200;
    copyStreamBytes(&sp2A, var_s2_10, 2);
    sp2A = readLittleEndianBytes(&sp2A, 2);
    var_s2_11 = var_s2_10 + 2;
    var_s1_4 = 0;
    if (var_s1_4 < (s32)(u16)sp2A) {
        do {
            u8 *row;
            var_s3_9 = 0;
            temp_s5_3 = var_s1_4 << 6;
            row = (u8 *)&trackTileMap + temp_s5_3;
loop_87:
            temp_s0_19 = (temp_s5_3 + (u8 *)&trackTileMap) + var_s3_9;
            copyStreamBytes(temp_s0_19, var_s2_11, 1);
            row[var_s3_9] = readLittleEndianBytes(temp_s0_19, 1);
            var_s3_9 += 1;
            var_s2_11 += 1;
            if (var_s3_9 < 0x40) {
                goto loop_87;
            }
            var_s1_4 += 1;
        } while (var_s1_4 < (s32) (u16) sp2A);
    }
    return var_s4;
}
