#include "main.h"
#include "effect.h"
#include "effsub1.h"
#include "flag.h"
#include "hitchk.h"
#include "njplus.h"
#include "player.h"
#include "pwksub.h"
#include "sdfunc.h"
#include "weapon.h"

extern UV_WORK uvinfo_l[13];
extern UV_WORK uvinfo_m[12];
extern UV_WORK uvinfo_s[14];
extern UV_WORK uvinfo_f0_bhEff010[5];
extern UV_WORK uvinfo_t0_bhEff011[18];
extern UV_WORK uvinfo_tb[17];
extern UV_WORK uvinfo_c0[10];
extern UV_WORK uvinfo_c1[11];
extern UV_WORK uvinfo_c2[11];
extern UV_WORK uvinfo_c3[6];
extern UV_WORK uvinfo_c4[11];
extern UV_WORK uvinfo_smk[9];
extern UV_WORK uvinfo_oil_bhEff011[13];
extern NJS_POINT3 pos[2];
extern NJS_COLOR col[2];
extern UV_WORK uvinfo_bhDraw107[6];
extern NJS_TEXTURE_VTX tv_bhDraw107[4];
extern UV_WORK uvinfo_p0_bhEff119[16];
extern UV_WORK uvinfo_p0_bhEff121[9];
extern UV_WORK uvinfo_p0_bhEff122[3];
extern UV_WORK uvinfo_p0_bhEff123[4];

void bhEffDmy(O_WRK* op)
{
    op->flg = 0;
}

INLINE_ASM(_bhEffFil, 0x20c, "asm/nonmatching/./effsub1/_bhEffFil.src");

INLINE_ASM(_bhEffBG, 0xae, "asm/nonmatching/./effsub1/_bhEffBG.src");

INLINE_ASM(_bhEff2D, 0x1ec, "asm/nonmatching/./effsub1/_bhEff2D.src");

INLINE_ASM(_bhEff000, 0x982, "asm/nonmatching/./effsub1/_bhEff000.src");

INLINE_ASM(_bhEff001, 0x242, "asm/nonmatching/./effsub1/_bhEff001.src");

INLINE_ASM(_bhEff002, 0x8a0, "asm/nonmatching/./effsub1/_bhEff002.src");

INLINE_ASM(_func_8C0BFB44, 0x1152, "asm/nonmatching/./effsub1/_func_8C0BFB44.src");

INLINE_ASM(_bhEff003, 0x216, "asm/nonmatching/./effsub1/_bhEff003.src");

void bhEff004()
{

}

MERGE_POOL(_bhEff004);

void bhEff005(O_WRK* op)
{
    UV_WORK* uvp; 

    switch (op->mode0) 
    {
    case 0:
        op->tex_id = 5;

        op->flg |= 0x4100000;

        op->tv[0].col = -1;
        op->tv[1].col = -1;
        op->tv[2].col = -1;
        op->tv[3].col = -1;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->ct0 = 0;

        op->ani_ct = op->mdlver;

        op->mode0 = 1;
        break;
    }

    switch (op->type) 
    {                            
    case 0:
        uvp = &uvinfo_s[op->ct0];
        break;
    case 1:
        uvp = &uvinfo_m[op->ct0];
        break;
    case 2:
        uvp = &uvinfo_l[op->ct0];
        break;
    }

    if (uvp->u == -1.0f) 
    {
        op->flg = 0;
        return;
    }

    op->sx = 8.0f * (op->sxb * uvp->xs);
    op->sy = 8.0f * (op->syb * uvp->ys);

    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = uvp->v;

    op->tv[2].u = uvp->u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = uvp->u + uvp->xs;
    op->tv[3].v = uvp->v + uvp->ys;

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff005);

INLINE_ASM(_bhEff006, 0x20a, "asm/nonmatching/./effsub1/_bhEff006.src");

INLINE_ASM(_bhEff007, 0x314, "asm/nonmatching/./effsub1/_bhEff007.src");

INLINE_ASM(_bhEff008, 0x16a, "asm/nonmatching/./effsub1/_bhEff008.src");

INLINE_ASM(_bhEff009, 0x202, "asm/nonmatching/./effsub1/_bhEff009.src");

void bhEff010(O_WRK* op) 
{
    UV_WORK* uvp;

    switch (op->mode0) 
    {
    case 0:
        op->tex_id = 19;

        op->flg |= 0x4100000;

        op->tv[0].x = -1.0f;
        op->tv[0].y = -2.0f;
        op->tv[0].z = 0;

        op->tv[1].x = 1.0f;
        op->tv[1].y = -2.0f;
        op->tv[1].z = 0;

        op->tv[2].x = -1.0f;
        op->tv[2].y = 0;
        op->tv[2].z = 0;

        op->tv[3].x = 1.0f;
        op->tv[3].y = 0;
        op->tv[3].z = 0;

        op->tv[0].col = -1;
        op->tv[1].col = -1;
        op->tv[2].col = -1;
        op->tv[3].col = -1;

        if (op->type < 2) 
        {
            op->bl_src = 11;
            op->bl_dst = 3;
        } 
        else 
        {
            op->bl_src = 8;
            op->bl_dst = 6;
        }

        op->yn = op->py;

        op->ani_ct = 0;

        op->ct0 = 0;

        op->exp0 = (unsigned char*)uvinfo_f0_bhEff010;

        op->mode0 = 1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f) 
    {
        if (op->type != 0) 
        {
            op->flg = 0;
            return;
        }

        op->py = op->yn;

        op->ct0 = 0;

        uvp = (UV_WORK*)op->exp0 + op->ct0;
    }

    if (op->type < 2) 
    {
        op->py += 0.8f;
    }

    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = uvp->v;

    op->tv[2].u = uvp->u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = uvp->u + uvp->xs;
    op->tv[3].v = uvp->v + uvp->ys;

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff010);

