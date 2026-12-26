#include "main.h"
#include "Motion.h"
#include "effect.h"
#include "en01.h"
#include "en01b.h"
#include "en01sub.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "player.h"
#include "pwksub.h"
#include "rutchk.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon.h"
#include "zonzon1.h"

extern ETTY_WORK zob_lkmtab;
extern BP_WORK en01_BldTbl;
extern EN01_KAMI_WORK en01_keff_tbl[11];
extern void (*bhEne01_DamageMode2W[17])(BH_PWORK*);
extern void (*bhEne01_DieMode2W[4])(BH_PWORK*);

void bhEne01_DmgCheckTypeDmmy()
{

}

INLINE_ASM(_bhEne01, 0x7e, "asm/nonmatching/./en01/_bhEne01.src");

INLINE_ASM(_bhEne01_MainLoop, 0xc6, "asm/nonmatching/./en01/_bhEne01_MainLoop.src");

INLINE_ASM(_bhEne01_Init, 0x7a0, "asm/nonmatching/./en01/_bhEne01_Init.src");

BH_PWORK* bhEne01_SetLinkEnemy(BH_PWORK* epw, int lkono, short id)
{
    BH_PWORK* epp;

    epp = bhSetEnemy(&zob_lkmtab, rom->ene_n);
    epp->mdflg |= 1;
    epp->mdflg |= 0x20;
    epp->lkwkp = (unsigned char*)epw;
    epp->lkono = lkono;
    epp->lox = 0;
    epp->loy = 0;
    epp->loz = 0;
    epp->mlwP = epw->mdl;
    epp->mnwP = epw->mnwP;
    epp->id = id;

    return epp;
}

MERGE_POOL(_bhEne01_SetLinkEnemy);

INLINE_ASM(_bhEne01_Move, 0xf0, "asm/nonmatching/./en01/_bhEne01_Move.src");

INLINE_ASM(_bhEne01_Nage, 0x5a, "asm/nonmatching/./en01/_bhEne01_Nage.src");

INLINE_ASM(_bhEne01_Damage, 0x76, "asm/nonmatching/./en01/_bhEne01_Damage.src");

INLINE_ASM(_bhEne01_Die, 0xba, "asm/nonmatching/./en01/_bhEne01_Die.src");

INLINE_ASM(_bhEne01_PlayerControl, 0x62, "asm/nonmatching/./en01/_bhEne01_PlayerControl.src");

INLINE_ASM(_bhEne01_SearchNeck, 0x16e, "asm/nonmatching/./en01/_bhEne01_SearchNeck.src");

INLINE_ASM(_bhEne01_PlayerLink, 0x232, "asm/nonmatching/./en01/_bhEne01_PlayerLink.src");

INLINE_ASM(_bhEne01_CalcEnemy, 0x2ac, "asm/nonmatching/./en01/_bhEne01_CalcEnemy.src");

INLINE_ASM(_bhEne01_DmgCheck, 0x630, "asm/nonmatching/./en01/_bhEne01_DmgCheck.src");

INLINE_ASM(_bhEne01_DmgCheckType00, 0x5b6, "asm/nonmatching/./en01/_bhEne01_DmgCheckType00.src");

INLINE_ASM(_bhEne01_CheckExpHead, 0xce, "asm/nonmatching/./en01/_bhEne01_CheckExpHead.src");

INLINE_ASM(_bhEne01_DmgCheckType02, 0x60, "asm/nonmatching/./en01/_bhEne01_DmgCheckType02.src");

INLINE_ASM(_bhEne01_DamageAdd, 0x220, "asm/nonmatching/./en01/_bhEne01_DamageAdd.src");

INLINE_ASM(_func_8C043FA4, 0xf6, "asm/nonmatching/./en01/_func_8C043FA4.src");

INLINE_ASM(_bhEne01_DmgModeJumpCheck, 0x208, "asm/nonmatching/./en01/_bhEne01_DmgModeJumpCheck.src");

INLINE_ASM(_bhEne01_CollCheck, 0x1aa, "asm/nonmatching/./en01/_bhEne01_CollCheck.src");

INLINE_ASM(_bhEne01_CollCheckPush, 0x270, "asm/nonmatching/./en01/_bhEne01_CollCheckPush.src");

INLINE_ASM(_bhEne01_EnemyHitChk, 0x7c, "asm/nonmatching/./en01/_bhEne01_EnemyHitChk.src");

INLINE_ASM(_bhEne01_CollCheckWall, 0x746, "asm/nonmatching/./en01/_bhEne01_CollCheckWall.src");

