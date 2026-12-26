#include "main.h"
#include "Motion.h"
#include "effect.h"
#include "en01.h"
#include "en01b.h"
#include "en26.h"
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

extern EN26_KAMI_WORK en26_keff_tbl[5];
extern void (*bhEne26_Mode0[6])(BH_PWORK *);

INLINE_ASM(_bhEne26, 0x9c, "asm/nonmatching/./en26/_bhEne26.src");

INLINE_ASM(_bhEne26_DmgCheck, 0x1be, "asm/nonmatching/./en26/_bhEne26_DmgCheck.src");

INLINE_ASM(_bhEne26_DamageAdd, 0x1de, "asm/nonmatching/./en26/_bhEne26_DamageAdd.src");

INLINE_ASM(_bhEne26_LinkFireEffect, 0x180, "asm/nonmatching/./en26/_bhEne26_LinkFireEffect.src");

INLINE_ASM(_bhEne26_DmgCheckType00, 0x196, "asm/nonmatching/./en26/_bhEne26_DmgCheckType00.src");

INLINE_ASM(_bhEne26_CheckExpHead, 0xd4, "asm/nonmatching/./en26/_bhEne26_CheckExpHead.src");

INLINE_ASM(_bhEne26_SetBlood, 0x22a, "asm/nonmatching/./en26/_bhEne26_SetBlood.src");

void bhEne26_MainLoop(BH_PWORK* epw, BH_PWORK* pl)
{
    if (epw->mode0 != 6)
    {
        bhEne26_Mode0[epw->mode0](epw);
    }
    bhEne26_PlayerControl(epw, pl);
    bhEne26_SetMtn(epw);
    bhEne26_SearchNeck(epw, pl);
}

MERGE_POOL(_bhEne26_MainLoop);

INLINE_ASM(_bhEne26_PlayerControl, 0x42, "asm/nonmatching/./en26/_bhEne26_PlayerControl.src", void bhEne26_PlayerControl(BH_PWORK* epw, BH_PWORK* pl));

INLINE_ASM(_bhEne26_SetMtn, 0x332, "asm/nonmatching/./en26/_bhEne26_SetMtn.src", int bhEne26_SetMtn(BH_PWORK* epw));

INLINE_ASM(_bhEne26_CheckMtnTbl, 0x300, "asm/nonmatching/./en26/_bhEne26_CheckMtnTbl.src");

INLINE_ASM(_bhEne26_SearchNeck, 0x12c, "asm/nonmatching/./en26/_bhEne26_SearchNeck.src", void bhEne26_SearchNeck(BH_PWORK* epw, BH_PWORK* pl));

INLINE_ASM(_bhEne26_CollCheck, 0xec, "asm/nonmatching/./en26/_bhEne26_CollCheck.src");

INLINE_ASM(_bhEne26_CollCheckWall, 0x5a0, "asm/nonmatching/./en26/_bhEne26_CollCheckWall.src");

INLINE_ASM(_bhEne26_PlayerLink, 0x192, "asm/nonmatching/./en26/_bhEne26_PlayerLink.src");

void bhEne26_CalcEnemy(BH_PWORK* epw)
{
    O_WORK* owk;

    bhCalcModel(epw);
    owk = &epw->mlwP->owP[12];
    epw->watr.c1.x = owk->mtx[12];
    epw->watr.c1.y = owk->mtx[13];
    epw->watr.c1.z = owk->mtx[14];

    owk = &epw->mlwP->owP[4];
    epw->watr.c2.x = owk->mtx[12];
    epw->watr.c2.y = owk->mtx[13];
    epw->watr.c2.z = owk->mtx[14];

    owk = &epw->mlwP->owP[8];
    epw->watr.c2.x = (epw->watr.c2.x + owk->mtx[12]) / 2.0f;
    epw->watr.c2.y = (epw->watr.c2.y + owk->mtx[13]) / 2.0f;
    epw->watr.c2.z = (epw->watr.c2.z + owk->mtx[14]) / 2.0f;

    epw->watr.r = 2.0f;    
    epw->cah = epw->ah = epw->mlwP->owP[12].mtx[13] - epw->py;
}

MERGE_POOL(_bhEne26_CalcEnemy);

INLINE_ASM(_bhEne26_Init, 0x250, "asm/nonmatching/./en26/_bhEne26_Init.src");

INLINE_ASM(_bhEne26_Move, 0x72, "asm/nonmatching/./en26/_bhEne26_Move.src");

