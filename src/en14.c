#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en03.h"
#include "en14.h"
#include "eneset.h"
#include "hitchk.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon1.h"

extern unsigned char flip_tree[22];
extern char SdwTab[5];
extern DMG_REACT DmgReact[21];
extern COMBWEP_WORK CombWepTbl[21];
extern COMBJOINT_WORK CombJointTbl[22];
extern BLOOD_TBL BloodTbl[22];
extern CPCL CapColTab[25];
extern void (*bhEne14_BrainType[2])(BH_PWORK*);
extern void (*bhEne14_MoveMode2[12])(BH_PWORK*);
extern void (*bhEne14_NageMode2[1])(BH_PWORK*);
extern void (*bhEne14_DamageMode2[2])(BH_PWORK*);

INLINE_ASM(_bhEne14, 0x118, "asm/nonmatching/./en14/_bhEne14.src");

void bhEne14_Init(BH_PWORK* epw)
{
    BH_PWORK* ep;
    int i;

    epw->flg |= 0x78;
    epw->flg &= ~6;
    epw->flg2 |= 1;
    epw->ar = 8.0f;
    epw->ah = 25.0f;
    epw->car = 4.0f;
    epw->car = 25.0f;
    epw->hp = 400;

    if (epw->type == 0)
    {
        epw->mode0 = 1;
        epw->mode1 = 0;
        epw->mode2 = 0;
        epw->mode3 = 0;
        epw->mtn_no = 0;
        epw->mtn_md = 0;
        epw->hokan_rate = 65536;
        epw->hokan_count = 0;
        epw->mtn_add = 65536;
        epw->mtn_tp = flip_tree;
        epw->frm_no = 0;
    } 
    else
    {
        epw->mode0 = 1;
        epw->mode1 = 1;
        epw->mode2 = 4;
        epw->mode3 = 0;
        epw->mtn_no = 5;
        epw->mtn_md = 0;
        epw->hokan_rate = 65536;
        epw->hokan_count = 0;
        epw->mtn_add = 65536;
        epw->mtn_tp = flip_tree;
        epw->frm_no = 0;
    }

    epw->clp_jno[0] = 6;
    epw->clp_jno[1] = 1;
    epw->clp_jno[2] = 7;
    epw->clp_jno[3] = 9;
    epw->clp_jno[4] = 11;
    epw->clp_jno[5] = 15;
    epw->clp_jno[6] = 18;
    epw->clp_jno[7] = 21;
    epw->mdflg &= ~0x20;

    if (epw->exp0 == NULL)
    {
        epw->exp0 = bhEne_CallocWork(584, 8);
    }

    epw->flg &= ~0x80;

    if (epw->type == 0)
    {
        for (i = 0, ep = ene; i <= sys->enow; i++, ep++)
        {
            if ((ep->flg & 1) && (ep->id == 13)) 
            {
                epw->lkwkp = (unsigned char*)ep;
                epw->lkono = 0;
                epw->px = ep->px;
                epw->py = ep->py;
                epw->pz = ep->pz;
                epw->ay = ep->ay;
                epw->flg &= ~0x10;
                break;
            }
        }
    }

    if (epw->type == 1)
    {
        if (!(epw->flg & 0x800))
        {
            bhSetShadow(SdwTab, (unsigned char*) epw, 2, 6.0f, 6.0f, 4.0f);
            epw->flg |= 0x800;
        }
        epw->stflg &= ~8;
    } 
    else
    {
        epw->stflg |= 8;
    }

    epw->cpcl = CapColTab;
    bhEne14_TailInit(epw);
}

MERGE_POOL(_bhEne14_Init);

void bhEne14_Brain(BH_PWORK* epw)
{
    bhEne14_BrainType[epw->type](epw);
}

MERGE_POOL(_bhEne14_Brain);

void bhEne14_BR00()
{

}

MERGE_POOL(_bhEne14_BR00);

void bhEne14_BR01()
{

}

MERGE_POOL(_bhEne14_BR01);

