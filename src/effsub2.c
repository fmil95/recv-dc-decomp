#include "main.h"
#include "effect.h"
#include "effsub2.h"
#include "effsub3.h"
#include "effsub6.h"
#include "en12.h"
#include "en16.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "zonzon1.h"

extern UV_WORK* uvtble_bhEff_E00_Fire[3];
extern UV_WORK* uvtble_bhEff_E00_Acid[1];
extern UV_WORK* uvtble_bhEff_E00_Blood[3];
extern UV_WORK* uvtble_bhEff_E00_Dust[1];
extern UV_WORK* uvtble_bhEff_E02_SandDust[6];
extern UV_WORK* uvtble_bhEff_E05_Blood[2];

INLINE_ASM(_func_8C0CEE1C, 0x8, "asm/nonmatching/./effsub2/_func_8C0CEE1C.src");

INLINE_ASM(_bhEff_E00_Mince, 0x47a, "asm/nonmatching/./effsub2/_bhEff_E00_Mince.src");

void bhEff_E00_DrawParticleSpr(O_WRK* op) 
{
       P_WRK* pp;

    pp = (P_WRK*)op->exp0;

    if (!(op->stflg & 0x20)) 
    {
        njSetTexture(&sys->ef_tlist);
    }
    else
    {
        njSetTexture(op->txp[0]);
    }

    if ((op->flg & 0x20000000)) 
    {
        njTextureFilterMode(0);
    } 
    else 
    {
        njTextureFilterMode(1);
    }

    njColorBlendingMode(0, op->bl_src);
    njColorBlendingMode(1, op->bl_dst);

    njSetMatrix(NULL, cam.mtx);

    njPtclSpriteStart(op->tex_id, pp->col, 1);
    njPtclDrawSprite(pp->pos, pp->num, pp->sx, pp->sy);
    njPtclSpriteEnd();

    njColorBlendingMode(0, 8);
    njColorBlendingMode(1, 6);
}

MERGE_POOL(_bhEff_E00_DrawParticleSpr);

void bhEff_E00_DrawParticlePly(O_WRK* op)
{
    P_WRK* pp;

    pp = (P_WRK*)op->exp0;

    njSetMatrix(NULL, cam.mtx);

    njPtclPolygonStart(pp->col);
    njPtclDrawPolygon(pp->pos, pp->num, pp->sx);
    njPtclPolygonEnd();
}

MERGE_POOL(_bhEff_E00_DrawParticlePly);

INLINE_ASM(_bhEff_E00_DropBlood, 0x17c, "asm/nonmatching/./effsub2/_bhEff_E00_DropBlood.src");

void bhEff_E00_Fire(O_WRK* op) 
{
    UV_WORK* uvp;
    BH_PWORK* pp;
    pp = (BH_PWORK*)op->lkwkp;

    if ((pp != NULL) && ((pp->stflg & 0x1000000))) 
    {
        return;
    }

    switch (op->mode0) 
    {
    case 0:
        op->flg    |= 0x4180000;

        op->tex_id  = 8;

        bhEff_SetBaseColor(op, 0x80FFFFFF);

        op->bl_src  = 8;
        op->bl_dst  = 10;

        op->sxb     = op->sx;
        op->syb     = op->sy;

        op->sx      = 0.1f;
        op->sy      = 0.1f;

        op->mtn_no  = 0;
        op->frm_no  = 0;

        op->mode0++;
        break;
    case 1:
        if (op->frm_no == 0) 
        {
            op->mtn_no++;

            op->frm_no = 10.0f * (njRandom());

            op->mode0++;

            op->sx      = op->sxb;
            op->sy      = op->syb;
        }

        op->sx += (op->sxb - op->sx) / 32.0f;
        op->sy += (op->syb - op->sy) / 32.0f;
        break;
    case 2:
        if (op->ct0-- == 0) 
        {
            op->mtn_no++;

            op->frm_no  = 0;

            op->mode0++;
        }

        break;
    case 3:
        if (op->frm_no == 0)
        {
            op->flg = 0;
            return;
        }

        op->sx += (0.01f - op->sx) / 32.0f;
        op->sy += (0.01f - op->sy) / 32.0f;
        break;
    }

    uvp = &uvtble_bhEff_E00_Fire[op->mtn_no][op->frm_no];

    op->frm_no++;

    if (uvtble_bhEff_E00_Fire[op->mtn_no][op->frm_no].u < 0) 
    {
        op->frm_no = 0;
    }

    bhEff_SetUVInfo(op, uvp, 0.125f);

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff_E00_Fire);

