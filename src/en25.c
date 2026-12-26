#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en25.h"
#include "eneset.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon1.h"

extern void (*bhEne25_Mode0[6])(BH_PWORK*);

void bhEne25(BH_PWORK* epw)
{
    bhEne25_Mode0[epw->mode0](epw);

    bhSetMotion(epw, epw->mtn_add, epw->mtn_md, epw->mtn_tp);
    bhCalcModel(epw);

    if (EXP0_UC(0x8) == 1)
    {
        bhEne25_PlayerControl(epw);
    }
}

MERGE_POOL(_bhEne25);

INLINE_ASM(_bhEne25_Init, 0x176, "asm/nonmatching/./en25/_bhEne25_Init.src");

void bhEne25_Brain(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne25_Brain);

INLINE_ASM(_bhEne25_Move, 0xca, "asm/nonmatching/./en25/_bhEne25_Move.src");

void bhEne25_MV00(BH_PWORK* epw)
{
    if ((epw->mode1 == 1) && (EXP0_UC(0x0) == 1))
    {
        epw->mode2 = 1;
        epw->mode3 = 0;
    }
}

MERGE_POOL(_bhEne25_MV00);

INLINE_ASM(_bhEne25_MV01, 0x20c, "asm/nonmatching/./en25/_bhEne25_MV01.src");

INLINE_ASM(_bhEne25_MV02, 0x98, "asm/nonmatching/./en25/_bhEne25_MV02.src");

void bhEne25_MV03(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->mtn_no = 0;
        epw->frm_no = 0;
        epw->hokan_count = 0;
        epw->hokan_rate = 0;
        epw->mtn_add = 0;
        epw->ct0 = 20;
        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode2 = 0;
            epw->mode3 = 0;
        }
    }
}

MERGE_POOL(_bhEne25_MV03);

void bhEne25_Nage(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne25_Nage);

void bhEne25_Damage(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne25_Damage);

void bhEne25_Die(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne25_Die);

INLINE_ASM(_func_8C0AB954, 0x168, "asm/nonmatching/./en25/_func_8C0AB954.src");

INLINE_ASM(_bhEne25_PlayerControl, 0xe4, "asm/nonmatching/./en25/_bhEne25_PlayerControl.src", void bhEne25_PlayerControl(BH_PWORK* epw));
