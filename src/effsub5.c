#include "main.h"
#include "effect.h"
#include "effsub2.h"
#include "effsub5.h"
#include "effsub6.h"

extern EFF5UV Eff200UvInfo[8];
extern EFF5UV Eff201UvInfo[16];
extern EFF5UV Eff203UvInfo[4];
extern EFF5UV Eff205UvInfo1[14];
extern EFF5UV Eff205UvInfo2[2];
extern EFF5UV Eff207UvInfo[24];
extern EFF5UVWH Eff209UvInfo[21];
extern EFF5UV Eff210UvInfo[20];
extern EFF5UV Eff211UvInfo[10];
extern EFF5UV Eff212UvInfo[16];
extern EFF5UV Eff213UvInfo[3][3];
extern EFF5UVWH* uvtble[6];
extern EFF5UVTBL Eff218[17];
extern EFF5UVWHUC* pEff225UvInfoTop[4];
extern int lEff225UvInfoMax[4];
extern EFF5UV* pEff230UvInfoTop[4];
extern unsigned int ulEff230UvInfoMax[4];
extern EFF5UV Eff232UvInfo[2][10];
extern EFF5UV Eff233UvInfo[4];
extern float fLeft[3];
extern float fRight[3];
extern EFF5UV Eff234UvInfo1[2][6];
extern EFF5UV Eff234UvInfo2[13];
extern unsigned int ulColor_bhEff235[3];
extern EFF5UV Eff237UvInfo[16];
extern float fEff244Size[2];
extern EFF5UV* pEff244UvInfoTop[2];
extern int lEff244UvInfoMax[2];

void bhEff200(O_WRK* op) 
{
    EFF5UV* pInfo;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {                       
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 58;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 8.0f * (njRandom());

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = 0xC0FFFFFF;

        op->mode0 = 1;
    case 1:
        op->ct0++;

        if (op->ct0 >= 8) 
        {
            op->ct0 = 0;
        }

        break;
    }

    op->az = op->ax;

    pInfo = &Eff200UvInfo[op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 31) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 31) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff200);

void bhEff201(O_WRK* op)
{
    EFF5UV* pInfo;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {                       
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 59;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 16.0f * (njRandom());

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 16) 
        {
            op->ct0 = 0;
        }

        break;
    }

    pInfo = &Eff201UvInfo[op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 63) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 63) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff201);

INLINE_ASM(_bhEff202, 0x396, "asm/nonmatching/./effsub5/_bhEff202.src");

void bhEff203(O_WRK* op)
{
    EFF5UV* pInfo;
    NJS_POINT3 Vector;
    O_WRK* opp;

    opp = (O_WRK*)op->exp0;

    if ((opp->stflg & 0x1000000)) 
    {
        op->flg = 0;
        return; 
    }

    switch (op->type) 
    {                              
    case 1:                                         
        switch (op->mode0) 
        {                          
        case 0:                                     
            op->flg |= 0x4180000;

            op->tex_id = 60;

            op->ani_ct = 0;

            op->bl_src = 8;
            op->bl_dst = 3;

            op->ct0 = 0;
            op->ct1 = 60.0f / op->sz;

            if (op->ct1 < 0) 
            {
                op->ct1 = 1;
            }

            pInfo = &Eff203UvInfo[op->mdlver];

            op->tv[0].u = op->tv[2].u = pInfo->u         / 256.0f;
            op->tv[1].u = op->tv[3].u = (pInfo->u + 127) / 256.0f;

            op->tv[0].v = op->tv[1].v = pInfo->v         / 256.0f;
            op->tv[2].v = op->tv[3].v = (pInfo->v + 127) / 256.0f;

            op->mode0 = 1;
            break;
        case 1:                                     
            op->ct0++;

            if (op->ct1 <= op->ct0) 
            {
                op->flg = 0;
                return;
            }

            Vector.x = 0;
            Vector.y = 0;
            Vector.z = 35.533333f * op->sz;

            njPushMatrixEx();

            njUnitMatrix(NULL);

            njRotateY(NULL, opp->ay);
            njRotateX(NULL, opp->ax);

            njRotateY(NULL, op->ay);
            njRotateX(NULL, op->ax);

            njCalcPoint(NULL, &Vector, &Vector);

            njPopMatrixEx();

            op->px += Vector.x;
            op->py += Vector.y;
            op->pz += Vector.z;

            op->py += ((O_WRK*)op->exp0)->spd * op->sz;

            op->ax = (short)((op->ax * (int)(100.0 - (5.0 * op->sz))) / 100);
            op->ay = (short)((op->ay * (int)(100.0 - (5.0 * op->sz))) / 100);

            op->sx *= 1.0f - (0.01f * op->sz);
            op->sy *= 1.0f - (0.01f * op->sz);
            break;
        }

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = ((0xFF - ((op->ct0 * 0xFF) / op->ct1)) << 24) | 0xFFFFFF;
        break; 
    case 2:                                         
        switch (op->mode0) 
        {                        
        case 0:
            op->flg |= 0x4180000;

            op->tex_id = 60;

            op->ani_ct = 0;

            op->bl_src = 8;
            op->bl_dst = 3;

            op->ct0 = 0;
            op->ct1 = 30.0f / op->sz;

            if (op->ct1 < 0) 
            {
                op->ct1 = 1;
            }

            op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

            pInfo = &Eff203UvInfo[op->mdlver];

            op->tv[0].u = op->tv[2].u = pInfo->u         / 256.0f;
            op->tv[1].u = op->tv[3].u = (pInfo->u + 127) / 256.0f;

            op->tv[0].v = op->tv[1].v = pInfo->v         / 256.0f;
            op->tv[2].v = op->tv[3].v = (pInfo->v + 127) / 256.0f;

            Vector.x = 0;
            Vector.y = 0;
            Vector.z = 35.533333f * op->sz; 

            njPushMatrixEx();

            njUnitMatrix(NULL);

            njRotateY(NULL, op->ay);
            njRotateX(NULL, op->ax);

            njCalcPoint(NULL, &Vector, (NJS_POINT3*)&op->xn);

            njPopMatrixEx();

            op->mode0 = 1;
            break;
        case 1:                                    
            op->ct0++;

            if (op->ct1 <= op->ct0)
            {
                op->flg = 0;
                return;
            }

            op->px += op->xn;
            op->py += op->yn;
            op->pz += op->zn;
            break;
        }

        break;
    }

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff203);

