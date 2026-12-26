#include "main.h"
#include "effect.h"
#include "effsub3.h"
#include "njplus.h"
#include "sdfunc.h"
#include "zonzon1.h"

extern BT_WK BloodType[31];
extern unsigned int BloodCol[4][2];

INLINE_ASM(_bhEne_SetMinceEffect, 0x1d6, "asm/nonmatching/./zonzon1/_bhEne_SetMinceEffect.src");

INLINE_ASM(_bhEne_SetMinceEffect2, 0x1b2, "asm/nonmatching/./zonzon1/_bhEne_SetMinceEffect2.src");

void bhEne_SetBloodEffect(BH_PWORK* epw, int type, int param) // third parameter not present in DWARF
{
    bhEne_SetBloodEffect5(epw, 0, type);
}

INLINE_ASM(_bhEne_SetBloodEffect2, 0x132, "asm/nonmatching/./zonzon1/_bhEne_SetBloodEffect2.src");

void bhEne_SetBloodEffect4(NJS_POINT3* pos, NJS_POINT3* vec, int col, int type1, int type2)
{
    bhSetEffParticleMk2(NULL, 0, pos, vec, BloodCol[col][0], BloodCol[col][1], type1);

    sys->ef.id = 5;

    sys->ef.flg = 1;

    sys->ef.type = type2 & 0xFF;

    sys->ef.mdlver = col;

    sys->ef.px = pos->x;
    sys->ef.py = pos->y;
    sys->ef.pz = pos->z;

    sys->ef.sx = 2.0f;
    sys->ef.sy = 2.0f;
    sys->ef.sz = 2.0f;

    sys->ef.ay = 0;

    bhSetEffectTb(&sys->ef, NULL, NULL, 0);
}

MERGE_POOL(_bhEne_SetBloodEffect4);

INLINE_ASM(_bhEne_SetBloodEffect5, 0x1cc, "asm/nonmatching/./zonzon1/_bhEne_SetBloodEffect5.src", void bhEne_SetBloodEffect5(BH_PWORK* epw, int type1, int type2));

INLINE_ASM(_bhEne_SetBloodEffectBurst, 0x170, "asm/nonmatching/./zonzon1/_bhEne_SetBloodEffectBurst.src");

INLINE_ASM(_bhEne_SetBloodstain, 0x1c0, "asm/nonmatching/./zonzon1/_bhEne_SetBloodstain.src");

INLINE_ASM(_bhEne_SetFireEffect, 0x9e, "asm/nonmatching/./zonzon1/_bhEne_SetFireEffect.src");

void bhEne_BloodPool(BH_PWORK* epw, NJS_POINT3* pos, int ang, BP_WORK* param)
{
    bhSetBloodPoolLnk(epw, pos, ang, param, BloodType[epw->id].color);
}

MERGE_POOL(_bhEne_BloodPool);

void bhEne_SetAcidEffect(BH_PWORK* epw, int jno, NJS_POINT3* ofp, float size)
{
    NJS_POINT3 org =
    {
        0
    }
    ;

    if (ofp == NULL)
    {
        ofp = &org;
    }

    sys->ef.id = 298;

    if (jno >= 0)
    {
        sys->ef.flg = 0x81;
    }
    else
    {
        sys->ef.flg = 1;
    }

    sys->ef.type = 20;

    sys->ef.px = 0;
    sys->ef.py = 0;
    sys->ef.pz = 0;

    sys->ef.sx = size;
    sys->ef.sy = size;
    sys->ef.sz = size;

    sys->ef.ay = 0;

    bhSetEffectTb(&sys->ef, ofp, (unsigned char*)epw, jno);
}

MERGE_POOL(_bhEne_SetAcidEffect);

INLINE_ASM(_bhEne_DirTarget, 0x4a, "asm/nonmatching/./zonzon1/_bhEne_DirTarget.src");

INLINE_ASM(_bhEne_CheckDirTarget, 0x42, "asm/nonmatching/./zonzon1/_bhEne_CheckDirTarget.src");

void bhEne_GetPartsPos(BH_PWORK* epw, char* parts, NJS_POINT3* p)
{
    ML_WORK* mlwP;
    NJS_CNK_OBJECT* objP;

    mlwP = epw->mlwP;

    njPushMatrixEx();

    njUnitMatrix(NULL);

    njTranslateEx((NJS_VECTOR*)&epw->px);
    njRotateEx(&epw->ax, 0);

    while (*parts != -1)
    {
        objP = &mlwP->objP[*parts++];

        njTranslateEx((NJS_VECTOR*)objP->pos);
        njRotateEx(objP->ang, 0);
    }

    njGetTranslation(NULL, p);

    njPopMatrixEx();
}