void bhEff011(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->flg = 0x4100001;

        op->tv[0].col = -1;
        op->tv[1].col = -1;
        op->tv[2].col = -1;
        op->tv[3].col = -1;

        if (op->lkono == 1)
        {
            op->tv[0].x = 1.0f;
            op->tv[0].y = -1.0f;
            op->tv[0].z = 0;

            op->tv[1].x = -1.0f;
            op->tv[1].y = -1.0f;
            op->tv[1].z = 0;

            op->tv[2].x = 1.0f;
            op->tv[2].y = 1.0f;
            op->tv[2].z = 0;

            op->tv[3].x = -1.0f;
            op->tv[3].y = 1.0f;
            op->tv[3].z = 0;
        }

        switch (op->mdlver)
        {
        case 0:
            op->tex_id = 34;

            op->bl_src = 8;
            op->bl_dst = 10;

            op->px -= 0.5f * njSin(op->ay);
            op->pz -= 0.5f * njCos(op->ay);

            op->ani_ct = 0;
            op->ct0 = 0;

            switch (op->type)
            {
            case 0:
                op->xn = 0;

                if (op->lkono < 2)
                {
                    op->yn = 0.4f;
                }
                else
                {
                    op->yn = 0.5f;
                }

                op->exp0 = (unsigned char*)uvinfo_tb;

                op->ani_ct = 1;
                break;
            case 1:
                op->xn = 0;

                if (op->lkono < 2)
                {
                    op->yn = 0.8f;
                }
                else
                {
                    op->yn = 1.0f;
                }

                op->exp0 = (unsigned char*)uvinfo_tb;

                op->ani_ct = 1;
                break;
            case 2:
                op->tex_id = 36;

                op->xn = 0;

                if (op->lkono < 2)
                {
                    op->yn = 0.4f;
                }
                else
                {
                    op->yn = 0.5f;
                }

                op->exp0 = (unsigned char*)uvinfo_oil_bhEff011;
                break;
            case 10:
                op->xn = 0;

                if (op->lkono < 2)
                {
                    op->yn = 0.2f;
                }
                else
                {
                    op->yn = 0.25f;
                }

                op->exp0 = (unsigned char*)uvinfo_t0_bhEff011;
                break;
            case 11:
                op->xn = 0;

                if (op->lkono < 2)
                {
                    op->yn = 0.4f;
                }
                else
                {
                    op->yn = 0.5f;
                }

                op->exp0 = (unsigned char*)uvinfo_t0_bhEff011;
                break;
            }

            break;
        case 1:
            op->tex_id = 11;

            if (op->type != 3)
            {
                op->bl_src = 8;
                op->bl_dst = 6;
            }
            else
            {
                op->bl_src = 8;
                op->bl_dst = 10;
            }

            op->ct0 = 0;

            switch (op->flr_no)
            {
            case 1:
                op->px -= 0.5f * njSin(op->ay);
                op->pz -= 0.5f * njCos(op->ay);

                op->xn = 0.02f * op->sx;
                op->yn = 0.333f * op->sy;
                break;
            default:
                op->xn = 0;
                op->yn = 0;
                break;
            }

            op->ani_ct = op->type;

            switch (op->type)
            {
            case 0:
                op->exp0 = (unsigned char*)uvinfo_c0;
                break;
            case 1:
                op->exp0 = (unsigned char*)uvinfo_c1;
                break;
            case 2:
                op->exp0 = (unsigned char*)uvinfo_c2;
                break;
            case 3:
                op->exp0 = (unsigned char*)uvinfo_c3;
                break;
            case 4:
                op->exp0 = (unsigned char*)uvinfo_c4;
                break;
            default:
                op->bl_src = 8;
                op->bl_dst = 10;

                op->exp0 = (unsigned char*)uvinfo_smk;

                op->tex_id = 2;

                op->tv[0].col = 0xC0FFDCC0;
                op->tv[1].col = 0xC0FFDCC0;
                op->tv[2].col = 0xC0FFDCC0;
                op->tv[3].col = 0xC0FFDCC0;

                op->ani_ct = 1;
                break;
            }

            break;
        }

        op->mode0 = 1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    op->sx = 8.0f * (op->sxb * uvp->xs);
    op->sy = 8.0f * (op->syb * uvp->ys);

    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = uvp->v;

    op->tv[2].u = uvp->u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = uvp->u + uvp->xs;
    op->tv[3].v = uvp->v + uvp->ys;

    switch (op->mdlver)
    {
    case 0:
        op->px -= njSin(op->ay) * op->xn;
        op->pz -= njCos(op->ay) * op->xn;

        switch (op->type)
        {
        case 0:
        case 2:
            op->py += op->yn;

            op->xn += 0.02f;
            op->yn -= 0.06f;
            break;
        case 1:
            op->py += op->yn;

            op->xn += 0.03f;
            op->yn -= 0.15f;
            break;
        case 10:
            op->py += op->yn;

            op->xn += 0.02f;
            op->yn -= 0.02f;
            break;
        case 11:
            op->py += op->yn;

            op->xn += 0.03f;
            op->yn -= 0.035f;
            break;
        }

        break;
    case 1:
        if (op->flr_no != 0)
        {
            op->px -= njSin(op->ay) * op->xn;
            op->pz -= njCos(op->ay) * op->xn;
            op->py += op->yn;

            op->yn -= 0.03f;
        }
        else
        {
            op->px += op->lox;
            op->py += op->loy;
            op->pz += op->loz;

            op->lox *= 0.7f;
            op->loy *= 0.7f;
            op->loz *= 0.7f;
        }

        break;
    }

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff011);