INLINE_ASM(_bhEff204, 0xcc, "asm/nonmatching/./effsub5/_bhEff204.src");

void bhEff205(O_WRK* op) 
{
    EFF5UV* pInfo;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;

        op->mode0 = 0;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {                       
    case 0:
        op->flg |= 0x4080000;

        op->tex_id = 61;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->ct0 = 0;
        op->ct1 = 0;

        op->mode0 = 1;
    case 1:
        pInfo = &Eff205UvInfo1[op->ct0];

        op->ct1++;

        if ((int)op->sz <= op->ct1) 
        {
            op->ct0++;

            if (op->ct0 >= 14) 
            {
                op->ct0   = 0;
                op->mode0 = 2;
            }

            op->ct1 = 0;
        }

        break;
    case 2:
        pInfo = &Eff205UvInfo2[op->ct0];

        op->ct0++;

        if (op->ct0 >= 2) 
        {
            op->ct0 = 0;
        }

        break;
    }

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 79) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 31) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff205);

void bhEff206(O_WRK* op) 
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0) 
    {                          
    case 0:
        op->ct0   = 0;
        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 6) 
        {
            pEffect = &sys->ef;

            pEffect->flg = 1;

            pEffect->id = 207;

            pEffect->type = op->type - 1;

            pEffect->flr_no = 0;

            pEffect->mdlver = 0;

            pEffect->px = op->px;
            pEffect->py = op->py;
            pEffect->pz = op->pz;

            pEffect->sx = op->sx;
            pEffect->sy = op->sy;
            pEffect->sz = op->sz;

            pEffect->ay = op->ay;
            pEffect->ax = op->ax;

            bhSetEffectTb(pEffect, NULL, NULL, 0xFF);

            op->ct0 = 0;
        }

        break;
    }
}

MERGE_POOL(_bhEff206);

void bhEff207(O_WRK* op) 
{
    EFF5UV* pInfo;

    switch (op->mode0) 
    {                             
    case 0:
        if (((op->type / 2) % 2) != 0) 
        {
            op->flg |= 0x4080000;
        } 
        else
        {
            op->flg |= 0x4180000;
        }

        op->tex_id = 62;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0;

        op->xn = 0;
        op->yn = op->sz / 10.0f;
        op->zn = 0;

        njPushMatrixEx();

        njUnitMatrix(NULL);

        if ((op->type % 2) != 0)
        {
            njRotateY(NULL, op->ay + ((((short)(1024.0f * (njRandom())))) - 512));
            njRotateX(NULL, op->ax + ((((short)(1024.0f * (njRandom())))) - 512));
        } 
        else 
        {
            njRotateY(NULL, op->ay + ((((short)(3072.0f * (njRandom())))) - 1536));
            njRotateX(NULL, op->ax + ((((short)(3072.0f * (njRandom())))) - 1536));
        }

        njCalcPoint(NULL, (NJS_POINT3*)&op->xn, (NJS_POINT3*)&op->xn);

        njPopMatrixEx();

        if (((op->type / 2) % 2) != 0)
        {
            op->ax = 0;
        }

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 24) 
        {
            op->flg = 0;
            return;
        }

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        if ((op->type % 2) != 0)
        {
            op->yn -= op->sz / 160.0f;

            op->xn *= 0.95f;
            op->zn *= 0.95f;
        } 
        else 
        {
            op->yn -= 0.0326f;
            op->yn *= 0.95f;
        }

        break;
    }

    pInfo = &Eff207UvInfo[op->ct0];

    op->tv[0].u = pInfo->u        / 256.0f;
    op->tv[1].u = (pInfo->u + 47) / 256.0f;
    op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[3].u = (pInfo->u + 47) / 256.0f;

    if ((op->type % 2) != 0) 
    {
        op->tv[0].v = (pInfo->v + 47) / 256.0f;
        op->tv[1].v = (pInfo->v + 47) / 256.0f;
        op->tv[2].v = pInfo->v        / 256.0f;
        op->tv[3].v = pInfo->v        / 256.0f;
    } 
    else
    {
        op->tv[0].v = pInfo->v        / 256.0f;
        op->tv[1].v = pInfo->v        / 256.0f;
        op->tv[2].v = (pInfo->v + 47) / 256.0f;
        op->tv[3].v = (pInfo->v + 47) / 256.0f;
    }

    if (sys->ef_trsn < 512)
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff207);

void bhEff208(O_WRK* op) 
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0) 
    {                          
    case 0:
        op->ct0   = 0;
        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 6) 
        {
            pEffect = &sys->ef;

            pEffect->flg = 1;

            pEffect->id = 209;

            pEffect->type = 0;

            pEffect->flr_no = 0;

            pEffect->mdlver = 0;

            pEffect->px = op->px;
            pEffect->py = op->py;
            pEffect->pz = op->pz;

            pEffect->sx = op->sx;
            pEffect->sy = op->sy;
            pEffect->sz = op->sz;

            pEffect->ay = op->ay;
            pEffect->ax = op->ax;

            bhSetEffectTb(pEffect, NULL, NULL, 0xFF);

            op->ct0 = 0;
        }

        break;
    }
}

MERGE_POOL(_bhEff208);

void bhEff209(O_WRK* op) 
{
    EFF5UVWH* pInfo;
    switch (op->mode0) 
    {                           
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 63;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0;

        op->xn = 0;
        op->yn = -1.6f;
        op->zn = 0;

        njPushMatrixEx();

        njUnitMatrix(NULL);

        njRotateY(NULL, op->ay);
        njRotateX(NULL, op->ax);

        njCalcPoint(NULL, (NJS_POINT3*)&op->xn, (NJS_POINT3*)&op->xn);

        njPopMatrixEx();

        op->az = (short)((65536.0f * op->sz) / 360.0f);

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 21) 
        {
            op->flg = 0;
            return;
        }

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        op->yn -= 0.0326f;

        op->xn *= 0.95f;
        op->yn *= 0.95f;
        op->zn *= 0.95f;
        break;
    }

    pInfo = &Eff209UvInfo[op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u              / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + pInfo->w) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v              / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + pInfo->h) / 256.0f;

    if (sys->ef_trsn < 512)
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff209);

