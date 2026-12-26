#include "main.h"
#include "effect.h"
#include "effsub4.h"
#include "en01.h"
#include "hitchkl.h"
#include "njplus.h"
#include "sdfunc.h"
#include "zonzon.h"

extern UV_WORK bl00_uvinfo_bhEff_Sub360[17];
extern UV_WORK bl01_uvinfo_bhEff_Sub360[5];
extern EFF_ANIM blanim00_tbl_bhEff_Sub360[19];
extern EFF_ANIM blanim01_tbl_bhEff_Sub360[7];
extern UV_WORK bl00_uvinfo_bhEff_Sub361[8];
extern UV_WORK bl01_uvinfo_bhEff_Sub361[9];
extern EFF_ANIM blanim00_tbl_bhEff_Sub361[9];
extern EFF_ANIM blanim01_tbl_bhEff_Sub361[11];
extern UV_WORK uvinfo_bhEff_Sub368[1];
extern UV_WORK uvinfo_bhEff_Sub371[32];
extern EFF_ANIM* anim_tbl_bhEff_Sub371[4];
extern UV_WORK uvinfo_bhEff_Sub372[13];
extern EFF_ANIM* anim_tbl_bhEff_Sub372[1];
extern UV_WORK uvinfo_bhEff_Sub373[13];
extern EFF_ANIM* anim_tbl_bhEff_Sub373[1];
extern UV_WORK* blood_uvinfo[11];

INLINE_ASM(_func_8C0D95C8, 0x54, "asm/nonmatching/./effsub4/_func_8C0D95C8.src");

INLINE_ASM(_func_8C0D961C, 0x1b8, "asm/nonmatching/./effsub4/_func_8C0D961C.src");

INLINE_ASM(_func_8C0D97D4, 0x1d8, "asm/nonmatching/./effsub4/_func_8C0D97D4.src");

INLINE_ASM(_func_8C0D99AC, 0x1a0, "asm/nonmatching/./effsub4/_func_8C0D99AC.src");

INLINE_ASM(_func_8C0D9B4C, 0x1be, "asm/nonmatching/./effsub4/_func_8C0D9B4C.src");

static void bhEff_SetBlood5(NJS_POINT3* pos, NJS_VECTOR* vec, float size, int col)
{
    int tmp;

    sys->ef.id = 372;

    sys->ef.flg = 1;

    sys->ef.sx = size;
    sys->ef.sy = size;
    sys->ef.sz = 0;

    sys->ef.px = pos->x;
    sys->ef.py = pos->y;
    sys->ef.pz = pos->z;

    sys->ef.ay = 0;

    sys->ef.type = 0;

    sys->ef.mdlver = col;

    tmp = bhSetEffectTb(&sys->ef, NULL, NULL, 0);

    if (tmp != -1) 
    {
        eff[tmp].ct3 = 0;

        eff[tmp].xn = -vec->x;
        eff[tmp].yn = 0;
        eff[tmp].zn = -vec->z;

        eff[tmp].shp_ct = 0.5f;

        eff[tmp].aox = 0.98f;
        eff[tmp].aoy = -0.03f;
    }
}

MERGE_POOL(_bhEff_SetBlood5);

INLINE_ASM(_bhEff_Sub350, 0x502, "asm/nonmatching/./effsub4/_bhEff_Sub350.src");

INLINE_ASM(_bhEff_Sub351, 0x16a, "asm/nonmatching/./effsub4/_bhEff_Sub351.src");

INLINE_ASM(_bhEff_Sub352, 0x3a8, "asm/nonmatching/./effsub4/_bhEff_Sub352.src");

INLINE_ASM(_bhEff_Sub353, 0x27a, "asm/nonmatching/./effsub4/_bhEff_Sub353.src");

INLINE_ASM(_bhEff_Sub354, 0x2c4, "asm/nonmatching/./effsub4/_bhEff_Sub354.src");

INLINE_ASM(_bhEff_Sub355, 0x176, "asm/nonmatching/./effsub4/_bhEff_Sub355.src");

INLINE_ASM(_bhEff_Sub356, 0xa6, "asm/nonmatching/./effsub4/_bhEff_Sub356.src");

void bhEff_Sub357()
{

}

MERGE_POOL(_bhEff_Sub357);

