#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to guPerspectiveF in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088320 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098D50 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4510 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008600 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A98E0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A570 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046EB0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802741B8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800964B0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075AD0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044E80 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800218B0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067910 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068D70 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guPerspectiveF in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DEC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B410 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
extern void guMtxIdentF(float mf[4][4]);
extern float cosRadians(float angle);
extern float sinRadians(float angle);
void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far, float scale)
{
	float	cot;
	int	i, j;

	guMtxIdentF(mf);

	fovy *= 3.1415926 / 180.0;
	cot = cosRadians (fovy/2) / sinRadians (fovy/2);

	mf[0][0] = cot / aspect;
	mf[1][1] = cot;
	mf[2][2] = (near + far) / (near - far);
	mf[2][3] = -1;
	mf[3][2] = (2 * near * far) / (near - far);
	mf[3][3] = 0;

	for (i=0; i<4; i++)
	    for (j=0; j<4; j++)
		mf[i][j] *= scale;

	if (perspNorm != (u16 *) NULL) {
	    if (near+far<=2.0) {
		*perspNorm = (u16) 0xFFFF;
	    } else  {
		*perspNorm = (u16) ((2.0*65536.0)/(near+far));
		if (*perspNorm<=0) 
		    *perspNorm = (u16) 0x0001;
	    }
	}
}

