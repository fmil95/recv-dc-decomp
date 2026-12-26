#include "main.h"
#include "Motion.h"
#include "effect.h"
#include "en12.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "subpl.h"
#include "zonzon1.h"

extern NJS_POINT3 vm1_014[150];
extern float dist;
extern void(*bhEne12_Mode0[6])(BH_PWORK*);
extern void(*bhEne12_BrainType[2])(BH_PWORK*);
extern void(*bhEne12_MoveMode2[8])(BH_PWORK*);
extern void(*bhEne12_NageMode2[1])(BH_PWORK*);
extern void(*bhEne12_DieMode2[1])(BH_PWORK*);

void bhEne12(BH_PWORK* epw) 
{

    if (epw->mode0 != 5) {
        epw->flg &= ~0x100;
        epw->mtn_md |= 0x10;
        epw->mtn_md &= ~0x20;
    }
    if (epw->type == 1) {
        if (epw->flg & 4) {
            epw->flg &= ~4;
            bhEne12_HitMark(epw);
            epw->mode0 = 1;
            epw->mode1 = 0;
            epw->mode2 = 7;
            epw->mode3 = 0;
            epw->type = 0;
        }
    }

    bhEne12_Mode0[epw->mode0](epw);
    bhEne12_CallSE(epw);
    bhSetMotion(epw, epw->mtn_add, epw->mtn_md, epw->mtn_tp);
    bhEne12_FixedLegPos(epw);
    bhEne_SetWeponAtr(epw, 5, 21, 4.0f);
    bhCheckPlayer(epw);

    if (epw->flg & 0x10) {
        bhEne12_CheckWall(epw);
    }

    bhEne12_LookPlayaer(epw);
    bhEne12_SetFireBintaEffect(epw, 3);
    bhCalcModel(epw);
    bhEne12_PlayerControl(epw);
}

MERGE_POOL(_bhEne12);

INLINE_ASM(_bhEne12_Init, 0x1c0, "asm/nonmatching/./en12/_bhEne12_Init.src");

void bhEne12_Brain(BH_PWORK* epw)
{
    bhEne12_BrainType[epw->type](epw);
}

MERGE_POOL(_bhEne12_Brain);

INLINE_ASM(_bhEne12_BR00, 0x2f0, "asm/nonmatching/./en12/_bhEne12_BR00.src");

void bhEne12_Move(BH_PWORK* epw) 
{
    bhEne12_MoveMode2[epw->mode2](epw);
    if (epw->flg & 4) {
        bhEne12_InitDamage(epw);
        return;
    }
    if (epw->mode1 != 0) {
        bhEne12_Brain(epw);
    }
}

MERGE_POOL(_bhEne12_Move);

void bhEne12_MV00(BH_PWORK* epw)
{
    float dist;

    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x100000;
        epw->flg &= ~0x80000;
        epw->mtn_no = 0;
        epw->frm_no = 0;
        epw->mtn_add = 0x10000;
        epw->mode3 += 1;
        epw->ct0 = 10;

    case 1:
        if (epw->ct0 != 0)
        {
            epw->ct0--;
            return;
        }

        epw->mode1 = 1;

        dist = njSqrt((plp->px - epw->px) * (plp->px - epw->px) + (plp->pz - epw->pz) * (plp->pz - epw->pz));
        if (dist > 9.0f || !bhEne_CheckDirTarget(epw, plp->px, plp->pz, 7281))
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 1;
            epw->mode3 = 0U;
        }
    }
}

MERGE_POOL(_bhEne12_MV00);

