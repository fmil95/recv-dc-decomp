#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en05.h"
#include "en05sub.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "pwksub.h"
#include "rutchk.h"
#include "subpl.h"
#include "zonzon1.h"

typedef void (*bhEne05_Mode0_proc)(BH_PWORK* epw);
typedef void (*bhEne05_BrainType_proc)(BH_PWORK* epw);
typedef void (*bhEne05_MoveMode2_proc)(BH_PWORK* epw);
typedef void (*bhEne05_DamageMode2_proc)(BH_PWORK* epw);
typedef void (*bhEne05_DeadMode2_proc)(BH_PWORK* epw);

extern NJS_VECTOR hu_020[25];
extern NJS_VECTOR hu_012[30];
extern NJS_VECTOR hu_0135[30];
extern NJS_VECTOR hu_016[48];
extern NJS_VECTOR hu_017[45];
extern BP_WORK BloodParam;
extern bhEne05_BrainType_proc bhEne05_BrainType[8];
extern bhEne05_DeadMode2_proc bhEne05_DeadMode2[9];

INLINE_ASM(_bhEne05, 0x1bc, "asm/nonmatching/./en05/_bhEne05.src");

INLINE_ASM(_bhEne05_Init, 0x35a, "asm/nonmatching/./en05/_bhEne05_Init.src");

void bhEne05_Brain(BH_PWORK* epw) 
{
    bhEne05_BrainType[epw->type](epw);
}

MERGE_POOL(_bhEne05_Brain);

INLINE_ASM(_bhEne05_BR00, 0xa1c, "asm/nonmatching/./en05/_bhEne05_BR00.src");

void bhEne05_BR01(void)
{

}

MERGE_POOL(_bhEne05_BR01);

void bhEne05_BR02(BH_PWORK* epw)
{
    epw->mode0 = 1;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;
}

MERGE_POOL(_bhEne05_BR02);

INLINE_ASM(_bhEne05_Move, 0x9c, "asm/nonmatching/./en05/_bhEne05_Move.src");

void bhEne05_MV00(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x40000;
        if (epw->mtn_no != 3)
        {
            epw->frm_no = 0;
            epw->mtn_no = 3;
            epw->hokan_count = 20;
            epw->hokan_rate = 45875;
            epw->mtn_md &= ~2;
        }
        epw->mtn_add = 65536;
        epw->ct0 = 30;
        epw->mode3++;

    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode1 = 1;
            epw->mode2 = 1;
            epw->mode3 = 0;
        }
    }
}

MERGE_POOL(_bhEne05_MV00);

INLINE_ASM(_bhEne05_MV01, 0x498, "asm/nonmatching/./en05/_bhEne05_MV01.src");

INLINE_ASM(_bhEne05_MV02, 0x1fc, "asm/nonmatching/./en05/_bhEne05_MV02.src");

INLINE_ASM(_bhEne05_MV03, 0x396, "asm/nonmatching/./en05/_bhEne05_MV03.src");

void bhEne05_MV04(void)
{

}

MERGE_POOL(_bhEne05_MV04);

INLINE_ASM(_bhEne05_MV05, 0x516, "asm/nonmatching/./en05/_bhEne05_MV05.src");

INLINE_ASM(_bhEne05_MV06, 0x392, "asm/nonmatching/./en05/_bhEne05_MV06.src");

INLINE_ASM(_bhEne05_MV07, 0x56a, "asm/nonmatching/./en05/_bhEne05_MV07.src");

INLINE_ASM(_bhEne05_MV08, 0x1ee, "asm/nonmatching/./en05/_bhEne05_MV08.src");

INLINE_ASM(_bhEne05_MV09, 0x366, "asm/nonmatching/./en05/_bhEne05_MV09.src");

INLINE_ASM(_bhEne05_MV10, 0x166, "asm/nonmatching/./en05/_bhEne05_MV10.src");

void bhEne05_MV11(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x40000;
        epw->mtn_no = 35;
        epw->frm_no = 4456448;
        epw->hokan_count = 60;
        epw->hokan_rate = 58982;
        epw->mtn_add = 65536;
        epw->mode3++;
        break;

    case 1:
        if (epw->frm_no == 9175040)
        {
            epw->frm_no = 4456448;
            epw->hokan_count = 10;
            epw->hokan_rate = 45875;
        }
    }
}

