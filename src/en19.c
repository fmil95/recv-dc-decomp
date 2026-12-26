#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effsub3.h"
#include "en19.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "sdfunc.h"
#include "subpl.h"

extern const PF_WORK PlyFal[3];

INLINE_ASM(_bhEne19, 0xce, "asm/nonmatching/./en19/_bhEne19.src");

INLINE_ASM(_bhEne19_Init, 0x366, "asm/nonmatching/./en19/_bhEne19_Init.src");

INLINE_ASM(_bhEne19_Move, 0x1a2, "asm/nonmatching/./en19/_bhEne19_Move.src");

static void bhEne19_Damage()
{

}

MERGE_POOL(_bhEne19_Damage);

static void bhEne19_Die(BH_PWORK* ewP) 
{
    ewP->flg |= 0x2; 

    ewP->mtn_add = 0; 
}

MERGE_POOL(_bhEne19_Die);

INLINE_ASM(_bhEne19_Event, 0x78, "asm/nonmatching/./en19/_bhEne19_Event.src");

INLINE_ASM(_bhEne19_Br00, 0x460, "asm/nonmatching/./en19/_bhEne19_Br00.src");

INLINE_ASM(_func_8C09AAF0, 0x8d0, "asm/nonmatching/./en19/_func_8C09AAF0.src");

INLINE_ASM(_func_8C09B3C0, 0x4f4, "asm/nonmatching/./en19/_func_8C09B3C0.src");

static void bhEne19_Mv00(BH_PWORK* ewP, FW_WORK* fwP, int count) // parameters not present on DWARF
{

}

MERGE_POOL(_bhEne19_Mv00);

static void bhEne19_Mv01(BH_PWORK* ewP, FW_WORK* fwP, int count) // parameters not present on DWARF
{

}

MERGE_POOL(_bhEne19_Mv01);

static void bhEne19_Mv02(BH_PWORK* ewP, FW_WORK* fwP, int count) // first parameter not present on DWARF
{
    int* stsP;

    stsP = &fwP->status;

    if (count == 0)
    {
        *stsP &= ~0x4;
    }
}

MERGE_POOL(_bhEne19_Mv02);

static void bhEne19_Mv03(BH_PWORK* ewP, FW_WORK* fwP, int count) // parameters not present on DWARF
{

}

MERGE_POOL(_bhEne19_Mv03);

static void bhEne19_Mv04a(BH_PWORK* ewP, FW_WORK* fwP, int count) // first parameter not present on DWARF
{
    int* stsP;

    stsP = &fwP->status;

    if (count == 0)
    {
        *stsP |= 0x4;
    }
}

MERGE_POOL(_bhEne19_Mv04a);

static void bhEne19_Mv04b(BH_PWORK* ewP, FW_WORK* fwP, int count) // first parameter not present on DWARF
{
    int* stsP, *flgP;

    stsP = &fwP->status;
    flgP = &fwP->act_flg;

    if (count == 0)
    {
        *stsP |= 0x4;
        *flgP |= 0x8;
    }

    if (fwP->tgt_ang < 5461)
    {
        fwP->trn_spd = 182;
    }
    else 
    {
        fwP->trn_spd = 327;
    }
}

MERGE_POOL(_bhEne19_Mv04b);

static void bhEne19_Mv05(BH_PWORK* ewP, FW_WORK* fwP, int count) // first parameter not present on DWARF
{
    int* stsP, *flgP;

    stsP = &fwP->status;
    flgP = &fwP->act_flg;

    if (count == 0)
    {
        *stsP |= 0x4;
        *flgP |= 0x8;
    }

    if (fwP->tgt_ang < 5461)
    {
        fwP->trn_spd = 182;
    }
    else 
    {
        fwP->trn_spd = 327;
    }
}

MERGE_POOL(_bhEne19_Mv05);

static void bhEne19_Mv06(BH_PWORK* ewP, FW_WORK* fwP, int count) // parameters not present on DWARF
{

}

