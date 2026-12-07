#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
	int		status;
	void	*queue;
	int		channel;
	u8		id[32];
	u8		label[32];
	int		version;
	int		dir_size;
	int		inode_table;
	int		minode_table;
	int		dir_table;
	int		inode_start_page;
	u8		banks;
	u8		activebank;
} OSPfs;

typedef union {
      struct
    {
          u8 bank;
          u8 page;
    } inode_t;
      u16 ipage;
} __OSInodeUnit;

typedef struct
{
      __OSInodeUnit inode_page[128];
} __OSInode;

typedef struct
{
      __OSInode inode;
      u8 bank;
      u8 map[(8  * 32 ) ];
} __OSInodeCache;

s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);

/* Builds the pack's inode cache: clears the bank map, then for each bank reads its inode table and sets, in the map, one bit per bank that holds an inode pointing to a page in another bank. Returns 0, or the error from the read. */
s32 corrupted_init(OSPfs* pfs, __OSInodeCache* cache) {
    int pageIdx;
    int mapIdx;
    int startPage;
    u8 bank;
    __OSInodeUnit inodePage;
    __OSInode inodeBuf;
    s32 err;

    for (pageIdx = 0; pageIdx < (8 * 32); pageIdx++) {
        cache->map[pageIdx] = 0;
    }

    cache->bank = -1;
    for (bank = 0; bank < pfs->banks; bank++) {
        startPage = bank > 0 ? 1 : pfs->inode_start_page;

        err = __osPfsRWInode(pfs, &inodeBuf, 0, bank);

        if (err != 0 && err != 3) {
            return err;
        }

        for (pageIdx = startPage; pageIdx < ((s32) (sizeof(inodeBuf.inode_page) / sizeof(inodeBuf.inode_page[0]))); pageIdx++) {
            inodePage = inodeBuf.inode_page[pageIdx];

            if (inodePage.ipage >= pfs->inode_start_page && inodePage.inode_t.bank != bank) {

                mapIdx = ((inodePage.inode_t.page) / (128 / 32)) +
                    ((inodePage.inode_t.bank % 8) * 32);

                cache->map[mapIdx] |= 1 << (bank % 8);
            }
        }
    }
    return 0;
}