void bhEne01_InitType00(BH_PWORK* epw)
{
    epw->mode0 = 1;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;
    if (epw->flg & 0x80) {
        epw->mtn_no = 202;
    } else {
        bhEne01_GetWalkMotion(epw);
        epw->mtn_no = 2;
    }
}

MERGE_POOL(_bhEne01_InitType00);

INLINE_ASM(_bhEne01_InitType02, 0x64, "asm/nonmatching/./en01/_bhEne01_InitType02.src");

INLINE_ASM(_bhEne01_InitType06, 0x88, "asm/nonmatching/./en01/_bhEne01_InitType06.src");

INLINE_ASM(_bhEne01_InitType10, 0x60, "asm/nonmatching/./en01/_bhEne01_InitType10.src");

INLINE_ASM(_bhEne01_InitType11, 0x42, "asm/nonmatching/./en01/_bhEne01_InitType11.src");

INLINE_ASM(_bhEne01_InitType15, 0x8e, "asm/nonmatching/./en01/_bhEne01_InitType15.src");

INLINE_ASM(_bhEne01_EneSearch, 0x16e, "asm/nonmatching/./en01/_bhEne01_EneSearch.src");

INLINE_ASM(_bhEne01_Brain00, 0x15c, "asm/nonmatching/./en01/_bhEne01_Brain00.src");

INLINE_ASM(_bhEne01_Brain02, 0xae, "asm/nonmatching/./en01/_bhEne01_Brain02.src");

INLINE_ASM(_bhEne01_ActionModeCheck, 0x47c, "asm/nonmatching/./en01/_bhEne01_ActionModeCheck.src");

INLINE_ASM(_bhEne01_MVType00, 0x96, "asm/nonmatching/./en01/_bhEne01_MVType00.src");

INLINE_ASM(_bhEne01_MVType02, 0x100, "asm/nonmatching/./en01/_bhEne01_MVType02.src");

INLINE_ASM(_bhEne01_MV00, 0x228, "asm/nonmatching/./en01/_bhEne01_MV00.src");

INLINE_ASM(_bhEne01_MV01, 0x3ec, "asm/nonmatching/./en01/_bhEne01_MV01.src");

INLINE_ASM(_bhEne01_MV02, 0x5da, "asm/nonmatching/./en01/_bhEne01_MV02.src");

INLINE_ASM(_bhEne01_MV03, 0x234, "asm/nonmatching/./en01/_bhEne01_MV03.src");

INLINE_ASM(_bhEne01_MV04, 0xba8, "asm/nonmatching/./en01/_bhEne01_MV04.src");

INLINE_ASM(_bhEne01_MV05, 0x340, "asm/nonmatching/./en01/_bhEne01_MV05.src");

INLINE_ASM(_bhEne01_MV06, 0xf8, "asm/nonmatching/./en01/_bhEne01_MV06.src");

INLINE_ASM(_bhEne01_MV07, 0x178, "asm/nonmatching/./en01/_bhEne01_MV07.src");

INLINE_ASM(_bhEne01_MV08, 0x670, "asm/nonmatching/./en01/_bhEne01_MV08.src");

INLINE_ASM(_bhEne01_MV09, 0x15e, "asm/nonmatching/./en01/_bhEne01_MV09.src");

INLINE_ASM(_bhEne01_MV10, 0xf6, "asm/nonmatching/./en01/_bhEne01_MV10.src");

INLINE_ASM(_bhEne01_MV11, 0x1d8, "asm/nonmatching/./en01/_bhEne01_MV11.src");

INLINE_ASM(_bhEne01_MV12, 0xdc, "asm/nonmatching/./en01/_bhEne01_MV12.src");

INLINE_ASM(_bhEne01_MV14, 0xda, "asm/nonmatching/./en01/_bhEne01_MV14.src");

INLINE_ASM(_bhEne01_MV15, 0x2ec, "asm/nonmatching/./en01/_bhEne01_MV15.src");

INLINE_ASM(_bhEne01_MV16, 0x104, "asm/nonmatching/./en01/_bhEne01_MV16.src");

INLINE_ASM(_bhEne01_NGType00, 0x7e, "asm/nonmatching/./en01/_bhEne01_NGType00.src");

INLINE_ASM(_bhEne01_NG00, 0x930, "asm/nonmatching/./en01/_bhEne01_NG00.src");