void bhEff_E00_Acid(O_WRK* op) 
{
    UV_WORK* uvp;
    switch (op->mode0) 
    {
    case 0:
        op->tex_id  = 2;

        op->bl_src  = 8;
        op->bl_dst  = 6;

        op->flg    |= 0x180000;
        op->stflg  &= ~0x20;

        op->sxb     = op->sx;
        op->syb     = op->sy;

        op->yn      = 0.2f + (0.4f * (njRandom()));

        op->ct0     = (int)(10.0f * (njRandom())) + 10;
        op->ct2     = 64;

        op->mode0   = 1;
    case 1:
        if (op->ct0-- == 0) 
        {
            op->flg = 0;
            return;
        }

        uvp = &uvtble_bhEff_E00_Acid[0][op->ct1];

        if (uvp->u < 0)
        {
            op->ct1--;

            uvp      = &uvtble_bhEff_E00_Acid[0][op->ct1];

            op->ct2 -= 8;

            if (op->ct2 < 5)
            {
                op->ct2 = 0;
            }
        }

        op->ct1++;

        bhEff_SetBaseColor(op, (op->ct2 << 24) | 0xD2CDC8);
        bhEff_SetUVInfo(op, uvp, 0.09375f);

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        op->xn *= 0.9f;
        op->yn *= 0.9f;
        op->zn *= 0.9f;

        op->xn += (0.2f * (njRandom())) - 0.1f;
        op->zn += (0.2f * (njRandom())) - 0.1f;

        if (sys->ef_trsn < 512) 
        {
            sys->ef_trs[sys->ef_trsn] = op;

            sys->ef_trsn++;
        }

        break;
    }
}

MERGE_POOL(_bhEff_E00_Acid);

INLINE_ASM(_bhEff_E00_AcidGenerator, 0x200, "asm/nonmatching/./effsub2/_bhEff_E00_AcidGenerator.src");

INLINE_ASM(_bhEff_E00_BloodBurst, 0x27a, "asm/nonmatching/./effsub2/_bhEff_E00_BloodBurst.src");

void bhEff_E00_Blood(O_WRK* op) 
{
    UV_WORK* uvp;
    switch (op->mode0) 
    {
    case 0:
        op->tex_id  = 5;

        op->flg    |= 0x4180000;

        bhEff_SetBaseColor(op, -1);

        op->bl_src  = 8;
        op->bl_dst  = 6;

        op->ani_ct  = op->mdlver;

        op->sxb     = op->sx;
        op->syb     = op->sy;

        op->mtn_no  = op->type;
        op->frm_no  = 0;

        op->mode0++;
        break;
    case 1:
        if (op->frm_no == 0) 
        {
            op->flg = 0;
            return;
        }

        break;
    }

    op->px += op->xn;
    op->py += op->yn;
    op->pz += op->zn;

    op->xn *= 0.97f;
    op->yn *= 0.97f;
    op->zn *= 0.97f;

    op->yn -= 0.1f;

    uvp = &uvtble_bhEff_E00_Blood[op->mtn_no][op->frm_no];

    op->frm_no++;

    if (uvtble_bhEff_E00_Blood[op->mtn_no][op->frm_no].u < 0) 
    {
        op->frm_no = 0;
    }

    bhEff_SetUVInfo(op, uvp, 0.125f);

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff_E00_Blood);