void bhEne14_Move(BH_PWORK* epw) 
{
    bhEne14_MoveMode2[epw->mode2](epw);
    if (epw->mode1 == 1)
    {
        bhEne14_Brain(epw);
    }

    if (epw->type == 1)
    {
        if (epw->flg & 4)
        {
            epw->flg &= ~4;
            bhEne14_InitDamage(epw);
        }
    }
}

MERGE_POOL(_bhEne14_Move);

void bhEne14_MV00(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->mtn_md &= ~2;
        epw->flg |= 0x100000;
        epw->mtn_no = 0;
        epw->frm_no = 0;
        epw->hokan_count = 18;
        epw->hokan_rate = 45875;
        epw->mode3++;
        break;
    }

}

MERGE_POOL(_bhEne14_MV00);

INLINE_ASM(_bhEne14_MV01, 0xc4, "asm/nonmatching/./en14/_bhEne14_MV01.src");

INLINE_ASM(_bhEne14_MV02, 0x1a2, "asm/nonmatching/./en14/_bhEne14_MV02.src");

void bhEne14_MV03()
{

}

MERGE_POOL(_bhEne14_MV03);

INLINE_ASM(_bhEne14_MV04, 0x61c, "asm/nonmatching/./en14/_bhEne14_MV04.src");

void bhEne14_MV05()
{

}

MERGE_POOL(_bhEne14_MV05);

void bhEne14_MV06()
{

}

MERGE_POOL(_bhEne14_MV06);

void bhEne14_MV07()
{

}

MERGE_POOL(_bhEne14_MV07);

void bhEne14_MV08()
{

}

MERGE_POOL(_bhEne14_MV08);

void bhEne14_MV09()
{

}

MERGE_POOL(_bhEne14_MV09);

void bhEne14_MV10()
{

}

MERGE_POOL(_bhEne14_MV10);

INLINE_ASM(_bhEne14_MV11, 0x460, "asm/nonmatching/./en14/_bhEne14_MV11.src");

void bhEne14_Nage(BH_PWORK* epw)
{
    bhEne14_NageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne14_Nage);

void bhEne14_NG00()
{

}

MERGE_POOL(_bhEne14_NG00);

void bhEne14_Damage(BH_PWORK* epw)
{
    bhEne14_DamageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne14_Damage);

INLINE_ASM(_bhEne14_DG00, 0xae, "asm/nonmatching/./en14/_bhEne14_DG00.src");

INLINE_ASM(_bhEne14_DG01, 0x9a, "asm/nonmatching/./en14/_bhEne14_DG01.src");

void bhEne14_Die()
{

}

MERGE_POOL(_bhEne14_Die);

void bhEne14_InitDamage(BH_PWORK* epw)
{
    bhEne14_HitMark(epw);
}

MERGE_POOL(_bhEne14_InitDamage);

INLINE_ASM(_bhEne14_LookPlayaer, 0x44c, "asm/nonmatching/./en14/_bhEne14_LookPlayaer.src");

INLINE_ASM(_bhEne14_TailInit, 0x90, "asm/nonmatching/./en14/_bhEne14_TailInit.src");

INLINE_ASM(_func_8C08EAE0, 0x30, "asm/nonmatching/./en14/_func_8C08EAE0.src");

INLINE_ASM(_bhEne14_TailSwing, 0x3e0, "asm/nonmatching/./en14/_bhEne14_TailSwing.src");