void bhEff012(O_WRK* op)
{
    switch (op->mode0)
    {
    case 0:
        op->flg = 0x4100001;

        op->tex_id = 5;

        op->pn = 3;

        op->pv[0].x = -1.0f;
        op->pv[0].y = -1.0f;
        op->pv[0].z = 0;

        op->pv[1].x = 1.0f;
        op->pv[1].y = -1.0f;
        op->pv[1].z = 0;

        op->pv[2].x = -1.0f;
        op->pv[2].y = 1.0f;
        op->pv[2].z = 0;

        op->pv[3].x = 1.0f;
        op->pv[3].y = 1.0f;
        op->pv[3].z = 0;

        op->pv[0].col = 0xFF800000;
        op->pv[1].col = 0xFF600000;
        op->pv[2].col = 0xFF200000;
        op->pv[3].col = 0xFF800000;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->ani_ct = 0;

        switch (op->type)
        {
        case 0:
            op->xn = 0.5f * (0.2f + (njRandom()));
            op->yn = 0.5f * (njRandom());
            break;
        case 1:
            op->xn = 0.2f * (0.2f + (njRandom()));
            op->yn = 0.2f * (njRandom());
            break;
        }

        op->az = 65536.0f * (njRandom());

        op->ct0 = 0;
        op->mode0 = 1;
        break;
    }

    op->px -= njSin(op->ay) * op->xn;
    op->pz -= njCos(op->ay) * op->xn;
    op->py += op->yn;

    switch (op->type)
    {
    case 0:
        op->sx -= 0.003f;
        op->sy -= 0.003f;

        op->ct0++;

        if (op->ct0 >= 22)
        {
            op->flg = 0;
            return;
        }

        op->xn -= 0.05f * op->xn;
        op->yn -= 0.04f;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 >= 14)
        {
            op->flg = 0;
            return;
        }

        op->xn -= 0.02f * op->xn;
        op->yn -= 0.025f;
    }

    sys->ef_ntx[sys->ef_ntxn++] = op;
}

MERGE_POOL(_bhEff012);

INLINE_ASM(_bhEff013, 0xa66, "asm/nonmatching/./effsub1/_bhEff013.src");

INLINE_ASM(_bhEff014, 0x27a, "asm/nonmatching/./effsub1/_bhEff014.src");

INLINE_ASM(_bhEff015, 0x5f4, "asm/nonmatching/./effsub1/_bhEff015.src");

INLINE_ASM(_bhEff016, 0x36, "asm/nonmatching/./effsub1/_bhEff016.src");

void bhEff017(O_WRK* op)
{
    ATR_WORK* hp; // not from DWARF

    if ((((O_WRK*)op->lkwkp)->stflg & 0x1000000))
    {
        hp = &sys->mwalp[((O_WRK*)op->lkwkp)->ct0];

        hp->flg &= ~0x1;  
    }
}

MERGE_POOL(_bhEff017);

INLINE_ASM(_bhEff018, 0x4f4, "asm/nonmatching/./effsub1/_bhEff018.src");

INLINE_ASM(_bhEff019, 0x302, "asm/nonmatching/./effsub1/_bhEff019.src");

INLINE_ASM(_func_8C0C3D62, 0x2a, "asm/nonmatching/./effsub1/_func_8C0C3D62.src");

INLINE_ASM(_bhDraw021, 0x148, "asm/nonmatching/./effsub1/_bhDraw021.src");

void bhEff021(O_WRK* op)
{
    if (op->mode1 != 0) 
    {
        sys->cb_flg |= 0x40;

        op->func = bhDraw021;

        sys->ef_fnc[sys->ef_fncn++] = op;
    }
    else 
    {
        sys->cb_flg &= ~0x40;

        op->flg |= 0x1000000;
    }
}

MERGE_POOL(_bhEff021);

INLINE_ASM(_bhDraw022, 0x21c, "asm/nonmatching/./effsub1/_bhDraw022.src");

void bhEff022(O_WRK* op)
{
    NJS_VECTOR vc;
    NJS_POINT3 ps;
    int i;

    op->flg |= 0x1000000;

    if (!op->mode0)
    {
        if ((op->exp0 = (unsigned char*)bhSetExtraEffectWork()) == NULL)
        {
            op->flg = 0;
            return;
        }

        op->func = (void*)bhDraw022;

        op->mode0 = 1;
    }
    else
    {
        op->px += op->lox;
        op->py += op->loy;
        op->pz += op->loz;

        op->loy += op->yn;

        op->yn -= 0.01f;

        op->ct0++;

        if (op->ct0 > 30)
        {
            op->flg = 0;

            *(int*)op->exp0 = 0;
            return;
        }

        if (op->ct0 < 16)
        {
            sys->ef.id = 132;

            sys->ef.flg = 0x4100001;
            sys->ef.type = 1;

            sys->ef.mdlver = 0;

            sys->ef.px = op->px;
            sys->ef.py = op->py;
            sys->ef.pz = op->pz;

            sys->ef.sx = 1.0f;
            sys->ef.sy = 1.0f;
            sys->ef.sz = 0.0f;

            vc.x = 0;
            vc.z = 0.5f;
            vc.y = 0.5f;

            njUnitMatrix(NULL);

            njRotateY(NULL, op->ay);
            njRotateX(NULL, op->ax);

            for (i = 0; i <= 0; i++)
            {
                njPushMatrixEx();

                njRotateZ(NULL, NJM_DEG_ANG(360.0f * (njRandom())) & 0xFFFF);

                njCalcPoint(NULL, &vc, &ps);

                bhSetEffectTb(&sys->ef, &ps, NULL, 0);

                njPopMatrixEx();
            }
        }

        sys->ef_fnc[sys->ef_fncn++] = op;
    }
}