MERGE_POOL(_bhEne19_Mv06);

INLINE_ASM(_bhEne19_Mv07, 0x140, "asm/nonmatching/./en19/_bhEne19_Mv07.src");

INLINE_ASM(_bhEne19_Mv08, 0x160, "asm/nonmatching/./en19/_bhEne19_Mv08.src");

INLINE_ASM(_bhEne19_Mv09, 0x168, "asm/nonmatching/./en19/_bhEne19_Mv09.src");

INLINE_ASM(_bhEne19_Mv10, 0x1d2, "asm/nonmatching/./en19/_bhEne19_Mv10.src");

INLINE_ASM(_bhEne19_Mv11, 0x46, "asm/nonmatching/./en19/_bhEne19_Mv11.src");

INLINE_ASM(_bhEne19_Mv12, 0x68, "asm/nonmatching/./en19/_bhEne19_Mv12.src");

INLINE_ASM(_bhEne19_Mv13, 0x2c0, "asm/nonmatching/./en19/_bhEne19_Mv13.src");

INLINE_ASM(_bhEne19_Mv14, 0x2e4, "asm/nonmatching/./en19/_bhEne19_Mv14.src");

static void bhEne19_Mv15(BH_PWORK* ewP, FW_WORK* fwP, int count) // first parameter not present on DWARF
{
    int* stsP, *bstP;

    stsP = &fwP->status;
    bstP = &fwP->b_status;

    if (count == 0)
    {
        if ((*bstP & 0x10000))
        {
            *stsP |=  0x8;
        }
        else
        {
            *stsP &= ~0x8;
        }
    }
}

MERGE_POOL(_bhEne19_Mv15);

static void bhEne19_Mv16(BH_PWORK* ewP, FW_WORK* fwP, int count) // first parameter not present on DWARF
{
    int* stsP, *bstP;

    stsP = &fwP->status;
    bstP = &fwP->b_status;

    if (count == 0)
    {
        if ((*bstP & 0x10000))
        {
            *stsP |=  0x8;
        }
        else
        {
            *stsP &= ~0x8;
        }
    }
}

MERGE_POOL(_bhEne19_Mv16);

static void bhEne19_Mv17(BH_PWORK* ewP, FW_WORK* fwP, int count) // first parameter not present on DWARF
{
    int* stsP, *bstP;

    stsP = &fwP->status;
    bstP = &fwP->b_status;

    if (count == 0)
    {
        *stsP |= 0x100;

        if ((*bstP & 0x40000))
        {
            *stsP |=  0x8;
        }
        else
        {
            *stsP &= ~0x8;
        }
    }
}

MERGE_POOL(_bhEne19_Mv17);

static void bhEne19_Mv18(BH_PWORK* ewP, FW_WORK* fwP, int count)
{
    if (count == 0)
    {
        ewP->flg &= ~0x60;

        fwP->status &= ~0x100;
        fwP->status |=  0x200;
    }
}

MERGE_POOL(_bhEne19_Mv18);

static void bhEne19_Mv19(BH_PWORK* ewP, FW_WORK* fwP, int count) // first parameter not present on DWARF
{
    int* stsP;

    stsP = &fwP->status;

    if (count == 0)
    {
        *stsP &= ~0x100;
    }
}

MERGE_POOL(_bhEne19_Mv19);

static void bhEne19_Mv20(BH_PWORK* ewP, FW_WORK* fwP, int count)
{
    if (count == 0)
    {
        ewP->flg |= 0x60;
    }

    if (fwP->mtn_rte >= 65536)
    {
        fwP->status &= ~0x200;
        fwP->status |=  0x100;
    }
}

MERGE_POOL(_bhEne19_Mv20);

INLINE_ASM(_bhEne19_ActionSearch, 0x66, "asm/nonmatching/./en19/_bhEne19_ActionSearch.src");

INLINE_ASM(_bhEne19_ActionChange, 0x136, "asm/nonmatching/./en19/_bhEne19_ActionChange.src");

