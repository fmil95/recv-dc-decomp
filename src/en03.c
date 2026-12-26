#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en03.h"
#include "en03sub.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "rutchk.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon1.h"

extern NJS_POINT3 spm_026[16];
extern NJS_POINT3 spmh_026[16];
extern CPCL CapColTabB[21];
extern unsigned char action_table[2][6];
extern void (*bhEne03_BrainType[3])(BH_PWORK*);
extern void (*bhEne03_MoveMode2[20])(BH_PWORK*);
extern void (*bhEne03_NageMode2[2])(BH_PWORK*);
extern void (*bhEne03_DeadMode2[6])(BH_PWORK*);

INLINE_ASM(_bhEne03, 0x2a4, "asm/nonmatching/./en03/_bhEne03.src");

INLINE_ASM(_bhEne03_Init, 0x592, "asm/nonmatching/./en03/_bhEne03_Init.src");

void bhEne03_Brain(BH_PWORK* epw)
{
    if ((epw->flg & 0x2000000))
    {
        bhEne03_BrainType[2](epw);
    }
    else 
    {
        bhEne03_BrainType[epw->type](epw);
    }
}

MERGE_POOL(_bhEne03_Brain);

INLINE_ASM(_bhEne03_BR00, 0x34a, "asm/nonmatching/./en03/_bhEne03_BR00.src");

INLINE_ASM(_bhEne03_BR01, 0x362, "asm/nonmatching/./en03/_bhEne03_BR01.src");

INLINE_ASM(_bhEne03_BR02, 0xc8, "asm/nonmatching/./en03/_bhEne03_BR02.src");

void bhEne03_Move(BH_PWORK* epw)
{
    if (epw->mode1 == 1)
    {
        bhEne03_Brain(epw);
    }

    if (((epw->flg & 0x4)) && (!(epw->flg & 0x2)))
    {
        bhEne03_DamageInit(epw);
    }

    if (epw->mode0 == 1)
    {
        bhEne03_MoveMode2[epw->mode2](epw);
    }
}

MERGE_POOL(_bhEne03_Move);

void bhEne03_MV00(BH_PWORK* epw) 
{
    switch (epw->mode3) 
    {                     
    case 0:
        if (epw->type == 0)
        {
            if (epw->mtn_no != 0) 
            {
                epw->mtn_no = 0;
                epw->frm_no = 0;

                epw->hokan_count = 10;
                epw->hokan_rate  = 32768;
            }
        } 
        else if (epw->mtn_no != 30) 
        {
            epw->mtn_no = 30;
            epw->frm_no = 0;

            epw->hokan_count = 10;
            epw->hokan_rate  = 32768;
        }

        epw->ct0 = (rand() % 63) + 40;

        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0) 
        {
            epw->mode1 = 1;
            epw->mode2 = action_table[epw->type][rand() % 4];
            epw->mode3 = 0;
        }

        break;
    }
}

MERGE_POOL(_bhEne03_MV00);

INLINE_ASM(_bhEne03_MV01, 0x214, "asm/nonmatching/./en03/_bhEne03_MV01.src");

void bhEne03_MV02(BH_PWORK* epw)
{
    int dir;

    dir = (rand() % 63) & 1;

    switch (epw->mode3)                              
    {
    case 0:
        if (epw->mtn_no != (dir + 6))
        {
            epw->mtn_no = dir + 6;
            epw->frm_no = 0;

            epw->hokan_count = 10;
            epw->hokan_rate  = 32768;
        }

        epw->ct0 = rand() % 63;

        epw->ayp = ((dir != 0) ? 1 : -1) * 819;

        epw->mode3++;
    case 1:
        njRotateY((NJS_MATRIX*)epw->exp0, epw->ayp);

        if (epw->ct0-- == 0)
        {
            epw->mode1 = 0;
            epw->mode2 = 1;
            epw->mode3 = 0;
        }

        break;
    }
}

MERGE_POOL(_bhEne03_MV02);

INLINE_ASM(_bhEne03_MV03, 0x1e2, "asm/nonmatching/./en03/_bhEne03_MV03.src");

INLINE_ASM(_bhEne03_MV04, 0xe0, "asm/nonmatching/./en03/_bhEne03_MV04.src");

INLINE_ASM(_bhEne03_MV05, 0x274, "asm/nonmatching/./en03/_bhEne03_MV05.src");

INLINE_ASM(_bhEne03_MV06, 0x1c4, "asm/nonmatching/./en03/_bhEne03_MV06.src");

