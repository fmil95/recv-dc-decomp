#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en21.h"
#include "eneset.h"
#include "hitchk.h"
#include "pwksub.h"
#include "rutchk.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon1.h"

extern EN21UV uvinfo0_bhEff_E21_Mark[12];
extern void (*bhEne21_NageMode2[1])(BH_PWORK*);
extern void (*bhEne21_DieMode2[1])(BH_PWORK*);

INLINE_ASM(_bhEne21, 0x172, "asm/nonmatching/./en21/_bhEne21.src");

INLINE_ASM(_bhEne21_Init, 0x26a, "asm/nonmatching/./en21/_bhEne21_Init.src");

INLINE_ASM(_bhEne21_SearchPlayer, 0xba, "asm/nonmatching/./en21/_bhEne21_SearchPlayer.src");

INLINE_ASM(_bhEne21_BR00, 0xca, "asm/nonmatching/./en21/_bhEne21_BR00.src");

INLINE_ASM(_bhEne21_Move, 0x44, "asm/nonmatching/./en21/_bhEne21_Move.src");

INLINE_ASM(_bhEne21_MV00, 0xc0, "asm/nonmatching/./en21/_bhEne21_MV00.src");

INLINE_ASM(_bhEne21_MV01, 0x222, "asm/nonmatching/./en21/_bhEne21_MV01.src");

INLINE_ASM(_bhEne21_MV02, 0xee, "asm/nonmatching/./en21/_bhEne21_MV02.src");

INLINE_ASM(_bhEne21_MV03, 0x110, "asm/nonmatching/./en21/_bhEne21_MV03.src");

void bhEne21_MV04(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        if (epw->mtn_no != 7)
        {
            epw->mtn_no = 7;
            epw->frm_no = rand() % 19;
            epw->hokan_count = 3;
            epw->hokan_rate = 32768;
        }
        epw->ct0 = rand() % 10 + 10;
        epw->spd = 0.05f;
        epw->mode3++;

    case 1:
        epw->ay -= NJM_DEG_ANG(7.0f);
        bhAddSpeed(epw, 0);

        if (epw->ct0 == 17)
        {
            bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x12300);
        }

        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 1;
            epw->mode3 = 0;
        }
        break;
    }
}

MERGE_POOL(_bhEne21_MV04);

void bhEne21_MV05(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        if (epw->mtn_no != 7)
        {
            epw->mtn_no = 7;
            epw->frm_no = rand() % 19;
            epw->hokan_count = 3;
            epw->hokan_rate = 32768;
        }
        epw->ct0 = rand() % 10 + 10;
        epw->spd = 0.05f;
        epw->mode3++;

    case 1:
        epw->ay += NJM_DEG_ANG(7.0f);
        bhAddSpeed(epw, 0);

        if (epw->ct0 == 17)
        {
            bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x12300);
        }

        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 1;
            epw->mode3 = 0;
        }
        break;
    }
}

MERGE_POOL(_bhEne21_MV05);

INLINE_ASM(_bhEne21_MV06, 0x202, "asm/nonmatching/./en21/_bhEne21_MV06.src");

void bhEne21_MV07(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne21_MV07);

void bhEne21_MV08(BH_PWORK* epw)
{
    epw->mode0 = 1;
    epw->mode1 = 1;
    epw->mode2 = 1;
    epw->mode3 = 0;
}

MERGE_POOL(_bhEne21_MV08);

void bhEne21_Nage(BH_PWORK* epw)
{
    bhEne21_NageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne21_Nage);

INLINE_ASM(_bhEne21_NG00, 0x274, "asm/nonmatching/./en21/_bhEne21_NG00.src");

void bhEne21_Damage(BH_PWORK* epw)
{
    unsigned int i;
    unsigned int dam;
    NJS_POINT3 pos;

    for (i = 0, dam = 0; i < epw->mnwP->obj_num; i++)
    {
        if (epw->dam[i] != 0)
        {
            dam += epw->dam[i];
            epw->dam[i] = 0;
        }
    }

    if (dam != 0)
    {
        pos.x = 0.0f;
        pos.y = 0.4f;
        pos.z = 0.0f;
        bhEne_SetBloodEffect2(epw, 0, 4, &pos);
        bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x2302);
    }

    if (epw->hp < dam)
    {
        epw->mode0 = 4;
        epw->mode1 = 0;
        epw->mode2 = 0;
        epw->mode3 = 0;
    }
    else
    {
        epw->hp -= dam;
        epw->spd = 0.7f;
    }
}

MERGE_POOL(_bhEne21_Damage);

void func_8C0A05CE()
{

}

void bhEne21_Die(BH_PWORK* epw)
{
    bhEne21_DieMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne21_Die);

INLINE_ASM(_bhEne21_DD00, 0x120, "asm/nonmatching/./en21/_bhEne21_DD00.src");

INLINE_ASM(_bhEne21_PlayerControl, 0x238, "asm/nonmatching/./en21/_bhEne21_PlayerControl.src");

INLINE_ASM(_bhEne21_AllWayWallCheck, 0x1a2, "asm/nonmatching/./en21/_bhEne21_AllWayWallCheck.src");

INLINE_ASM(_bhEne21_SetSparkEff, 0x3c2, "asm/nonmatching/./en21/_bhEne21_SetSparkEff.src");

INLINE_ASM(_bhEff_E21_Spark, 0x288, "asm/nonmatching/./en21/_bhEff_E21_Spark.src");

INLINE_ASM(_bhEne21_SetMarkEff, 0xc2, "asm/nonmatching/./en21/_bhEne21_SetMarkEff.src");

void bhEff_E21_Mark(O_WRK* op)
{
    EN21UV* uvp;

    switch (op->mode0)
    {
    case 0:
        op->bl_src = 11;
        op->bl_dst = 3;
        op->ct0 = 0;
        op->ct1 = 33;
        op->ct2 = 0;
        op->flg |= 0x80000;
        op->stflg |= 0x20;
        op->sxb = op->sx;
        op->syb = op->sy;
        op->mode0 = 1;

    case 1:
        op->ct1--;
        if (op->ct1 < 0)
        {
            op->flg = 0;
            return;
        }

        if ((op->ct1 % 3) == 0)
        {
            op->ct2++;
        }

        uvp = &uvinfo0_bhEff_E21_Mark[op->ct2];

        op->tv[0].col = 0x40808080;
        op->tv[1].col = 0x40808080;
        op->tv[2].col = 0x40808080;
        op->tv[3].col = 0x40808080;
        op->tv[0].u = uvp->u / 256.0f;
        op->tv[0].v = uvp->v / 256.0f;
        op->tv[1].u = (uvp->u + uvp->sx - 1) / 256.0f;
        op->tv[1].v = op->tv[0].v;
        op->tv[2].u = op->tv[0].u;
        op->tv[2].v = (uvp->v + uvp->sy - 1) / 256.0f;
        op->tv[3].u = op->tv[1].u;
        op->tv[3].v = op->tv[2].v;
        op->sx = (op->sxb * uvp->sx) / 32.0f;
        op->sy = (op->syb * uvp->sy) / 32.0f;

        if (sys->ef_trsn < 512)
        {
            sys->ef_trs[sys->ef_trsn] = op;
            sys->ef_trsn++;
        }
        break;
    }
}

MERGE_POOL(_bhEff_E21_Mark);
