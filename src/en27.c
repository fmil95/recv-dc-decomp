#include "main.h"
#include "Motion.h"
#include "effect.h"
#include "en27.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon.h"
#include "zonzon1.h"

typedef void (*bhEne27_Mode0_proc)(BH_PWORK* epw);
typedef void (*bhEne27_BrainType_proc)(BH_PWORK* epw);
typedef void (*bhEne27_MoveMode2_proc)(BH_PWORK* epw);

extern bhEne27_Mode0_proc bhEne27_Mode0[6];
extern bhEne27_BrainType_proc bhEne27_BrainType[1];
extern bhEne27_MoveMode2_proc bhEne27_MoveMode2[3];

void bhEne27(BH_PWORK* epw)
{
    bhEne27_Mode0[epw->mode0](epw);

    if (epw->mode2 > 1) 
    {
        bhSetMotion(epw, epw->mtn_add, epw->mtn_md, epw->mtn_tp);

        bhEne27_CallSE(epw); 
    }
}

MERGE_POOL(_bhEne27);

void bhEne27_Init(BH_PWORK* epw)
{
    ATR_WORK* fp;   
    int i;               
    int flr_n;         
    NJS_MKEY_F_MOD* mkfP; 

    epw->mnwP = (MN_WORK*)sys->plmthp;
    epw->mlwP = &plp->mdl[6];

    epw->mdl_no = 0;

    epw->skp[8] = plp->skp[7];

    epw->flg &= ~0x6;

    epw->mdflg |=  0x4;
    epw->mdflg &= ~0x1;

    if ((njRandom()) < 0.3f) 
    {
        epw->ct2 = (unsigned int)(30.0f + (120.0f * (njRandom())));
    }
    else
    {
        epw->ct2 = 0;
    }

    epw->flg |= 0x80;

    epw->lkwkp = (unsigned char*)plp;
    epw->lkono = 3;

    if (epw->mode2 == 0) 
    {
        flr_n = rom->flr_n + sys->mflr_n;

        for (i = 0; i < flr_n; i++)
        {
            if (i < rom->flr_n)
            {
                fp = &rom->flrp[i];
            } 
            else
            {
                fp = &sys->mflrp[i - rom->flr_n];
            }

            if ((((fp->flg & 0x1)) && (fp->type == 2)) && (fp->prm0 == 27)) 
            {
                fp->prm2 = 0;
            }
        } 
    }

    epw->mode0 = 1;
    epw->mode1 = 1;
    epw->mode2 = 0;
    epw->mode3 = 0;

    epw->hokan_rate = 65536;
    epw->hokan_count = 0;

    epw->mtn_no = epw->type + 93;
    epw->mtn_md = 0;
    epw->mtn_add = 65536;

    epw->frm_no = 0;

    mkfP = epw->mnwP[epw->mtn_no].md2P->p[0];

    epw->lox = mkfP->key[0];
    epw->loy = mkfP->key[1];
    epw->loz = mkfP->key[2];

    epw->loz -= 0.3f;

    epw->ax = 5461;

    epw->clp_jno[0] =  0;
    epw->clp_jno[1] = -1;

    epw->mdflg &= ~0x20;
}

MERGE_POOL(_bhEne27_Init);

void bhEne27_Brain(BH_PWORK* epw)
{
    bhEne27_BrainType[0](epw);
}

MERGE_POOL(_bhEne27_Brain);

void bhEne27_BR00(BH_PWORK* epw)
{
    ATR_WORK* hp;

    if ((!(plp->flg & 0x4)) && (!(plp->stflg & 0x30))) 
    {
        hp = bhCheckFloorEnemy(plp->flr_no, plp->px, plp->pz);

        if ((hp != NULL) && ((hp->prm0 == 27) && (hp->prm2 == 0))) 
        {
            if ((hp->prm1 == 0) || (hp->prm1 == (epw->type + 1))) 
            {
                epw->mode2 = 1;
                epw->mode3 = 0;

                hp->prm2 = 1;
                return;
            }
        } 

        if (epw->ct2 > 0)
        {
            epw->ct2--;

            if (epw->ct2 == 0) 
            {
                epw->mode2 = 1;
                epw->mode3 = 0;
            }
        }
    }
}

MERGE_POOL(_bhEne27_BR00);

void bhEne27_Move(BH_PWORK* epw)
{
    if (epw->mode1 == 1) 
    {
        bhEne27_Brain(epw);
    }

    bhEne27_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne27_Move);

void bhEne27_MV00()
{

}

MERGE_POOL(_bhEne27_MV00);

void bhEne27_MV01(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {
    case 0:
        epw->mlwP = &plp->mdl[7];

        epw->mdl_no = 8;

        epw->mode1 = 0;
        epw->mode2 = 2;
        epw->mode3 = 0;

        bhEne27_IncubateEffect(epw);

        epw->lox = 0;
        epw->loy = 0;
        epw->loz = 0;

        epw->ax = 0;
        epw->ay = 0;
        epw->az = 0;

        plp->flg  |= 0x10004;
        plp->flg2 |= 0x1;

        plp->stflg |= 0x10000;

        plp->mode0 = 4;
        plp->mode2 = 0;
        plp->mode3 = 0;

        plp->mtn_no = 90;
        plp->frm_no = 0;

        plp->mtn_add = 0;

        plp->hokan_count = 10;
        plp->hokan_rate  = 45875;
        break;
    }
}

MERGE_POOL(_bhEne27_MV01);

INLINE_ASM(_bhEne27_MV02, 0x4f0, "asm/nonmatching/./en27/_bhEne27_MV02.src");

void bhEne27_Nage()
{

}

MERGE_POOL(_bhEne27_Nage);

void bhEne27_Damage()
{

}

MERGE_POOL(_bhEne27_Damage);

void bhEne27_Die()
{

}

MERGE_POOL(_bhEne27_Die);

void bhEne27_IncubateEffect(BH_PWORK* epw)
{
    sys->ef.id = 5;

    sys->ef.flg  = 1;
    sys->ef.type = 0;

    sys->ef.mdlver = 0;

    sys->ef.px = 0.0f;
    sys->ef.py = 0.0f;
    sys->ef.pz = 0.0f;

    sys->ef.sx = 1.0f;
    sys->ef.sy = 1.0f;
    sys->ef.sz = 1.0f;

    sys->ef.ay = 0;

    bhSetEffectTb(&sys->ef, (NJS_POINT3*)&epw->lox, epw->lkwkp, epw->lkono); 
}

MERGE_POOL(_bhEne27_IncubateEffect);

INLINE_ASM(_bhEne27_CallSE, 0xbe, "asm/nonmatching/./en27/_bhEne27_CallSE.src", void bhEne27_CallSE(BH_PWORK* epw));
