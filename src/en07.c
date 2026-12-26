#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en03.h"
#include "en07.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "pwksub.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon.h"
#include "zonzon1.h"

extern void (*bhEne07_BrainType[2])(BH_PWORK*);
extern void (*bhEne07_MoveMode2[9])(BH_PWORK*);
extern void (*bhEne07_NageMode2[2])(BH_PWORK*);
extern void (*bhEne07_DeadMode2[7])(BH_PWORK*);

INLINE_ASM(_bhEne07, 0x114, "asm/nonmatching/./en07/_bhEne07.src");

INLINE_ASM(_bhEne07_Init, 0x2fc, "asm/nonmatching/./en07/_bhEne07_Init.src");

void bhEne07_Brain(BH_PWORK* epw)
{
    bhEne07_BrainType[epw->type](epw);
}

MERGE_POOL(_bhEne07_Brain);

INLINE_ASM(_bhEne07_BR00, 0x310, "asm/nonmatching/./en07/_bhEne07_BR00.src");

INLINE_ASM(_bhEne07_BR01, 0x6e, "asm/nonmatching/./en07/_bhEne07_BR01.src");

void bhEne07_Move(BH_PWORK* epw)
{
    bhEne07_MoveMode2[epw->mode2](epw);

    if ((epw->flg & 0x4) && !(epw->flg & 0x2)) {
        epw->flg &= ~0x4;
        bhEne07_Damage(epw);
        return;
    }

    if (epw->mode1 == 1) {
        bhEne07_Brain(epw);
    }
}

MERGE_POOL(_bhEne07_Move);

INLINE_ASM(_bhEne07_MV00, 0x150, "asm/nonmatching/./en07/_bhEne07_MV00.src");

INLINE_ASM(_bhEne07_MV01, 0x178, "asm/nonmatching/./en07/_bhEne07_MV01.src");

INLINE_ASM(_bhEne07_MV02, 0x290, "asm/nonmatching/./en07/_bhEne07_MV02.src");

void bhEne07_MV03(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        if (epw->mtn_no != 4)
        {
            epw->mtn_no = 4;
            epw->frm_no = 0;
            epw->hokan_count = 10;
            epw->hokan_rate = 0x8000;
        }
        epw->flg |= 0x100000;
        epw->ct0 = 40 + (int)(63.0f * njRandom());
        epw->mode3++;
    case 1:
        epw->ay += bhEne_DirTarget(epw, plp->px, plp->pz, NJM_DEG_ANG(10));

        if (epw->ct0-- == 0)
        {
            epw->mode1 = 1;
            epw->mode2 = 2;
            epw->mode3 = 0;
        }
    }
}

MERGE_POOL(_bhEne07_MV03);

INLINE_ASM(_bhEne07_MV04, 0x302, "asm/nonmatching/./en07/_bhEne07_MV04.src");

INLINE_ASM(_bhEne07_MV05, 0x21a, "asm/nonmatching/./en07/_bhEne07_MV05.src");

void bhEne07_MV06(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne07_MV06);

void bhEne07_MV07(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne07_MV07);

INLINE_ASM(_bhEne07_MV08, 0x166, "asm/nonmatching/./en07/_bhEne07_MV08.src");

void bhEne07_Nage(BH_PWORK* epw)
{
    bhEne07_NageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne07_Nage);

INLINE_ASM(_bhEne07_NG00, 0x34c, "asm/nonmatching/./en07/_bhEne07_NG00.src");

INLINE_ASM(_bhEne07_NG01, 0x3dc, "asm/nonmatching/./en07/_bhEne07_NG01.src");

INLINE_ASM(_bhEne07_Damage, 0x2c4, "asm/nonmatching/./en07/_bhEne07_Damage.src");

void func_8C07967C()
{

}

void bhEne07_Die(BH_PWORK* epw)
{
    bhEne07_DeadMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne07_Die);

INLINE_ASM(_bhEne07_DD00, 0x398, "asm/nonmatching/./en07/_bhEne07_DD00.src");

