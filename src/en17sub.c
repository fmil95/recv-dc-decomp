#include "main.h"
#include "en17sub.h"

typedef void (*LArm_Mode0_proc)(BH_PWORK*);
typedef void (*RArm_Mode0_proc)(BH_PWORK*);

extern RArm_Mode0_proc bhEne17RArm_Mode0[4];

INLINE_ASM(_bhEne17LArm, 0x5c, "asm/nonmatching/./en17sub/_bhEne17LArm.src");

void bhEne17LArm_Init(BH_PWORK* epw) 
{
    BH_PWORK* epp;
    float *ax_p1, *ax_p2;
    int i;

    epp = (BH_PWORK*)epw->lkwkp;

    epw->stflg = 0;
    epw->flg |= 0x8000;
    epw->mdflg |= 0x20;

    ax_p1 = (float *)epp->exp1;
    ax_p2 = (float *)(epp->exp1 + 0x138);

    for (i = 0; i < 0xF; i++, ax_p1++, ax_p2++)
    {
        *ax_p1 = 0;
        *ax_p2 = 0;
    }

    ax_p1 = (float *)(epp->exp1 + 0x48);
    ax_p2 = (float *)(epp->exp1 + 0x180);

    for (i = 0; i < 0x3C; i++, ax_p1++, ax_p2++)
    {
        *ax_p1 = 0;
        *ax_p2 = 0;
    }

    epw->mode0 = 1;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;
}

MERGE_POOL(_bhEne17LArm_Init);

void bhEne17LArm_Move()
{

}

MERGE_POOL(_bhEne17LArm_Move);

void bhEne17RArm(BH_PWORK* epw) 
{
    bhEne17RArm_Mode0[epw->mode0](epw);
    bhCalcModel(epw);
}

MERGE_POOL(_bhEne17RArm);

void bhEne17RArm_Init(BH_PWORK* epw)
{
    epw->stflg = 0;
    epw->flg |= 0x8000;
    epw->mdflg |= 0x20;
    epw->mode0 = 1;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;
}

MERGE_POOL(_bhEne17RArm_Init);

void bhEne17RArm_Move() 
{

}

MERGE_POOL(_bhEne17RArm_Move);

INLINE_ASM(_bhEne17_AxsCheck, 0x2b4, "asm/nonmatching/./en17sub/_bhEne17_AxsCheck.src");