INLINE_ASM(_bhEne03_MV07, 0x284, "asm/nonmatching/./en03/_bhEne03_MV07.src");

INLINE_ASM(_bhEne03_MV08, 0x1f6, "asm/nonmatching/./en03/_bhEne03_MV08.src");

void bhEne03_MV09(BH_PWORK* epw) 
{
    switch (epw->mode3) 
    {
    case 0:
        if (epw->type == 0)
        { 
            epw->mtn_no = 11; 
        }
        else 
        { 
            epw->mtn_no = 57; 
        }

        epw->frm_no = 0;

        epw->hokan_count = 10;
        epw->hokan_rate  = 32768;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0) 
        {
            if (epw->type == 0) 
            {
                epw->mode0 = 1;
                epw->mode1 = 1;
                epw->mode2 = 3;
                epw->mode3 = 0;
            } 
            else
            {
                epw->mode0 = 1;
                epw->mode1 = 1;
                epw->mode2 = 0;
                epw->mode3 = 0;
            }
        }

        if (epw->type == 0) 
        {
            if ((epw->frm_no >= 2818048) && (epw->frm_no <= 3014656)) 
            {
                bhEne03_Acid(epw, 0);
            }
        }
        else if (((epw->frm_no >= 983040) && (epw->frm_no <= 1179648)) || ((epw->frm_no >= 1441792) && (epw->frm_no <= 1638400)) || ((epw->frm_no >= 1835008) && (epw->frm_no <= 1966080)))
        {
            bhEne03_Acid(epw, 0);
        }

        break;
    }
}

MERGE_POOL(_bhEne03_MV09);

void bhEne03_MV10(BH_PWORK* epw)
{
    switch (epw->mode3)                             
    {
    case 0:
        epw->mtn_no = 12;
        epw->frm_no = 0;

        epw->hokan_count = 10;
        epw->hokan_rate  = 32768;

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

        if ((epw->frm_no >= 3407872) && (epw->frm_no <= 3604480))
        {
            bhEne03_Acid(epw, 1);
        }

        break;
    }
}

MERGE_POOL(_bhEne03_MV10);

INLINE_ASM(_bhEne03_MV11, 0x248, "asm/nonmatching/./en03/_bhEne03_MV11.src");

void bhEne03_MV12()
{

}

MERGE_POOL(_bhEne03_MV12);

void bhEne03_MV13()
{

}

MERGE_POOL(_bhEne03_MV13);

INLINE_ASM(_bhEne03_MV14, 0x23a, "asm/nonmatching/./en03/_bhEne03_MV14.src");

INLINE_ASM(_bhEne03_MV15, 0x2d2, "asm/nonmatching/./en03/_bhEne03_MV15.src");

INLINE_ASM(_bhEne03_MV16, 0x14c, "asm/nonmatching/./en03/_bhEne03_MV16.src");

INLINE_ASM(_bhEne03_MV17, 0x1da, "asm/nonmatching/./en03/_bhEne03_MV17.src");

INLINE_ASM(_bhEne03_MV18, 0x296, "asm/nonmatching/./en03/_bhEne03_MV18.src");

INLINE_ASM(_bhEne03_MV19, 0x322, "asm/nonmatching/./en03/_bhEne03_MV19.src");

void bhEne03_Nage(BH_PWORK* epw)
{
    bhEne03_NageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne03_Nage);

INLINE_ASM(_bhEne03_NG00, 0x68e, "asm/nonmatching/./en03/_bhEne03_NG00.src");

INLINE_ASM(_bhEne03_NG01, 0x6b0, "asm/nonmatching/./en03/_bhEne03_NG01.src");

INLINE_ASM(_bhEne03_Damage, 0xde, "asm/nonmatching/./en03/_bhEne03_Damage.src");

void bhEne03_DG00()
{

}

MERGE_POOL(_bhEne03_DG00);

void bhEne03_DG01(BH_PWORK* epw)
{
    switch (epw->mode3)                               
    {
    case 0:
        epw->mtn_no = 20;
        epw->frm_no = 0;

        epw->hokan_count = 10;
        epw->hokan_rate  = 32768;

        epw->mtn_add = 65536;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 3;
            epw->mode3 = 0;

            epw->flg &= ~0x4;
        }

        break;
    }
}

MERGE_POOL(_bhEne03_DG01);

INLINE_ASM(_bhEne03_DG02, 0x28a, "asm/nonmatching/./en03/_bhEne03_DG02.src");

