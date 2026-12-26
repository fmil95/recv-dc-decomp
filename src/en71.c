#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "en71.h"
#include "eneset.h"
#include "subpl.h"

typedef void (*bhEne71_Mode0_proc)(BH_PWORK* epw);

extern bhEne71_Mode0_proc bhEne71_Mode0[6];

void bhEne71(BH_PWORK* epw) 
{
    bhEne71_Mode0[epw->mode0](epw);

    epw->mode2++;

    if (epw->mode2 > 2) 
    {
        epw->mode2 = 0;

        epw->mode3++;

        if (epw->mode3 > 3) 
        {
            epw->mode3 = 0;
        }
    }

    epw->mlwP = &epw->mdl[epw->mode3];

    bhSetMotion(epw, epw->mtn_add, epw->mtn_md, epw->mtn_tp);

    bhCalcModel(epw);
}

MERGE_POOL(_bhEne71);

INLINE_ASM(_bhEne71_Init, 0xb4, "asm/nonmatching/./en71/_bhEne71_Init.src");

void func_8C0B8250()
{

}

void bhEne71_Move()
{

}

MERGE_POOL(_bhEne71_Move);

void bhEne71_Nage()
{

}

MERGE_POOL(_bhEne71_Nage);

void bhEne71_Damage()
{

}

void bhEne71_Die()
{

}
