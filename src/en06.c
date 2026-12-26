#include "main.h"
#include "Motion.h"
#include "effect.h"
#include "en03.h"
#include "en06.h"
#include "en06sub.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "pwksub.h"
#include "subpl.h"
#include "zonzon1.h"

typedef void (*bhEne06_Mode0_proc)(BH_PWORK*);
typedef void (*bhEne06_BrainType_proc)(BH_PWORK*);
typedef void (*bhEne06_MoveMode2_proc)(BH_PWORK*);
typedef void (*bhEne06_NageMode2_proc)(BH_PWORK*);
typedef void (*bhEne06_DamageMode2_proc)(BH_PWORK*);
typedef void (*bhEne06_DeadMode2_proc)(BH_PWORK*);

extern bhEne06_BrainType_proc bhEne06_BrainType[1];
extern bhEne06_MoveMode2_proc bhEne06_MoveMode2[11];
extern bhEne06_NageMode2_proc bhEne06_NageMode2[1];
extern bhEne06_DeadMode2_proc bhEne06_DeadMode2[5];

INLINE_ASM(_bhEne06, 0xec, "asm/nonmatching/./en06/_bhEne06.src");

INLINE_ASM(_bhEne06_Init, 0x34c, "asm/nonmatching/./en06/_bhEne06_Init.src");

void bhEne06_Brain(BH_PWORK* epw)
{ 
    bhEne06_BrainType[epw->type](epw); 
}

MERGE_POOL(_bhEne06_Brain);

INLINE_ASM(_func_8C0731B6, 0x136, "asm/nonmatching/./en06/_func_8C0731B6.src");

INLINE_ASM(_func_8C0732EC, 0x32, "asm/nonmatching/./en06/_func_8C0732EC.src");

void bhEne06_Move(BH_PWORK* epw)
{
    bhEne06_MoveMode2[epw->mode2](epw);
    if ((epw->flg & 4) && !(epw->flg & 2))
    {
        epw->mode0 = 3;
        epw->mode1 = 0;
        epw->mode2 = 0;
        epw->mode3 = 0;      
        epw->flg &= ~4;        
        bhEne06_Damage(epw);
        return;
    }
    if (epw->mode1 == 1)
    {
        bhEne06_Brain(epw);
    }
}

MERGE_POOL(_bhEne06_Move);

void bhEne06_MV00(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->mtn_no = 4;
        epw->frm_no = (32768.0f * njRandom()) * epw->mnwP[epw->mtn_no].frm_num;
        epw->hokan_count = 0;

        epw->flg |= 0x180000;
        epw->flg &= ~0x400000;

        if (njRandom() < 0.8f)
        {
            epw->ct0 = (int)(30.0f * njRandom()) + 30;
        }
        else
        {
            epw->ct0 = (int)(90.0f * njRandom()) + 120;
        }
        epw->mode3++;

    case 1:
        epw->ax += (short)-epw->ax / 8;

        if (epw->ct0-- == 0)
        {
            epw->mode1 = 0;
            epw->mode2 = 1;
            epw->mode3 = 0;
        }
    }
}

MERGE_POOL(_bhEne06_MV00);

INLINE_ASM(_bhEne06_MV01, 0x22c, "asm/nonmatching/./en06/_bhEne06_MV01.src");

INLINE_ASM(_bhEne06_MV02, 0x3e2, "asm/nonmatching/./en06/_bhEne06_MV02.src");

INLINE_ASM(_bhEne06_MV03, 0x396, "asm/nonmatching/./en06/_bhEne06_MV03.src");

void bhEne06_MV04(void)
{

}

MERGE_POOL(_bhEne06_MV04);

INLINE_ASM(_bhEne06_MV05, 0x220, "asm/nonmatching/./en06/_bhEne06_MV05.src");

void bhEne06_MV06(void)
{

}

MERGE_POOL(_bhEne06_MV06);

void bhEne06_MV07(void)
{

}

MERGE_POOL(_bhEne06_MV07);

INLINE_ASM(_bhEne06_MV08, 0x1ac, "asm/nonmatching/./en06/_bhEne06_MV08.src");

INLINE_ASM(_bhEne06_MV09, 0x24e, "asm/nonmatching/./en06/_bhEne06_MV09.src");

INLINE_ASM(_bhEne06_MV10, 0x25c, "asm/nonmatching/./en06/_bhEne06_MV10.src");

void bhEne06_Nage(BH_PWORK* epw)
{
    bhEne06_NageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne06_Nage);

INLINE_ASM(_bhEne06_NG00, 0x400, "asm/nonmatching/./en06/_bhEne06_NG00.src");

INLINE_ASM(_bhEne06_Damage, 0x174, "asm/nonmatching/./en06/_bhEne06_Damage.src");

INLINE_ASM(_bhEne06_DG00, 0x380, "asm/nonmatching/./en06/_bhEne06_DG00.src");

INLINE_ASM(_bhEne06_DG01, 0x360, "asm/nonmatching/./en06/_bhEne06_DG01.src");

void bhEne06_Die(BH_PWORK* epw)
{
    bhEne06_DeadMode2[epw->mode2](epw); 
}

MERGE_POOL(_bhEne06_Die);

INLINE_ASM(_bhEne06_DD00, 0x2d4, "asm/nonmatching/./en06/_bhEne06_DD00.src");

INLINE_ASM(_bhEne06_DD01, 0x2d2, "asm/nonmatching/./en06/_bhEne06_DD01.src");

INLINE_ASM(_bhEne06_DD02, 0x2e2, "asm/nonmatching/./en06/_bhEne06_DD02.src");

INLINE_ASM(_bhEne06_DD03, 0xc2, "asm/nonmatching/./en06/_bhEne06_DD03.src");

INLINE_ASM(_bhEne06_DD04, 0x4a, "asm/nonmatching/./en06/_bhEne06_DD04.src");

INLINE_ASM(_bhEne06_SearchPlayer, 0x7c, "asm/nonmatching/./en06/_bhEne06_SearchPlayer.src");

INLINE_ASM(_bhEne06_CollisionWalls, 0x1ec, "asm/nonmatching/./en06/_bhEne06_CollisionWalls.src");

INLINE_ASM(_bhEne06_FloorCollision, 0xf8, "asm/nonmatching/./en06/_bhEne06_FloorCollision.src");

INLINE_ASM(_bhEne06_CheckLeaningWall, 0x168, "asm/nonmatching/./en06/_bhEne06_CheckLeaningWall.src");

INLINE_ASM(_bhEne06_AvoidWall, 0x4d4, "asm/nonmatching/./en06/_bhEne06_AvoidWall.src");

INLINE_ASM(_bhEne06_PlayerControl, 0x1b4, "asm/nonmatching/./en06/_bhEne06_PlayerControl.src");

INLINE_ASM(_bhEne06_SetRinpunEffect, 0x1ac, "asm/nonmatching/./en06/_bhEne06_SetRinpunEffect.src");

INLINE_ASM(_bhEne06_HitMark, 0x318, "asm/nonmatching/./en06/_bhEne06_HitMark.src");

INLINE_ASM(_bhEne06_DeadCheck, 0x1a4, "asm/nonmatching/./en06/_bhEne06_DeadCheck.src");