INLINE_ASM(_bhEne01_NG01, 0x4be, "asm/nonmatching/./en01/_bhEne01_NG01.src");

INLINE_ASM(_bhEne01_NG02, 0x3b6, "asm/nonmatching/./en01/_bhEne01_NG02.src");

INLINE_ASM(_bhEne01_PlyDG00, 0x7b6, "asm/nonmatching/./en01/_bhEne01_PlyDG00.src");

INLINE_ASM(_bhEne01_PlyDG01, 0x5a4, "asm/nonmatching/./en01/_bhEne01_PlyDG01.src");

INLINE_ASM(_bhEne01_EnemyPushChk, 0x2a0, "asm/nonmatching/./en01/_bhEne01_EnemyPushChk.src");

void bhEne01_DGType00(BH_PWORK* epw)
{
    bhEne01_DamageMode2W[epw->mode2](epw);
}

MERGE_POOL(_bhEne01_DGType00);

INLINE_ASM(_bhEne01_DGType02, 0x12, "asm/nonmatching/./en01/_bhEne01_DGType02.src");

INLINE_ASM(_bhEne01_DG00, 0xc8, "asm/nonmatching/./en01/_bhEne01_DG00.src");

INLINE_ASM(_bhEne01_DG01, 0x12c, "asm/nonmatching/./en01/_bhEne01_DG01.src");

INLINE_ASM(_bhEne01_DG02, 0x1c8, "asm/nonmatching/./en01/_bhEne01_DG02.src");

INLINE_ASM(_bhEne01_DG03, 0x486, "asm/nonmatching/./en01/_bhEne01_DG03.src");

INLINE_ASM(_bhEne01_DG04, 0x6ac, "asm/nonmatching/./en01/_bhEne01_DG04.src");

INLINE_ASM(_bhEne01_DG05, 0x118, "asm/nonmatching/./en01/_bhEne01_DG05.src");

INLINE_ASM(_bhEne01_DG06, 0x236, "asm/nonmatching/./en01/_bhEne01_DG06.src");

INLINE_ASM(_bhEne01_DG07, 0x3fa, "asm/nonmatching/./en01/_bhEne01_DG07.src");

INLINE_ASM(_bhEne01_DG08, 0x502, "asm/nonmatching/./en01/_bhEne01_DG08.src");

INLINE_ASM(_bhEne01_DG09, 0x1f6, "asm/nonmatching/./en01/_bhEne01_DG09.src");

INLINE_ASM(_bhEne01_DG10, 0x230, "asm/nonmatching/./en01/_bhEne01_DG10.src");

INLINE_ASM(_bhEne01_DG11, 0x122, "asm/nonmatching/./en01/_bhEne01_DG11.src");

INLINE_ASM(_bhEne01_DG14, 0x466, "asm/nonmatching/./en01/_bhEne01_DG14.src");

INLINE_ASM(_bhEne01_DG15, 0xc0, "asm/nonmatching/./en01/_bhEne01_DG15.src");

INLINE_ASM(_bhEne01_DG16, 0x204, "asm/nonmatching/./en01/_bhEne01_DG16.src");

void bhEne01_DDType00(BH_PWORK* epw)
{
    bhEne01_DieMode2W[epw->mode2](epw);
}

MERGE_POOL(_bhEne01_DDType00);

void bhEne01_DDType02(BH_PWORK* epw)
{
    bhEne01_DieMode2W[epw->mode2](epw);
}

MERGE_POOL(_bhEne01_DDType02);

INLINE_ASM(_bhEne01_DD00, 0x446, "asm/nonmatching/./en01/_bhEne01_DD00.src");

void bhEne01_DD01(BH_PWORK* epw)
{
    BH_PWORK* cepw = (BH_PWORK*)epw->exp1;

    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 2;
        epw->flg &= ~0x28;
        if (cepw != NULL)
        {
            *(int*)cepw |= 2;
            *(int*)cepw &= ~0x28;
        }
        if (!(epw->stflg & 0x100000))
        {
            bhSetBloodPoolLnk(epw, (NJS_POINT3*)&epw->px, epw->ay, &en01_BldTbl, 0);
        }
        epw->mode3++;

    case 1:
        break;
    }
}

MERGE_POOL(_bhEne01_DD01);

INLINE_ASM(_bhEne01_DD02, 0x252, "asm/nonmatching/./en01/_bhEne01_DD02.src");

