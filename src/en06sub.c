#include "main.h"
#include "en03.h"
#include "en06sub.h"
#include "eneset.h"
#include "hitchkl.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);

extern Mode0_proc bhEne06s_Mode0[3];
extern MoveMode2_proc bhEne06s_MoveMode2[2];

void bhEne06s(BH_PWORK* epw)
{
    bhEne06s_Mode0[epw->mode0](epw);

    if ((epw->flg & 0x10))
    {
        if (epw->lkono < 4)
        {
            bhEne06s_WallCheck(epw);
        }
        else
        {
            bhEne06s_FloorCollision(epw);
            bhEne03_Collision(epw);
        }
    }
}

MERGE_POOL(_bhEne06s);

void bhEne06s_Init(BH_PWORK* epw)
{
    epw->flg &= ~0x10;

    epw->ar = 0.5f;
    epw->ah = 0.3f;

    epw->car = 0.5f;
    epw->cah = 0.3f;

    epw->mode0 = 2;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;

    if (epw->exp0 == NULL)
    {
        epw->exp0 = bhEne_CallocWork(68, 8);
    }
}

MERGE_POOL(_bhEne06s_Init);

void bhEne06s_Move(BH_PWORK* epw)
{
    bhEne06s_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne06s_Move);

INLINE_ASM(_bhEne06s_MV00, 0x266, "asm/nonmatching/./en06sub/_bhEne06s_MV00.src");

INLINE_ASM(_bhEne06s_MV01, 0x3ce, "asm/nonmatching/./en06sub/_bhEne06s_MV01.src");

void bhEne06s_Dummy()
{

}

MERGE_POOL(_bhEne06s_Dummy);

INLINE_ASM(_bhEne06s_FloorCollision, 0xc6, "asm/nonmatching/./en06sub/_bhEne06s_FloorCollision.src", void bhEne06s_FloorCollision(BH_PWORK* epw));

INLINE_ASM(_bhEne06s_WallCheck, 0x17c, "asm/nonmatching/./en06sub/_bhEne06s_WallCheck.src", void bhEne06s_WallCheck(BH_PWORK* epw));
