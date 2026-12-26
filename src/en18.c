#include "main.h"
#include "MdlPut.h"
#include "en13.h"
#include "en18.h"
#include "eneset.h"
#include "subpl.h"
#include "zonzon1.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);

extern MoveMode2_proc bhEne18_MoveMode2[6];

INLINE_ASM(_bhEne18, 0x3c, "asm/nonmatching/./en18/_bhEne18.src");

INLINE_ASM(_bhEne18_Init, 0x588, "asm/nonmatching/./en18/_bhEne18_Init.src");

void func_8C09942C()
{

}

void bhEne18_Move(BH_PWORK* epw)
{
    bhEne18_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne18_Move);

void bhEne18_MV00(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
        case 0:
            epw->mlwP->objP = *(NJS_CNK_OBJECT **)(epw->exp0 + 0x4);

            epw->shp_ct = 0.0f;
            epw->mdflg &= ~2;
            epw->mode3++;

            break;
    }
}

MERGE_POOL(_bhEne18_MV00);

INLINE_ASM(_bhEne18_MV01, 0xbe, "asm/nonmatching/./en18/_bhEne18_MV01.src");

INLINE_ASM(_bhEne18_MV02, 0x1be, "asm/nonmatching/./en18/_bhEne18_MV02.src");

void bhEne18_MV03() 
{

}

MERGE_POOL(_bhEne18_MV03);

INLINE_ASM(_bhEne18_MV04, 0x200, "asm/nonmatching/./en18/_bhEne18_MV04.src");

INLINE_ASM(_bhEne18_MV05, 0x1e4, "asm/nonmatching/./en18/_bhEne18_MV05.src");

void bhEne18_Nage()
{

}

MERGE_POOL(_bhEne18_Nage);

void bhEne18_Damage()
{

}

MERGE_POOL(_bhEne18_Damage);

INLINE_ASM(_bhEne18_Die, 0x64, "asm/nonmatching/./en18/_bhEne18_Die.src");

INLINE_ASM(_bhEne18_HitMark, 0x3ba, "asm/nonmatching/./en18/_bhEne18_HitMark.src");

INLINE_ASM(_func_8C099EFA, 0x14, "asm/nonmatching/./en18/_func_8C099EFA.src");

INLINE_ASM(_func_8C099F0E, 0x122, "asm/nonmatching/./en18/_func_8C099F0E.src");