void bhEne01_DD03(BH_PWORK* epw)
{
    BH_PWORK* cepw = (BH_PWORK*)epw->exp1;

    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 2;
        epw->flg &= ~0x28;
        if (cepw != NULL)
        {
            *(int*)cepw |= 2;
            *(int*)cepw &= ~0x28;
        }
        epw->py += -100.0f;
        epw->mode3++;

    case 1:
        break;
    }
}

MERGE_POOL(_bhEne01_DD03);

INLINE_ASM(_bhEne01_ChgWalkMtn, 0x168, "asm/nonmatching/./en01/_bhEne01_ChgWalkMtn.src");

INLINE_ASM(_bhEne01_SetMtn, 0x3e4, "asm/nonmatching/./en01/_bhEne01_SetMtn.src");

INLINE_ASM(_bhEne01_CheckMtnTbl, 0x428, "asm/nonmatching/./en01/_bhEne01_CheckMtnTbl.src");

void bhEne01_KamiEffect(BH_PWORK* epw, int frm)
{
    EN01_KAMI_WORK* keff;
    NJS_POINT3 pd;
    int i;
    int j;

    keff = en01_keff_tbl;

    for (i = 0; TRUE; i++, keff++) 
    {
        if (keff->mtn_no == -1)
        {
            return;
        }

        if (epw->mtn_no == keff->mtn_no)
        {
            for (j = 0; j < 4; j++)
            {
                if (frm == keff->frm[j])
                {
                    pd.x = 0.0f;
                    pd.y = 0.0f;
                    pd.z = -1.8f;

                    epw->djnt_no = 11;
                    bhEne_SetBlood2(epw, 1, &pd, 0);

                    if (j == 0)
                    {
                        epw->djnt_no = 11;
                        bhEne_SetBlood2(epw, 4, &pd, epw->ay);
                    }

                    return;
                }
            }
        }
    }
}

MERGE_POOL(_bhEne01_KamiEffect);

INLINE_ASM(_bhEne01_WaterEffect, 0x1de, "asm/nonmatching/./en01/_bhEne01_WaterEffect.src");

INLINE_ASM(_func_8C04E79A, 0x136, "asm/nonmatching/./en01/_func_8C04E79A.src");

INLINE_ASM(_bhEne01_NeckBloodEffect2, 0x238, "asm/nonmatching/./en01/_bhEne01_NeckBloodEffect2.src");

INLINE_ASM(_bhEne01_ExpHeadEffect, 0xe8, "asm/nonmatching/./en01/_bhEne01_ExpHeadEffect.src");

INLINE_ASM(_bhEne01_ExpHeadEffect2, 0xe4, "asm/nonmatching/./en01/_bhEne01_ExpHeadEffect2.src");

INLINE_ASM(_func_8C04ECD4, 0x240, "asm/nonmatching/./en01/_func_8C04ECD4.src");

INLINE_ASM(_bhEne01_NikuhenEffect, 0xc8, "asm/nonmatching/./en01/_bhEne01_NikuhenEffect.src");

INLINE_ASM(_func_8C04EFDC, 0x298, "asm/nonmatching/./en01/_func_8C04EFDC.src");

INLINE_ASM(_func_8C04F274, 0x2f8, "asm/nonmatching/./en01/_func_8C04F274.src");

INLINE_ASM(_func_8C04F56C, 0x448, "asm/nonmatching/./en01/_func_8C04F56C.src");

INLINE_ASM(_bhEne01_PoisonEffect, 0x11c, "asm/nonmatching/./en01/_bhEne01_PoisonEffect.src");

INLINE_ASM(_bhEne01_LinkFireEffect, 0x204, "asm/nonmatching/./en01/_bhEne01_LinkFireEffect.src");

int bhEne01_ChgTextID(BH_PWORK* epw, int tex_id)
{
    if (epw->mdlver == 2 ||
        epw->mdlver == 3 ||
        epw->mdlver == 9 ||
        epw->mdlver == 10 ||
        epw->mdlver == 32 ||
        epw->mdlver == 33 ||
        epw->mdlver == 39 ||
        epw->mdlver == 43)
    {
        return tex_id;
    }

    if (epw->mdlver == 4 ||
        epw->mdlver == 21 ||
        epw->mdlver == 34)
    {
        return tex_id + 1;
    }

    if (epw->mdlver == 7 ||
        epw->mdlver == 8 ||
        epw->mdlver == 31 ||
        epw->mdlver == 37 ||
        epw->mdlver == 38 ||
        epw->mdlver == 42)
    {
        return tex_id + 2;
    }

    if (epw->mdlver == 0 ||
        epw->mdlver == 1 ||
        epw->mdlver == 5 ||
        epw->mdlver == 6 ||
        epw->mdlver == 22 ||
        epw->mdlver == 35 ||
        epw->mdlver == 36)
    {
        return tex_id + 3;
    }

    if (epw->mdlver == 40)
    {
        return tex_id + 4;
    }

    return tex_id + 5;
}