INLINE_ASM(_bhEne19_ActionMain, 0x1bc, "asm/nonmatching/./en19/_bhEne19_ActionMain.src");

INLINE_ASM(_bhEne19_TargetAnalyze, 0x224, "asm/nonmatching/./en19/_bhEne19_TargetAnalyze.src");

INLINE_ASM(_bhEne19_PositonFix, 0x170, "asm/nonmatching/./en19/_bhEne19_PositonFix.src");

INLINE_ASM(_bhEne19_HeadTurn, 0xd4, "asm/nonmatching/./en19/_bhEne19_HeadTurn.src");

INLINE_ASM(_bhEne19_AttackHitCheck, 0x110, "asm/nonmatching/./en19/_bhEne19_AttackHitCheck.src");

INLINE_ASM(_bhEne19_CalcEnemy, 0xac, "asm/nonmatching/./en19/_bhEne19_CalcEnemy.src");

INLINE_ASM(_bhEne19_DmgCheck, 0x254, "asm/nonmatching/./en19/_bhEne19_DmgCheck.src");

INLINE_ASM(_bhEne19_SetDmgEffect, 0x426, "asm/nonmatching/./en19/_bhEne19_SetDmgEffect.src");

INLINE_ASM(_bhEne19_CollisionCircle2Oval, 0x130, "asm/nonmatching/./en19/_bhEne19_CollisionCircle2Oval.src");

INLINE_ASM(_bhEne19_TyBloodSet, 0x1ae, "asm/nonmatching/./en19/_bhEne19_TyBloodSet.src");

INLINE_ASM(_func_8C09D938, 0x8c, "asm/nonmatching/./en19/_func_8C09D938.src");

INLINE_ASM(_bhEne19_SoundSet, 0x2d4, "asm/nonmatching/./en19/_bhEne19_SoundSet.src");

INLINE_ASM(_bhEne19_MtnAttrbuteGet, 0x30, "asm/nonmatching/./en19/_bhEne19_MtnAttrbuteGet.src");

INLINE_ASM(_bhEne19_PlySetDamage, 0xaa, "asm/nonmatching/./en19/_bhEne19_PlySetDamage.src");

INLINE_ASM(_bhEne19_PlyMoveMain, 0x216, "asm/nonmatching/./en19/_bhEne19_PlyMoveMain.src");

INLINE_ASM(_bhEne19_PlyDmg042, 0x1b6, "asm/nonmatching/./en19/_bhEne19_PlyDmg042.src");

INLINE_ASM(_bhEne19_PlyDmg043, 0xa6, "asm/nonmatching/./en19/_bhEne19_PlyDmg043.src");

INLINE_ASM(_func_8C09E1E4, 0x5fe, "asm/nonmatching/./en19/_func_8C09E1E4.src");

static void bhEne19_PlyDmgFal(BH_PWORK* plP, FW_WORK* fwP)
{
    PAW_WORK* pawP;
    PF_WORK* pfP;
    int dlt;
    int dir;
    float spd;
    pfP = &PlyFal[fwP->ewP->type];
    pawP = &fwP->ply_act;

    switch (fwP->ply_mde)
    {
    case 0:
        plP->flg |= 0x2;
        plP->flg &= ~0x118;

        plP->stflg |= 0x8;

        fwP->wnd_spd = pfP->vct_spd;

        fwP->ply_mde++;
    case 1:
        if (fwP->tgt_dst > 32.0f)
        {
            plP->flg &= ~0x10004;
            plP->stflg &= ~0x10000;

            plP->mode0 = 6;
            plP->mode1 = 0;
            plP->mode2 = 0;
            plP->mode3 = 0;

            fwP->ply_mde++;
        }
    case 2:
        if (pawP->p_mtn_rte <= 49152)
        {
            dlt = fwP->trw_dir - plP->ay;

            if (njCos(dlt) < 0)
            {
                dlt += 32768;
            }

            plP->ay += (short)dlt / 16;
        }

        if (pfP->mode != 0)
        {
            if ((pawP->p_status & 0x2))
            {
                plP->ax += 1820;
            }
            else
            {
                plP->ax -= 910;
            }
        }

        if (fwP->tgt_dst < 500.0f)
        {
            dir = fwP->trw_dir;
            spd = fwP->trw_spd;
            dir = fwP->trw_dir;

            plP->px += -njSin(dir) * spd;
            plp->pz += -njCos(dir) * spd;

            njAddVector((NJS_VECTOR*)&plP->px, &fwP->wnd_spd);

            fwP->trw_spd = spd * pfP->acl_rte;

            njAddVector(&fwP->wnd_spd, &pfP->vct_acl);
        }
        else
        {
            pawP->p_status &= ~0x1;

            plP->ax = 0;
        }

        break;
    }

    if (pawP->p_mtn_rte >= 65536)
    {
        plP->mtn_add = 0;
    }
}