void bhEne12_MV01(BH_PWORK* epw)
{
    float dist;

    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x100000;
        epw->flg |= 0x80000;
        epw->flg |= 0x40000;

        if (epw->mtn_no != 1)
        {
            epw->mtn_no = 1;
            epw->frm_no = 0;
        }

        epw->mtn_add = 65536;

        epw->mode3 += 1;
    case 1:
        epw->xn = plp->px;
        epw->zn = plp->pz;

        if (bhEne12_AvoidWall(epw) != 0)
        {
            bhCheckRoute((NJS_POINT3*)&epw->px, (NJS_POINT3*)&plp->px, (NJS_POINT3*)&epw->xn);
        }

        dist = njSqrt((plp->px - epw->px) * (plp->px - epw->px) + (plp->pz - epw->pz) * (plp->pz - epw->pz));

        if (bhEne_CheckDirTarget(epw, plp->px, plp->pz, 10922))
        {
            epw->ayp = bhEne_DirTarget(epw, epw->xn, epw->zn, 273);
        }
        else if (bhEne_CheckDirTarget(epw, plp->px, plp->pz, 21845))
        {
            epw->ayp = bhEne_DirTarget(epw, epw->xn, epw->zn, 455);
        }
        else
        {
            epw->ayp = bhEne_DirTarget(epw, epw->xn, epw->zn, 637);
        }

        epw->ay += epw->ayp;

        if ((dist < 5.0f) && (bhEne_CheckDirTarget(epw, plp->px, plp->pz, 5461)))
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 0;
            epw->mode3 = 0U;
        }
    }
}

MERGE_POOL(_bhEne12_MV01);

INLINE_ASM(_bhEne12_MV02, 0x20a, "asm/nonmatching/./en12/_bhEne12_MV02.src");

INLINE_ASM(_bhEne12_MV03, 0x2da, "asm/nonmatching/./en12/_bhEne12_MV03.src");

INLINE_ASM(_bhEne12_MV04, 0x4aa, "asm/nonmatching/./en12/_bhEne12_MV04.src");

void bhEne12_MV05()
{
}

MERGE_POOL(_bhEne12_MV05);

void bhEne12_MV06(BH_PWORK* epw) 
{

    switch (epw->mode3) {
    case 0:
        epw->flg |= 0x100000;
        epw->flg &= ~0x80000;
        epw->mtn_no = 0;
        epw->hokan_count = 20;
        epw->frm_no = 0;
        epw->mode3 += 1;
        break;
    }
}

MERGE_POOL(_bhEne12_MV06);

INLINE_ASM(_bhEne12_MV07, 0xbc, "asm/nonmatching/./en12/_bhEne12_MV07.src");

void bhEne12_Nage(BH_PWORK* epw)
{
    bhEne12_NageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne12_Nage);

INLINE_ASM(_bhEne12_NG00, 0x34e, "asm/nonmatching/./en12/_bhEne12_NG00.src");

INLINE_ASM(_bhEne12_Damage, 0x6a, "asm/nonmatching/./en12/_bhEne12_Damage.src");

INLINE_ASM(_bhEne12_DG00, 0x1e8, "asm/nonmatching/./en12/_bhEne12_DG00.src");

void bhEne12_Die(BH_PWORK* epw)
{
    bhEne12_DieMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne12_Die);

void bhEne12_DD00(BH_PWORK* epw) 
{
    switch (epw->mode3) {                         
    case 0:
        epw->flg &= ~0x40000;
        epw->flg &= ~0x80000;
        epw->flg &= ~0x100000;
        epw->flg &= ~0x60;
        epw->mtn_no = 14;
        epw->frm_no = 0;
        epw->mtn_add = 65536;
        epw->hokan_count = 10;
        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;
        epw->mode3 += 1;
    case 1:
        bhEne_AddNullTrans(epw, vm1_014);
        if (epw->ct0-- == 0) {
            epw->mtn_add = 0;
            epw->mode3 += 1;
            epw->flg |= 2;
        }
        break;
    }
}

MERGE_POOL(_bhEne12_DD00);

INLINE_ASM(_bhEne12_InitDamage, 0x8c, "asm/nonmatching/./en12/_bhEne12_InitDamage.src");

