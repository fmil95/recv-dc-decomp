#include "main.h"
#include "MdlPut.h"
#include "en54.h"
#include "njplus.h"
#include "subpl.h"
#include "zonzon.h"

typedef void (*bhEne54_Mode0_proc)(BH_PWORK* epw);
typedef void (*bhEne54_MoveType_proc)(BH_PWORK* epw);
typedef void (*bhEne54_MoveMode2_proc)(BH_PWORK* epw);
typedef void (*bhEne54_DamageType_proc)(BH_PWORK* epw);
typedef void (*bhEne54_DamageMode2_proc)(BH_PWORK* epw);

extern bhEne54_MoveType_proc bhEne54_MoveType[1];
extern bhEne54_MoveMode2_proc bhEne54_MoveMode2[1];
extern bhEne54_DamageType_proc bhEne54_DamageType[1];
extern bhEne54_DamageMode2_proc bhEne54_DamageMode2[1];

void func_8C0B7980()
{

}

void func_8C0B7984()
{

}

void func_8C0B7988()
{

}

void func_8C0B798C()
{

}

void bhEne54(BH_PWORK* epw)
{
    int i;

    bhEne54_MainLoop(epw);

    if ((epw->flg & 0x4))
    {
        for (i = 0; i < 64; i++)
        {
            epw->dam[i] = 0;
        }

        epw->flg &= ~0x4;
    }

    bhEne54_CalcEnemy(epw);

    bhEne54_CollCheck(epw);
}

MERGE_POOL(_bhEne54);

INLINE_ASM(_bhEne54_MainLoop, 0x50, "asm/nonmatching/./en54/_bhEne54_MainLoop.src", void bhEne54_MainLoop(BH_PWORK* epw));

INLINE_ASM(_bhEne54_CollCheck, 0xee, "asm/nonmatching/./en54/_bhEne54_CollCheck.src", void bhEne54_CollCheck(BH_PWORK* epw));

void bhEne54_CalcEnemy(BH_PWORK* epw)
{
    O_WORK* owk;

    bhCalcModel(epw);

    owk = &epw->mlwP->owP[5];

    epw->cah = epw->ah = owk->mtx[13] - epw->py;

    owk = &epw->mlwP->owP[5];

    epw->watr.c1.x = owk->mtx[12];
    epw->watr.c1.y = owk->mtx[13];
    epw->watr.c1.z = owk->mtx[14];

    owk = epw->mlwP->owP;

    epw->watr.c2.x = owk->mtx[12];
    epw->watr.c2.y = owk->mtx[13];
    epw->watr.c2.z = owk->mtx[14];

    epw->watr.r = 3.0f;
}

MERGE_POOL(_bhEne54_CalcEnemy);

void bhEne54_Init(BH_PWORK* epw)
{
    int i;

    epw->ar = 6.0f;

    epw->ah = 20.0f;
    epw->aw = 0;

    epw->ad = 0;

    epw->car = 6.0f;
    epw->cah = 20.0f;

    epw->hp = 250;

    epw->stflg = 0;

    for (i = 0; i < 64; i++)
    {
        epw->dam[i] = 0;
    }

    epw->hokan_rate = 0;
    epw->hokan_count = 0;

    epw->mtn_no = 0;
    epw->mtn_add = 0;

    epw->frm_no = 0;

    epw->mtn_tp = NULL;
    epw->mtn_md = 0;

    epw->flg |= 0x8000;
    epw->flg &= ~0x2;

    epw->clp_jno[0] = -1;

    epw->mdflg |= 0x20;

    epw->mode0 = 1;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;
}

MERGE_POOL(_bhEne54_Init);

void bhEne54_Move(BH_PWORK* epw)
{
    bhEne54_MoveType[epw->type](epw);
}

MERGE_POOL(_bhEne54_Move);

void bhEne54_Damage(BH_PWORK* epw)
{
    bhEne54_DamageType[epw->type](epw);
}

MERGE_POOL(_bhEne54_Damage);

void bhEne54_MVType00(BH_PWORK* epw)
{
    bhEne54_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne54_MVType00);

void bhEne54_MV00(BH_PWORK* epw)
{
    switch (epw->mode3)                               
    {
    case 0:
        bhEne_ChgMtn(epw, 0, 0, 0);

        epw->mtn_add = 0;

        epw->mode3++;
    case 1:
        break;
    }
}

MERGE_POOL(_bhEne54_MV00);

void bhEne54_DGType00(BH_PWORK* epw)
{
    bhEne54_DamageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne54_DGType00);

INLINE_ASM(_bhEne54_DG00, 0x8a, "asm/nonmatching/./en54/_bhEne54_DG00.src");