MERGE_POOL(_bhEne05_MV11);

INLINE_ASM(_bhEne05_MV12, 0x340, "asm/nonmatching/./en05/_bhEne05_MV12.src");

INLINE_ASM(_bhEne05_MV13, 0x378, "asm/nonmatching/./en05/_bhEne05_MV13.src");

void bhEne05_MV14(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x40000;
        epw->flg |= 0x78;
        epw->mtn_no = 3;
        epw->frm_no = 0;
        epw->hokan_count = 0;
        epw->mtn_md &= ~2;
        epw->mtn_add = 65536;
        epw->py = bhGetGroundPosition((NJS_POINT3*)&epw->px);
        epw->flr_no = bhCheckFloorNum(epw->py);
        epw->mode3++;
    }
}

MERGE_POOL(_bhEne05_MV14);

INLINE_ASM(_bhEne05_MV15, 0x2b2, "asm/nonmatching/./en05/_bhEne05_MV15.src");

INLINE_ASM(_bhEne05_MV16, 0xc0, "asm/nonmatching/./en05/_bhEne05_MV16.src");

INLINE_ASM(_bhEne05_MV17, 0x27c, "asm/nonmatching/./en05/_bhEne05_MV17.src");

void bhEne05_Nage(void)
{

}

MERGE_POOL(_bhEne05_Nage);

INLINE_ASM(_func_8C06D31A, 0x22, "asm/nonmatching/./en05/_func_8C06D31A.src");

INLINE_ASM(_bhEne05_Damage, 0x44c, "asm/nonmatching/./en05/_bhEne05_Damage.src");

void bhEne05_DG00(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg &= ~0x40000;
        epw->mtn_no = 20;
        epw->frm_no = 0;
        epw->hokan_count = 10;
        epw->hokan_rate = 32768;
        epw->mtn_add = 65536;
        epw->flg |= 0xC00000;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->mode3++;

    case 1:
        if (epw->frm_no == 524288)
        {
            bhEne05_DustEffect(epw, 1);
        }
        if (epw->ct0-- == 0)
        {
            epw->mtn_no = 17;
            epw->frm_no = 0;
            epw->hokan_count = 10;
            epw->hokan_rate = 32768;
            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 2;
            epw->mode3++;
        }
        bhEne_AddNullTrans(epw, hu_020);
        break;

    case 2:
        bhEne_AddNullTrans(epw, hu_017);
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 2;
            epw->mode3 = 0;
            epw->flg &= ~0xC00000;
            epw->flg &= ~4;
        }
    }
}

MERGE_POOL(_bhEne05_DG00);

void bhEne05_DG01(void)
{

}

MERGE_POOL(_bhEne05_DG01);

void bhEne05_DG02(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x40000;
        epw->mtn_no = 22;
        epw->frm_no = 0;
        epw->hokan_count = 10;
        epw->hokan_rate = 32768;
        epw->mtn_add = 65536;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->mode3++;

    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 2;
            epw->mode3 = 0;
            epw->flg &= ~4;
        }
    }
}

MERGE_POOL(_bhEne05_DG02);

void bhEne05_DG03(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x40000;
        epw->mtn_no = 23;
        epw->frm_no = 0;
        epw->hokan_count = 10;
        epw->hokan_rate = 32768;
        epw->mtn_add = 65536;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->mode3++;

    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 2;
            epw->mode3 = 0;
            epw->flg &= ~4;
        }
    }
}

MERGE_POOL(_bhEne05_DG03);

void bhEne05_DG04(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        if (epw->mtn_no == 2 || epw->mtn_no == 7 || epw->mtn_no == 10)
        {
            epw->mtn_no = 26;
        } 
        else
        {
            epw->mtn_no = 24;
        }

        epw->frm_no = 0;
        epw->hokan_count = 10;
        epw->hokan_rate = 32768;
        epw->mtn_add = 65536;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->mode3++;

    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 2;
            epw->mode3 = 0;
            epw->flg &= ~4;
        }
    }
}

MERGE_POOL(_bhEne05_DG04);

INLINE_ASM(_bhEne05_DG05, 0x1ec, "asm/nonmatching/./en05/_bhEne05_DG05.src");

