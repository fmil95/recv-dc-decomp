#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en02.h"
#include "en03.h"
#include "en03sub.h"
#include "en23.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "rutchk.h"
#include "subpl.h"
#include "zonzon1.h"

extern char joint_tree[5][6];
extern void (*bhEne23_Mode0[6])(BH_PWORK*);
extern void (*bhEne23_BrainType[2])(BH_PWORK*);
extern void (*bhEne23_MoveMode2[13])(BH_PWORK*);
extern void (*bhEne23_NageMode2[1])(BH_PWORK*);
extern void (*bhEne23_DeadMode2[4])(BH_PWORK*);

void bhEne23(BH_PWORK* epw)
{
    NJS_POINT3 pos;   
    unsigned int flg;

    epw->flg &= ~0x100;

    bhEne23_Mode0[epw->mode0](epw);

    bhSetMotion(epw, epw->mtn_add, epw->mtn_md, epw->mtn_tp);

    bhEne23_CallSE(epw);

    if ((epw->flg & 0x800000)) 
    {
        bhEne03_GetPartsPos(epw, joint_tree[0], &pos);

        epw->aox = pos.x - epw->px;
        epw->aoy = pos.y - epw->py;
        epw->aoz = pos.z - epw->pz;

        if (!(epw->flg & 0x1000000)) 
        {
            epw->aoy = 0;
        }
    }
    else 
    {
        epw->aox = 0;
        epw->aoy = 0;
        epw->aoz = 0;
    }

    if (!(epw->flg & 0x400000)) 
    {
        bhCheckPlayer(epw);
    }

    if (!(epw->flg & 0x4000000)) 
    {
        bhEne23_CollisionLine(epw);
    }

    if ((epw->flg & 0x10)) 
    {
        bhEne23_CollisionWalls(epw);
    }

    njUnitMatrix(epw->mtx);

    njTranslate(epw->mtx, epw->px, epw->py, epw->pz);

    njMultiMatrix(epw->mtx, (NJS_MATRIX*)epw->exp0);

    if (epw->mnwP != epw->mnwPb) 
    {
        flg = epw->flg;

        epw->flg &= ~0x1000;

        bhCalcModel(epw);

        epw->flg = flg;

        epw->mdflg &= ~0x4;
    } 
    else 
    {
        epw->mdflg |=  0x4;
    }

    if ((epw->type & 0x1)) 
    {
        bhEne_SetWeponAtr(epw, 22, 1,  8.0f);
    }
    else
    {
        bhEne_SetWeponAtr(epw, 22, 12, 8.0f);
    }

    bhEne23_Shape(epw);

    bhEne23_PlayerControl(epw);
}

MERGE_POOL(_bhEne23);

INLINE_ASM(_bhEne23_Init, 0x52c, "asm/nonmatching/./en23/_bhEne23_Init.src");

void bhEne23_Brain(BH_PWORK* epw)
{
    bhEne23_BrainType[epw->type](epw);
}

MERGE_POOL(_bhEne23_Brain);

INLINE_ASM(_bhEne23_BR00, 0x298, "asm/nonmatching/./en23/_bhEne23_BR00.src");

INLINE_ASM(_bhEne23_BR01, 0x214, "asm/nonmatching/./en23/_bhEne23_BR01.src");

void bhEne23_Move(BH_PWORK* epw)
{
    if (epw->mode1 == 1)
    {
        bhEne23_Brain(epw);
    }

    if (epw->mode0 == 1)
    {
        bhEne23_MoveMode2[epw->mode2](epw);
    }

    if (((epw->flg & 0x4)) && (!(epw->flg & 0x2)))
    {
        bhEne23_DamageInit(epw);
    }
}

MERGE_POOL(_bhEne23_Move);

INLINE_ASM(_bhEne23_MV00, 0x16e, "asm/nonmatching/./en23/_bhEne23_MV00.src");

INLINE_ASM(_bhEne23_MV01, 0x3cc, "asm/nonmatching/./en23/_bhEne23_MV01.src");

INLINE_ASM(_bhEne23_MV02, 0x316, "asm/nonmatching/./en23/_bhEne23_MV02.src");

INLINE_ASM(_bhEne23_MV03, 0x354, "asm/nonmatching/./en23/_bhEne23_MV03.src");

void bhEne23_MV04()
{

}

MERGE_POOL(_bhEne23_MV04);

INLINE_ASM(_bhEne23_MV05, 0x1ca, "asm/nonmatching/./en23/_bhEne23_MV05.src");

INLINE_ASM(_bhEne23_MV06, 0x16c, "asm/nonmatching/./en23/_bhEne23_MV06.src");

void bhEne23_MV07()
{

}

MERGE_POOL(_bhEne23_MV07);

void bhEne23_MV08()
{

}

MERGE_POOL(_bhEne23_MV08);

