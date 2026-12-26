#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "effsub2.h"
#include "en16.h"
#include "eneset.h"
#include "hitchk.h"
#include "player.h"
#include "subpl.h"
#include "zonzon1.h"

extern void(*bhEne16_Mode0[6])(BH_PWORK*);
extern void(*bhEne16_BrainType[1])(BH_PWORK*);
extern void(*bhEne16_MoveMode2[3])(BH_PWORK*);

void bhEne16(BH_PWORK* epw)
{
    bhEne16_Mode0[epw->mode0](epw);
    if (epw->type == 0)
    {
        bhSetMotion(epw, epw->mtn_add, epw->mtn_md, epw->mtn_tp);
        if (EXP0_I(0) != 0)
        {
            ((char*)EXP0_I(0))[0xC] = 2;
        }
    }
    bhCalcModel(epw);
}

MERGE_POOL(_bhEne16);

void bhEne16_Init(BH_PWORK* epw)
{
    int eff_id;

    if (epw->type == 0)
    {
        epw->mode0 = 1;
        epw->mode1 = 0;
        epw->mode2 = 1;
        epw->mode3 = 0;
    } 
    else
    {
        epw->mode0 = 1;
        epw->mode1 = 1;
        epw->mode2 = 2;
        epw->mode3 = 0;
    }

    if (epw->exp0 == NULL)
    {
        epw->exp0 = bhEne_CallocWork(104, 8);
        sys->ef.id = 270;
        sys->ef.flg = 1;
        sys->ef.type = 0;
        sys->ef.mdlver = 0;
        sys->ef.px = 0.0f;
        sys->ef.py = 0.0f;
        sys->ef.pz = 0.0f;
        sys->ef.sx = 0.0f;
        sys->ef.sy = 0.0f;
        sys->ef.sz = 0.0f;
        sys->ef.ay = 0;
        eff_id = bhSetEffectTb(&sys->ef, NULL, (unsigned char*)epw, 0);
        if (eff_id >= 0)
        {
            EXP0_I(0) = (int)&eff[eff_id];
            ((char*)EXP0_I(0))[0xC] = 0;
            bhEff_E16_LaserSight((O_WRK*)((char*)EXP0_I(0)));
        }
    }
    epw->mdflg |= 1;
    epw->flg |= 0x8000;
    epw->ct0 = 45;
}

MERGE_POOL(_bhEne16_Init);

void bhEne16_Brain(BH_PWORK* epw)
{
    bhEne16_BrainType[0](epw);
}

MERGE_POOL(_bhEne16_Brain);

void bhEne16_BR00(BH_PWORK* epw)
{
    ATR_WORK* hp;

    hp = bhCheckFloorEnemy(plp->flr_no, plp->px, plp->pz);

    if ((hp != NULL) && ((hp->prm0 == 16)))
    {
        epw->mode1 = 0;
        epw->mode2 = 2;
        epw->mode3 = 0;
    }
    else
    {
        epw->mode2 = 0;
        return;
    }
}

MERGE_POOL(_bhEne16_BR00);

void bhEne16_Move(BH_PWORK* epw)
{
    if (epw->mode1 == 1)
    {
        bhEne16_Brain(epw);
    }
    bhEne16_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne16_Move);

void bhEne16_MV00(BH_PWORK* epw)
{
    if (EXP0_I(0) != 0)
    {
        ((char*)EXP0_I(0))[0xC] = 1;
    }
}

MERGE_POOL(_bhEne16_MV00);

void bhEne16_MV01(BH_PWORK* epw)
{
    if (EXP0_I(0) != 0)
    {
        ((char*)EXP0_I(0))[0xC] = 2;
    }
}

MERGE_POOL(_bhEne16_MV01);

INLINE_ASM(_bhEne16_MV02, 0x890, "asm/nonmatching/./en16/_bhEne16_MV02.src");

INLINE_ASM(_bhEne16_GetEffNum, 0xa, "asm/nonmatching/./en16/_bhEne16_GetEffNum.src");

NJS_POINT3* bhEne16_GetEffPos(BH_PWORK* epw)
{
    return &EXP0_P(0);
}

MERGE_POOL(_bhEne16_GetEffPos);

INLINE_ASM(_func_8C095F82, 0x82, "asm/nonmatching/./en16/_func_8C095F82.src");