void bhEff210(O_WRK* op)
{
    EFF5UV* pInfo;
    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {                       
    case 0:
        op->flg |= 0x4080000;

        op->tex_id = 65;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 20) 
        {
            op->mode0 = 0;

            op->type = op->mode1 = 0;
            return;
        }

        break;
    }

    op->az = (short)((65536.0f * op->sz) / 360.0f);

    pInfo = &Eff210UvInfo[op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 63) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 47) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff210);

void bhEff211(O_WRK* op) 
{
    EFF5UV* pInfo;
    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {                       
    case 0:
        op->flg |= 0x4080000;

        op->tex_id = 65;

        op->ani_ct = 1;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 10) 
        {
            op->mode0 = 0;

            op->type = op->mode1 = 0;
            return;
        }

        break;
    }

    op->az = (short)((65536.0f * op->sz) / 360.0f);

    pInfo = &Eff211UvInfo[op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 63) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 47) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff211);

void bhEff212(O_WRK* op) 
{
    EFF5UV* pInfo;
    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {                       
    case 0:
        op->flg |= 0x4080000;

        op->tex_id = 65;

        op->ani_ct = 2;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = 0x80FFFFFF;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 16) 
        {
            op->ct0 = 0;
        }

        break;
    }

    op->az = (short)((65536.0f * op->sz) / 360.0f);

    pInfo = &Eff212UvInfo[op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 63) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 47) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff212);

void bhEff213(O_WRK* op)
{
    EFF5UV* pInfo;
    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {                       
    case 0:
        op->flg |= 0x4080000;

        op->tex_id = 67;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 3) 
        {
            op->ct0 = 0;
        }

        break;
    }

    op->az = (short)((65536.0f * op->sz) / 360.0f);

    pInfo = &Eff213UvInfo[(op->type - 1) % 3][op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 79) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 59) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff213);

void bhEff214(O_WRK* op) 
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    pEffect = &sys->ef;

    pEffect->flg = 1;

    pEffect->id = 11;

    pEffect->type = 0;

    pEffect->flr_no = 0;

    pEffect->mdlver = 0;

    pEffect->px = op->px;
    pEffect->py = op->py;
    pEffect->pz = op->pz;

    pEffect->sx = op->sx;
    pEffect->sy = op->sy;
    pEffect->sz = op->sz;

    pEffect->ay = op->ay;
    pEffect->ax = op->ax;

    bhSetEffectTb(pEffect, NULL, NULL, 0xFF);

    op->type = op->mode1 = 0;
}

MERGE_POOL(_bhEff214);

void bhEff215(O_WRK* op)
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    pEffect = &sys->ef;

    op->type = (op->type - 1) % 9;

    if (op->type < 6) 
    {
        pEffect->id   = 216;
        pEffect->type = op->type;
    } 
    else 
    {
        pEffect->id   = 217;
        pEffect->type = op->type - 6;
    }

    pEffect->flg = 1;

    pEffect->flr_no = 0;

    pEffect->mdlver = 0;

    pEffect->px = op->px;
    pEffect->py = op->py;
    pEffect->pz = op->pz;

    pEffect->sx = op->sx;
    pEffect->sy = op->sy;
    pEffect->sz = op->sz;

    pEffect->ay = op->ay;
    pEffect->ax = op->ax;

    bhSetEffectTb(pEffect, NULL, NULL, 0xFF);

    op->type = op->mode1 = 0;
}

MERGE_POOL(_bhEff215);

void bhEff216(O_WRK* op) 
{
    EFF5UVWH* uvp;

    switch (op->mode0) 
    {                             
    case 0:
        if ((double)op->sz != 0) 
        {
            op->tv[0].x = op->tv[2].x = -1.0f;
            op->tv[1].x = op->tv[3].x = 1.0f;

            op->tv[0].y = op->tv[1].y = -2.0f;
            op->tv[2].y = op->tv[3].y = 0;

            op->tv[0].z = op->tv[1].z = op->tv[2].z =op->tv[3].z = 0;
        }

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = 0xFF404040;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->tex_id = 66;

        op->flg |= 0x4180000;

        op->ani_ct = (op->type / 3) % 2;

        op->ct0 = 0;

        op->sxb = op->sx;
        op->syb = op->sy;

        if ((double)op->sz != 0)
        {
            op->xn = 0;
            op->yn = op->sz / 4.0f;
            op->zn = 0;

            njPushMatrixEx();

            njUnitMatrix(NULL);

            njRotateY(NULL, op->ay);
            njRotateX(NULL, op->ax);

            njCalcPoint(NULL, (NJS_POINT3*)&op->xn, (NJS_POINT3*)&op->xn);

            njPopMatrixEx();
        }

        op->mode0 = 1;
    case 1:
        uvp = uvtble[op->type % 6] + op->ct0;

        if (uvp->u < 0) 
        {
            op->flg = 0;
            return;
        }

        op->ct0++;

        if (op->sz != 0) 
        {
            op->px += op->xn;
            op->py += op->yn;
            op->pz += op->zn;

            op->yn -= 0.1f;
        }

        op->tv[0].u = op->tv[2].u = uvp->u                  / 256.0f;
        op->tv[1].u = op->tv[3].u = ((uvp->u + uvp->w) - 1) / 256.0f;

        op->tv[0].v = op->tv[1].v = uvp->v                  / 256.0f;
        op->tv[2].v = op->tv[3].v = ((uvp->v + uvp->h) - 1) / 256.0f;

        op->sx = (op->sxb * uvp->w) / 16.0f;
        op->sy = (op->syb * uvp->h) / 16.0f;

        if (sys->ef_trsn < 512) 
        {
            sys->ef_trs[sys->ef_trsn] = op;

            sys->ef_trsn++;
        }

        break;
    }
}

MERGE_POOL(_bhEff216);

INLINE_ASM(_bhEff217, 0x2f8, "asm/nonmatching/./effsub5/_bhEff217.src");

