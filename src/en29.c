#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effsub3.h"
#include "en19.h"
#include "en29.h"
#include "eneset.h"
#include "njplus.h"
#include "sdfunc.h"
#include "subpl.h"

INLINE_ASM(_bhEne29, 0x36, "asm/nonmatching/./en29/_bhEne29.src");

INLINE_ASM(_bhEne29_Init, 0x282, "asm/nonmatching/./en29/_bhEne29_Init.src");

INLINE_ASM(_bhEne29_Move, 0xc2, "asm/nonmatching/./en29/_bhEne29_Move.src");

static void bhEne29_Die()
{

}

MERGE_POOL(_bhEne29_Die);

static void bhEne29_Damage()
{

}

static void bhEne29_Event(BH_PWORK* ewP)
{
    en29_freework* fwP;

    fwP = (en29_freework*)ewP->exp0;

    fwP->hit_tabP->flg &= ~0x1;

    fwP->sdw_owkP->stflg |= 0x1000000;

    bhEne_Event(ewP);

    bhSetMotion(ewP, (int)ewP->mtn_add, ewP->mtn_md, ewP->mtn_tp);

    bhEne29_CalcEnemy(ewP, (en29_freework*)ewP->exp0);
}

MERGE_POOL(_bhEne29_Event);

INLINE_ASM(_bhEne29_Br00, 0x22c, "asm/nonmatching/./en29/_bhEne29_Br00.src");

INLINE_ASM(_bhEne29_Br01, 0x28e, "asm/nonmatching/./en29/_bhEne29_Br01.src");

static void bhEne29_Mv00(BH_PWORK* ewP, en29_freework* fwP, int count) // parameters not present on DWARF
{

}

MERGE_POOL(_bhEne29_Mv00);

static void bhEne29_Mv01(BH_PWORK* ewP, en29_freework* fwP, int count)
{
    if (count == 0)
    {
        RequestEnemySe(sys->enow, (NJS_POINT3*)&ewP->mlwP->owP[fwP->bas_obj].mtx[12], 74498);
    }

    if (bhEne29_AttackHitCheck(ewP, fwP) != -1)
    {
        bhEne29_PlySetDamage(plp, fwP, 2);

        fwP->status |= 0x8;
    }
}

MERGE_POOL(_bhEne29_Mv01);

static void bhEne29_Mv02(BH_PWORK* ewP, en29_freework* fwP, int count)
{
    if (count == 0)
    {
        RequestEnemySe(sys->enow, (NJS_POINT3*)&ewP->mlwP->owP[fwP->bas_obj].mtx[12], 74499);
    }
}

MERGE_POOL(_bhEne29_Mv02);

static void bhEne29_Mv03(BH_PWORK* ewP, en29_freework* fwP, int count)
{
    if (count == 0)
    {
        RequestEnemySe(sys->enow, (NJS_POINT3*)&ewP->mlwP->owP[fwP->bas_obj].mtx[12], 74499);
    }

    if (bhEne29_AttackHitCheck(ewP, fwP) != -1)
    {
        bhEne29_PlySetDamage(plp, fwP, 2);

        fwP->status |= 0x8;
    }
}

MERGE_POOL(_bhEne29_Mv03);

INLINE_ASM(_bhEne29_Mv04, 0x60, "asm/nonmatching/./en29/_bhEne29_Mv04.src");

static void bhEne29_Mv20(BH_PWORK* ewP, en29_freework* fwP, int count) // third parameter not present on DWARF
{
    if (bhEne29_AttackHitCheck(ewP, fwP) != -1)
    {
        bhEne29_PlySetDamage(plp, fwP, 2);

        fwP->status |= 0x8;
    }
}

MERGE_POOL(_bhEne29_Mv20);

static void bhEne29_ActionInit(eaw_typ* eawP, EA_WORK* act_tblP, int tbl_num)
{
    eawP->act_tblP = act_tblP;

    eawP->tbl_num = tbl_num;

    eawP->act_now = 30;
}

EA_WORK* bhEne29_ActionSearch(eaw_typ* eawP, int act_nw, int act_no)
{
    EA_WORK* eaP;
    int key;
    int high;
    int low;
    int middle;
    int val;

    eaP = eawP->act_tblP;
    key = ((act_nw & 0xFF) << 8) | (act_no & 0xFF);
    high = eawP->tbl_num;
    low = 0;

    while (low <= high)
    {
        middle = (low + high) >> 1;
        val = eaP[middle].label;

        if (key != val)
        {
            if (key < val)
                high = middle - 1;
            else if (key > val)
                low = middle + 1;
        }
        else
        {
            return &eaP[middle];
        }
    }

    return NULL;
}

