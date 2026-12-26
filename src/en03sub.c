#include "main.h"
#include "en03.h"
#include "en03sub.h"
#include "eneset.h"
#include "hitchkl.h"
#include "zonzon1.h"

extern void (*bhEne03s_Mode0[3])(BH_PWORK*);
extern void (*bhEne03s_MoveMode2[1])(BH_PWORK*);

void bhEne03s(BH_PWORK* epw)
{
    bhEne03s_Mode0[epw->mode0](epw);
}

MERGE_POOL(_bhEne03s);

void bhEne03s_Init(BH_PWORK* epw)
{
    epw->ar = 0.3f;
    epw->ah = 0.3f;
    epw->car = 0.3f;
    epw->cah = 0.3f;
    epw->mode0 = 2;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;

    if (epw->exp0 == NULL)
    {
        epw->exp0 = bhEne_CallocWork(0xD4, 0x8);
    }

    EXP0_US(0x0) = 0x0;
}

MERGE_POOL(_bhEne03s_Init);

void bhEne03s_Move(BH_PWORK* epw)
{
    bhEne03s_MoveMode2[epw->mode2](epw);

    if (epw->mode0 == 1)
    {
        if ((EXP0_US(0x0) & 0x2) == 0)
        {
            bhEne03s_WallCheck(epw);
        }
        else
        {
            bhEne03s_WallCheck2(epw);
        }
    }
}

MERGE_POOL(_bhEne03s_Move);

INLINE_ASM(_bhEne03s_MV00, 0x4ca, "asm/nonmatching/./en03sub/_bhEne03s_MV00.src");

void bhEne03s_Dummy(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne03s_Dummy);

INLINE_ASM(_bhEne03s_WallCheck, 0x42a, "asm/nonmatching/./en03sub/_bhEne03s_WallCheck.src", void bhEne03s_WallCheck(BH_PWORK* epw));

INLINE_ASM(_bhEne03s_WallCheck2, 0x150, "asm/nonmatching/./en03sub/_bhEne03s_WallCheck2.src", void bhEne03s_WallCheck2(BH_PWORK* epw));

INLINE_ASM(_bhEne03s_InitCollision, 0x320, "asm/nonmatching/./en03sub/_bhEne03s_InitCollision.src");