void bhEff218(O_WRK* op)
{
    EFF5UV* pInfo;
    int lType;
    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0)
    {
        op->flg |= 0x1000000;
    }
    else
    {
        op->flg &= ~0x1000000;

        lType = (op->type - 1) % 17;

        switch (op->mode0)
        {
        case 0:
            op->flg |= 0x4180000;

            op->bl_src = 8;
            op->bl_dst = 3;

            op->tv[0].x = op->tv[2].x = -1.0f;
            op->tv[1].x = op->tv[3].x = 1.0f;

            op->tv[0].y = op->tv[1].y = -2.0f;
            op->tv[2].y = op->tv[3].y = 0;

            op->tv[0].z = op->tv[1].z = op->tv[2].z = op->tv[3].z = 0;

            op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

            op->ct0 = (njRandom()) * Eff218[lType].lTblMax;

            op->mode0 = 1;
            break;
        case 1:
            op->ct0++;

            if (Eff218[lType].lTblMax <= op->ct0)
            {
                op->ct0 = 0;
            }

            break;
        }

        op->tex_id = Eff218[lType].lTexID;
        op->ani_ct = Eff218[lType].lAniCt;

        pInfo = &Eff218[lType].pTblTop[op->ct0];

        op->tv[0].u = op->tv[2].u = pInfo->u / 256.0f;
        op->tv[1].u = op->tv[3].u = ((pInfo->u + Eff218[lType].w) - 1) / 256.0f;

        if (pInfo->v)
        {
            op->tv[0].v = op->tv[1].v = (pInfo->v + 1) / 256.0f;
        }
        else
        {
            op->tv[0].v = op->tv[1].v = pInfo->v / 256.0f;
        }

        op->tv[2].v = op->tv[3].v = (pInfo->v + Eff218[lType].h) / 256.0f;

        if (sys->ef_trsn < 512)
        {
            sys->ef_trs[sys->ef_trsn] = op;

            sys->ef_trsn++;
        }
    }
}

MERGE_POOL(_bhEff218);

INLINE_ASM(_bhEff219, 0x27c, "asm/nonmatching/./effsub5/_bhEff219.src");

void bhEff220(O_WRK* op)
{
    int i, j;
    NJS_VECTOR vc0, vc1;
    float r;
    int ct;
    float xn, yn;
    float spd;
    float spq;
    int lNumber;

    if ((!op->type) )
    {
        if ( (op->mode1))
        {
            op->type = op->mode1;
        }
    }

    if (!op->type)
    {
        op->flg |= 0x1000000;
    }
    else
    {
        op->flg &= ~0x1000000;

        ct = op->lkono;

        r = op->sy;
        spd = op->sz;

        sys->ef.sx = sys->ef.sy = sys->ef.sz = op->sx;

        vc0.x = vc0.y = 0;
        vc0.z = -1.0f;

        sys->ef.id = 221;

        sys->ef.flg = 1;

        sys->ef.type = op->type;

        if (!(!(((op->type - 1) % 2) != 0)))
        {
            sys->ef.flr_no = 0;
        }
        else
        {
            sys->ef.flr_no = 7;
        }

        spq = fabsf(njSqrt(ct));

        xn = 120.0f / spq;
        yn = 140.0f / spq;

        j = spq;

        {
            i = 0;
            while (i < ct)
            {
                sys->ef.ax = op->ax + (NJM_DEG_ANG(((xn * ((i + 1) / j)) - 60.0f) + ((30.0f * (njRandom())) - 15.0f)) & 0xFFFF);
                sys->ef.ay = op->ay + (NJM_DEG_ANG(((yn * ((i + 1) % j)) - 70.0f) + ((30.0f * (njRandom())) - 15.0f)) & 0xFFFF);

                sys->ef.mdlver = (unsigned char)((i * 4) % 55);

                njUnitMatrix(NULL);

                njRotateXYZ(NULL, sys->ef.ax, sys->ef.ay, 0);
                njCalcVector(NULL, &vc0, &vc1);

                sys->ef.px = op->px + (vc1.x * r);
                sys->ef.py = op->py + (vc1.y * r);
                sys->ef.pz = op->pz + (vc1.z * r);

                vc1.x *= spd;
                vc1.y *= spd;
                vc1.z *= spd;

                lNumber = bhSetEffectTb(&sys->ef, &vc1, NULL, 0);

                if (lNumber != -1)
                {
                    eff[lNumber].tex_id = 417;
                }
                i++;
            }
        }

        op->type = op->mode1 = 0;
    }
}

MERGE_POOL(_bhEff220);

INLINE_ASM(_bhEff221, 0x4a8, "asm/nonmatching/./effsub5/_bhEff221.src");

INLINE_ASM(_bhDrawEff221, 0x196, "asm/nonmatching/./effsub5/_bhDrawEff221.src");

void bhEff222(O_WRK* op) 
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    if (op->sz <= 0) 
    {
        op->sz = 0.1f;
    }

    switch (op->mode0) 
    {                            
    case 0:
        op->ct0   = 0;
        op->mode0 = 1;
    case 1:
        op->ct0++;

        if (op->lkono <= op->ct0) 
        {
            pEffect = &sys->ef;

            pEffect->flg = 1;

            pEffect->id = 223;

            pEffect->type = (op->type - 1) % 4;

            pEffect->flr_no = 0;

            pEffect->mdlver = 0;

            pEffect->px = op->px;
            pEffect->py = (op->py + (6.0f * (njRandom()))) - 3.0f;
            pEffect->pz = (op->pz + (6.0f * (njRandom()))) - 3.0f;

            pEffect->sx = op->sx;
            pEffect->sy = op->sy;
            pEffect->sz = op->sz / 10.0f;

            pEffect->ay = op->ay;
            pEffect->ax = op->ax;

            bhSetEffectTb(pEffect, NULL, NULL, 0);

            op->ct0 = 0;
        }

        break;
    }
}

MERGE_POOL(_bhEff222);

INLINE_ASM(_bhEff223, 0x3ce, "asm/nonmatching/./effsub5/_bhEff223.src");

void bhEff224(O_WRK* op)
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    pEffect = &sys->ef;

    pEffect->flg = 1;

    pEffect->id = 225;

    pEffect->type = (op->type - 1) % 4; 

    pEffect->mdlver = 0;

    pEffect->flr_no = 0;

    pEffect->px = op->px;
    pEffect->py = op->py;
    pEffect->pz = op->pz;

    pEffect->sx = op->sx;
    pEffect->sy = op->sy;
    pEffect->sz = op->sz;

    pEffect->ay = op->ay;
    pEffect->ax = op->ax;

    bhSetEffectTb(pEffect, NULL, NULL, 0);

    op->type = op->mode1 = 0;
}