int bhEne14_HitMark(BH_PWORK* epw)
{
    int range;
    int i;
    NJS_POINT3 ofp;
    BLOOD_TBL* blp;

    range = 0;
    bhEne_CalcDamage(epw, CombWepTbl, CombJointTbl);
    blp = &BloodTbl[epw->djnt_no];

    if ((epw->comb_flg & 0x10))
    {
        range = 0;
    }

    if ((epw->comb_flg & 0x20))
    {
        range = 1;
    }

    if ((epw->comb_flg & 0x40))
    {
        range = 2;
    }

    if (DmgReact[epw->wpnr_no].type[range] >= 0)
    {
        ofp.x = blp->ofp.x;
        ofp.y = blp->ofp.y;
        ofp.z = (epw->comb_flg & 4) ? blp->ofp.z : -blp->ofp.z;

        ofp.x += (blp->rx * njRandom()) - (blp->rx / 2.0f);
        ofp.y += (blp->ry * njRandom()) - (blp->ry / 2.0f);
        ofp.z += (blp->rz * njRandom()) - (blp->rz / 2.0f);

        switch (epw->wpnr_no)
        {
        case 10:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
            bhEne_SetBloodEffectBurst(epw, DmgReact[epw->wpnr_no].type[range], epw->djnt_no, (NJS_POINT3*)&epw->dpx, 1);
            break;
        default:
            bhEne_SetBloodEffectBurst(epw, DmgReact[epw->wpnr_no].type[range], epw->djnt_no, &ofp, 0);
            break;
        }
    }

    if ((DmgReact[epw->wpnr_no].exef & 1) && (blp->flg == 0))
    {
        for (i = 0; i < 4; i++)
        {
            ofp.x = blp->ofp.x;
            ofp.y = blp->ofp.y;
            ofp.z = blp->ofp.z;

            ofp.x += (blp->rx * njRandom()) - (blp->rx / 2.0f);
            ofp.y += (blp->ry * njRandom()) - (blp->ry / 2.0f);
            ofp.z += (blp->rz * njRandom()) - (blp->rz / 2.0f);

            bhEne_SetFireEffect(epw, epw->djnt_no, &ofp, (0.5f + (0.5f * njRandom())), (int)(40.0f * njRandom()) + 20);
        }
    }

    if (DmgReact[epw->wpnr_no].exef & 2)
    {
        ofp.x = blp->ofp.x;
        ofp.y = blp->ofp.y;
        ofp.z = blp->ofp.z;

        ofp.x += (blp->rx * njRandom()) - (blp->rx / 2.0f);
        ofp.y += (blp->ry * njRandom()) - (blp->ry / 2.0f);
        ofp.z += (blp->rz * njRandom()) - (blp->rz / 2.0f);

        bhEne_SetAcidEffect(epw, epw->djnt_no, &ofp, 2.0f);
    }

    if (epw->type == 1)
    {
        epw->hp -= epw->total_dam;
    }

    if (sys->gm_mode != 3)
    {
        if (epw->hp < 0)
        {
            epw->hp = 0;
        }

        if (epw->wpnr_no == 18)
        {
            epw->flg |= 2;
        }
    }
    else if (epw->hp < 0)
    {
        epw->flg |= 2;
    }

    return epw->total_dam;
}

MERGE_POOL(_bhEne14_HitMark);

INLINE_ASM(_bhEne14_Acid, 0x2a6, "asm/nonmatching/./en14/_bhEne14_Acid.src");

INLINE_ASM(_bhEne14_SetMotion, 0x108, "asm/nonmatching/./en14/_bhEne14_SetMotion.src");

void bhEne14_CheckWall(BH_PWORK* epw)
{
    bhEne03_Collision(epw);
    epw->py -= 8.0f;
    bhEne03_Collision(epw);
    epw->py += 8.0f;
    epw->py += 8.0f;
    bhEne03_Collision(epw);
    epw->py -= 8.0f;
}

MERGE_POOL(_bhEne14_CheckWall);

INLINE_ASM(_bhEne14_PlayerControl, 0x164, "asm/nonmatching/./en14/_bhEne14_PlayerControl.src");

void bhEne14_CallSE(BH_PWORK* epw)
{
    if (epw->mnwP == epw->mnwPb)
    {
        switch (epw->mtn_no)
        {
        case 1:
            if (epw->frm_no == 0)
            {
                bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 16851712);
            }
            break;

        case 2:
        case 3:
            if (epw->frm_no == 458752)
            {
                bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 74499);
            }
            break;

        case 4:
            if (epw->frm_no == 0)
            {
                bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 8962);
            }
            return;

        case 22:
            if (epw->frm_no == 0)
            {
                bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 16786193);
            }
            break;
        }
    }
}

MERGE_POOL(_bhEne14_CallSE);