void bhEff_E00_Dust(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {                             
    case 0:
        op->tex_id = 2;

        bhEff_SetAlign(op, 2);

        op->bl_src = 8;
        op->bl_dst = 10;

        op->flg |= 0x180000;

        op->sxb = op->sx;
        op->syb = op->sy;

        op->ct0 = 50;
        op->ct1 = 0;

        op->mode0 = 1;
    case 1:
        bhEff_SetBaseColor(op, (op->ct0 << 24) | 0x373737);

        op->ct0 -= 2;

        uvp = &uvtble_bhEff_E00_Dust[0][op->ct1];

        if (uvp->u < 0) 
        {
            op->flg = 0;
            return;
        }

        op->ct1++;

        bhEff_SetUVInfo(op, uvp, 0.09375f);

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        op->xn *= 0.8f;
        op->yn *= 0.8f;
        op->zn *= 0.8f;

        if (sys->ef_trsn < 512) 
        {
            sys->ef_trs[sys->ef_trsn] = op;

            sys->ef_trsn++;
        }

        break;
    }
}

MERGE_POOL(_bhEff_E00_Dust);

void bhEff_E02_SandDust(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0) 
    {                              
    case 0:
        bhEff_SetAlign(op, 2);
        bhEff_SetBaseColor(op, 0xFF404040);

        op->bl_src = 8;
        op->bl_dst = 3;

        op->tex_id = op->mdlver + 82;

        op->ani_ct = 0;

        op->ct0 = 0;
        op->ct1 = 0;

        op->flg |= 0x180000;
        op->flg |= 0x4000000;

        op->sxb = op->sx;
        op->syb = op->sy;

        op->mode0 = 1;
    case 1:
        uvp = &uvtble_bhEff_E02_SandDust[op->type + (op->mdlver * 3)][op->ct1];

        if (uvp->u < 0) 
        {
            op->flg = 0;
            return;
        }

        op->ct1++;

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        if (op->type != 2) 
        {
            op->xn *= 0.9f;
            op->yn *= 0.9f;
            op->zn *= 0.9f;
        }

        op->yn -= 0.1f;

        bhEff_SetUVInfo(op, uvp, 0.0625f);

        if (sys->ef_trsn < 512) 
        {
            sys->ef_trs[sys->ef_trsn] = op;

            sys->ef_trsn++;
        }

        break;
    }
}

MERGE_POOL(_bhEff_E02_SandDust);

INLINE_ASM(_bhEff_E02_SandParticle, 0x2a0, "asm/nonmatching/./effsub2/_bhEff_E02_SandParticle.src");

void bhEff_E02_SandParticle2(O_WRK* op) 
{
    O_WRK* opw;
    int eno;

    switch (op->mode0) 
    {                              
    case 0:
        op->ct0 = 120.0f + (30.0f * ( njRandom()));

        op->mode0++;
        break;
    case 1:
        if (op->ct0-- == 0) 
        {
            op->mode0 = 0;

            if ((njRandom()) < 0.3f) 
            {
                sys->ef.id = 254;

                sys->ef.flg = 1;
                sys->ef.type = 0;

                sys->ef.px = op->px;
                sys->ef.py = op->py;
                sys->ef.pz = op->pz;

                sys->ef.ax = 0;
                sys->ef.ay = 0;

                eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);

                if (eno >= 0) 
                {
                    opw = &eff[eno];

                    opw->sx = 3.0f;
                    opw->sy = 3.0f;
                    opw->sz = 3.0f;

                    opw->sxb = 0.2f;
                    opw->syb = 0.3f;
                    opw->szb = 0.2f;
                }
            }
        }

        break;
    }
}

MERGE_POOL(_bhEff_E02_SandParticle2);

INLINE_ASM(_bhEff_E03_Acid, 0x760, "asm/nonmatching/./effsub2/_bhEff_E03_Acid.src");