MERGE_POOL(_bhEff022);

INLINE_ASM(_bhEff023, 0x44c, "asm/nonmatching/./effsub1/_bhEff023.src");

INLINE_ASM(_bhDraw024, 0x282, "asm/nonmatching/./effsub1/_bhDraw024.src");

INLINE_ASM(_bhEff024, 0x29a, "asm/nonmatching/./effsub1/_bhEff024.src");

INLINE_ASM(_bhDraw025, 0x202, "asm/nonmatching/./effsub1/_bhDraw025.src");

void bhEff025(O_WRK* op)
{
    int i;
    EXP_EFF025_WORK* exp;

    op->flg |= 0x1000000;

    if (!op->mode0)
    {
        if ((op->exp0 = (unsigned char*)bhSetExtraEffectWork()) == NULL)
        {
            op->flg = 0;
            return;
        }

        exp = (EXP_EFF025_WORK*)&op->exp0[4];

        for (i = 0; i < 8; i++, exp++)
        {
            exp->flg = 1;

            exp->ct = 0;

            exp->scl = 1.0f;

            exp->px = op->px + ((2.0f * (njRandom())) - 1.0f);
            exp->py = op->py + ((2.0f * (njRandom())) - 1.0f);
            exp->pz = op->pz + ((2.0f * (njRandom())) - 1.0f);

            exp->xn = (njRandom()) - 0.5f;
            exp->yn = (njRandom()) - 0.5f;
            exp->zn = (njRandom()) - 0.5f;

            njUnitVector((NJS_VECTOR*)&exp->xn);
        }

        op->func = (void*)bhDraw025;

        op->mode0 = 1;
    }
    else
    {
        op->ct0++;

        if (op->ct0 >= 6)
        {
            if (op->ct0 > 14)
            {
                op->flg = 0;

                *(int*)op->exp0 = 0;
                return;
            }

            sys->ef_fnc[sys->ef_fncn++] = op;
        }
    }
}

MERGE_POOL(_bhEff025);

void bhEff026(O_WRK* op)
{
    unsigned int argb;
    POINT pnt;

    if (!op->mode0)
    {
        op->tex_id = 2;

        op->ani_ct = 0;

        op->gidx = bhGetGidx(op);

        op->bl_src = 8;
        op->bl_dst = 6;

        op->tv[0].u = 0.75f;
        op->tv[0].v = 0;

        op->tv[1].u = 0.875f;
        op->tv[1].v = 0;

        op->tv[2].u = 0.75f;
        op->tv[2].v = 0.125f;

        op->tv[3].u = 0.875f;
        op->tv[3].v = 0.125f;

        op->px = 160.0f + (320.0f * (njRandom()));
        op->py = 120.0f + (240.0f * (njRandom()));

        op->sx = 1024.0f;
        op->sy = 1.0f;
        op->sz = 1.0f + (0.1f * (njRandom()));

        op->spd = (2.0f * (njRandom())) - 1.0f;

        op->mode0 = 1;
    }

    op->ct1++;

    if (op->ct1 == 16)
    {
        bhSetEffect(26, &pnt, NULL, 0);
    }

    op->az += NJM_DEG_ANG(op->spd) & 0xFFFF;

    op->ct0 = (op->ct0 + 1024) & 0x7FFF;

    if (op->ct0 == 0)
    {
        op->flg = 0;
        return;
    }

    argb = ((int)(128.0f * njSin(op->ct0)) << 24) | 0xC8B440;

    op->tv[0].col = argb;
    op->tv[1].col = argb;
    op->tv[2].col = argb;
    op->tv[3].col = argb;

    op->tv[0].x = op->px + (njSin(op->az - 8192) * op->sx);
    op->tv[0].y = op->py + (njCos(op->az - 8192) * op->sx);
    op->tv[0].z = 1.0f / op->sz;

    op->tv[1].x = op->px + (njSin(op->az + 8192) * op->sx);
    op->tv[1].y = op->py + (njCos((op->sz + 8192.0f)) * op->sx);
    op->tv[1].z = 1.0f / op->sz;

    op->tv[2].x = op->px + (njSin(op->az - 24576) * op->sx);
    op->tv[2].y = op->py + (njCos(op->az - 24576) * op->sx);
    op->tv[2].z = 1.0f / op->sz;

    op->tv[3].x = op->px + (njSin(24576 + op->az) * op->sx);
    op->tv[3].y = op->py + (njCos((24576.0f + op->sz)) * op->sx);
    op->tv[3].z = 1.0f / op->sz;

    sys->ef_trs2d[sys->ef_trs2dn++] = op;
}

MERGE_POOL(_bhEff026);

INLINE_ASM(_bhDraw027, 0x206, "asm/nonmatching/./effsub1/_bhDraw027.src");