void bhEff_Sub360(O_WRK* op) 
{
    UV_WORK* blood_uvinfo[2] = 
    {
        bl00_uvinfo_bhEff_Sub360, bl01_uvinfo_bhEff_Sub360
    };
    EFF_ANIM* anim_tbl[2] = 
    { 
        blanim00_tbl_bhEff_Sub360, blanim01_tbl_bhEff_Sub360 
    };

    switch (op->mode0) 
    {                       
    case 0:
        op->tv[0].col = 0xC0C0C0C0;
        op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->flg   |= 0x4180000;
        op->stflg |= 0x20;

        op->ct0 = 0;
        op->ct1 = 0;
        op->ct2 = 0;

        op->spd = 1.0f;

        op->mode1 = 0;
        op->mode2 = 0;
        op->mode0++;
    case 1:
        op->ct3--;

        if (op->ct3 < 0) 
        {
            op->mode2 = 1;
            op->mode0++;  
        }

        break;
    case 2:
        break;
    }

    if (op->mode2 != 0) 
    {
        bhEff_SetSpriteAnime(op, anim_tbl[op->mode1], blood_uvinfo[op->mode1], 0);
    }
}

MERGE_POOL(_bhEff_Sub360);

void bhEff_Sub361(O_WRK* op) 
{
    UV_WORK* blood_uvinfo[2] = 
    { 
        bl00_uvinfo_bhEff_Sub361, bl01_uvinfo_bhEff_Sub361
    };
    EFF_ANIM* anim_tbl[2] = 
    { 
        blanim00_tbl_bhEff_Sub361, blanim01_tbl_bhEff_Sub361 
    };

    switch (op->mode0) 
    {                       
    case 0:
        if (op->type == 0) 
        {
            op->tv[0].col = 0xC0808080;
        }
        else 
        {
            op->tv[0].col = 0xFFC0C0C0;
        }

        op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->flg   |= 0x4180000;
        op->stflg |= 0x20;

        op->ct0 = 0;
        op->ct1 = 0;
        op->ct2 = 0;

        op->spd = 1.0f;

        op->mode1 = op->type;
        op->mode2 = 0;
        op->mode0++;
        break;
    case 1:
        op->ct3--;

        if (op->ct3 < 0) 
        {
            op->mode2 = 1;
            op->mode0++;  
        }

        break;
    case 2:
        break;
    }

    if (op->mode2 != 0) 
    {
        bhEff_SetSpriteAnime(op, anim_tbl[op->mode1], blood_uvinfo[op->mode1], 0);
    }
}

MERGE_POOL(_bhEff_Sub361);

INLINE_ASM(_bhEff_Sub362, 0x35a, "asm/nonmatching/./effsub4/_bhEff_Sub362.src");

INLINE_ASM(_bhEff_Sub363, 0x28e, "asm/nonmatching/./effsub4/_bhEff_Sub363.src");

void bhEff_Sub364(O_WRK* op)
{
    switch (op->mode0) 
    {                          
    case 0:
        op->bl_src = 8;
        op->bl_dst = 10;

        op->flg |= 0x240000;

        op->ani_ct = 0;

        op->ct0 = 1;
        op->ct1 = 0;
        op->ct2 = 0;
        op->ct3 = 0;

        op->func = (void*)bhEff_ModelDraw;

        op->mode0++;
    case 1:
        if (--op->ct0 < 0) 
        {
            op->flg = 0;
        }

        break;
    }

    if (op->flg != 0) 
    {
        sys->ef_fnc[sys->ef_fncn] = op;

        sys->ef_fncn++;
    }
}

MERGE_POOL(_bhEff_Sub364);

INLINE_ASM(_bhEff_Sub365, 0x148, "asm/nonmatching/./effsub4/_bhEff_Sub365.src");

INLINE_ASM(_bhEff_Sub366, 0x208, "asm/nonmatching/./effsub4/_bhEff_Sub366.src");

INLINE_ASM(_bhEff_Sub367, 0x14a, "asm/nonmatching/./effsub4/_bhEff_Sub367.src");

void bhEff_Sub368(O_WRK* op)
{
    switch (op->mode0)
    {
    case 0:
        op->tv[0].col = 0x40808080;
        op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;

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

        op->bl_src = 8;
        op->bl_dst = 3;

        op->flg |= 0x4080000;
        op->stflg |= 0x20;

        op->ani_ct = 0;

        op->ct0 = 0;
        op->ct1 = 0;
        op->ct2 = 120;

        op->mode2 = 0;
        op->mode0++;
        break;
    case 1:
        op->ct3--;

        if (op->ct3 >= 0)
        {
            break;
        }

        op->mode2 = 1;
        op->mode0++;
    case 2:
        if (--op->ct2 < 0)
        {
            op->mode0++;
        }
        else
        {
            op->syb *= 1.01f;
        }
    case 3:
        break;
    }

    if (op->mode2)
    {
        bhEff_SetSprite(op, uvinfo_bhEff_Sub368, 0);
    }
}

MERGE_POOL(_bhEff_Sub368);

INLINE_ASM(_bhEff_Sub369, 0x136, "asm/nonmatching/./effsub4/_bhEff_Sub369.src");