void bhEne05_DG06(BH_PWORK* epw) 
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg &= ~0x40000;
        epw->mtn_no = 12;
        epw->frm_no = 0;
        epw->hokan_count = 10;
        epw->hokan_rate = 32768;
        epw->mtn_add = 65536;
        epw->flg |= 0xC00000;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->mode3++;

    case 1:
        bhEne_AddNullTrans(epw, hu_012);
        if (epw->ct0-- == 0)
        {
            epw->mtn_no = 37;
            epw->frm_no = 0;
            epw->hokan_count = 10;
            epw->hokan_rate = 32768;
            epw->ct0 = (20.0f + (30.0f * njRandom()));
            epw->mode3++;
        }

        if (epw->frm_no == 655360)
        {
            bhEne05_DustEffect(epw, 1);
        }
        break;

    case 2:
        if (epw->ct0-- == 0)
        {
            epw->mtn_no = 16;
            epw->frm_no = 0;
            epw->hokan_count = 10;
            epw->hokan_rate = 32768;
            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 2;
            epw->mode3++;
        }
        break;

    case 3:
        bhEne_AddNullTrans(epw, hu_016);
        if (epw->ct0-- == 0) 
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 2;
            epw->mode3 = 0;
            epw->flg &= ~4;
            epw->flg &= ~0xC00000;
        }
    }
}

MERGE_POOL(_bhEne05_DG06);

void bhEne05_DG07(BH_PWORK* epw)
{
    switch (epw->mode3)
    { 
    case 0:
        epw->flg &= ~0x40000;
        epw->mtn_no = 13;
        epw->frm_no = 0;
        epw->hokan_count = 10;
        epw->hokan_rate = 32768;
        epw->mtn_add = 65536;
        epw->flg |= 0xC00000;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->ct1 = 6;
        epw->mode3++;

    case 1:
        bhEne_AddNullTransDir(epw, epw->ayp, hu_0135);

        if (epw->ct1 != 0)
        {
            epw->ay += ((short)(epw->ayp - epw->ay) / epw->ct1);
            epw->ct1--;
        }

        if (epw->ct0-- == 0) 
        {
            epw->mtn_no = 38;
            epw->frm_no = 0;
            epw->hokan_count = 10;
            epw->hokan_rate = 32768;
            epw->ct0 = 20.0f + (30.0f * njRandom());
            epw->mode3++;
        }

        if (epw->frm_no == 589824)
        {
            bhEne05_DustEffect(epw, 1);
        }
        break;

    case 2:
        if (epw->ct0-- == 0)
        {
            epw->mtn_no = 17;
            epw->frm_no = 0;
            epw->hokan_count = 10;
            epw->hokan_rate = 32768;
            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 2;
            epw->mode3++;
        }
        break;

    case 3:
        bhEne_AddNullTrans(epw, hu_017);
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 2;
            epw->mode3 = 0;
            epw->flg &= ~0xC00000;
        }
    }
}

MERGE_POOL(_bhEne05_DG07);

INLINE_ASM(_bhEne05_DG08, 0x250, "asm/nonmatching/./en05/_bhEne05_DG08.src");

INLINE_ASM(_bhEne05_DG09, 0x27c, "asm/nonmatching/./en05/_bhEne05_DG09.src");

INLINE_ASM(_bhEne05_DG10, 0x44a, "asm/nonmatching/./en05/_bhEne05_DG10.src");

INLINE_ASM(_bhEne05_DG11, 0x278, "asm/nonmatching/./en05/_bhEne05_DG11.src");

INLINE_ASM(_bhEne05_DG12, 0x3a6, "asm/nonmatching/./en05/_bhEne05_DG12.src");

INLINE_ASM(_bhEne05_DG13, 0x236, "asm/nonmatching/./en05/_bhEne05_DG13.src");

INLINE_ASM(_bhEne05_ChainDamage, 0xbc, "asm/nonmatching/./en05/_bhEne05_ChainDamage.src");

void bhEne05_Die(BH_PWORK* epw)
{
    bhEne05_DeadMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne05_Die);