void bhEff027(O_WRK* op)
{
    NJS_POINT3 ps;
    EXP_EFF025_WORK* exp;
    int i;

    op->flg |= 0x1000000;

    if (!op->mode0)
    {
        if ((op->exp0 = (unsigned char*)bhSetExtraEffectWork()) == NULL)
        {
            op->flg = 0;
            return;
        }

        njCalcPoint(&plp->mlwP->owP[9].mtx, (NJS_POINT3*)&WpnTab[20].wp_fps2, (NJS_POINT3*)&op->px);

        exp = (EXP_EFF025_WORK*)&op->exp0[4];

        for (i = 0; i < 16; i++, exp++)
        {
            exp->flg = 1;

            exp->ct = 0;

            exp->scl = 1.0f;

            exp->px = op->px + ((njRandom()) - 0.5f);
            exp->py = op->py + ((njRandom()) - 0.5f);
            exp->pz = op->pz + ((njRandom()) - 0.5f);

            njSetMatrix(NULL, &plp->mlwP->owP[9].mtx);

            ps.x = -(1.0f + (njRandom()));
            ps.y = (njRandom()) - 0.5f;
            ps.z = (njRandom()) - 0.5f;

            njCalcVector(NULL, &ps, (NJS_VECTOR*)&exp->xn);
        }

        op->func = (void*)bhDraw027;

        op->mode0 = 1;
    }

    op->ct0++;

    if (op->ct0 > 6)
    {
        sys->ef.id = 2;

        sys->ef.flg = 0x4100001;

        sys->ef.type = 9;

        sys->ef.flr_no = 3;

        sys->ef.mdlver = 1;

        sys->ef.sx = 0.5f * op->ct0;
        sys->ef.sy = 0.5f * op->ct0;
        sys->ef.sz = 0.25f * (op->ct0 - 6);

        sys->ef.ay = sys->ef.ax = 0;

        njCalcPoint(&plp->mlwP->owP[9].mtx, (NJS_POINT3*)&WpnTab[20].wp_fps2, (NJS_POINT3*)&sys->ef.px);

        bhSetEffectTb(&sys->ef, NULL, NULL, 0);
    }

    if (op->ct0 > 8)
    {
        op->flg = 0;

        *(int*)op->exp0 = 0;
        return;
    }

    sys->ef_fnc[sys->ef_fncn++] = op;
}

MERGE_POOL(_bhEff027);

void bhEff028()
{

}

MERGE_POOL(_bhEff028);

INLINE_ASM(_bhEff029, 0x28, "asm/nonmatching/./effsub1/_bhEff029.src");

INLINE_ASM(_bhEff100, 0x142, "asm/nonmatching/./effsub1/_bhEff100.src");

INLINE_ASM(_bhEff101, 0x7c, "asm/nonmatching/./effsub1/_bhEff101.src");

INLINE_ASM(_func_8C0C5A22, 0x36, "asm/nonmatching/./effsub1/_func_8C0C5A22.src");

void bhEff102(O_WRK* op)
{
    op->flg |= 0x1000000;

    sys->windrb = sys->windr;
    sys->windsb = sys->winds;

    if (op->lkono != 0)
    {
        sys->windr += NJM_DEG_ANG(((njRandom()) * op->sz) - (0.5f * op->sz)) & 0xFFFF;
    }
    else
    {
        sys->windr = op->ay + (NJM_DEG_ANG(20.0f * njSin(op->ct0)) & 0xFFFF);
    }

    sys->winds = op->sx + (njSin(op->ct0) * op->sy);

    op->ct0 = (unsigned short)(op->ct0 + (op->type * 256));
}

MERGE_POOL(_bhEff102);

INLINE_ASM(_bhEff103, 0x284, "asm/nonmatching/./effsub1/_bhEff103.src");

void bhEff104(O_WRK* op)
{
    int i, j;

    op->flg |= 0x1000000;

    for (i = 0, j = op->type; i < j; i++) 
    {
        sys->ef.id = 12;

        sys->ef.flg = 0x100001;

        sys->ef.mdlver = 0;

        if (op->flr_no == -1) 
        {
            sys->ef.type = 1;
        }
        else 
        {
            sys->ef.type = 0;
        }

        sys->ef.px = op->px + ((2.0f * (njRandom())) - 1.0f);
        sys->ef.py = op->py + ((2.0f * (njRandom())) - 1.0f);
        sys->ef.pz = op->pz + ((2.0f * (njRandom())) - 1.0f);

        sys->ef.sx = 0.1f;
        sys->ef.sy = 0.1f;
        sys->ef.sz = 0.1f;

        sys->ef.ay = op->ay + (NJM_DEG_ANG((90.0f * (njRandom())) - 45.0f) & 0xFFFF);

        bhSetEffectTb(&sys->ef, NULL, NULL, 0);
    } 

    op->ct0++;

    if (op->ct0 > op->mdlver) 
    {
        op->flg = 0;
    }
}

MERGE_POOL(_bhEff104);

void bhEff105(O_WRK* op) 
{
    op->flg |= 0x1000000;

    switch (op->mode0) 
    {                             
    case 0:
        if (op->mode1 != 0) 
        {
            op->mode1 = 0;

            CallBackGroundSe(1, 770);

            op->ct0 = 16384;

            op->mode2 = 0;
            op->mode0 = 1;
        }

        break;
    case 1:
        if (op->ct0 > 0) 
        {
            if (((op->ct0 < 14336) && (op->ct0 > 10240)) && (op->mode2 == 0) && ((njRandom()) > 0.7f))
            {
                op->mode2 = 1;

                op->ct0 = 16384;

                CallBackGroundSe(1, 770);
            }
        } 
        else
        {
            op->ct0 = 0;
            op->ct1 = 0;
            op->ct2 = 0;

            sys->thunder = 0;

            op->mode0 = 2;
        }

        break;
    case 2:
        op->ct1++;

        if (((op->ct1 < 120) && (op->ct2 < 3)) && ((njRandom()) > 0.97f)) 
        {
            op->ct0 = (int)(1024.0f * (njRandom())) + 2048;
            op->ct2++;
        }

        if (op->ct1 == 30) 
        {
            CallBackGroundSe(1, 771);
        }

        if (op->ct1 > 180) 
        {
            op->mode0 = 0;
        }

        break;
    }

    if (op->mode0 != 0) 
    {
        op->ct0 -= 1536;

        if (op->ct0 < 0) 
        {
            op->ct0 = 0;
        }

        sys->thunder = fabsf(255.0f * njSin(op->ct0));
    }
}

MERGE_POOL(_bhEff105);