void bhEne03_DG03(BH_PWORK* epw)
{
    switch (epw->mode3)                               
    {
    case 0:
        epw->mtn_no = 19;
        epw->frm_no = 0;

        epw->hokan_count = 10;
        epw->hokan_rate  = 32768;

        epw->mtn_add = 65536;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 3;
            epw->mode3 = 0;

            epw->flg &= ~0x4;
        }

        break;
    }
}

MERGE_POOL(_bhEne03_DG03);

void bhEne03_DG04(BH_PWORK* epw) 
{
    int i;        
    NJS_POINT3 pos; 
    O_WORK* owk;    

    switch (epw->mode3) 
    {
    case 0:
        epw->mtn_no = 22;
        epw->frm_no = 0;

        epw->hokan_count = 10;
        epw->hokan_rate  = 32768;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->ct1 = 0;

        epw->mode3++;

        owk = &epw->mlwP->owP[2];

        pos.x = 0;
        pos.y = 3.0f;
        pos.z = 4.0f;

        njCalcPoint((NJS_MATRIX*)owk->mtx, &pos, &pos);

        bhEne_SetBloodEffect4(&pos, &pos, 1, 9, 2);
        bhEne_SetBloodEffect4(&pos, &pos, 1, 9, 1);
        bhEne_SetBloodstain(epw, 1, 2, NULL);

        for (i = 0; i < 6; i++) 
        {
            owk = &epw->mlwP->owP[2];

            pos.x =         (4.0f * (njRandom()))  - 2.0f;
            pos.y = (3.0f + (4.0f * (njRandom()))) - 2.0f;
            pos.z = (4.0f + (6.0f * (njRandom()))) - 3.0f;

            njCalcPoint((NJS_MATRIX*)owk->mtx, &pos, (NJS_POINT3*)&epw->dpx);

            bhEne_SetMinceEffect2(epw, 258, 0.3f, 1);
            bhEne_SetMinceEffect2(epw, 259, 0.3f, 1);
        }

        epw->type = 1;

        epw->cpcl = CapColTabB;

        bhEne03_HideParts(epw, 2, 1);

        bhEne_EraseArrow(epw, 2);
    case 1:
        if (epw->ct1 < 4) 
        {
            owk = &epw->mlwP->owP[2];

            pos.x =         (6.0f * (njRandom()))  - 3.0f;
            pos.y = (3.0f + (4.0f * (njRandom()))) - 2.0f;
            pos.z = (4.0f + (4.0f * (njRandom()))) - 2.0f;

            njCalcPoint((NJS_MATRIX*)owk->mtx, &pos, &pos);

            bhEne_SetBloodEffect4(&pos, &pos, 1, 9, 2);

            epw->ct1++;
        }

        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 3;
            epw->mode3 = 0;

            epw->flg &= ~0x4;
        }

        break;
    }
}

MERGE_POOL(_bhEne03_DG04);

void bhEne03_DG05()
{

}

MERGE_POOL(_bhEne03_DG05);

void bhEne03_DG06(BH_PWORK* epw)
{
    switch (epw->mode3)                               
    {
    case 0:
        epw->mtn_no = 52;
        epw->frm_no = 0;

        epw->hokan_count = 4;
        epw->hokan_rate  = 32768;

        epw->mtn_add = 65536;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 0;
            epw->mode3 = 0;

            epw->flg &= ~0x4;
        }

        break;
    }
}

MERGE_POOL(_bhEne03_DG06);

INLINE_ASM(_bhEne03_DG07, 0x1f4, "asm/nonmatching/./en03/_bhEne03_DG07.src");

void bhEne03_DG08(BH_PWORK* epw)
{
    switch (epw->mode3)                             
    {
    case 0:
        epw->mtn_no = 26;
        epw->frm_no = 0;

        epw->hokan_count = 8;
        epw->hokan_rate  = 32768;

        epw->mtn_add = 65536;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        bhEne03_AddNullTrans(epw, spm_026);

        if (epw->ct0-- == 0)
        {
            epw->mtn_no = 30;
            epw->frm_no = 0;

            epw->mode0 = 1;
            epw->mode1 = 0;
            epw->mode2 = 3;
            epw->mode3 = 0;

            epw->flg &= ~0x4;
        }

        break;
    }
}

MERGE_POOL(_bhEne03_DG08);