INLINE_ASM(_bhEff_Sub370, 0x37e, "asm/nonmatching/./effsub4/_bhEff_Sub370.src");

void bhEff_Sub371(O_WRK* op)
{

    switch (op->mode0) 
    {                          
    case 0:
        op->tv[0].col = 0xA0C0C0C0;
        op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->flg   |= 0x4180000;
        op->stflg |= 0x20;

        op->ani_ct = 0;

        op->ct0 = 0;
        op->ct1 = 0;
        op->ct2 = 0; 

        op->spd = 1.0f;

        op->mode1 = op->type;
        op->mode2 = 0;

        op->mode0++;
        break;
    case 1:
        op->ct3--;

        if (op->ct3 >= 0) 
        {
            break;
        }

        op->ct3 = 0;

        op->mode2 = 1;

        op->mode0++;
    case 2:
        op->shp_ct *= op->aox;

        if ((op->flg & 0x80))
        {
            op->lox += op->xn  * op->shp_ct;
            op->loy += (op->yn * op->shp_ct) + (op->aoy * op->ct3);
            op->loz += op->zn  * op->shp_ct;
        }
        else 
        {
            op->px += op->xn  * op->shp_ct;
            op->py += (op->yn * op->shp_ct) + (op->aoy * op->ct3);
            op->pz += op->zn  * op->shp_ct;
        }

        op->ct3++;

        if (op->type == 0) 
        {
            if (op->ct3 > 7) 
            {
                op->tv[0].col += 0xF8000000;
                op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;
            }
        } 
        else if (op->ct3 > 6)
        {
            op->tv[0].col += 0xE0000000;
            op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;
        }
    }

    if (op->mode2 != 0) 
    {
        bhEff_SetSpriteAnime(op, anim_tbl_bhEff_Sub371[op->mode1], uvinfo_bhEff_Sub371, 0);
    }
}

MERGE_POOL(_bhEff_Sub371);

void bhEff_Sub372(O_WRK* op)
{

    switch (op->mode0) 
    {                           
    case 0:
        op->tv[0].col = -1;
        op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;

        op->tex_id = 5;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->flg |= 0x4180000;

        op->ct0 = 0;
        op->ct1 = 0;
        op->ct2 = 0;

        op->spd = 1.0f;

        op->ani_ct = op->mdlver;

        op->mode1 = 0;
        op->mode2 = 0;
        op->mode0++;
        break;
    case 1:
        op->ct3--;

        if (op->ct3 >= 0) 
        {
            break;
        }

        op->ct3 = 0;

        op->mode2 = 1;
        op->mode0++;
    case 2:
        op->px += op->xn  * op->shp_ct;
        op->py += (op->yn * op->shp_ct) + (op->aoy * op->ct3);
        op->pz += op->zn  * op->shp_ct;

        op->ct3++;

        if (op->ct3 >= 5) 
        {
            op->tv[0].col += 0xD0000000;
            op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;
        }

        break;
    }

    if (op->mode2 != 0) 
    {
        bhEff_SetSpriteAnime(op, anim_tbl_bhEff_Sub372[op->mode1], uvinfo_bhEff_Sub372, 0);
    }
}

MERGE_POOL(_bhEff_Sub372);

void bhEff_Sub373(O_WRK* op)
{

    switch (op->mode0) 
    {                          
    case 0:
        op->tv[0].col = -1;
        op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;

        op->tex_id = 5;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->flg |= 0x4180000;

        op->ct0 = 0;
        op->ct1 = 0;
        op->ct2 = 0; 

        op->spd = 1.0f; 

        op->ani_ct = op->mdlver;

        op->mode1 = op->type;
        op->mode2 = 0;

        op->mode0++;
        break;
    case 1:
        op->ct3--;

        if (op->ct3 >= 0) 
        {
            break;
        }

        op->ct3 = 0;

        op->mode2 = 1;

        op->mode0++;
    case 2:
        op->shp_ct *= op->aox;

        if ((op->flg & 0x80)) 
        {
            op->lox += op->xn  * op->shp_ct;
            op->loy += (op->yn * op->shp_ct) + (op->aoy * op->ct3);
            op->loz += op->zn  * op->shp_ct;
        } 
        else 
        {
            op->px += op->xn  * op->shp_ct;
            op->py += (op->yn * op->shp_ct) + (op->aoy * op->ct3);
            op->pz += op->zn  * op->shp_ct;
        }

        op->ct3++;

        if (op->ct3 >= 5) 
        {
            op->tv[0].col += 0xE0000000;
            op->tv[3].col = op->tv[2].col = op->tv[1].col = op->tv[0].col;
        }
    }

    if (op->mode2 != 0) 
    {
        bhEff_SetSpriteAnime(op, anim_tbl_bhEff_Sub373[op->mode1], uvinfo_bhEff_Sub373, 0);
    }
}