void bhEne05_DD00(BH_PWORK* epw)
{
    switch (epw->mode3)
    { 
    case 0:
        epw->flg &= ~0x40000;
        epw->flg |= 0xC00000;
        epw->mtn_no = 12;
        epw->frm_no = 0;
        epw->hokan_count = 10;
        epw->hokan_rate = 32768;
        epw->mtn_add = 65536;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->mode3++;
        break;

    case 1:
        if (epw->mtn_no == 12)
        {
            bhEne_AddNullTrans(epw, hu_012);
        }

        if (epw->ct0-- == 0)
        {
            epw->mtn_no = 39;
            epw->frm_no = 0;
            epw->mtn_add = 65536;
            epw->hokan_count = 10;
            epw->hokan_rate = 45875;
            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 2;
            epw->mode3++;
        }

        if (epw->frm_no == 589824)
        {
            bhEne05_DustEffect(epw, 1);
        }
        break;

    case 2:
        bhEne_BloodPool(epw, (NJS_POINT3*)&epw->px, epw->ay, &BloodParam);
        epw->mode3++;

    case 3:
        epw->mtn_no = 39;
        epw->frm_no = 0;
        epw->mtn_add = 65536;
        epw->hokan_count = 10;
        epw->hokan_rate = 45875;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 2;
        epw->mode3++;
        break;

    case 4:
        if (epw->ct0-- == 0)
        {
            epw->mtn_add = 0;
            epw->ct0 = 150.0f * njRandom();
            epw->mode3--;
            epw->flg &= ~0xC00000;
        }
    }
}

MERGE_POOL(_bhEne05_DD00);

void bhEne05_DD01(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg &= ~0x40000;
        epw->flg |= 0xC00000;
        epw->mtn_no = 13;
        epw->frm_no = 0;
        epw->hokan_count = 10;
        epw->hokan_rate = 32768;
        epw->mtn_add = 65536;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->ct1 = 8;
        epw->mode3 += 1;
        break;

    case 1:
        if (epw->mtn_no == 13)
        {
            bhEne_AddNullTransDir(epw, epw->ayp, hu_0135);
            if (epw->ct1 != 0) 
            {
                epw->ay += (short)(epw->ayp - epw->ay) / epw->ct1;
                epw->ct1--;
            }
        }

        if (epw->ct0-- == 0)
        {
            epw->mtn_no = 40;
            epw->frm_no = 0;
            epw->mtn_add = 65536;
            epw->hokan_count = 10;
            epw->hokan_rate = 45875;
            epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 2;
            epw->mode3++;
        }

        if (epw->frm_no == 589824)
        {
            bhEne05_DustEffect(epw, 1);
        }
        break;

    case 2:
        bhEne_BloodPool(epw, (NJS_POINT3*)&epw->px, epw->ay, &BloodParam);
        epw->mode3++;

    case 3:
        epw->mtn_no = 40;
        epw->frm_no = 0;
        epw->mtn_add = 65536;
        epw->hokan_count = 10;
        epw->hokan_rate = 45875;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 2;
        break;

    case 4:
        if (epw->ct0-- == 0)
        {
            epw->mtn_add = 0;
            epw->ct0 = (150.0f * njRandom());
            epw->mode3--;
            epw->flg &= ~0xC00000;
        }
        break;
    }
}

MERGE_POOL(_bhEne05_DD01);

INLINE_ASM(_bhEne05_DD02, 0x188, "asm/nonmatching/./en05/_bhEne05_DD02.src");

INLINE_ASM(_bhEne05_DD03, 0x1b8, "asm/nonmatching/./en05/_bhEne05_DD03.src");

INLINE_ASM(_bhEne05_DD04, 0x440, "asm/nonmatching/./en05/_bhEne05_DD04.src");

INLINE_ASM(_bhEne05_DD05, 0x26e, "asm/nonmatching/./en05/_bhEne05_DD05.src");

INLINE_ASM(_bhEne05_DD06, 0x168, "asm/nonmatching/./en05/_bhEne05_DD06.src");

INLINE_ASM(_bhEne05_DD07, 0x3b0, "asm/nonmatching/./en05/_bhEne05_DD07.src");

INLINE_ASM(_bhEne05_DD08, 0x278, "asm/nonmatching/./en05/_bhEne05_DD08.src");

INLINE_ASM(_bhEne05_SearchPlayer, 0x156, "asm/nonmatching/./en05/_bhEne05_SearchPlayer.src");

INLINE_ASM(_func_8C070928, 0x2a, "asm/nonmatching/./en05/_func_8C070928.src");

