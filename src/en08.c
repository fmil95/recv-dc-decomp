#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "en03.h"
#include "en08.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "pwksub.h"
#include "subpl.h"
#include "zonzon1.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);

extern Mode0_proc bhEne08_Mode0[6];
extern MoveMode2_proc bhEne08_MoveMode2[3];

void bhEne08(BH_PWORK* epw)
{
    bhEne08_Mode0[epw->mode0](epw);
    bhSetMotion(epw, epw->mtn_add, epw->mtn_md, epw->mtn_tp);
    epw->ar = 5.0f;
    bhEne03_Collision(epw);
    bhEne_CheckEnemiesBall(epw);
    bhCalcModel(epw);
}

MERGE_POOL(_bhEne08);

INLINE_ASM(_bhEne08_Init, 0x92, "asm/nonmatching/./en08/_bhEne08_Init.src");

INLINE_ASM(_func_8C07BD36, 0x12, "asm/nonmatching/./en08/_func_8C07BD36.src");

void func_8C07BD48()
{

}

void bhEne08_Move(BH_PWORK* epw) 
{ 
    bhEne08_MoveMode2[epw->mode2](epw); 
}

MERGE_POOL(_bhEne08_Move);

INLINE_ASM(_bhEne08_MV00, 0x310, "asm/nonmatching/./en08/_bhEne08_MV00.src");

INLINE_ASM(_bhEne08_MV01, 0x320, "asm/nonmatching/./en08/_bhEne08_MV01.src");

INLINE_ASM(_bhEne08_MV02, 0x12e, "asm/nonmatching/./en08/_bhEne08_MV02.src");

void bhEne08_Nage(void)
{

}

MERGE_POOL(_bhEne08_Nage);

void bhEne08_Damage(void)
{

}

MERGE_POOL(_bhEne08_Damage);

void bhEne08_Die(void)
{

}

MERGE_POOL(_bhEne08_Die);