MERGE_POOL(_bhEff224);

void bhEff225(O_WRK* op)
{
    EFF5UVWHUC* pInfo;
    switch (op->mode0) 
    {                             
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 428;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->sxb = op->sx;
        op->syb = op->sy;

        op->ct0   = 0;
        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (lEff225UvInfoMax[op->type] <= op->ct0) 
        {
            op->flg = 0;
            return;
        }

        break;
    }

    pInfo = &pEff225UvInfoTop[op->type][op->ct0];

    op->sx = 4.0f * (op->sxb * (pInfo->w / 256.0f));
    op->sy = 4.0f * (op->syb * (pInfo->h / 256.0f));

    op->tv[0].u = op->tv[2].u = pInfo->u                    / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + (pInfo->w - 1)) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v                    / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + (pInfo->h - 1)) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff225);

void bhEff226(O_WRK* op)
{
    EF_WORK* pEffect;
    int lLoop, lNumber;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0)
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {
    case 0:
        pEffect = &sys->ef;

        pEffect->flg = 1;

        pEffect->id = 227;

        pEffect->flr_no = 0;

        pEffect->px = op->px;
        pEffect->py = op->py;
        pEffect->pz = op->pz;

        pEffect->sx = op->sx;
        pEffect->sy = op->sx;
        pEffect->sz = 1.0f;

        pEffect->ax = pEffect->ay = 0;

        for (lLoop = 0; lLoop < 8; lLoop++) 
        {
            pEffect->type = (int)(2.0f * (njRandom()));

            pEffect->mdlver = (unsigned char)lLoop;

            lNumber = bhSetEffectTb(pEffect, NULL, NULL, 0);

            if (lNumber != -1) 
            {
                eff[lNumber].exp0 = (unsigned char*)op;
            }
        } 

        op->mode0 = 1;
        op->mode1 = 0;
        break;
    }
}

MERGE_POOL(_bhEff226);

INLINE_ASM(_bhEff227, 0x23a, "asm/nonmatching/./effsub5/_bhEff227.src");

void bhEff228(O_WRK* op) 
{
    EF_WORK* pEffect;
    int lNumber;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0) 
    {                           
    case 0:
        op->ct0 = 0;
        op->ct1 = 0;

        op->mode0 = 1;
    case 1:
        op->ct0++;

        if (op->lkono <= op->ct0) 
        {
            pEffect = &sys->ef;

            pEffect->flg = 1;

            pEffect->id   = 229;
            pEffect->type = 0;

            pEffect->flr_no = 2;

            pEffect->px = op->px;
            pEffect->py = op->py;
            pEffect->pz = op->pz;

            pEffect->sx = 3.0f * (op->sx / 4.0f);
            pEffect->sy = 3.0f * (op->sy / 4.0f);
            pEffect->sz = 3.0f * (op->sz / 4.0f);

            pEffect->ay = op->ay;
            pEffect->ax = op->ax;

            if ((op->ct1 % 3) == 0) 
            {
                pEffect->mdlver = 1;
            } 
            else 
            {
                pEffect->mdlver = 0;
            }

            op->ct1++;

            lNumber = bhSetEffectTb(pEffect, NULL, NULL, 0);

            if (lNumber != -1) 
            {
                eff[lNumber].az = 8192;
            }

            pEffect->flg = 0x4100001;

            pEffect->id   = 2;
            pEffect->type = 6;

            pEffect->flr_no = 2;

            pEffect->mdlver = 1;

            pEffect->px = 0;
            pEffect->py = 0;
            pEffect->pz = 1.5f;

            njPushMatrixEx();

            njUnitMatrix(NULL);

            njRotateY(NULL, op->ay);
            njRotateX(NULL, op->ax);

            njCalcPoint(NULL, (NJS_POINT3*)&pEffect->px, (NJS_POINT3*)&pEffect->px);

            njPopMatrixEx();

            pEffect->px += op->px;
            pEffect->py += op->py;
            pEffect->pz += op->pz;

            pEffect->sx = 2.5f * (op->sx / 4.0f);
            pEffect->sy = 2.5f * (op->sx / 4.0f);
            pEffect->sz = 2.5f * (op->sz / 4.0f);

            pEffect->ax = op->ax;
            pEffect->ay = op->ay;

            bhSetEffectTb(pEffect, NULL, NULL, 0);

            op->ct0 = 0;
        }

        break;
    }
}

MERGE_POOL(_bhEff228);

void bhEff229(O_WRK* op)
{
    switch (op->mode0) 
    {                            
    case 0:
        op->tex_id = 3;

        op->func = (void*)bhDrawWeaponEffect2;

        op->tvp->col = -1;

        op->bl_src = 8;
        op->bl_dst = 10;

        op->ani_ct = 0;

        op->ct0 = op->ct1 = 0;

        op->mode0 = 1;
    case 1:
        if (op->ct0 != 1) 
        {
            op->spd = 0.8f;
        }
        else 
        {
            op->spd = 1.0f;
        }

        sys->ef_fnc[sys->ef_fncn++] = op;

        op->ct0++;

        if (op->ct0 >= op->flr_no) 
        {
            op->mode0 = 2;
        }

        break;
    case 2:
        op->flg = 0;
        break; 
    }
}

MERGE_POOL(_bhEff229);

INLINE_ASM(_bhDrawWeaponEffect2, 0x5e4, "asm/nonmatching/./effsub5/_bhDrawWeaponEffect2.src");

void bhEff230(O_WRK* op) 
{
    EFF5UV* pInfo;
    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0) 
    {                         
    case 0:
        op->flg |= 0x4080000;

        op->tex_id = 414;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->ct0 = 0;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (ulEff230UvInfoMax[op->lkono % 4] <= op->ct0) 
        { 
            op->ct0 = 0;
        }

        break;
    }

    op->ani_ct = (op->type - 1) % 6;

    pInfo = &pEff230UvInfoTop[op->lkono % 4][op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 31) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 31) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff230);

