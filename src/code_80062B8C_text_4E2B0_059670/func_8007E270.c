#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* identical to func_8008DC90 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800748C0 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023530 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80282FA8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DA20 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088EC0 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078AA0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D840 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsFindFile in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
s32 __osCheckId(void *);
s32 __osContRamRead(void *, s32, u16, u8 *);
typedef struct {
    u32 game_code;
    u16 company_code;
    u16 start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} DirEnt;
typedef struct {
    int status;
    void *queue;
    int channel;
    u8 id[32];
    u8 label[32];
    int version;
    int dir_size;
    int inode_table;
    int minode_table;
    int dir_table;
} PfsT;

/* Searches the pak directory for the file matching the company code, game code, game name and extension. Stores its index in fileNo, or -1 if not found. */
s32 func_8007E270(PfsT *pfs, u16 companyCode, u32 gameCode, u8 *gameName, u8 *extName, s32 *fileNo)
{
    s32 entryIndex;
    int charIndex;
    DirEnt entry;
    s32 ret = 0;
    int nameMismatch;

    if (!(pfs->status & 1)) {
        return 5;
    }
    if ((ret = __osCheckId(pfs)) != 0) {
        return ret;
    }
    for (entryIndex = 0; entryIndex < pfs->dir_size; entryIndex++) {
        if ((ret = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + entryIndex, (u8 *) &entry)) != 0) {
            return ret;
        }
        if (entry.company_code == companyCode && entry.game_code == gameCode) {
            nameMismatch = 0;
            if (gameName != 0) {
                for (charIndex = 0; charIndex < 16; charIndex++) {
                    if (entry.game_name[charIndex] != gameName[charIndex]) {
                        nameMismatch = 1;
                        break;
                    }
                }
            }
            if (extName != 0 && nameMismatch == 0) {
                for (charIndex = 0; charIndex < 4; charIndex++) {
                    if (entry.ext_name[charIndex] != extName[charIndex]) {
                        nameMismatch = 1;
                        break;
                    }
                }
            }
            if (!nameMismatch) {
                *fileNo = entryIndex;
                return ret;
            }
        }
    }
    *fileNo = -1;
    return 5;
}