void bhEne03_DG09(BH_PWORK* epw)
{
    switch (epw->mode3)                             
    {
    case 0:
        epw->mtn_no = 56;
        epw->frm_no = 0;

        epw->hokan_count = 8;
        epw->hokan_rate  = 32768;

        epw->mtn_add = 65536;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        bhEne03_AddNullTrans(epw, spmh_026);

        if (epw->ct0-- == 0)
        {
            epw->mtn_no = 30;
            epw->frm_no = 0;

            epw->mode0 = 1;
            epw->mode1 = 0;
            epw->mode2 = 3;
            epw->mode3 = 0;

            epw->flg &= ~0x4;
        }

        break;
    }
}

MERGE_POOL(_bhEne03_DG09);

INLINE_ASM(_bhEne03_DG10, 0x324, "asm/nonmatching/./en03/_bhEne03_DG10.src");

INLINE_ASM(_bhEne03_DG11, 0x426, "asm/nonmatching/./en03/_bhEne03_DG11.src");

INLINE_ASM(_bhEne03_DG12, 0x420, "asm/nonmatching/./en03/_bhEne03_DG12.src");

void bhEne03_Die(BH_PWORK* epw)
{
    bhEne03_DeadMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne03_Die);

INLINE_ASM(_bhEne03_DD00, 0x166, "asm/nonmatching/./en03/_bhEne03_DD00.src");

INLINE_ASM(_bhEne03_DD01, 0x41e, "asm/nonmatching/./en03/_bhEne03_DD01.src");

INLINE_ASM(_bhEne03_DD02, 0x2d2, "asm/nonmatching/./en03/_bhEne03_DD02.src");

INLINE_ASM(_bhEne03_DD03, 0x214, "asm/nonmatching/./en03/_bhEne03_DD03.src");

INLINE_ASM(_bhEne03_DD04, 0x366, "asm/nonmatching/./en03/_bhEne03_DD04.src");

INLINE_ASM(_bhEne03_DD05, 0xb2, "asm/nonmatching/./en03/_bhEne03_DD05.src");

INLINE_ASM(_bhEne03_DGDirCheck, 0x78, "asm/nonmatching/./en03/_bhEne03_DGDirCheck.src");

INLINE_ASM(_bhEne03_SearchPlayer, 0x160, "asm/nonmatching/./en03/_bhEne03_SearchPlayer.src");

INLINE_ASM(_bhEne03_DirTarget, 0x78, "asm/nonmatching/./en03/_bhEne03_DirTarget.src");

INLINE_ASM(_bhEne03_GoAHead, 0x56, "asm/nonmatching/./en03/_bhEne03_GoAHead.src");

void bhEne03_GetPartsPos(BH_PWORK* epw, char* parts, NJS_POINT3* p)
{
    ML_WORK* mlwP;
    NJS_CNK_OBJECT* objP;

    mlwP = epw->mlwP;

    njPushMatrixEx();

    njUnitMatrix(NULL);

    njTranslateEx((NJS_VECTOR*)&epw->px);

    njMultiMatrix(NULL, (NJS_MATRIX*)epw->exp0);

    while (*parts != -1)
    {
        objP = &mlwP->objP[*parts++];

        njTranslateEx((NJS_VECTOR*)objP->pos);
        njRotateEx(objP->ang, 0);
    }

    njGetTranslation(NULL, p);

    njPopMatrixEx();
}

MERGE_POOL(_bhEne03_GetPartsPos);

INLINE_ASM(_bhEne03_MakeMatrix, 0x11c, "asm/nonmatching/./en03/_bhEne03_MakeMatrix.src");

void bhEne03_HidePartsSub0(NJS_CNK_OBJECT* p)
{
    p->evalflags |= 0x8;

    if (p->child != NULL)
    {
        bhEne03_HidePartsSub0(p->child);
    }

    if (p->sibling != NULL)
    {
        bhEne03_HidePartsSub0(p->sibling);
    }
}

void bhEne03_HidePartsSub1(NJS_CNK_OBJECT* p)
{
    p->evalflags &= ~0x8;

    if (p->child != NULL)
    {
        bhEne03_HidePartsSub1(p->child);
    }

    if (p->sibling != NULL)
    {
        bhEne03_HidePartsSub1(p->sibling);
    }
}

void bhEne03_HideParts(BH_PWORK* epw, unsigned short PartsNo, unsigned short flg)
{
    NJS_CNK_OBJECT* p;

    p = &epw->mlwP->objP[PartsNo];

    if (flg)
    {
        p->evalflags |= 0x8;

        if (p->child != NULL)
        {
            bhEne03_HidePartsSub0(p->child);
        }
    }
    else
    {
        p->evalflags &= ~0x8;

        if (p->child != NULL)
        {
            bhEne03_HidePartsSub1(p->child);
        }
    }
}