INLINE_ASM(_bhEne05_SetMotionFlg, 0x56, "asm/nonmatching/./en05/_bhEne05_SetMotionFlg.src");

INLINE_ASM(_bhEne05_FixedLegPos, 0x1a0, "asm/nonmatching/./en05/_bhEne05_FixedLegPos.src");

INLINE_ASM(_bhEne05_CheckWall, 0x3e8, "asm/nonmatching/./en05/_bhEne05_CheckWall.src");

INLINE_ASM(_bhEne05_CheckLeaningWall, 0x1a0, "asm/nonmatching/./en05/_bhEne05_CheckLeaningWall.src");

INLINE_ASM(_bhEne05_FloorCollision, 0x110, "asm/nonmatching/./en05/_bhEne05_FloorCollision.src");

INLINE_ASM(_bhEne05_SetWeponAtr, 0x88, "asm/nonmatching/./en05/_bhEne05_SetWeponAtr.src");

INLINE_ASM(_bhEne05_InitDamage, 0x48c, "asm/nonmatching/./en05/_bhEne05_InitDamage.src");

INLINE_ASM(_bhEne05_WaterEffect, 0x1d0, "asm/nonmatching/./en05/_bhEne05_WaterEffect.src");

void bhEne05_PlayerControl(BH_PWORK* epw)
{
    O_WORK* owk;
    NJS_POINT3 pos;
    NJS_POINT3 vec; 
    int eno;

    owk = &plp->mlwP->owP[3];
    pos.x = njRandom() - 0.5f;
    pos.y = 2.0f + (2.0f * njRandom());
    pos.z = njRandom() - 0.5f;
    njCalcPoint(&owk->mtx, &pos, &pos);
    vec.x = owk->mtx[4];
    vec.y = owk->mtx[5];
    vec.z = owk->mtx[6];

    switch ((int)(8.0f * njRandom()))
    {
    case 0:
        bhEne_SetBloodEffect4(&pos, &vec, 0, 0, 0);
        break;

    case 1:
        bhEne_SetBloodEffect4(&pos, &vec, 0, 1, 1);
        break;

    case 2:
        sys->ef.id = 259;
        sys->ef.flg = 1;
        sys->ef.type = 0;
        sys->ef.px = pos.x;
        sys->ef.py = pos.y;
        sys->ef.pz = pos.z;
        sys->ef.sx = 0.5f;
        sys->ef.sy = 0.5f;
        sys->ef.sz = 0.5f;
        eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);
        if (eno != -1)
        {
            (&eff[eno])->stflg |= 0x20;
            (&eff[eno])->txp[0] = epw->mlwP->texP;
            (&eff[eno])->tex_id = 2;
        }
    }
}

MERGE_POOL(_bhEne05_PlayerControl);

void func_8C071A52()
{

}

INLINE_ASM(_bhEne05_CheckJump, 0x39a, "asm/nonmatching/./en05/_bhEne05_CheckJump.src");

INLINE_ASM(_bhEne05_CheckBackAttack, 0x244, "asm/nonmatching/./en05/_bhEne05_CheckBackAttack.src");

int bhEne05_CheckHikkaki(BH_PWORK* epw)
{
    NJS_POINT3 pos1;
    NJS_POINT3 pos2;

    pos1.x = epw->px;
    pos1.y = 10.0f + epw->py;
    pos1.z = epw->pz;

    pos2.x = plp->px;
    pos2.y = 10.0f + plp->py;
    pos2.z = plp->pz;

    return (bhCollisionCheckLine3(&pos1, &pos2, 17408, epw->flr_no) != NULL) ? 0 : 1;
}

MERGE_POOL(_bhEne05_CheckHikkaki);

INLINE_ASM(_bhEne05_CheckPlyRoute, 0xcc, "asm/nonmatching/./en05/_bhEne05_CheckPlyRoute.src");

INLINE_ASM(_bhEne05_HitMark, 0x37e, "asm/nonmatching/./en05/_bhEne05_HitMark.src");

void bhEne05_DustEffect(BH_PWORK* epw, int unk) // signature different from DWARF
{

}

MERGE_POOL(_bhEne05_DustEffect);

INLINE_ASM(_bhEne05_CallSE, 0x21c, "asm/nonmatching/./en05/_bhEne05_CallSE.src");