MERGE_POOL(_bhEff_Sub373);

INLINE_ASM(_bhEff_Sub398, 0x454, "asm/nonmatching/./effsub4/_bhEff_Sub398.src");

static O_WRK* bhEff_AllocOwork()
{
    O_WRK* op;
    int i;

    op = eff;

    for (i = 0; i < 512; i++, op++) 
    {
        if (!(op->flg & 0x3))
        {
            npSetMemory((unsigned char*)op, sizeof(*op), 0);

            op->flg = 0x2;

            return op;
        }
    }

    return NULL;
}

MERGE_POOL(_bhEff_AllocOwork);

INLINE_ASM(_bhEff_PtclSpriteDraw, 0xd4, "asm/nonmatching/./effsub4/_bhEff_PtclSpriteDraw.src");

static void bhEff_LineDraw(O_WRK* op) 
{
    D_WORK* dtbl;           
    NJS_POINT3* vtx_p, *vtx_p2;       
    char atr[192];          
    int i;                 
    NJS_POLYGON_VTX poly[3]; 

    dtbl = (D_WORK*)op->exp0;

    njGetSystemAttr((NJS_SYS_ATTR*)&atr);

    njColorBlendingMode(0, op->bl_src);
    njColorBlendingMode(1, op->bl_dst);

    njFogDisable();

    njSetMatrix(NULL, cam.mtx);

    vtx_p  = (NJS_POINT3*)dtbl->exp0;
    vtx_p2 = (NJS_POINT3*)dtbl->exp1;

    poly[0].col = op->tv[0].col;
    poly[1].col = op->tv[0].col;
    poly[2].col = op->tv[1].col;

    for (i = 0; i < dtbl->num; i++) 
    {
        poly[0].x = vtx_p->x;
        poly[0].y = vtx_p->y;
        poly[0].z = vtx_p->z;

        poly[2].x = vtx_p2->x;
        poly[2].y = vtx_p2->y;
        poly[2].z = vtx_p2->z;

        poly[1].x = 0.2f + vtx_p->x;
        poly[1].y = 0.3f + vtx_p->y;
        poly[1].z = 0.2f + vtx_p->z;

        njDrawPolygon3DEx(poly, 3, 1);

        vtx_p++; 
        vtx_p2++; 
    }

    njFogEnable();

    njSetSystemAttr((NJS_SYS_ATTR*)&atr);
}

MERGE_POOL(_bhEff_LineDraw);

static void bhEff_SetSprite(O_WRK* op, UV_WORK* uvp, int mode)
{
    op->sx = op->sxb * (uvp->xs / 100.0f);
    op->sy = op->syb * (uvp->ys / 100.0f);

    op->tv[0].u = uvp->u / 255.0f;
    op->tv[0].v = uvp->v / 255.0f;

    op->tv[3].u = ((uvp->u + uvp->xs) - 1.0f) / 255.0f;
    op->tv[3].v = ((uvp->v + uvp->ys) - 1.0f) / 255.0f;

    op->tv[1].u = op->tv[3].u;
    op->tv[1].v = op->tv[0].v;

    op->tv[2].u = op->tv[0].u;
    op->tv[2].v = op->tv[3].v;

    if (op->flg != 0) 
    {
        if (mode == 0) 
        {
            sys->ef_trs[sys->ef_trsn] = op;

            sys->ef_trsn++;
        }
        else 
        {
            sys->ef_fnc[sys->ef_fncn] = op;

            sys->ef_fncn++;
        }
    }
}

MERGE_POOL(_bhEff_SetSprite);

static void bhEff_SetSpriteAnime(O_WRK* op, EFF_ANIM* eff_anim, UV_WORK* uvp, int mode)
{
    EFF_ANIM* anim_p;

    anim_p = &eff_anim[op->ct1];

    if (anim_p->ptrn == -1)
    {
        op->flg = 0;
        return;
    }

    if (anim_p->ptrn == -2)
    {
        op->ct1 = anim_p->timer;

        anim_p = &eff_anim[op->ct1];
    }

    op->ct0++;

    if (anim_p->timer == op->ct0) 
    {
        op->ct0 = 0;

        if (op->spd != 0) 
        {
            op->ct1++;
        }
    }

    if (anim_p->ptrn < 100)
    {
        bhEff_SetSprite(op, &uvp[anim_p->ptrn], mode);
    }
}

MERGE_POOL(_bhEff_SetSpriteAnime);

INLINE_ASM(_bhEff_3DSpriteDraw, 0x23e, "asm/nonmatching/./effsub4/_bhEff_3DSpriteDraw.src");

INLINE_ASM(_bhEff_ModelDraw, 0x23c, "asm/nonmatching/./effsub4/_bhEff_ModelDraw.src");