MERGE_POOL(_bhEne19_PlyDmgFal);

static void bhEne_PlyActionInit(BH_PWORK* ewP, PAW_WORK* pawP, ACT_TBL_WORK* act_tblP, int tbl_num)
{
    pawP->act_tblP = act_tblP;

    pawP->tbl_num = tbl_num;

    pawP->p_act_now = -1;

    pawP->ene_mnwP = ewP->mnwP;
    pawP->p_paramP = ewP->exp0;
}

MERGE_POOL(_bhEne_PlyActionInit);

INLINE_ASM(_bhEne_PlyActionMain, 0x70, "asm/nonmatching/./en19/_bhEne_PlyActionMain.src");

static int bhEne_PlyActionChange(BH_PWORK* plP, PAW_WORK* pawP, int act_no)
{
    ACT_TBL_WORK* paP;

    paP = &pawP->act_tblP[act_no];

    if ((!(pawP->p_act_flg & 0x7)) && (pawP->p_act_now != act_no))
    {
        pawP->p_prgP = paP->prgP;

        pawP->p_act_now = act_no;
        pawP->p_act_flg = 1;

        if (paP->mtn_no != -1)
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

MERGE_POOL(_bhEne_PlyActionChange);

INLINE_ASM(_bhEne_CalcCombRate, 0x30, "asm/nonmatching/./en19/_bhEne_CalcCombRate.src");

INLINE_ASM(_bhEne19_CheckDmgLvl0, 0xb0, "asm/nonmatching/./en19/_bhEne19_CheckDmgLvl0.src");

INLINE_ASM(_bhEne19_CheckDmgLvl1, 0xb4, "asm/nonmatching/./en19/_bhEne19_CheckDmgLvl1.src");

INLINE_ASM(_func_8C09ECA4, 0x74, "asm/nonmatching/./en19/_func_8C09ECA4.src");

static R0_WK* bhEne19_SetLeftClaw(ML_WORK* mlwP, TY_OBJ_MODE tgt_bas, TY_OBJ_MODE tgt_obj)
{
    PRM_WRK prm;
    NJS_CNK_OBJECT* objP;

    objP = &mlwP->objP[tgt_obj];

    prm.mtxP = &mlwP->owP[tgt_bas].mtx;
    prm.texP = mlwP->texP;
    prm.mdlP = (NJS_MODEL*)objP->model;

    prm.pos[0] = -objP->pos[0];
    prm.pos[1] =  objP->pos[1];
    prm.pos[2] =  objP->pos[2];

    prm.ang[0] = objP->ang[0];
    prm.ang[1] = 32768 - objP->ang[1];
    prm.ang[2] = -objP->ang[2];

    return (R0_WK*)((bhSetRapEff(312, &prm, 9))->free4);
}

MERGE_POOL(_bhEne19_SetLeftClaw);

INLINE_ASM(_bhEne19_SetClawPlane, 0x72, "asm/nonmatching/./en19/_bhEne19_SetClawPlane.src");