MERGE_POOL(_bhEne03_HideParts);

INLINE_ASM(_bhEne03_CollisionWalls, 0x396, "asm/nonmatching/./en03/_bhEne03_CollisionWalls.src");

INLINE_ASM(_bhEne03_GetWall, 0x88, "asm/nonmatching/./en03/_bhEne03_GetWall.src");

INLINE_ASM(_bhEne03_Collision, 0x166, "asm/nonmatching/./en03/_bhEne03_Collision.src");

INLINE_ASM(_bhEne03_Collision2, 0x16e, "asm/nonmatching/./en03/_bhEne03_Collision2.src");

INLINE_ASM(_func_8C0602A6, 0x296, "asm/nonmatching/./en03/_func_8C0602A6.src");

INLINE_ASM(_func_8C06053C, 0x52, "asm/nonmatching/./en03/_func_8C06053C.src");

INLINE_ASM(_func_8C06058E, 0xea, "asm/nonmatching/./en03/_func_8C06058E.src");

INLINE_ASM(_func_8C060678, 0x41c, "asm/nonmatching/./en03/_func_8C060678.src");

INLINE_ASM(_func_8C060A94, 0x376, "asm/nonmatching/./en03/_func_8C060A94.src");

INLINE_ASM(_bhEne03_CollisionBoxEdge, 0x306, "asm/nonmatching/./en03/_bhEne03_CollisionBoxEdge.src");

INLINE_ASM(_bhEne03_CollisionBoxEdge2, 0x374, "asm/nonmatching/./en03/_bhEne03_CollisionBoxEdge2.src");

INLINE_ASM(_bhEne03_CollisionLine, 0x58, "asm/nonmatching/./en03/_bhEne03_CollisionLine.src");

INLINE_ASM(_bhEne03_CollisionLine2, 0x70, "asm/nonmatching/./en03/_bhEne03_CollisionLine2.src");

void bhEne03_SetModelFlg(BH_PWORK* epw, unsigned int and_flg, unsigned int or_flg)
{
    O_WORK* owk;
    unsigned int i;

    owk = epw->mlwP->owP;

    for (i = 0; i < epw->mnwP->obj_num; i++, owk++)
    {
        owk->flg &= and_flg;
        owk->flg |=  or_flg;
    }
}

MERGE_POOL(_bhEne03_SetModelFlg);

INLINE_ASM(_bhEne03_AddNullTrans, 0x4e, "asm/nonmatching/./en03/_bhEne03_AddNullTrans.src");

INLINE_ASM(_func_8C0615C0, 0x24, "asm/nonmatching/./en03/_func_8C0615C0.src");

INLINE_ASM(_func_8C0615E4, 0x58, "asm/nonmatching/./en03/_func_8C0615E4.src");

INLINE_ASM(_func_8C06163C, 0x8, "asm/nonmatching/./en03/_func_8C06163C.src");

INLINE_ASM(_bhEne03_DiveSpace, 0x12c, "asm/nonmatching/./en03/_bhEne03_DiveSpace.src");

int bhEne03_GetWallDir(NJS_VECTOR* v)
{
    if (v->y >= 0.9f)
    {
        return 0;
    }    
    else if (v->y <= -0.9f)
    {
        return 1;
    }

    if (v->x >= 0.9f)
    {
        return 2;
    }    
    else if (v->x <= -0.9f)
    {
        return 4;
    }

    if (v->z >= 0.9f)
    {
        return 5;
    }    
    else if (v->z <= -0.9f)
    {
        return 3;
    }

    // no return 
}

MERGE_POOL(_bhEne03_GetWallDir);

INLINE_ASM(_bhEne03_DamageInit, 0x5f8, "asm/nonmatching/./en03/_bhEne03_DamageInit.src");

void func_8C061DD4()
{

}

INLINE_ASM(_bhEne03_CheckJumpSpace, 0x240, "asm/nonmatching/./en03/_bhEne03_CheckJumpSpace.src");

INLINE_ASM(_bhEne03_PlayerControl, 0x678, "asm/nonmatching/./en03/_bhEne03_PlayerControl.src");

INLINE_ASM(_bhEne03_CallSE, 0x268, "asm/nonmatching/./en03/_bhEne03_CallSE.src");

INLINE_ASM(_bhEne03_Acid, 0x298, "asm/nonmatching/./en03/_bhEne03_Acid.src");

INLINE_ASM(_bhEne03_HitMark, 0x314, "asm/nonmatching/./en03/_bhEne03_HitMark.src");