INLINE_ASM(_bhEne12_LookPlayaer, 0x44c, "asm/nonmatching/./en12/_bhEne12_LookPlayaer.src");

INLINE_ASM(_bhEne12_HitMark, 0x324, "asm/nonmatching/./en12/_bhEne12_HitMark.src");

void func_8C089864()
{

}

INLINE_ASM(_bhEne12_FixedLegPos, 0x108, "asm/nonmatching/./en12/_bhEne12_FixedLegPos.src");

INLINE_ASM(_bhEne12_PlayerControl, 0x47c, "asm/nonmatching/./en12/_bhEne12_PlayerControl.src");

INLINE_ASM(_bhEne12_FlameLiquid, 0x1e4, "asm/nonmatching/./en12/_bhEne12_FlameLiquid.src");

INLINE_ASM(_bhEne12_Acid, 0x214, "asm/nonmatching/./en12/_bhEne12_Acid.src");

INLINE_ASM(_bhEne12_CheckWall, 0xac, "asm/nonmatching/./en12/_bhEne12_CheckWall.src");

INLINE_ASM(_bhEne12_Blood, 0x1bc, "asm/nonmatching/./en12/_bhEne12_Blood.src");

INLINE_ASM(_bhEne12_AvoidWall, 0xbe, "asm/nonmatching/./en12/_bhEne12_AvoidWall.src");

void bhEne12_CallSE(BH_PWORK* epw)
{
    if (epw->mnwP == epw->mnwPb)
    {
        switch (epw->mtn_no)
        {
        case 1:
            if (epw->frm_no == 1179648)
            {
                bhEne12_CallFootSE(epw, 0);
            }
            if (epw->frm_no == 3145728)
            {
                bhEne12_CallFootSE(epw, 1);
                return;
            }
            break;
        case 4:
        case 5:
            if (epw->frm_no == 1179648)
            {
                bhEne12_CallFootSE(epw, 0);
            }
            if (epw->frm_no == 3145728)
            {
                bhEne12_CallFootSE(epw, 1);
            }
            if (epw->frm_no == 983040)
            {
                bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x12301);
                bhEne_CallEffectSE((NJS_POINT3*)&epw->px, 0x12302);
                return;
            }
            break;
        case 6:
            if (epw->frm_no == 1179648)
            {
                bhEne12_CallFootSE(epw, 0);
            }
            if (epw->frm_no == 1966080)
            {
                bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x12304);
            }
            else
            {
                return;
            case 8:
                if (epw->frm_no == 524288)
                {
                    bhEne12_CallFootSE(epw, 1);
                }
                if (epw->frm_no == 4194304)
                {
                    bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x12306);
                    return;
                }
                break;
            case 12:
                if (epw->frm_no == 0)
                {
                    bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x01002307);
                }
                if (epw->frm_no == 589824)
                {
                    bhEne12_CallFootSE(epw, 0);
                    return;
                }
                break;
            case 13:
                if (epw->frm_no == 0)
                {
                    bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x01002308);
                }
                if (epw->frm_no == 786432)
                {
                    bhEne12_CallFootSE(epw, 0);
                }
                if (epw->frm_no == 1441792)
                {
                    bhEne12_CallFootSE(epw, 1);
                    return;
                }
                break;
            case 14:
                if (epw->frm_no == 0)
                {
                    bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x01002309);
                }
                if (epw->frm_no == 1638400)
                {
                    bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x230A);
                }
                if (epw->frm_no == 8388608)
                {
                    bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x230B);
                }
                break;
            }
        }
    }
}

MERGE_POOL(_bhEne12_CallSE);

INLINE_ASM(_bhEne12_CallFootSE, 0xa6, "asm/nonmatching/./en12/_bhEne12_CallFootSE.src", void bhEne12_CallFootSE(BH_PWORK* epw, int flg));

INLINE_ASM(_bhEne12_SetFireBintaEffect, 0x414, "asm/nonmatching/./en12/_bhEne12_SetFireBintaEffect.src");