void bhEff231(O_WRK* op)
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0)
    {
        op->flg |= 0x1000000;
    }
    else
    {
        op->flg &= ~0x1000000;

        pEffect = &sys->ef;

        pEffect->flg = 1;

        pEffect->id = 232;

        pEffect->type = (op->type - 1) % 4;

        pEffect->flr_no = 0;

        pEffect->mdlver = 0;

        pEffect->px = op->px;
        pEffect->py = op->py;
        pEffect->pz = op->pz;

        pEffect->sx = op->sx;
        pEffect->sy = op->sy;
        pEffect->sz = 1.0f;

        pEffect->ay = op->ay;
        pEffect->ax = op->ax;

        if (!op->sz)
        {
            bhSetEffectTb(pEffect, NULL, NULL, 0);

            op->mode1 = op->type = 0;
        }
        else
        {
            if (op->ct1 <= 0)
            {
                bhSetEffectTb(pEffect, NULL, NULL, 0);

                op->ct1 = op->sz;
            }

            op->ct1--;
        }
    }
}

MERGE_POOL(_bhEff231);

void bhEff232(O_WRK* op) 
{
    EFF5UV* pInfo;
    switch (op->mode0)
    {                            
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 415;

        op->ani_ct = op->type / 2;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->ct0   = 0;
        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 10) 
        {
            op->flg = 0;
            return;
        }

        break;
    }

    pInfo = &Eff232UvInfo[op->type % 2][op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 39) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 39) / 256.0f;

    if (sys->ef_trsn < 512)
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff232);

void bhEff233(O_WRK* op)
{
    EFF5UV* pInfo;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    if (op->sz < 1.0f)
    {
        op->sz = 1.0f;
    }

    switch (op->mode0) 
    {                         
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 416;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->tv[0].x = op->tv[2].x = fLeft[op->lkono  % 3];
        op->tv[1].x = op->tv[3].x = fRight[op->lkono % 3];

        op->tv[0].y = op->tv[1].y = -1.0f;
        op->tv[2].y = op->tv[3].y = 1.0f;

        op->tv[0].z = op->tv[1].z = op->tv[2].z = op->tv[3].z = 0;

        op->ct0   = 0;
        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (((int)op->sz * 4) <= op->ct0) 
        {
            op->mode1 = 0;
            op->type = op->mode0 = 0;
            return;
        }

        break;
    }

    op->az = op->ax;

    pInfo = &Eff233UvInfo[op->ct0 / (int)op->sz];

    op->tv[0].u = op->tv[2].u = pInfo->u         / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 223) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v         / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 32)  / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff233);

void bhEff234(O_WRK* op) 
{
    EFF5UV* pInfo;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0) 
    {                           
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 413;

        op->ani_ct = 1;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->ct0 = 0;

        pInfo = Eff234UvInfo1[(op->type - 1) % 2];

        op->mode0 = 1;
        break;
    case 1:
        if (op->mode1 == 1) 
        {
            op->ct0 = 0;

            pInfo = Eff234UvInfo2;

            op->mode0 = 2;
        } 
        else 
        {
            op->ct0++;

            if (op->ct0 >= 6) 
            {
                op->ct0 = 0;
            }

            pInfo = &Eff234UvInfo1[(op->type - 1) % 2][op->ct0];
        }

        break;
    case 2:
        op->ct0++;

        if (((int)op->sz * 13) <= op->ct0) 
        {
            op->flg = 0;
            return;
        }

        pInfo = &Eff234UvInfo2[op->ct0 / (int)op->sz];
        break;
    }

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 47) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 47) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff234);

void bhEff235(O_WRK* op) 
{
    int lType; 
    int lCnt; // not from DWARF
    int lMode;  
    int lColor; 

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    lType = op->type - 1;

    lMode  = lType        % 2;
    lCnt   = (lType / 2)  % 6;
    lColor = (lType / 12) % 3;

    switch (op->mode0) 
    {                          
    case 0:
        op->flg |= 0x4080000;

        op->tex_id = 418;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = op->ct1 = 0;

        op->mode0 = 1;
    case 1:
        if (lMode == 0) 
        {
            if (op->sz < 1.0f) 
            {
                op->sz = 1.0f;
            }

            op->ct1 = (op->ct0 * 3) / (int)op->sz;
            op->ct0++;

            if ((int)op->sz <= op->ct0) 
            {
                op->ct0 = 0;
            }
        }

        break;
    }

    op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = ulColor_bhEff235[lColor];

    if (lMode == 1) 
    {
        op->tv[0].u = op->tv[2].u = 0.703125f;
        op->tv[1].u = op->tv[3].u = 0.93359375f;
    } 
    else 
    {
        op->tv[0].u = op->tv[2].u = (op->ct1  * 60)       / 256.0f;
        op->tv[1].u = op->tv[3].u = ((op->ct1 * 60) + 59) / 256.0f;
    }

    op->tv[2].v = op->tv[3].v = (lCnt  * 40)       / 256.0f;
    op->tv[0].v = op->tv[1].v = ((lCnt * 40) + 39) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff235);

INLINE_ASM(_bhEff236, 0x3e4, "asm/nonmatching/./effsub5/_bhEff236.src");

void bhDrawEff236(O_WRK* op)
{
    njSetTexture(&sys->ef_tlist);
    njSetTextureNum(sys->ef_tn[op->tex_id] + op->ani_ct);

    njTextureFilterMode(1);

    njColorBlendingMode(0, op->bl_src);
    njColorBlendingMode(1, op->bl_dst);

    njDrawTexture3DEx(op->tvp, 4, 1);

    njColorBlendingMode(0, 8);
    njColorBlendingMode(1, 6);
}

MERGE_POOL(_bhDrawEff236);

void bhEff237(O_WRK* op)
{
    EFF5UV* pInfo;
    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0)
    {                             
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 420;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->xn = op->yn = 0;
        op->zn = op->sz / 10.0f;

        njPushMatrixEx();

        njUnitMatrix(NULL);

        njRotateY(NULL, op->ay);
        njRotateX(NULL, op->ax);

        njCalcPoint(NULL, (NJS_POINT3*)&op->xn, (NJS_POINT3*)&op->xn);

        njPopMatrixEx();

        op->lox = op->px;
        op->loy = op->py;
        op->loz = op->pz;

        op->mode0 = 1;
    case 1:
        op->ct0++;

        if (op->ct0 >= 16) 
        {
            op->px = op->lox;
            op->py = op->loy;
            op->pz = op->loz;

            op->mode1 = 0;
            op->type = op->mode0 = 0;
            return;
        }

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        op->yn -= 0.0489f;
        break;
    }

    pInfo = &Eff237UvInfo[op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u        / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 63) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v        / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 63) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff237);