INLINE_ASM(_bhEne26_MVType, 0x9e, "asm/nonmatching/./en26/_bhEne26_MVType.src");

INLINE_ASM(_bhEne26_EneSearch, 0x15c, "asm/nonmatching/./en26/_bhEne26_EneSearch.src");

INLINE_ASM(_bhEne26_Brain00, 0x104, "asm/nonmatching/./en26/_bhEne26_Brain00.src");

INLINE_ASM(_bhEne26_ActionModeCheck, 0x29c, "asm/nonmatching/./en26/_bhEne26_ActionModeCheck.src");

INLINE_ASM(_bhEne26_MV00, 0x10c, "asm/nonmatching/./en26/_bhEne26_MV00.src");

INLINE_ASM(_bhEne26_MV01, 0x228, "asm/nonmatching/./en26/_bhEne26_MV01.src");

INLINE_ASM(_bhEne26_MV02, 0x2c6, "asm/nonmatching/./en26/_bhEne26_MV02.src");

INLINE_ASM(_bhEne26_MV03, 0x10e, "asm/nonmatching/./en26/_bhEne26_MV03.src");

INLINE_ASM(_bhEne26_MV05, 0x26e, "asm/nonmatching/./en26/_bhEne26_MV05.src");

INLINE_ASM(_bhEne26_MV06, 0xe0, "asm/nonmatching/./en26/_bhEne26_MV06.src");

INLINE_ASM(_bhEne26_MV07, 0x126, "asm/nonmatching/./en26/_bhEne26_MV07.src");

INLINE_ASM(_bhEne26_MV16, 0xcc, "asm/nonmatching/./en26/_bhEne26_MV16.src");

INLINE_ASM(_func_8C0AEB7C, 0x5c, "asm/nonmatching/./en26/_func_8C0AEB7C.src");

INLINE_ASM(_func_8C0AEBD8, 0x4ac, "asm/nonmatching/./en26/_func_8C0AEBD8.src");

INLINE_ASM(_func_8C0AF084, 0x7b8, "asm/nonmatching/./en26/_func_8C0AF084.src");

INLINE_ASM(_func_8C0AF83C, 0x20, "asm/nonmatching/./en26/_func_8C0AF83C.src");

void bhEne26_DG00(void)
{

}

MERGE_POOL(_bhEne26_DG00);

void bhEne26_DG01(void)
{

}

MERGE_POOL(_bhEne26_DG01);

INLINE_ASM(_bhEne26_DG02, 0x16c, "asm/nonmatching/./en26/_bhEne26_DG02.src");

INLINE_ASM(_bhEne26_DG03, 0xe4, "asm/nonmatching/./en26/_bhEne26_DG03.src");

INLINE_ASM(_bhEne26_DG04, 0x1ac, "asm/nonmatching/./en26/_bhEne26_DG04.src");

INLINE_ASM(_bhEne26_DG15, 0x54, "asm/nonmatching/./en26/_bhEne26_DG15.src");

INLINE_ASM(_bhEne26_Die, 0x74, "asm/nonmatching/./en26/_bhEne26_Die.src");

INLINE_ASM(_bhEne26_DD00, 0x164, "asm/nonmatching/./en26/_bhEne26_DD00.src");

INLINE_ASM(_bhEne26_EatCheck, 0x19c, "asm/nonmatching/./en26/_bhEne26_EatCheck.src");

INLINE_ASM(_bhEne26_ExpHeadEffect, 0x104, "asm/nonmatching/./en26/_bhEne26_ExpHeadEffect.src");

INLINE_ASM(_bhEne26_NeckBloodEffect, 0x124, "asm/nonmatching/./en26/_bhEne26_NeckBloodEffect.src");

void bhEne26_KamiEffect(BH_PWORK* epw, int frm)
{
    EN26_KAMI_WORK* keff;
    NJS_POINT3 pd;
    int i;
    int j;

    i = 0;
    keff = en26_keff_tbl;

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

                    epw->djnt_no = 13;
                    bhEne_SetBlood2(epw, 1, &pd, 0);

                    if (j == 0)
                    {
                        epw->djnt_no = 13;
                        bhEne_SetBlood2(epw, 4, &pd, epw->ay);
                    }

                    return;
                }
            }
        }
    }
}

MERGE_POOL(_bhEne26_KamiEffect);

INLINE_ASM(_bhEne26_SePlay, 0xa6, "asm/nonmatching/./en26/_bhEne26_SePlay.src");
