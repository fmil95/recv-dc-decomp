#include "main.h"
#include "en20.h"
#include "eneset.h"
#include "subpl.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);

extern Mode0_proc bhEne20_Mode0[6];
extern MoveMode2_proc bhEne20_MoveMode2[8];

void bhEne20(BH_PWORK* epw) 
{
    bhEne20_Mode0[epw->mode0](epw);
    bhSetMotion(epw, epw->mtn_add, (int) epw->mtn_md, epw->mtn_tp);
    bhCalcModel(epw);
}

MERGE_POOL(_bhEne20);

INLINE_ASM(_bhEne20_Init, 0xcc, "asm/nonmatching/./en20/_bhEne20_Init.src");

void func_8C09EEF4()
{

}

void bhEne20_Move(BH_PWORK* epw) 
{
    if (epw->mode0 == 1) 
    {
        bhEne20_MoveMode2[epw->mode2](epw);
    }
}

MERGE_POOL(_bhEne20_Move);

void bhEne20_MV00(BH_PWORK* epw) 
{
    unsigned int rnd;

    switch (epw->mode3)
    {
        case 0:
            if (epw->mtn_no != 0) 
            {
                epw->mtn_no = 0;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
            }

            epw->ct0 = (rand() % 10) + 10;
            epw->mode3++;
        case 1:
            if (epw->ct0-- == 0) 
            {
                epw->mode0 = 1;
                epw->mode1 = 0;

                rnd = rand() % 6;

                if (rnd == 0) 
                {
                    epw->mode2 = 6;
                }
                else if (rnd == 1) 
                {
                    epw->mode2 = 7;
                } 
                else 
                {
                    epw->mode2 = 0;
                }

                epw->mode3 = 0;
            }
    }
}

MERGE_POOL(_bhEne20_MV00);

INLINE_ASM(_bhEne20_MV01, 0xca, "asm/nonmatching/./en20/_bhEne20_MV01.src");

void bhEne20_MV02(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
        case 0:
            if (epw->mtn_no != 7) 
            {
                epw->mtn_no = 7;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
            }

            epw->ct0 = (rand() % 10) + 0xA;
            epw->spd = 0.0f;
            epw->mode3++;
        case 1:
            bhAddSpeed(epw, 0);

            if (epw->ct0-- == 0) 
            {
                epw->mode0 = 1;
                epw->mode1 = 0;
                epw->mode2 = 1;
                epw->mode3 = 0;
            }
    }
}

MERGE_POOL(_bhEne20_MV02);

void bhEne20_MV03(BH_PWORK* epw) 
{
    switch (epw->mode3)
    {
        case 0:
            if (epw->mtn_no != 7)
            {
                epw->mtn_no = 7;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
            }

            epw->ct0 = (rand() % 10) + 0xA;
            epw->spd = 0.0f;
            epw->mode3++;
        case 1:
            bhAddSpeed(epw, 0);

            if (epw->ct0-- == 0) 
            {
                epw->mode0 = 1;
                epw->mode1 = 0;
                epw->mode2 = 1;
                epw->mode3 = 0;
            }
    }
}

MERGE_POOL(_bhEne20_MV03);

void bhEne20_MV04(BH_PWORK* epw) 
{
    switch (epw->mode3)
    {
        case 0:
            if (epw->mtn_no != 5) 
            {
                epw->mtn_no = 5;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
            }

            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num;
            epw->spd = 0.0f;
            epw->mode3++;
        case 1:
            bhAddSpeed(epw, 0);

            if (epw->ct0-- == 0)
            {
                epw->mode0 = 1;
                epw->mode1 = 0;
                epw->mode2 = 1;
                epw->mode3 = 0;
            }
    }
}

MERGE_POOL(_bhEne20_MV04);

void bhEne20_MV05(BH_PWORK* epw) 
{
    switch (epw->mode3)
    {
        case 0:
            if (epw->mtn_no != 6) 
            {
                epw->mtn_no = 6;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
            }

            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num;
            epw->spd = 0.0f;
            epw->mode3++;
        case 1:
            bhAddSpeed(epw, 0);

            if (epw->ct0-- == 0)
            {
                epw->mode0 = 1;
                epw->mode1 = 0;
                epw->mode2 = 1;
                epw->mode3 = 0;
            }
    }
}

MERGE_POOL(_bhEne20_MV05);

void bhEne20_MV06(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {
        case 0:
            if (epw->mtn_no != 3) 
            {
                epw->mtn_no = 3;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
            }

            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num;    
            epw->mode3++;
        case 1:
            if (epw->ct0-- == 0)
            {
                epw->mtn_no = 4;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
                epw->ct0 = epw->mnwP[epw->mtn_no].frm_num * 2;
                epw->mode3++;
            }

            break;

        case 2:
            if (epw->ct0-- == 0)
            {
                epw->mode0 = 1;
                epw->mode1 = 0;
                epw->mode2 = 0;
                epw->mode3 = 0;
            }
    }
}

MERGE_POOL(_bhEne20_MV06);

void bhEne20_MV07(BH_PWORK* epw) 
{
    switch (epw->mode3) 
    {
        case 0:
            if (epw->mtn_no != 2) 
            {
                epw->mtn_no = 2;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
            }

            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num;
            epw->mode3++;
        case 1:
            if (epw->ct0-- == 0)
            {
                epw->mtn_no = 1;
                epw->frm_no = 0;
                epw->hokan_count = 3;
                epw->hokan_rate = 0x8000;
                epw->ct0 = epw->mnwP[epw->mtn_no].frm_num;
                epw->mode3++;
            }

            break;

        case 2:
            if (epw->ct0-- == 0)
            {
                epw->mode0 = 1;
                epw->mode1 = 0;
                epw->mode2 = 0;
                epw->mode3 = 0;
            }
    }
}

MERGE_POOL(_bhEne20_MV07);

void bhEne20_Nage(void) 
{

}

MERGE_POOL(_bhEne20_Nage);

void bhEne20_Damage(void) 
{

}

MERGE_POOL(_bhEne20_Damage);

void bhEne20_Die(void) 
{

}

MERGE_POOL(_bhEne20_Die);