INLINE_ASM(_bhEff238, 0x220, "asm/nonmatching/./effsub5/_bhEff238.src");

INLINE_ASM(_bhEff239, 0x20c, "asm/nonmatching/./effsub5/_bhEff239.src");

void bhEff240(O_WRK* op)
{
    int i, j;
    NJS_VECTOR vc0, vc1;
    float r;
    int ct;
    float xn, yn;
    float spd;
    float spq;
    int lNumber;

    if ((!op->type) )
    {
        if ( (op->mode1))
        {
            op->type = op->mode1;
        }
    }

    if (!op->type)
    {
        op->flg |= 0x1000000;
    }
    else
    {
        op->flg &= ~0x1000000;

        ct = op->lkono;

        r = op->sy;
        spd = op->sz;

        sys->ef.sx = sys->ef.sy = sys->ef.sz = op->sx;

        vc0.x = vc0.y = 0;
        vc0.z = -1.0f;

        sys->ef.id = 221;

        sys->ef.flg = 1;

        sys->ef.type = op->type;

        if (!(!(((op->type - 1) % 2) != 0)))
        {
            sys->ef.flr_no = 0;
        }
        else
        {
            sys->ef.flr_no = 2;
        }

        spq = fabsf(njSqrt(ct));

        xn = 120.0f / spq;
        yn = 140.0f / spq;

        j = spq;

        {
            i = 0;
            while (i < ct)
            {
                sys->ef.ax = op->ax + (NJM_DEG_ANG(((xn * ((i + 1) / j)) - 60.0f) + ((30.0f * (njRandom())) - 15.0f)) & 0xFFFF);
                sys->ef.ay = op->ay + (NJM_DEG_ANG(((yn * ((i + 1) % j)) - 70.0f) + ((30.0f * (njRandom())) - 15.0f)) & 0xFFFF);

                sys->ef.mdlver = (unsigned char)((i * 4) % 55);

                njUnitMatrix(NULL);

                njRotateXYZ(NULL, sys->ef.ax, sys->ef.ay, 0);
                njCalcVector(NULL, &vc0, &vc1);

                sys->ef.px = op->px + (vc1.x * r);
                sys->ef.py = op->py + (vc1.y * r);
                sys->ef.pz = op->pz + (vc1.z * r);

                vc1.x *= spd;
                vc1.y *= spd;
                vc1.z *= spd;

                lNumber = bhSetEffectTb(&sys->ef, &vc1, NULL, 0);

                if (lNumber != -1)
                {
                    eff[lNumber].tex_id = 421;
                }
                i++;
            }
        }

        op->type = op->mode1 = 0;
    }
}

MERGE_POOL(_bhEff240);

void bhEff241(O_WRK* op) 
{
    EF_WORK* pEffect;
    int lLoop;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    for (lLoop = 0; lLoop < op->lkono; lLoop++)
    {
        pEffect = &sys->ef;

        pEffect->flg = 1;

        pEffect->id = 242;

        pEffect->type = op->type - 1; 

        pEffect->flr_no = 0;

        pEffect->mdlver = 0;

        pEffect->ax = op->ax;
        pEffect->ay = op->ay;

        pEffect->px = op->px;
        pEffect->py = op->py;
        pEffect->pz = op->pz;

        pEffect->sx = op->sx;
        pEffect->sy = op->sy;
        pEffect->sz = op->sz;

        bhSetEffectTb(pEffect, NULL, NULL, 0);
    }

    op->mode1 = 0;

    op->type = op->mode0 = 0;
}

MERGE_POOL(_bhEff241);

INLINE_ASM(_bhEff242, 0x57e, "asm/nonmatching/./effsub5/_bhEff242.src");

INLINE_ASM(_bhEff243, 0x31a, "asm/nonmatching/./effsub5/_bhEff243.src");

void bhDrawEff243(O_WRK* op)
{
    njSetTexture(&sys->ef_tlist);
    njSetTextureNum(sys->ef_tn[op->tex_id] + op->ani_ct);

    njTextureFilterMode(1);

    njColorBlendingMode(0, op->bl_src);
    njColorBlendingMode(1, op->bl_dst);

    njPushMatrixEx();
    njTranslateEx((NJS_VECTOR*)&op->px);

    njRotateY(NULL, op->ay);
    njRotateX(NULL, op->ax);
    njRotateZ(NULL, op->az);

    njScaleEx((NJS_VECTOR*)&op->sx);

    njDrawTexture3DEx(op->tvp, 4, 1);

    njPopMatrixEx();

    njColorBlendingMode(0, 8);
    njColorBlendingMode(1, 6);
}

MERGE_POOL(_bhDrawEff243);

void bhEff244(O_WRK* op) 
{
    EFF5UV* pInfo;
    int lType, lColor;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    lType  = ((op->type - 1) / 4) % 2;
    lColor = (op->type  - 1)      % 4;

    switch (op->mode0) 
    {                    
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 424;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = op->ct1 = 0;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
    case 1:
        op->ani_ct = lColor;

        if (op->sz < 1.0f) 
        {
            op->sz = 1.0f;
        }

        op->ct0++;

        if ((int)op->sz <= op->ct0) 
        {
            op->ct0 = 0;
        }

        op->ct1 = (op->ct0 * lEff244UvInfoMax[lType]) / (int)op->sz;
        break;
    }

    pInfo = &pEff244UvInfoTop[lType][op->ct1];

    op->tv[0].u = op->tv[2].u = pInfo->u  / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u / 256.0f) + fEff244Size[lType];

    op->tv[0].v = op->tv[1].v = pInfo->v  / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v / 256.0f) + fEff244Size[lType];

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff244);