void bhEff_E03_Shadow(O_WRK* op)
{
    BH_PWORK* pp;
    O_WRK* owp;

    owp = (O_WRK*)op->lkwkp;

    switch (op->mode0)
    {
    case 0:
        op->flg |= 0x8000080;
        op->flg &= ~0x200000;

        op->lkono = 0;

        op->mode0 = 1;
        break;
    case 1:
        if (!(owp->flg & 0x1))
        {
            op->flg = 0;
        }
        else
        {
            if (((owp->stflg & 0x8)) || ((owp->mdflg & 0x1)) || ((owp->stflg & 0x1000000)))
            {
                op->flg |= 0x1000000;
                break;
            }

            op->flg &= ~0x1000000;

            sys->ef_mdf[sys->ef_mdfn++] = op;
            break;
        }
    }
}

MERGE_POOL(_bhEff_E03_Shadow);

void bhEff_E05_Blood(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0) 
    {                            
    case 0:
        bhEff_SetBaseColor(op, -1);

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0;
        op->ct1 = 0;

        op->flg |= 0x4180000;
        op->stflg |= 0x20;

        op->sxb = op->sx;
        op->syb = op->sy;

        op->yn = op->py;

        op->mode0 = 1;
    case 1:
        uvp = &uvtble_bhEff_E05_Blood[op->type][op->ct1];

        if (uvp->u < 0) 
        {
            op->flg = 0;
            return;
        }

        op->ct1++;

        bhEff_SetUVInfo(op, uvp, 0.0625f);

        op->py = op->yn + op->sy;

        if (sys->ef_trsn < 512) 
        {
            sys->ef_trs[sys->ef_trsn] = op;

            sys->ef_trsn++;
        }
    }
}

MERGE_POOL(_bhEff_E05_Blood);

INLINE_ASM(_bhEff_E06_Rinpun, 0x512, "asm/nonmatching/./effsub2/_bhEff_E06_Rinpun.src");

INLINE_ASM(_bhEff_E11_SearchLight, 0x152, "asm/nonmatching/./effsub2/_bhEff_E11_SearchLight.src");

INLINE_ASM(_bhEff_E11_SearchLightDraw, 0x63c, "asm/nonmatching/./effsub2/_bhEff_E11_SearchLightDraw.src");

INLINE_ASM(_bhEff_E11_CheckCollisionPlayer, 0x116, "asm/nonmatching/./effsub2/_bhEff_E11_CheckCollisionPlayer.src");

INLINE_ASM(_bhEff_E16_LaserSight, 0x8c, "asm/nonmatching/./effsub2/_bhEff_E16_LaserSight.src");

INLINE_ASM(_bhEff_E16_LaserSightDraw, 0x538, "asm/nonmatching/./effsub2/_bhEff_E16_LaserSightDraw.src");

INLINE_ASM(_bhEff_E12_Fire, 0x700, "asm/nonmatching/./effsub2/_bhEff_E12_Fire.src");

INLINE_ASM(_bhEff_E12_FrameLiquid, 0x432, "asm/nonmatching/./effsub2/_bhEff_E12_FrameLiquid.src");

INLINE_ASM(_bhEff_E12_FloorBlood2, 0x2d6, "asm/nonmatching/./effsub2/_bhEff_E12_FloorBlood2.src");

INLINE_ASM(_bhEff_E12_FireSpark, 0x34c, "asm/nonmatching/./effsub2/_bhEff_E12_FireSpark.src");

INLINE_ASM(_bhEff_E12_FireManager, 0x7e, "asm/nonmatching/./effsub2/_bhEff_E12_FireManager.src");

