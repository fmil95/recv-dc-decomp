#include "main.h"
#include "MdlPut.h"
#include "effect.h"
#include "effsub3.h"
#include "hitchk.h"
#include "light.h"
#include "njplus.h"
#include "player.h"
#include "pwksub.h"
#include "sdfunc.h"

INLINE_ASM(_bhGetFreeMemory, 0x70, "asm/nonmatching/./pwksub/_bhGetFreeMemory.src");

INLINE_ASM(_func_8C029248, 0x148, "asm/nonmatching/./pwksub/_func_8C029248.src");

INLINE_ASM(_func_8C029390, 0x120, "asm/nonmatching/./pwksub/_func_8C029390.src");

INLINE_ASM(_bhCalcLinkModel, 0x1f0, "asm/nonmatching/./pwksub/_bhCalcLinkModel.src");

void bhSetFloorNum(BH_PWORK* pp)
{
    int i;    
    int fno; 
    int fnow; 

    fnow = pp->flr_no;

    fno = 2;

    for (i = 0; i < 31; i++)
    {
        if (((rom->grand[i]) && (pp->py >= rom->grand[i])) || ((i == 2) && (pp->py >= rom->grand[i]))) 
        {
            fno = i;
        }
    }

    pp->flr_no = fno - 2;

    if (pp->flr_no != fnow)
    {
        pp->flr_nob = fnow;
    }
}

MERGE_POOL(_bhSetFloorNum);

int bhCheckFloorNum(float py)
{
    int i;
    int fno;

    fno = 2;

    for (i = 0; i < 31; i++)
    {
        if (((rom->grand[i]) && (py >= rom->grand[i])) || ((i == 2) && (py >= rom->grand[i])))
        {
            fno = i;
        }
    }

    return (fno - (2));
}

MERGE_POOL(_bhCheckFloorNum);

INLINE_ASM(_bhAddSpeed, 0x48, "asm/nonmatching/./pwksub/_bhAddSpeed.src");

INLINE_ASM(_bhGetFrameNum, 0x76, "asm/nonmatching/./pwksub/_bhGetFrameNum.src");

INLINE_ASM(_bhCalcLockEneYR, 0x14a, "asm/nonmatching/./pwksub/_bhCalcLockEneYR.src");

INLINE_ASM(_bhSearchNearEnemy, 0x2aa, "asm/nonmatching/./pwksub/_bhSearchNearEnemy.src");

INLINE_ASM(_bhSearchNearEnemyB, 0x1fe, "asm/nonmatching/./pwksub/_bhSearchNearEnemyB.src");

INLINE_ASM(_bhSearchNearEnemy2, 0x2a8, "asm/nonmatching/./pwksub/_bhSearchNearEnemy2.src");

INLINE_ASM(_bhSearchNextEnemy, 0x404, "asm/nonmatching/./pwksub/_bhSearchNextEnemy.src");

int bhSearchPlayer(BH_PWORK* pp, int r) 
{
    NJS_VECTOR vc0, vc1, vc2; 
    float a, er;      
    int yr;       

    if (r == 0) 
    {
        r = 32768;
    }

    vc1.x = 0;
    vc1.y = 0;
    vc1.z = -1.0f;

    njUnitMatrix(NULL);

    njRotateY(NULL, pp->ay);
    njCalcVector(NULL, &vc1, &vc0);

    njRotateY(NULL, r);
    njCalcVector(NULL, &vc1, &vc2);

    er = -njInnerProduct(&vc0, &vc2);

    vc1.x = pp->px - plp->px;
    vc1.y = pp->py - plp->py;
    vc1.z = pp->pz - plp->pz;

    njUnitVector(&vc1);

    a = njInnerProduct(&vc0, &vc1);

    if (a < er)
    {
        vc0.x = plp->px - pp->px;
        vc0.z = plp->pz - pp->pz;

        yr = NJM_RAD_ANG(atan2f(-vc0.x, -vc0.z));

        if (yr == -1) 
        {
            yr = -2;
        }
    } 
    else 
    {
        yr = -1;
    }

    return yr;
}

MERGE_POOL(_bhSearchPlayer);

INLINE_ASM(_func_8C02A5B0, 0xb2, "asm/nonmatching/./pwksub/_func_8C02A5B0.src");

INLINE_ASM(_func_8C02A662, 0x11f4, "asm/nonmatching/./pwksub/_func_8C02A662.src");