void bhEff245(O_WRK* op) 
{
    EF_WORK* pEffect;
    int lType;
    int lNumber;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    lType = (op->type - 1) / 2;

    switch (lType) 
    {    
    case 0:
        break;
    case 1:                                      
        switch (op->mode0) 
        {                       
        case 0:                                   
            op->ct0   = 0;
            op->mode0 = 1;
            break;
        case 1:                              
            op->ct0++;

            if (op->ct0 < op->lkono) 
            {
                return;
            }

            op->ct0 = 0;
            break;
        }

        break;
    }

    pEffect = &sys->ef;

    pEffect->flg = 1;

    pEffect->id = 246;

    pEffect->type = lType; 

    pEffect->flr_no = 0;

    pEffect->mdlver = (op->type - 1) % 2;

    pEffect->ax = op->ax;
    pEffect->ay = op->ay;

    pEffect->px = op->px;
    pEffect->py = op->py;
    pEffect->pz = op->pz;

    pEffect->sx = op->sx;
    pEffect->sy = op->sy;
    pEffect->sz = op->sz;

    lNumber = bhSetEffectTb(pEffect, NULL, NULL, 0);

    if (lNumber != -1) 
    {
        eff[lNumber].lkono = op->lkono;
    }
}

MERGE_POOL(_bhEff245);

INLINE_ASM(_bhEff246, 0x6cc, "asm/nonmatching/./effsub5/_bhEff246.src");

void bhEff247(O_WRK* op)
{
    EF_WORK* pEffect;
    int lNumber;

    if ((op->type == 0) && (op->mode1 != 0)) 
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    pEffect = &sys->ef;

    pEffect->flg = 1;

    pEffect->id = 248;

    pEffect->type = op->type - 1; 

    pEffect->flr_no = 0;

    pEffect->mdlver = 0;

    pEffect->ax = op->ax;
    pEffect->ay = op->ay;

    pEffect->px = op->px;
    pEffect->py = op->py;
    pEffect->pz = op->pz;

    pEffect->sx = op->sx;
    pEffect->sy = op->sy;
    pEffect->sz = op->sz;

    lNumber = bhSetEffectTb(pEffect, NULL, NULL, 0);

    if (lNumber != -1) 
    {
        eff[lNumber].exp0 = (unsigned char*)op;
    }
}

MERGE_POOL(_bhEff247);

INLINE_ASM(_bhEff248, 0x442, "asm/nonmatching/./effsub5/_bhEff248.src");

INLINE_ASM(_bhEff249, 0x354, "asm/nonmatching/./effsub5/_bhEff249.src");

INLINE_ASM(_CreateEff5SnowRect, 0x172, "asm/nonmatching/./effsub5/_CreateEff5SnowRect.src");

INLINE_ASM(_DeleteEff5SnowRect, 0x28, "asm/nonmatching/./effsub5/_DeleteEff5SnowRect.src");

INLINE_ASM(_ExecEff5SnowRect, 0x240, "asm/nonmatching/./effsub5/_ExecEff5SnowRect.src");

INLINE_ASM(_DrawEff5SnowRect, 0x226, "asm/nonmatching/./effsub5/_DrawEff5SnowRect.src");

INLINE_ASM(_func_8C0E5230, 0x5a, "asm/nonmatching/./effsub5/_func_8C0E5230.src");

INLINE_ASM(_SetEff5SnowRectAreaCenter, 0x60, "asm/nonmatching/./effsub5/_SetEff5SnowRectAreaCenter.src");

INLINE_ASM(_SetEff5SnowRectAreaCenterAndSize, 0x54, "asm/nonmatching/./effsub5/_SetEff5SnowRectAreaCenterAndSize.src");

void SetEff5SnowRectParticleMax(EFF5SNOWRECT* pSnow, int lSnowMax)
{
    if ((lSnowMax < 0) || (pSnow->lSnowTotalMax < lSnowMax))
    {
        lSnowMax = pSnow->lSnowTotalMax;
    }

    pSnow->lSnowExistPrev = pSnow->lSnowExistCrnt = pSnow->lSnowExistNext = lSnowMax;

    pSnow->lSnowTimerCnt = pSnow->lSnowTimerMax = 0;
}

MERGE_POOL(_SetEff5SnowRectParticleMax);

void MovEff5SnowRectParticleMax(EFF5SNOWRECT* pSnow, int lSnowMax, int lTimeMax)
{
    if ((lSnowMax < 0) || (pSnow->lSnowTotalMax < lSnowMax))
    {
        lSnowMax = pSnow->lSnowTotalMax;
    }

    if (lSnowMax != pSnow->lSnowExistNext)
    {
        pSnow->lSnowExistPrev = pSnow->lSnowExistCrnt;
        pSnow->lSnowExistNext = lSnowMax;

        pSnow->lSnowTimerCnt = 0;
        pSnow->lSnowTimerMax = lTimeMax;
    }
}

MERGE_POOL(_MovEff5SnowRectParticleMax);

INLINE_ASM(_ArrangeEff5SnowRectParticle, 0x8c, "asm/nonmatching/./effsub5/_ArrangeEff5SnowRectParticle.src");

void SetEff5SnowRectParticleTexture(EFF5SNOWRECT* pSnow, NJS_TEXLIST* pTexList, unsigned int ulTexNum, float fU0, float fV0, float fU1, float fV1, float fU2, float fV2, float fU3, float fV3)
{
    NJS_TEXTURE_VTX* pTex;

    pSnow->pSnowTexList = pTexList;

    pSnow->ulSnowTexNum = ulTexNum;

    pTex = pSnow->SnowModel;

    pTex[0].u = fU0;
    pTex[0].v = fV0;

    pTex[1].u = fU1;
    pTex[1].v = fV1;

    pTex[2].u = fU2;
    pTex[2].v = fV2;

    pTex[3].u = fU3;
    pTex[3].v = fV3;
}

MERGE_POOL(_SetEff5SnowRectParticleTexture);

void SetEff5SnowRectParticleColor(EFF5SNOWRECT* pSnow, unsigned int ulColor0, unsigned int ulColor1, unsigned int ulColor2, unsigned int ulColor3)
{
    NJS_TEXTURE_VTX* pTex;

    pTex = pSnow->SnowModel;

    pTex[0].col = ulColor0;
    pTex[1].col = ulColor1;
    pTex[2].col = ulColor2;
    pTex[3].col = ulColor3;
}

MERGE_POOL(_SetEff5SnowRectParticleColor);

INLINE_ASM(_SetEff5SnowRectParticleSize, 0x44, "asm/nonmatching/./effsub5/_SetEff5SnowRectParticleSize.src");

INLINE_ASM(_func_8C0E54B2, 0x7a, "asm/nonmatching/./effsub5/_func_8C0E54B2.src");
