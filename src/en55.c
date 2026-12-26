#include "main.h"
#include "MdlPut.h"
#include "en55.h"
#include "njplus.h"
#include "subpl.h"
#include "zonzon.h"

typedef void (*bhEne55_Mode0_proc)(BH_PWORK* epw);
typedef void (*bhEne55_MoveType_proc)(BH_PWORK* epw);
typedef void (*bhEne55_MoveMode2_proc)(BH_PWORK* epw);
typedef void (*bhEne55_DamageType_proc)(BH_PWORK* epw);
typedef void (*bhEne55_DamageMode2_proc)(BH_PWORK* epw);

extern bhEne55_MoveType_proc bhEne55_MoveType[1];
extern bhEne55_MoveMode2_proc bhEne55_MoveMode2[1];
extern bhEne55_DamageType_proc bhEne55_DamageType[1];
extern bhEne55_DamageMode2_proc bhEne55_DamageMode2[1];

void func_8C0B7D54()
{

}

void func_8C0B7D58()
{

}

void func_8C0B7D5C()
{

}

void func_8C0B7D60()
{

}

void bhEne55(BH_PWORK* epw)
{
    int i;

    bhEne55_MainLoop(epw);

    if ((epw->flg & 0x4))
    {
        for (i = 0; i < 64; i++)
        {
            epw->dam[i] = 0;
        }

        epw->flg &= ~0x4;
    }

    bhEne55_CalcEnemy(epw);

    bhEne55_CollCheck(epw);
}

MERGE_POOL(_bhEne55);

INLINE_ASM(_bhEne55_MainLoop, 0x50, "asm/nonmatching/./en55/_bhEne55_MainLoop.src", void bhEne55_MainLoop(BH_PWORK* epw));

INLINE_ASM(_bhEne55_CollCheck, 0xee, "asm/nonmatching/./en55/_bhEne55_CollCheck.src", void bhEne55_CollCheck(BH_PWORK* epw));

void bhEne55_CalcEnemy(BH_PWORK* epw)
{
    O_WORK* owk;

    bhCalcModel(epw);

    owk = &epw->mlwP->owP[12];

    epw->cah = epw->ah = owk->mtx[13] - epw->py;

    owk = &epw->mlwP->owP[12];

    epw->watr.c1.x = owk->mtx[12];
    epw->watr.c1.y = owk->mtx[13];
    epw->watr.c1.z = owk->mtx[14];

    owk = epw->mlwP->owP;

    epw->watr.c2.x = owk->mtx[12];
    epw->watr.c2.y = owk->mtx[13];
    epw->watr.c2.z = owk->mtx[14];

    epw->watr.r = 3.0f;
}

MERGE_POOL(_bhEne55_CalcEnemy);

void bhEne55_Init(BH_PWORK* epw)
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

MERGE_POOL(_bhEne55_Init);

void bhEne55_Move(BH_PWORK* epw)
{
    bhEne55_MoveType[epw->type](epw);
}

MERGE_POOL(_bhEne55_Move);

void bhEne55_Damage(BH_PWORK* epw)
{
    bhEne55_DamageType[epw->type](epw);
}

MERGE_POOL(_bhEne55_Damage);

void bhEne55_MVType00(BH_PWORK* epw)
{
    bhEne55_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne55_MVType00);

void bhEne55_MV00(BH_PWORK* epw)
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

MERGE_POOL(_bhEne55_MV00);

void bhEne55_DGType00(BH_PWORK* epw)
{
    bhEne55_DamageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne55_DGType00);

INLINE_ASM(_bhEne55_DG00, 0x8a, "asm/nonmatching/./en55/_bhEne55_DG00.src");
