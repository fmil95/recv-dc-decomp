#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "pwksub.h"
#include "subpl.h"

typedef void (*Subpl_proc)(BH_PWORK*);
typedef void (*InitSubpl_proc)(BH_PWORK*);
typedef void (*MvSubpl_proc)(BH_PWORK*);
typedef void (*Mv00Subpl_proc)(BH_PWORK*);
typedef void (*Mv01Subpl_proc)(BH_PWORK*);

extern Subpl_proc Subpl_tbl[7];
extern InitSubpl_proc subpl_init_tbl[120];
extern MvSubpl_proc subpl_mv_tbl[1];
extern Mv00Subpl_proc subpl_mv00_tbl[15];
extern Mv01Subpl_proc subpl_mv01_tbl[15];

void bhSubpl(BH_PWORK* epw)
{
    epw->flg |= 0x8100;
    epw->flg &= ~0x2;

    Subpl_tbl[epw->mode0](epw);

    bhCalcModel(epw);
}

MERGE_POOL(_bhSubpl);

void init_subpl(BH_PWORK* epw)
{
    epw->mode0 = 1;

    subpl_init_tbl[epw->id - 40](epw);
}

MERGE_POOL(_init_subpl);

void em60_init(BH_PWORK* epw)
{
    epw->hokan_rate = 0;
    epw->hokan_count = 0;

    epw->mtn_add = 32768;

    epw->frm_no = 0;

    epw->mtn_no = 0;
    epw->mtn_md = 0x20;
    epw->mtn_tp = NULL;

    epw->frm_mode = 0;

    epw->mode3 = 3;

    if (epw->id == 199) 
    {
        epw->mlwP->objP += 8;
        epw->mlwP->owP += 8;

        epw->mlwP->obj_num -= 8;

        bhSetMotion(epw, (int)epw->mtn_add, epw->mtn_md, epw->mtn_tp);

        epw->mlwP->obj_num += 8;

        epw->mlwP->owP -= 8;
        epw->mlwP->objP -= 8;
    }

    bhSetMotion(epw, (int)epw->mtn_add, epw->mtn_md, epw->mtn_tp);
}

MERGE_POOL(_em60_init);

void move_subpl(BH_PWORK* epw)
{
    subpl_mv_tbl[epw->mode2](epw);
}

MERGE_POOL(_move_subpl);

void em_sce(BH_PWORK* epw)
{
    subpl_mv01_tbl[epw->ct2](epw);
}

MERGE_POOL(_em_sce);

void bhEne_Event(BH_PWORK* epw)
{
    subpl_mv01_tbl[epw->ct2](epw);
}

MERGE_POOL(_bhEne_Event);

void bhEne_Event2(BH_PWORK* epw)
{
    subpl_mv00_tbl[epw->ct2](epw);
}

MERGE_POOL(_bhEne_Event2);

void mv00_subpl0(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {                              
    case 0:
        epw->mode3 = 1;

        epw->mtn_no = epw->mode1;

        epw->hokan_count = 8;
        epw->hokan_rate = 0;

        epw->mtn_md &= ~0x100;

        epw->frm_mode = 0;
    case 1:
        bhSetMotion(epw, (int)epw->mtn_add, epw->mtn_md, epw->mtn_tp);
        break;
    }
}

MERGE_POOL(_mv00_subpl0);

void mv00_subpl0Ex(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {                              
    case 0:
        epw->mode3 = 1;

        epw->mtn_no = epw->mode1;

        epw->hokan_rate = 0;

        epw->mtn_md &= ~0x100;

        epw->frm_mode = 0;
    case 1:
        bhSetMotion(epw, (int)epw->mtn_add, epw->mtn_md, epw->mtn_tp);
        break;
    }
}

MERGE_POOL(_mv00_subpl0Ex);

INLINE_ASM(_mv00_subpl1, 0xba, "asm/nonmatching/./subpl/_mv00_subpl1.src");

void mv00_subpl2(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {
    case 0:
        epw->mode3 = 1;

        epw->mtn_no = epw->mode1;

        epw->hokan_count = 8;

        epw->frm_mode = 0;

        epw->spd = 0;
        break;
    }
}

MERGE_POOL(_mv00_subpl2);

void mv00_subpl2_0(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {
    case 0:
        epw->mode3 = 1;

        epw->mtn_no = epw->mode1;

        epw->hokan_count = 0;

        epw->frm_mode = 0;

        epw->spd = 0;
        break;
    }
}

MERGE_POOL(_mv00_subpl2_0);

INLINE_ASM(_mv00_subpl3, 0x82, "asm/nonmatching/./subpl/_mv00_subpl3.src");

INLINE_ASM(_mv00_subpl3_0, 0x94, "asm/nonmatching/./subpl/_mv00_subpl3_0.src");

void mv00_subpl5(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {                       
    case 0:
        epw->mode3 = 1;

        epw->mtn_no = epw->mode1;

        epw->hokan_count = 0;

        epw->mtn_add = 65536;
        epw->mtn_tp = NULL;

        epw->frm_mode = 0;
    case 1:
        bhSetMotion(epw, (int)epw->mtn_add, epw->mtn_md, epw->mtn_tp);
        break;
    }
}

MERGE_POOL(_mv00_subpl5);

void mv00_subpl6(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {                            
    case 0:
        epw->mode3 = 1;

        epw->mtn_no = epw->mode1;

        epw->hokan_count = 16;

        epw->mtn_add = 65536;

        epw->mtn_md |= 0x100;

        epw->mtn_tp = NULL;

        epw->frm_mode = 0;
    case 1:
        bhSetMotion(epw, (int)epw->mtn_add, epw->mtn_md, epw->mtn_tp);
        break;
    }
}

MERGE_POOL(_mv00_subpl6);

void mv00_subpl0_1(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {                        
    case 0:
        epw->mode3 = 1;

        epw->mtn_no = epw->mode1;

        epw->hokan_count = 0;

        epw->frm_mode = 0;
    case 1:
        bhSetMotion(epw, (int)epw->mtn_add, epw->mtn_md, epw->mtn_tp);
        break;
    }
}

MERGE_POOL(_mv00_subpl0_1);

int bhSub_DirTarget(BH_PWORK* epw, float x, float z, int ay)
{
    float dx, dz;
    int ang;

    dx = epw->px - x;
    dz = epw->pz - z;

    ang = NJM_RAD_ANG(atan2f(dx, dz));
    ang = (short)(ang - epw->ay);

    if (abs(ang) > ay)
    {
        if (ang > 0)
        {
            ang = ay;
        }
        else
        {
            ang = -ay;
        }
    }

    return ang;
}

MERGE_POOL(_bhSub_DirTarget);

INLINE_ASM(_func_8C040C26, 0x76, "asm/nonmatching/./subpl/_func_8C040C26.src");

void mv00_subpl10(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {
    case 0:
        epw->mode3 = 1;

        epw->mtn_no = epw->mode1;

        epw->frm_mode = 0;

        epw->spd = 0;
        break;
    }
}

MERGE_POOL(_mv00_subpl10);

void bhEne28()
{

}