INLINE_ASM(_func_8C02B856, 0x1a0a, "asm/nonmatching/./pwksub/_func_8C02B856.src");

INLINE_ASM(_bhCheckC2Wall, 0x684, "asm/nonmatching/./pwksub/_bhCheckC2Wall.src");

INLINE_ASM(_bhCheckC2WallN, 0x6fc, "asm/nonmatching/./pwksub/_bhCheckC2WallN.src");

INLINE_ASM(_func_8C02DFE0, 0x184, "asm/nonmatching/./pwksub/_func_8C02DFE0.src");

INLINE_ASM(_bhCheckClipModel, 0xd8, "asm/nonmatching/./pwksub/_bhCheckClipModel.src");

INLINE_ASM(_bhCheckClipPoint, 0x80, "asm/nonmatching/./pwksub/_bhCheckClipPoint.src");

INLINE_ASM(_bhSetWaterSplash, 0x16c, "asm/nonmatching/./pwksub/_bhSetWaterSplash.src");

void bhSetWaterSplash2(BH_PWORK* pp, NJS_POINT3* pos, int type, float sx, float sy, float sz)
{
    ATR_WORK* hp;  
    NJS_POINT3 ps; 

    ps.x = pos->x;
    ps.y = pp->py;
    ps.z = pos->z;

    ps.y = bhGetGroundPosition(&ps);

    hp = bhCheckWater(&ps);

    if (hp != NULL)
    {
        sys->ef.id  = 11;
        sys->ef.flg = 1;

        sys->ef.mdlver = 0;

        sys->ef.type = type;

        sys->ef.flr_no = 0;

        sys->ef.sx = sx;
        sys->ef.sy = sy;
        sys->ef.sz = sz;

        sys->ef.px = pos->x;
        sys->ef.py = hp->py + hp->h;
        sys->ef.pz = pos->z;

        sys->ef.ay = pp->ay + 16384;
        bhSetEffectTb(&sys->ef, NULL, NULL, 0);

        sys->ef.ay = pp->ay - 16384;
        bhSetEffectTb(&sys->ef, NULL, NULL, 1);

        sys->ef.ay = pp->ay + 32768; 
        bhSetEffectTb(&sys->ef, NULL, NULL, 2);
    }
}

MERGE_POOL(_bhSetWaterSplash2);

void bhSetWaterSplash3(NJS_POINT3* pos, int ang, int type, float sx, float sy, float sz)
{
    sys->ef.id  = 11;
    sys->ef.flg = 1;

    sys->ef.mdlver = 0;

    sys->ef.type = type;

    sys->ef.flr_no = 0;

    sys->ef.sx = sx;
    sys->ef.sy = sy;
    sys->ef.sz = sz;

    sys->ef.px = pos->x;
    sys->ef.py = pos->y;
    sys->ef.pz = pos->z;

    sys->ef.ay = ang + 16384;
    bhSetEffectTb(&sys->ef, NULL, NULL, 0);

    sys->ef.ay = ang - 16384;
    bhSetEffectTb(&sys->ef, NULL, NULL, 1);
}

MERGE_POOL(_bhSetWaterSplash3);

void bhSetWaterSplash4(NJS_POINT3* pos, int ang, int type, float sx, float sy, float sz) 
{
    sys->ef.id  = 11;
    sys->ef.flg = 1;

    sys->ef.mdlver = 0;

    sys->ef.type = type + 10;

    sys->ef.flr_no = 0;

    sys->ef.sx = sx;
    sys->ef.sy = sy;
    sys->ef.sz = sz;

    sys->ef.px = pos->x;
    sys->ef.py = pos->y;
    sys->ef.pz = pos->z;

    sys->ef.ay = ang + 16384;
    bhSetEffectTb(&sys->ef, NULL, NULL, 0);

    sys->ef.ay = ang - 16384;
    bhSetEffectTb(&sys->ef, NULL, NULL, 1);
}

MERGE_POOL(_bhSetWaterSplash4);

INLINE_ASM(_bhSetGunFire, 0xe28, "asm/nonmatching/./pwksub/_bhSetGunFire.src");

INLINE_ASM(_bhSetYakkyou, 0x328, "asm/nonmatching/./pwksub/_bhSetYakkyou.src");

INLINE_ASM(_bhSetMagazine, 0x102, "asm/nonmatching/./pwksub/_bhSetMagazine.src");

INLINE_ASM(_bhSetLighterFire, 0x122, "asm/nonmatching/./pwksub/_bhSetLighterFire.src");