void bhEff_E12_FireBurstDraw(O_WRK* owp)
{
    O_WRK* op;
    O_WRK** opp;
    int num;
    char atr[192];

    njSetMatrix(NULL, cam.mtx);

    njTextureFilterMode(0);

    njSetTexture(&sys->ef_tlist);
    njSetTextureNum(sys->ef_tn[owp->tex_id] + owp->ani_ct);

    njGetSystemAttr((NJS_SYS_ATTR*)&atr);

    njColorBlendingMode(0, owp->bl_src);
    njColorBlendingMode(1, owp->bl_dst);

    njFogDisable();

    opp = (O_WRK**)&owp->exp0[4];

    num = owp->ct0;
    while (num != 0)
    {
        op = *opp++;

        num--;

        njPushMatrixEx();
        njPushMatrixEx();

        njUnitMatrix(NULL);

        njTranslateEx((NJS_VECTOR*)&op->px);
        njRotateEx((Angle*)&op->ax, 0);

        njGetMatrix(op->mtx);

        njPopMatrixEx();

        njMultiMatrix(NULL, op->mtx);

        if ((op->flg & 0x100000))
        {
            njUnitRotPortion(NULL);
        }

        njScaleEx((NJS_VECTOR*)&op->sx);

        njDrawTexture3DEx(op->tvp, op->pn, 1);

        njPopMatrixEx();
    }

    njSetSystemAttr((NJS_SYS_ATTR*)&atr);

    if ((sys->st_flg & 0x2))
    {
        njFogEnable();
    }
}

MERGE_POOL(_bhEff_E12_FireBurstDraw);

INLINE_ASM(_bhEff_E12_Fire2, 0x1d0, "asm/nonmatching/./effsub2/_bhEff_E12_Fire2.src");

INLINE_ASM(_bhEff_E12_Fire3, 0x262, "asm/nonmatching/./effsub2/_bhEff_E12_Fire3.src");

INLINE_ASM(_bhEff_E12_BintaEffCont, 0x64, "asm/nonmatching/./effsub2/_bhEff_E12_BintaEffCont.src");

INLINE_ASM(_bhEff_E13_Fluid, 0x2f6, "asm/nonmatching/./effsub2/_bhEff_E13_Fluid.src");

void bhEff_E14_Explosion(O_WRK* op) 
{ 
    switch (op->mode0) 
    {                         
    case 0:
        sys->ef.id = 19;

        sys->ef.flg = 0x4100001;
        sys->ef.type = 0;

        sys->ef.mdlver = 0;

        sys->ef.sx = 2.5f;
        sys->ef.sy = 2.5f;
        sys->ef.sz = 2.5f;

        sys->ef.px = op->px;
        sys->ef.py = op->py;
        sys->ef.pz = op->pz;

        sys->ef.ay = 0;
        sys->ef.ax = 0;

        bhSetEffectTb(&sys->ef, NULL, NULL, 0);

        sys->ef.id = 19;

        sys->ef.flg = 0x4100001;
        sys->ef.type = 2;

        sys->ef.mdlver = 0;

        sys->ef.sx = 5.0f;
        sys->ef.sy = 5.0f;
        sys->ef.sz = 5.0f;

        sys->ef.px = op->px;
        sys->ef.py = op->py;
        sys->ef.pz = op->pz;

        sys->ef.ay = 0;
        sys->ef.ax = 0;

        bhSetEffectTb(&sys->ef, NULL, NULL, 0);

        op->ct0 = 0;

        op->mode0++;
        break;
    case 1:
        op->ct0++;

        if (op->ct0 > 2) 
        {
            sys->ef.id = 19;

            sys->ef.flg = 0x4100001;
            sys->ef.type = 1;

            sys->ef.mdlver = 0;

            sys->ef.sx = 2.8f;
            sys->ef.sy = 2.8f;
            sys->ef.sz = 2.8f;

            sys->ef.px = op->px + cam.vx;
            sys->ef.py = op->py + cam.vy;
            sys->ef.pz = op->pz + cam.vz;

            sys->ef.ay = 0;
            sys->ef.ax = 0;

            bhSetEffectTb(&sys->ef, NULL, NULL, 0);

            op->flg = 0;
        }

        break;
    }
}

MERGE_POOL(_bhEff_E14_Explosion);

INLINE_ASM(_bhEff_E14_Fire, 0x5a2, "asm/nonmatching/./effsub2/_bhEff_E14_Fire.src");

