#include "main.h"
#include "MdlPut.h"
#include "en03.h"
#include "en24.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "pwksub.h"
#include "subpl.h"
#include "zonzon1.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*BrainType_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);

extern BrainType_proc bhEne24_BrainType[1];

INLINE_ASM(_bhEne24, 0xd4, "asm/nonmatching/./en24/_bhEne24.src");

INLINE_ASM(_bhEne24_Init, 0xd6, "asm/nonmatching/./en24/_bhEne24_Init.src");

void bhEne24_Brain(BH_PWORK* epw)
{
    bhEne24_BrainType[epw->type](epw);
}

MERGE_POOL(_bhEne24_Brain);

INLINE_ASM(_bhEne24_BR00, 0xfa, "asm/nonmatching/./en24/_bhEne24_BR00.src");

INLINE_ASM(_bhEne24_Move, 0x196, "asm/nonmatching/./en24/_bhEne24_Move.src");

void bhEne24_MV00(void)
{

}

MERGE_POOL(_bhEne24_MV00);

void bhEne24_MV01(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg &= ~0x80000;
        epw->flg |= 0x20;
        epw->ct0 = (int)(20.0f * njRandom()) + 10;
        epw->mode3++;

    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode1 = 1;
            epw->mode2 = (njRandom() > 0.5f) ? 2 : 3;
            epw->mode3 = 0;
        }

    }
}

MERGE_POOL(_bhEne24_MV01);

INLINE_ASM(_bhEne24_MV02, 0x1d8, "asm/nonmatching/./en24/_bhEne24_MV02.src");

void bhEne24_MV03(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->way = (njRandom() > 0.5f) ? 273 : -273;

        epw->ct0 = (int)(45.0f * njRandom()) + 15;

        epw->flg |= 0x80000;

        epw->mode3++;

    case 1:
        epw->ay += epw->way;

        if (epw->ct0-- == 0)
        {
            epw->mode1 = 1;
            epw->mode2 = 2;
            epw->mode3 = 0;
        }
    }
}

MERGE_POOL(_bhEne24_MV03);

INLINE_ASM(_bhEne24_MV04, 0x224, "asm/nonmatching/./en24/_bhEne24_MV04.src");

void bhEne24_MV05(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x100000;
        epw->flg &= ~0x80000;
        epw->flg &= ~0x20;
        epw->mode3++;

    case 1:
        if (epw->flg & 0x100000)
        {
            epw->px += epw->xn;
            epw->py += epw->yn;
            epw->pz += epw->zn;
            epw->yn -= 0.33f;
            break;
        }
        epw->flg |= 0x20;
        epw->mode1 = 0;
        epw->mode2 = 2;
        epw->mode3 = 0;
    }
}

MERGE_POOL(_bhEne24_MV05);

void bhEne24_Nage(void)
{

}

MERGE_POOL(_bhEne24_Nage);

void bhEne24_Damage(void)
{

}

MERGE_POOL(_bhEne24_Damage);

void bhEne24_Die(void)
{

}

MERGE_POOL(_bhEne24_Die);

void bhEne24_Dummy(void)
{

}

MERGE_POOL(_bhEne24_Dummy);

void bhEne24_CollisionWalls(BH_PWORK* epw)
{
    epw->py += epw->ar;
    bhEne03_Collision(epw);
    epw->py -= epw->ar;
}

MERGE_POOL(_bhEne24_CollisionWalls);

INLINE_ASM(_bhEne24_CollisionLine, 0x64, "asm/nonmatching/./en24/_bhEne24_CollisionLine.src");

INLINE_ASM(_bhEne24_DeadCheck, 0x190, "asm/nonmatching/./en24/_bhEne24_DeadCheck.src");