MERGE_POOL(_bhEne_GetPartsPos);

INLINE_ASM(_bhEne_DirCheck, 0x34, "asm/nonmatching/./zonzon1/_bhEne_DirCheck.src", int bhEne_DirCheck(int ay, NJS_VECTOR* vec));

int bhEne_DGDirCheck(BH_PWORK* epw)
{
    return bhEne_DirCheck(epw->ay, (NJS_VECTOR*)&epw->dvx);
}

MERGE_POOL(_bhEne_DGDirCheck);

INLINE_ASM(_bhEne_CallPlayerVoice, 0xc, "asm/nonmatching/./zonzon1/_bhEne_CallPlayerVoice.src");

INLINE_ASM(_bhEne_CheckEnemiesBall, 0x198, "asm/nonmatching/./zonzon1/_bhEne_CheckEnemiesBall.src");

void bhEne_SetWeponAtr(BH_PWORK* epw, char j1, char j2, float r)
{
    O_WORK* owk;

    owk = &epw->mlwP->owP[j1];

    epw->watr.c1.x = owk->mtx[12];
    epw->watr.c1.y = owk->mtx[13];
    epw->watr.c1.z = owk->mtx[14];

    owk = &epw->mlwP->owP[j2];

    epw->watr.c2.x = owk->mtx[12];
    epw->watr.c2.y = owk->mtx[13];
    epw->watr.c2.z = owk->mtx[14];

    epw->watr.r = r;
}

MERGE_POOL(_bhEne_SetWeponAtr);

INLINE_ASM(_bhEne_AttackHitCheck, 0x12a, "asm/nonmatching/./zonzon1/_bhEne_AttackHitCheck.src");

INLINE_ASM(_bhEne_AddNullTrans, 0x5a, "asm/nonmatching/./zonzon1/_bhEne_AddNullTrans.src");

INLINE_ASM(_bhEne_AddNullTransDir, 0x5c, "asm/nonmatching/./zonzon1/_bhEne_AddNullTransDir.src");

INLINE_ASM(_bhEne_GetShapeCnt, 0x3e, "asm/nonmatching/./zonzon1/_bhEne_GetShapeCnt.src");

INLINE_ASM(_bhEne_CalcDamage, 0x168, "asm/nonmatching/./zonzon1/_bhEne_CalcDamage.src");

INLINE_ASM(_bhEne_InitDamage, 0x48, "asm/nonmatching/./zonzon1/_bhEne_InitDamage.src");

INLINE_ASM(_bhEne_CallSE, 0x18, "asm/nonmatching/./zonzon1/_bhEne_CallSE.src");

void bhEne_CallSE_EX(BH_PWORK* epw, NJS_POINT3* pos, int se, int fade)
{
    if (!(epw->flg & 0x10000))
    {
        RequestEnemySeEx(sys->enow, pos, se, fade);
    }
}

MERGE_POOL(_bhEne_CallSE_EX);

void bhEne_CallEffectSE(NJS_POINT3* pos, int se)
{
    RequestEnemySe(127, pos, se);
}

MERGE_POOL(_bhEne_CallEffectSE);

void bhEne_SetSEPan(BH_PWORK* epw, NJS_POINT3* pos, int se) // first parameter is not present on DWARF
{
    RequestEnemySeBasic(sys->enow, pos, se, 0, 0);
}

MERGE_POOL(_bhEne_SetSEPan);

int bhEne_CheckPlayEffectSE(int se)
{
    return ChechPlayEnemySe(127, se);
}

MERGE_POOL(_bhEne_CheckPlayEffectSE);

int bhArcTan2(float y, float x)
{
    float len; 
    int ang; 

    len = njSqrt((x * x) + (y * y));

    if (len == 0) 
    {
        return 0;
    }

    ang = asinf(y / len) * 65536.0f / (2.0f * NJD_PI);

    if (x < 0) 
    {
        ang = (short)(32768 - ang);
    }

    return ang;
}

MERGE_POOL(_bhArcTan2);

INLINE_ASM(_bhEne_CheckEventAtr, 0xdc, "asm/nonmatching/./zonzon1/_bhEne_CheckEventAtr.src");

void bhEne_EraseArrow(BH_PWORK* epw, int obj_no)
{
    int i;
    O_WRK* op;

    op = eff;

    for (i = 0; i < 512; i++, op++)
    {
        if ((((op->flg & 0x1)) && (!(op->flg & 0x2))) )
        {
            if ( (op->id == 13) && ((op->lkwkp == (unsigned char*)epw) && (op->lkono == obj_no)))
            {
                op->flg = 0;
            }
        }
    }
}

MERGE_POOL(_bhEne_EraseArrow);