INLINE_ASM(_bhEne01_SePlay, 0xb0, "asm/nonmatching/./en01/_bhEne01_SePlay.src");

INLINE_ASM(_bhEne01_GetWalkMotion, 0xae, "asm/nonmatching/./en01/_bhEne01_GetWalkMotion.src");

int bhEne01_FastCheck(BH_PWORK* epw)
{
    int i;
    BH_PWORK* ep;

    i = 0, ep = ene;
    while (i < sys->ewk_n)
    {
        if ((ep->id == 1) && (ep->flg & 0x1) && (ep->type != 10) && !(ep->flg & 0x80))
        {
            if (ep == epw)
                break;
            return 1;
        }
        i++;
        ep++;
    }

    return 0;
}

MERGE_POOL(_bhEne01_FastCheck);

INLINE_ASM(_bhEne01_CmnFlgCheck, 0x6c, "asm/nonmatching/./en01/_bhEne01_CmnFlgCheck.src");

INLINE_ASM(_bhEne01_FastWalkCheck, 0x6e, "asm/nonmatching/./en01/_bhEne01_FastWalkCheck.src");

int bhEne01_ZulzulCheck(BH_PWORK* epw, int ang, float len, NJS_VECTOR* get_pos, int* wang)
{
    ATR_WORK* hp;
    NJS_POINT3 ps;
    NJS_POINT3 pd;
    NJS_VECTOR v;

    ps.y = pd.y = 5.0f + epw->py;
    ps.x = epw->px;
    ps.z = epw->pz;
    pd.x = ps.x - (njSin((unsigned short)(epw->ay + ang)) * len);
    pd.z = ps.z - (njCos((unsigned short)(epw->ay + ang)) * len);

    hp = bhCollisionCheckLine(&ps, &pd);
    if ((hp != NULL) && !(hp->attr & 8))
    {
        bhGetHitCollisionNormal(&v);
        *wang = (atan2f(v.x, v.z) * 65536.0f / (2.0f * NJD_PI));
        *wang = (unsigned short)(((unsigned short)(*wang + ang)) - epw->ay);
        if (*wang > NJM_DEG_ANG(180.0f))
        {
            *wang -= NJM_DEG_ANG(360.0f);
        }

        get_pos->x = pd.x - (ps.x - (1.5f * njSin((unsigned short)(epw->ay + NJM_DEG_ANG(180.0f)))));
        get_pos->z = pd.z - (ps.z - (1.5f * njCos((unsigned short)(epw->ay + NJM_DEG_ANG(180.0f)))));
        get_pos->y = epw->py;
        return 1;
    }
    return 0;
}

MERGE_POOL(_bhEne01_ZulzulCheck);

INLINE_ASM(_bhEne01_GakeotiCheck, 0x92, "asm/nonmatching/./en01/_bhEne01_GakeotiCheck.src");

INLINE_ASM(_bhEne01_DansaCheck, 0x84, "asm/nonmatching/./en01/_bhEne01_DansaCheck.src");

INLINE_ASM(_bhEne01_PoisonCheck, 0x1fc, "asm/nonmatching/./en01/_bhEne01_PoisonCheck.src");

INLINE_ASM(_bhEne01_EatCheck, 0x1c8, "asm/nonmatching/./en01/_bhEne01_EatCheck.src");

INLINE_ASM(_bhEne01_WormCheck, 0x18e, "asm/nonmatching/./en01/_bhEne01_WormCheck.src");

INLINE_ASM(_bhEne01_KaidanCheck, 0x112, "asm/nonmatching/./en01/_bhEne01_KaidanCheck.src");

INLINE_ASM(_func_8C0508B0, 0x266, "asm/nonmatching/./en01/_func_8C0508B0.src");

INLINE_ASM(_func_8C050B16, 0x80, "asm/nonmatching/./en01/_func_8C050B16.src");

INLINE_ASM(_bhEne01_CutHead, 0xc, "asm/nonmatching/./en01/_bhEne01_CutHead.src");

INLINE_ASM(_bhEne01_FlyingCap, 0xae, "asm/nonmatching/./en01/_bhEne01_FlyingCap.src");