void bhEne23_MV09(BH_PWORK* epw) 
{
    switch (epw->mode3) 
    {                         
    case 0:
        epw->mtn_no = 11;
        epw->frm_no = 0;

        epw->hokan_count = 10;
        epw->hokan_rate  = 32768;

        epw->mtn_add = 65536;

        epw->flg |= 0x10000000;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0) 
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 1;
            epw->mode3 = 0;
        }

        if ((epw->frm_no > 1835008) && (epw->frm_no < 3014656)) 
        {
            bhEne23_Acid(epw);
        }

        break;
    }
}

MERGE_POOL(_bhEne23_MV09);

INLINE_ASM(_bhEne23_MV10, 0x380, "asm/nonmatching/./en23/_bhEne23_MV10.src");

INLINE_ASM(_bhEne23_MV11, 0x1c6, "asm/nonmatching/./en23/_bhEne23_MV11.src");

INLINE_ASM(_bhEne23_MV12, 0x1e4, "asm/nonmatching/./en23/_bhEne23_MV12.src");

void bhEne23_Nage(BH_PWORK* epw)
{
    bhEne23_NageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne23_Nage);

void bhEne23_NG00()
{

}

MERGE_POOL(_bhEne23_NG00);

INLINE_ASM(_bhEne23_Damage, 0xd4, "asm/nonmatching/./en23/_bhEne23_Damage.src");

void bhEne23_DG00()
{

}

MERGE_POOL(_bhEne23_DG00);

INLINE_ASM(_bhEne23_DG01, 0x12c, "asm/nonmatching/./en23/_bhEne23_DG01.src");

void bhEne23_DG02()
{

}

MERGE_POOL(_bhEne23_DG02);

INLINE_ASM(_bhEne23_DG03, 0xfc, "asm/nonmatching/./en23/_bhEne23_DG03.src");

INLINE_ASM(_bhEne23_DG04, 0x37a, "asm/nonmatching/./en23/_bhEne23_DG04.src");

void bhEne23_DG05()
{

}

MERGE_POOL(_bhEne23_DG05);

INLINE_ASM(_bhEne23_DG06, 0x53c, "asm/nonmatching/./en23/_bhEne23_DG06.src");

INLINE_ASM(_bhEne23_DG07, 0x41c, "asm/nonmatching/./en23/_bhEne23_DG07.src");

void bhEne23_Die(BH_PWORK* epw)
{
    bhEne23_DeadMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne23_Die);

INLINE_ASM(_bhEne23_DD00, 0x10a, "asm/nonmatching/./en23/_bhEne23_DD00.src");

INLINE_ASM(_bhEne23_DD01, 0x4d2, "asm/nonmatching/./en23/_bhEne23_DD01.src");

void bhEne23_DD02()
{

}

MERGE_POOL(_bhEne23_DD02);

INLINE_ASM(_bhEne23_DD03, 0x4ee, "asm/nonmatching/./en23/_bhEne23_DD03.src");

INLINE_ASM(_bhEne23_CollisionWalls, 0x36c, "asm/nonmatching/./en23/_bhEne23_CollisionWalls.src");

INLINE_ASM(_bhEne23_CollisionLine, 0x5e, "asm/nonmatching/./en23/_bhEne23_CollisionLine.src");

INLINE_ASM(_bhEne23_CheckClimbWall, 0x346, "asm/nonmatching/./en23/_bhEne23_CheckClimbWall.src");

INLINE_ASM(_bhEne23_CheckDiving, 0xc4, "asm/nonmatching/./en23/_bhEne23_CheckDiving.src");

INLINE_ASM(_bhEne23_DamageInit, 0x316, "asm/nonmatching/./en23/_bhEne23_DamageInit.src");

INLINE_ASM(_bhEne23_LegBreak, 0x112, "asm/nonmatching/./en23/_bhEne23_LegBreak.src");

INLINE_ASM(_func_8C0A9790, 0x246, "asm/nonmatching/./en23/_func_8C0A9790.src");

INLINE_ASM(_bhEne23_PlayerControl, 0x48a, "asm/nonmatching/./en23/_bhEne23_PlayerControl.src");

INLINE_ASM(_bhEne23_Acid, 0x29a, "asm/nonmatching/./en23/_bhEne23_Acid.src");

INLINE_ASM(_bhEne23_SearchPlayer, 0x8c, "asm/nonmatching/./en23/_bhEne23_SearchPlayer.src");

INLINE_ASM(_bhEne23_Shape, 0x96, "asm/nonmatching/./en23/_bhEne23_Shape.src");

INLINE_ASM(_bhEne23_CallSE, 0x174, "asm/nonmatching/./en23/_bhEne23_CallSE.src");

INLINE_ASM(_bhEne23_HitMark, 0x310, "asm/nonmatching/./en23/_bhEne23_HitMark.src");