INLINE_ASM(_bhEff106, 0x204, "asm/nonmatching/./effsub1/_bhEff106.src");

void bhDraw107(O_WRK* op)
{
    ER_WORK* erp;
    UV_WORK* uvp;
    int i;
    njPushMatrixEx();

    njSetTexture(&sys->ef_tlist);
    njSetTextureNum(sys->ef_tn[32]);

    njColorBlendingMode(0, 8);
    njColorBlendingMode(1, 10);

    njTextureFilterMode(0);

    erp = (ER_WORK*)&op->exp0[4];

    i = 8;

    while (i-- != 0)
    {
        uvp = &uvinfo_bhDraw107[erp->ay];

        tv_bhDraw107[0].u = uvp->u;
        tv_bhDraw107[0].v = uvp->v;

        tv_bhDraw107[1].u = uvp->u + uvp->xs;
        tv_bhDraw107[1].v = uvp->v;

        tv_bhDraw107[2].u = uvp->u;
        tv_bhDraw107[2].v = uvp->v + uvp->ys;

        tv_bhDraw107[3].u = uvp->u + uvp->xs;
        tv_bhDraw107[3].v = uvp->v + uvp->ys;

        if ((sys->sp_flg & 0x8))
        {
            erp->ay++;
        }

        if ((erp->ay < 5) && (erp->ax))
        {
            njSetMatrix(NULL, cam.mtx);

            njTranslateEx((NJS_VECTOR*)&erp->px);
            njUnitRotPortion(NULL);

            njDrawTexture3DEx(tv_bhDraw107, 4, 1);
        }

        erp++;
    }

    njPopMatrixEx();
}

MERGE_POOL(_bhDraw107);

INLINE_ASM(_bhEff107, 0x168, "asm/nonmatching/./effsub1/_bhEff107.src");

INLINE_ASM(_bhEff108, 0x36a, "asm/nonmatching/./effsub1/_bhEff108.src");

void bhEff109(O_WRK* op)
{
    POINT pos;

    op->flg |= 0x1000000;

    if (!(sys->gm_flg & 0x1)) 
    {
        if (op->type == 0) 
        {
            op->ct0 = (op->ct0 + 1) & 0xF;

            if (op->ct0 == 0) 
            {
                pos.px = op->px;
                pos.py = op->py;
                pos.pz = op->pz;

                bhSetEffect(108, &pos, NULL, 13);
            }
        } 
        else 
        {
            op->ct0++;

            if (op->ct0 > op->lkono) 
            {
                op->ct0 = 0;

                pos.px = op->px;
                pos.py = op->py;
                pos.pz = op->pz;

                bhSetEffect(108, &pos, NULL, op->type);
            }
        }
    }
}

MERGE_POOL(_bhEff109);

INLINE_ASM(_bhEff110, 0x646, "asm/nonmatching/./effsub1/_bhEff110.src");

INLINE_ASM(_bhEff111, 0x536, "asm/nonmatching/./effsub1/_bhEff111.src");

INLINE_ASM(_bhEff112, 0x8c, "asm/nonmatching/./effsub1/_bhEff112.src");

INLINE_ASM(_bhEff113, 0x354, "asm/nonmatching/./effsub1/_bhEff113.src");

void bhDraw114(O_WRK* op)
{
    NJS_TEXTUREH_VTX* tvp;
    NJS_VECTOR vc0, vc1;
    float it;
    int pt;

    njPushMatrixEx();

    vc0.x = vc0.y = 0;
    vc0.z = -1.0f;

    njUnitMatrix(NULL);

    njRotateXYZ(NULL, op->ax, op->ay, 0);
    njCalcVector(NULL, &vc0, &vc1);

    it = fabsf(njInnerProduct((NJS_VECTOR*)&vc1, (NJS_VECTOR*)&cam.vx));

    pt = (int)(128.0f * njCos(NJM_DEG_ANG(360.0f * it) & 0xFFFF)) + 32;

    njTextureFilterMode(1);

    njSetTexture(&sys->ef_tlist);
    njSetTextureNum(sys->ef_tn[op->tex_id]);

    njSetMatrix(NULL, cam.mtx);

    njTranslateEx((NJS_VECTOR*)&op->px);
    njRotateEx(&op->ax, 0);
    njScaleEx((NJS_VECTOR*)&op->sx);

    tvp = (NJS_TEXTUREH_VTX*)op->tvp;

    tvp[0].ocol = tvp[1].ocol = tvp[2].ocol = tvp[3].ocol = (pt << 0) | (((pt << 24) | (pt << 16)) | (pt << 8));

    njColorBlendingMode(0, op->bl_src);
    njColorBlendingMode(1, op->bl_dst);

    njDrawTexture3DHEx(tvp, 4, 1);

    njColorBlendingMode(0, 8);
    njColorBlendingMode(1, 6);

    njPopMatrixEx();
}

MERGE_POOL(_bhDraw114);

INLINE_ASM(_bhEff114, 0x496, "asm/nonmatching/./effsub1/_bhEff114.src");

INLINE_ASM(_bhEff115, 0x32c, "asm/nonmatching/./effsub1/_bhEff115.src");

void bhEff116(O_WRK* op) 
{
    op->flg |= 0x1000000;

    op->ct3 = (op->ct3 + 1) & 0x3;

    if (op->ct3 != 0) 
    {
        return;
    }

    switch (op->type) 
    {
    case 0:
        sys->ef.id = 15;

        sys->ef.flg = 0x4100001;

        sys->ef.mdlver = op->ct3 & 0x7;

        sys->ef.type = 5;

        sys->ef.sx = op->sx;
        sys->ef.sy = op->sy;
        sys->ef.sz = op->sz;

        sys->ef.ay = op->ay;

        sys->ef.px = op->px;
        sys->ef.py = op->py;
        sys->ef.pz = op->pz;

        bhSetEffectTb(&sys->ef, NULL, NULL, 0);
        break;
    }
}