INLINE_ASM(_bhEne07_DD01, 0x3a4, "asm/nonmatching/./en07/_bhEne07_DD01.src");

INLINE_ASM(_bhEne07_DD02, 0x4a6, "asm/nonmatching/./en07/_bhEne07_DD02.src");

INLINE_ASM(_bhEne07_DD03, 0x4a8, "asm/nonmatching/./en07/_bhEne07_DD03.src");

INLINE_ASM(_bhEne07_DD04, 0x2ec, "asm/nonmatching/./en07/_bhEne07_DD04.src");

INLINE_ASM(_bhEne07_DD05, 0x2f8, "asm/nonmatching/./en07/_bhEne07_DD05.src");

void bhEne07_DD06(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->mlwP->objP[1].evalflags |= 0x8;
        epw->flg |= 0x8000;

        bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x2306);

        epw->stflg |= 0x8;
        epw->mtn_add = 0;
        epw->mode3++;
    }
}

MERGE_POOL(_bhEne07_DD06);

INLINE_ASM(_bhEne07_SearchPlayer, 0x86, "asm/nonmatching/./en07/_bhEne07_SearchPlayer.src");

void bhEne07_CollisionWalls(BH_PWORK* epw)
{
    NJS_POINT3 ofp;

    bhEne07_CalcAtariOffset(epw, &ofp);

    epw->px += ofp.x;
    epw->py += ofp.y;
    epw->pz += ofp.z;

    bhEne03_Collision(epw);

    epw->px -= ofp.x;
    epw->py -= ofp.y;
    epw->pz -= ofp.z;
}

MERGE_POOL(_bhEne07_CollisionWalls);

INLINE_ASM(_bhEne07_FloorCollision, 0x7c, "asm/nonmatching/./en07/_bhEne07_FloorCollision.src");

int bhEne07_CheckLeaningWall(BH_PWORK* epw, int flg)
{
    return 0;
}

MERGE_POOL(_bhEne07_CheckLeaningWall);

INLINE_ASM(_bhEne07_CheckHangingWall, 0x22e, "asm/nonmatching/./en07/_bhEne07_CheckHangingWall.src");

INLINE_ASM(_bhEne07_AvoidWall, 0x520, "asm/nonmatching/./en07/_bhEne07_AvoidWall.src");

INLINE_ASM(_bhEne07_PlayerBloodEffect, 0xb2, "asm/nonmatching/./en07/_bhEne07_PlayerBloodEffect.src");

INLINE_ASM(_bhEne07_PlayerControl, 0x284, "asm/nonmatching/./en07/_bhEne07_PlayerControl.src");

INLINE_ASM(_bhEne07_ObjEdge, 0x1d0, "asm/nonmatching/./en07/_bhEne07_ObjEdge.src");

void bhEne07_CalcAtariOffset(BH_PWORK* epw, NJS_POINT3* ofp)
{
    NJS_POINT3 body;
    NJS_POINT3 trans;
    NJS_MKEY_A_MOD* mkaP;
    NJS_CNK_OBJECT* objP;

    body.x = body.z = 0;
    body.y = epw->ar;

    njUnitMatrix(NULL);
    njRotateY(NULL, epw->ay);

    if (epw->flg & 0x100000) {
        mkaP = epw->mnwP[epw->mtn_no].md2P->p[1];
        mkaP += epw->frm_no >> 0x10;
        njRotateXYZ(NULL, mkaP->key[0], mkaP->key[1], mkaP->key[2]);
    }

    njCalcVector(NULL, &body, ofp);

    objP = epw->mlwP->objP;
    trans.x = objP->pos[0];
    trans.y = objP->pos[1];
    trans.z = objP->pos[2];
    if (!(epw->flg & 0x80000)) {
        trans.y = 0.0f;
    }

    njUnitMatrix(NULL);
    njRotateY(NULL, epw->ay);
    njCalcVector(NULL, &trans, &trans);
    njAddVector(ofp, &trans);
}

MERGE_POOL(_bhEne07_CalcAtariOffset);