INLINE_ASM(_bhEne29_ActionChange, 0x100, "asm/nonmatching/./en29/_bhEne29_ActionChange.src");

INLINE_ASM(_bhEne29_ActionMain, 0x98, "asm/nonmatching/./en29/_bhEne29_ActionMain.src");

INLINE_ASM(_bhEne29_TargetAnalyze, 0x1e0, "asm/nonmatching/./en29/_bhEne29_TargetAnalyze.src");

static void bhEne29_CalcEnemy(BH_PWORK* ewP, en29_freework* fwP)
{
    ATR_WORK* htP;

    bhCalcModel(ewP);

    CalcDmgEne(ewP, fwP);

    htP = fwP->hit_tabP;

    htP->px = ewP->mlwP->owP[fwP->atr_obj].mtx[12];
    htP->pz = ewP->mlwP->owP[fwP->atr_obj].mtx[14];
}

MERGE_POOL(_bhEne29_CalcEnemy);

INLINE_ASM(_bhEne29_DmgCheck, 0x150, "asm/nonmatching/./en29/_bhEne29_DmgCheck.src");

INLINE_ASM(_bhEne29_AttackHitCheck, 0x108, "asm/nonmatching/./en29/_bhEne29_AttackHitCheck.src", static int bhEne29_AttackHitCheck(BH_PWORK* ewP, en29_freework* fwP));

INLINE_ASM(_bhEne29_PlySetDamage, 0x104, "asm/nonmatching/./en29/_bhEne29_PlySetDamage.src", static int bhEne29_PlySetDamage(BH_PWORK* plP, en29_freework* fwP, int dmg_mde));

INLINE_ASM(_bhEne29_PlyMoveMain, 0x166, "asm/nonmatching/./en29/_bhEne29_PlyMoveMain.src");

static int bhEne29_PlyActionChange(BH_PWORK* plP, PAW_WORK* pawP, int act_no)
{
    ACT_TBL_WORK* paP;

    paP = &pawP->act_tblP[act_no];

    if ((!(pawP->p_act_flg & 0x7)) && (pawP->p_act_now != act_no))
    {
        pawP->p_prgP = paP->prgP;

        pawP->p_act_now = act_no;
        pawP->p_act_flg = 1;

        if (act_no >= 0)
        {
            plP->mnwP = pawP->ene_mnwP;

            plP->mtn_no = paP->mtn_no;
            plP->frm_no = paP->frm_no * 65536;

            plP->hokan_count = paP->hkn_cnt;
            plP->hokan_rate  = paP->hkn_lvl * (65536.0 / 255.0);

            plP->mtn_add = 65536;
            plP->mtn_md  = (unsigned short)paP->flag;

            pawP->p_frm_num = plP->mnwP[paP->mtn_no].frm_num;

            pawP->p_act_frm = paP->frm_no;
            pawP->p_act_jmp = paP->act_jmp;

            if (pawP->p_act_jmp != -1)
            {
                pawP->p_act_flg |= 0x2;
            }

            if (paP->chg_frm != 0xFF) 
            {
                pawP->p_chg_frm = paP->chg_frm;
            } 
            else 
            {
                pawP->p_chg_frm = pawP->p_frm_num - 1;
            }
        }

        return 1;
    }

    return 0;
}

MERGE_POOL(_bhEne29_PlyActionChange);

INLINE_ASM(_bhEne29_PlyDmg117, 0xf4, "asm/nonmatching/./en29/_bhEne29_PlyDmg117.src");

INLINE_ASM(_bhEne29_SetDmgEffect, 0x546, "asm/nonmatching/./en29/_bhEne29_SetDmgEffect.src");

INLINE_ASM(_SetDmgEne, 0x8e, "asm/nonmatching/./en29/_SetDmgEne.src");

static void CalcDmgEne(BH_PWORK* ewP, en29_freework* fwP)
{
    O_WORK* owP;      
    e19_dmg_typ* hedP, *edP; 
    BH_PWORK* enP;    

    hedP = fwP->dmg_eneP;

    owP = ewP->mlwP->owP;

    for (edP = hedP->nextP; edP != hedP; edP = edP->nextP)
    {
        enP = edP->ewP;

        enP->watr.r = edP->atr_rad;

        enP->watr.c1 = *(NJS_POINT3*)&owP[edP->atr_top].mtx[12];
        enP->watr.c2 = *(NJS_POINT3*)&owP[edP->atr_end].mtx[12];

        enP->cpcl = ewP->cpcl;

        enP->mlwP = ewP->mlwP;
    } 
}

MERGE_POOL(_CalcDmgEne);

INLINE_ASM(_CheckDmgEne, 0xfc, "asm/nonmatching/./en29/_CheckDmgEne.src");