MERGE_POOL(_bhEff116);

INLINE_ASM(_bhEff117, 0x168, "asm/nonmatching/./effsub1/_bhEff117.src");

INLINE_ASM(_bhEff118, 0x29c, "asm/nonmatching/./effsub1/_bhEff118.src");

void bhEff119(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 39;

        op->flg |= 0x4100000;

        op->tv[0].col = -1;
        op->tv[1].col = -1;
        op->tv[2].col = -1;
        op->tv[3].col = -1;

        op->bl_src = 11;
        op->bl_dst = 3;

        op->gpy = op->py;

        op->ani_ct = 0;
        op->ct0 = 0;

        op->xn = (0.4f * (njRandom())) - 0.2f;
        op->zn = (0.4f * (njRandom())) - 0.2f;

        switch (op->type)
        {
        case 0:
            op->tv[0].col = 0xC0FFFFFF;
            op->tv[1].col = 0xC0FFFFFF;
            op->tv[2].col = 0xC0FFFFFF;
            op->tv[3].col = 0xC0FFFFFF;

            op->ct2 = 192;

            op->exp0 = (unsigned char*)uvinfo_p0_bhEff119;

            op->spd = 0.1f * op->sz;
            break;
        case 1:
            op->exp0 = (unsigned char*)&uvinfo_p0_bhEff119[5];
            break;
        }

        op->mode0 = 1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    switch (op->type)
    {
    case 0:
        op->tv[0].col = (op->ct2 << 24) | 0xFFFFFF;
        op->tv[1].col = (op->ct2 << 24) | 0xFFFFFF;
        op->tv[2].col = (op->ct2 << 24) | 0xFFFFFF;
        op->tv[3].col = (op->ct2 << 24) | 0xFFFFFF;

        op->spd *= 0.9f;

        op->px -= njSin(op->ay) * op->spd;
        op->pz -= njCos(op->ay) * op->spd;
        op->py += 0.5f;

        op->ct2 -= 8;
        break;
    case 1:
        op->px += op->xn;
        op->pz += op->zn;
        op->py = op->gpy + (njSin(op->ct0 * 1024) * op->sz);

        op->sx = 8.0f * (op->sxb * uvp->xs);
        op->sy = 8.0f * (op->syb * uvp->ys);
        break;
    }

    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = uvp->v;

    op->tv[2].u = uvp->u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = uvp->u + uvp->xs;
    op->tv[3].v = uvp->v + uvp->ys;

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff119);

INLINE_ASM(_bhEff120, 0x164, "asm/nonmatching/./effsub1/_bhEff120.src");

void bhEff121(O_WRK* op) 
{
    UV_WORK* uvp;

    switch (op->mode0) 
    {
    case 0:
        op->tex_id = 40;

        op->flg |= 0x4000000;

        op->tv[0].x = -1.0f;
        op->tv[0].y = 0;
        op->tv[0].z = 0;

        op->tv[1].x = 1.0f;
        op->tv[1].y = 0;
        op->tv[1].z = 0;

        op->tv[2].x = -1.0f;
        op->tv[2].y = -2.0f;
        op->tv[2].z = 0;

        op->tv[3].x = 1.0f;
        op->tv[3].y = -2.0f;
        op->tv[3].z = 0;

        op->tv[0].col = -1;
        op->tv[1].col = -1;
        op->tv[2].col = -1;
        op->tv[3].col = -1;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->ani_ct = 0;

        op->ct0 = 0;

        op->exp0 = (unsigned char*)uvinfo_p0_bhEff121;

        op->mode0 = 1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->ct0 = 0;

        uvp = (UV_WORK*)op->exp0 + op->ct0;
    }

    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = uvp->v;

    op->tv[2].u = uvp->u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = uvp->u + uvp->xs;
    op->tv[3].v = uvp->v + uvp->ys;

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff121);

void bhEff122(O_WRK* op)
{
    UV_WORK* uvp;

    switch (op->mode0) 
    {
    case 0:
        op->tex_id = 41;

        op->flg |= 0x4000000;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->ct0 = 0;

        op->exp0 = (unsigned char*)uvinfo_p0_bhEff122;

        op->mode0 = 1;
        break;
    }

    op->ani_ct = op->type;

    uvp = (UV_WORK*)op->exp0 + op->mode1;

    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = uvp->v;

    op->tv[2].u = uvp->u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = uvp->u + uvp->xs;
    op->tv[3].v = uvp->v + uvp->ys;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff122);