INLINE_ASM(_bhEff_E14_Fire2, 0x1b6, "asm/nonmatching/./effsub2/_bhEff_E14_Fire2.src");

INLINE_ASM(_bhEff_E14_Mucus, 0x2be, "asm/nonmatching/./effsub2/_bhEff_E14_Mucus.src");

void bhEff_E14_MucusDraw(O_WRK* op)
{
    if (!(((op->flg & 0x1000000)) || ((op->stflg & 0x1000000))))
    {
        njSetMatrix(NULL, cam.mtx);

        njTextureFilterMode(1);

        njSetTexture(&sys->ef_tlist);
        njSetTextureNum(sys->ef_tn[op->tex_id] + op->ani_ct);

        njColorBlendingMode(0, op->bl_src);
        njColorBlendingMode(1, op->bl_dst);

        njDrawTexture3DEx(op->tvp, op->pn, 1);

        njColorBlendingMode(0, 8);
        njColorBlendingMode(1, 6);
    }
}

MERGE_POOL(_bhEff_E14_MucusDraw);

INLINE_ASM(_bhEff_DamagePoint, 0x13a, "asm/nonmatching/./effsub2/_bhEff_DamagePoint.src");

INLINE_ASM(_bhEff_DamagePointDraw, 0x66, "asm/nonmatching/./effsub2/_bhEff_DamagePointDraw.src");

INLINE_ASM(_bhEff_Draw3DSprite, 0x2ee, "asm/nonmatching/./effsub2/_bhEff_Draw3DSprite.src");

void bhEff_SetUVInfo(O_WRK* op, UV_WORK* uvp, float BaseSize)
{
    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = op->tv[0].v;

    op->tv[2].u = op->tv[0].u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = op->tv[1].u;
    op->tv[3].v = op->tv[2].v;

    op->sx = (op->sxb * uvp->xs) / BaseSize;
    op->sy = (op->syb * uvp->ys) / BaseSize;
}

MERGE_POOL(_bhEff_SetUVInfo);

void bhEff_SetAlign(O_WRK* op, unsigned int flg) 
{
    if ((flg & 0x1))
    {
        if ((flg & 0x2)) 
        {
            op->tv[0].y = 2;
            op->tv[1].y = 2;
            op->tv[2].y = 0;
            op->tv[3].y = 0;
        } 
        else 
        {
            if ((flg & 0x4)) 
            {
                op->tv[0].y = 0;
                op->tv[1].y = 0;
                op->tv[2].y = -2;
                op->tv[3].y = -2;
            } 
            else 
            {
                op->tv[0].y = -1;
                op->tv[1].y = -1;
                op->tv[2].y = 1;
                op->tv[3].y = 1;
            }
        }
    } 
    else 
    {
        if ((flg & 0x4)) 
        {
            op->tv[0].y = 0;
            op->tv[1].y = 0;
            op->tv[2].y = 2;
            op->tv[3].y = 2;
        }
        else if ((flg & 0x2))
        {
            op->tv[0].y = -2;
            op->tv[1].y = -2;
            op->tv[2].y = 0;
            op->tv[3].y = 0;
        } 
        else 
        {
            op->tv[0].y = -1;
            op->tv[1].y = -1;
            op->tv[2].y = 1;
            op->tv[3].y = 1;
        }
    }

    op->tv[0].x = -1;
    op->tv[1].x = 1;
    op->tv[2].x = -1;
    op->tv[3].x = 1;

    op->tv[0].z = 0;
    op->tv[1].z = 0;
    op->tv[2].z = 0;
    op->tv[3].z = 0;
}

MERGE_POOL(_bhEff_SetAlign);

INLINE_ASM(_bhEff_SetBaseColor, 0x12, "asm/nonmatching/./effsub2/_bhEff_SetBaseColor.src");

INLINE_ASM(_bhClrEff_YG, 0x96, "asm/nonmatching/./effsub2/_bhClrEff_YG.src");