void bhEff123(O_WRK* op) 
{
    UV_WORK* uvp;

    switch (op->mode0) 
    {                             
    case 0:                                         
        op->tex_id = 2;

        op->flg |= 0x4100000;

        op->bl_src = 8;
        op->bl_dst = 10;

        op->ani_ct = 0;

        op->ct0 = 0;

        op->exp0 = (unsigned char*)uvinfo_p0_bhEff123;

        op->ct2 = 0;

        op->mode0 = 1;
        break;
    case 1:                                         
        op->ct1++;

        if ((op->ct1 > op->ct2) || (op->mode1 != 0)) 
        {
            op->ct1 = 0;
            op->ct2 = 20.0f + (10.0f * (njRandom()));

            op->mode1 = 0;
            op->mode0 = 2;
        }

        return;
    }

    switch (op->type) 
    {                          
    case 1:
        op->tv[0].col = 0xFFFF0000;
        op->tv[1].col = 0xFFFF0000;
        op->tv[2].col = 0xFFFF0000;
        op->tv[3].col = 0xFFFF0000;
        break;
    case 2:                                     
        op->tv[0].col = 0xFF00FF00;
        op->tv[1].col = 0xFF00FF00;
        op->tv[2].col = 0xFF00FF00;
        op->tv[3].col = 0xFF00FF00;
        break;
    case 3:                                     
        op->tv[0].col = 0xFF0000FF;
        op->tv[1].col = 0xFF0000FF;
        op->tv[2].col = 0xFF0000FF;
        op->tv[3].col = 0xFF0000FF;
        break;
    case 4:                                     
        op->tv[0].col = 0xFF00FFFF;
        op->tv[1].col = 0xFF00FFFF;
        op->tv[2].col = 0xFF00FFFF;
        op->tv[3].col = 0xFF00FFFF;
        break;
    case 5:                                     
        op->tv[0].col = ~0xFF;
        op->tv[1].col = ~0xFF;
        op->tv[2].col = ~0xFF;
        op->tv[3].col = ~0xFF;
        break;
    default: 
        op->tv[0].col = -1;
        op->tv[1].col = -1;
        op->tv[2].col = -1;
        op->tv[3].col = -1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    op->az = op->ct0 * 4096;

    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = uvp->v;

    op->tv[2].u = uvp->u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = uvp->u + uvp->xs;
    op->tv[3].v = uvp->v + uvp->ys;

    op->ct0 = (op->ct0 + 1) & 3;

    if (op->ct0 == 0) 
    {
        op->mode0 = 1;
    }

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff123);

INLINE_ASM(_bhEff124, 0x240, "asm/nonmatching/./effsub1/_bhEff124.src");

void bhEff125(O_WRK* op)
{
    op->flg |= 0x1000000;

    if ((!(sys->gm_flg & 0x1)) )
    {
        if ( (op->mode1))
        {
            sys->ef.id = 126;

            sys->ef.flg = 0x4100001;

            sys->ef.mdlver = op->type % 4;

            sys->ef.type = op->mode1 - 1;

            sys->ef.sx = 0.25f * op->sx;
            sys->ef.sy = 0.25f * op->sy;
            sys->ef.sz = op->sz;

            sys->ef.px = op->px + ((njRandom()) - 0.5f);
            sys->ef.py = op->py;
            sys->ef.pz = op->pz + ((njRandom()) - 0.5f);

            sys->ef.ay = op->ay;

            bhSetEffectTb(&sys->ef, NULL, NULL, 0);

            op->mode1 = 0;
        }
    }
}

MERGE_POOL(_bhEff125);

INLINE_ASM(_bhEff126, 0x308, "asm/nonmatching/./effsub1/_bhEff126.src");

INLINE_ASM(_bhEff127, 0x548, "asm/nonmatching/./effsub1/_bhEff127.src");

void bhEff128(O_WRK* op)
{
    unsigned int argb;
    float x, y;

    switch (op->mode0)
    {
    case 0:
        switch (op->type)
        {
        case 0:
            op->tex_id = 2;

            op->ani_ct = 1;

            op->tv[0].u = 0.1875f;
            op->tv[0].v = 0.3125f;

            op->tv[1].u = 0.375f;
            op->tv[1].v = 0.3125f;

            op->tv[2].u = 0.1875f;
            op->tv[2].v = 0.5f;

            op->tv[3].u = 0.375f;
            op->tv[3].v = 0.5f;
            break;
        default:
            op->tex_id = 43;

            x = 0.5f * (op->flr_no % 2);
            y = 0.5f * (op->flr_no / 2);

            op->tv[0].u = x;
            op->tv[0].v = y;

            op->tv[1].u = 0.5f + x;
            op->tv[1].v = y;

            op->tv[2].u = x;
            op->tv[2].v = 0.5f + y;

            op->tv[3].u = 0.5f + x;
            op->tv[3].v = 0.5f + y;
            break;
        }

        op->tv[0].x = -1.0f;
        op->tv[0].y = 0;
        op->tv[0].z = -1.0f;

        op->tv[1].x = 1.0f;
        op->tv[1].y = 0;
        op->tv[1].z = -1.0f;

        op->tv[2].x = -1.0f;
        op->tv[2].y = 0;
        op->tv[2].z = 1.0f;

        op->tv[3].x = 1.0f;
        op->tv[3].y = 0;
        op->tv[3].z = 1.0f;

        op->xn = 0.1f * op->sx;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->ct1 = 192;

        op->mode0 = 1;
        break;
    }

    if (!op->type)
    {
        op->ct1 -= 4;

        if (op->ct1 <= 0)
        {
            op->flg = 0;
            return;
        }

        op->sx += op->xn;
        op->sz += op->xn;
    }
    else
    {
        op->ay += NJM_DEG_ANG(op->sy) & 0xFFFF;

        op->ct1 = 160.0f * njSin(op->ct0);
        op->ct0 = (op->ct0 + 512) & 0x7FFF;

        if (op->ct0 == 0)
        {
            op->flg = 0;
            return;
        }
    }

    switch (op->mdlver)
    {
    case 0:
        argb = (op->ct1 << 24) | 0xC8B440;
        break;
    case 1:
        argb = (op->ct1 << 24) | 0xFFFFFF;
        break;
    }

    op->tv[0].col = argb;
    op->tv[1].col = argb;
    op->tv[2].col = argb;
    op->tv[3].col = argb;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff128);

void bhEff129()
{

}

MERGE_POOL(_bhEff129);

INLINE_ASM(_bhEff130, 0x1cba, "asm/nonmatching/./effsub1/_bhEff130.src");

INLINE_ASM(_bhEff131, 0x178, "asm/nonmatching/./effsub1/_bhEff131.src");

INLINE_ASM(_bhEff132, 0x52c, "asm/nonmatching/./effsub1/_bhEff132.src");
