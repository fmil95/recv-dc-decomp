#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en02.h"
#include "en02sub.h"
#include "eneset.h"
#include "hitchk.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon1.h"

typedef void (*bhEne02_Mode0_proc)(BH_PWORK*);
typedef void (*bhEne02_MoveMode2_proc)(BH_PWORK*);
typedef void (*bhEne02_DamageMode2_proc)(BH_PWORK*);
typedef void (*bhEne02_DeadMode2_proc)(BH_PWORK*);

extern bhEne02_MoveMode2_proc bhEne02_MoveMode2[6];
extern bhEne02_DeadMode2_proc bhEne02_DeadMode2[2];

INLINE_ASM(_bhEne02, 0x98, "asm/nonmatching/./en02/_bhEne02.src");

INLINE_ASM(_bhEne02_Init, 0x354, "asm/nonmatching/./en02/_bhEne02_Init.src");

INLINE_ASM(_bhEne02_Brain, 0x26c, "asm/nonmatching/./en02/_bhEne02_Brain.src", void bhEne02_Brain(BH_PWORK* epw));

void bhEne02_Move(BH_PWORK* epw)
{
    if (epw->mode1 == 1)
    {
        bhEne02_Brain(epw);
    }

    bhEne02_MoveMode2[epw->mode2](epw);

    if (((epw->flg & 0x4)) && (!(epw->flg & 0x2)))
    {
        epw->flg &= ~0x4;

        bhEne02_DamageInit(epw);
    }
}

MERGE_POOL(_bhEne02_Move);

INLINE_ASM(_bhEne02_MV00, 0x2e6, "asm/nonmatching/./en02/_bhEne02_MV00.src");

INLINE_ASM(_bhEne02_MV02, 0x7aa, "asm/nonmatching/./en02/_bhEne02_MV02.src");

INLINE_ASM(_bhEne02_MV03, 0x648, "asm/nonmatching/./en02/_bhEne02_MV03.src");

INLINE_ASM(_bhEne02_MV04, 0x460, "asm/nonmatching/./en02/_bhEne02_MV04.src");

void bhEne02_MV05(BH_PWORK* epw)
{
    switch (epw->mode3) 
    {                           
    case 0:
        epw->flg |= 0x60;

        epw->mtn_no = ((njRandom()) > 0.5f) ? 4 : 5;
        epw->frm_no = 0;

        epw->mtn_add = 65536;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0) 
        {
            epw->mode0 = 1;
            epw->mode1 = 0;
            epw->mode2 = 4;
            epw->mode3 = 0;
        }

        break;
    }
}

MERGE_POOL(_bhEne02_MV05);

void func_8C056600()
{

}

void bhEne02_DG00()
{

}

MERGE_POOL(_bhEne02_DG00);

void func_8C056608()
{

}

INLINE_ASM(_func_8C05660C, 0x2c, "asm/nonmatching/./en02/_func_8C05660C.src");

INLINE_ASM(_func_8C056638, 0xaa, "asm/nonmatching/./en02/_func_8C056638.src");

void func_8C0566E2()
{

}

void bhEne02_DG01(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg &= ~0x10;

        epw->mtn_no = 6;
        epw->frm_no = 0;

        epw->hokan_count = 20;
        epw->hokan_rate  = 0;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 2;

        epw->mode3++;
        break;
    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 1;
            epw->mode1 = 0;
            epw->mode2 = 4;
            epw->mode3 = 0;

            epw->flg &= ~0x4;
            epw->flg |=  0x10;
        }

        break;
    }
}

MERGE_POOL(_bhEne02_DG01);

void bhEne02_Die(BH_PWORK* epw)
{
    bhEne02_DeadMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne02_Die);

INLINE_ASM(_bhEne02_DD00, 0x758, "asm/nonmatching/./en02/_bhEne02_DD00.src");

INLINE_ASM(_bhEne02_DD01, 0xfc, "asm/nonmatching/./en02/_bhEne02_DD01.src");

INLINE_ASM(_bhEne02_SetSandEffect, 0x966, "asm/nonmatching/./en02/_bhEne02_SetSandEffect.src");

void bhEne02_SetSandSpr(int type0, NJS_POINT3* pos, int type, int flip, float size, int ang)
{
    int eno;

    sys->ef.id   = 253;
    sys->ef.type = type;

    sys->ef.flg = 1;

    sys->ef.px = pos->x;
    sys->ef.py = pos->y;
    sys->ef.pz = pos->z;

    sys->ef.sx = size;
    sys->ef.sy = size;
    sys->ef.sz = size;

    sys->ef.mdlver = type0;

    if ((flip & 0x1))
    {
        sys->ef.sx *= -1.0f;
    }

    if ((flip & 0x2))
    {
        sys->ef.sz *= -1.0f;
    }

    eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);

    if (eno == -1)
    {
        return;
    }

    eff[eno].xn = -njSin(ang) * 0.5f;
    eff[eno].zn = -njCos(ang) * 0.5f;
    eff[eno].yn = 0.3f + (0.6f * (njRandom()));
}

MERGE_POOL(_bhEne02_SetSandSpr);

INLINE_ASM(_bhEne02_SandEffect, 0x112, "asm/nonmatching/./en02/_bhEne02_SandEffect.src");

INLINE_ASM(_bhEne02_SandEffectP, 0x20e, "asm/nonmatching/./en02/_bhEne02_SandEffectP.src");

INLINE_ASM(_bhEne02_PlayerControl, 0x5e4, "asm/nonmatching/./en02/_bhEne02_PlayerControl.src");

INLINE_ASM(_bhEne02_DamageInit, 0xe8, "asm/nonmatching/./en02/_bhEne02_DamageInit.src");

void bhEne02_SetSandParticle(NJS_POINT3* pos, int type)
{
    O_WRK* op;
    int eno;
    int col[6] = 
    { 
        0, 1, 2, 0, 1, 2 
    };
    float vy[6] = 
    { 
        2.0f, 2.0f, 1.0f, 1.0f, 1.0f, 0.5f 
    };

    sys->ef.id = 254;

    sys->ef.flg = 1;

    sys->ef.type = col[type];

    sys->ef.px = pos->x;
    sys->ef.py = pos->y;
    sys->ef.pz = pos->z;

    eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);

    if (eno < 0)
    {
        return;
    }

    op = &eff[eno];

    op->xn = 0;
    op->yn = vy[type];
    op->zn = 0;

    op->sx = 8.0f;
    op->sy = 8.0f;
    op->sz = 8.0f;

    op->sxb = 1.0f;
    op->syb = 0.6f * vy[type];
    op->szb = 1.0f;
}

MERGE_POOL(_bhEne02_SetSandParticle);

void bhEne02_CheckWall(BH_PWORK* epw)
{
    float dx, dz;
    float ar;

    if ((epw->flg & 0x10))
    {
        epw->stflg &= ~0x1;

        dx = -40.0f * njSin(epw->ay);
        dz = -40.0f * njCos(epw->ay);

        ar = epw->ar;

        epw->px += dx;
        epw->pz += dz;

        epw->ar = 5.0f;

        bhCheckWall(epw);

        epw->px -= dx;
        epw->pz -= dz;

        epw->ar = ar;

        bhCheckWall(epw);
    }
}

MERGE_POOL(_bhEne02_CheckWall);

INLINE_ASM(_bhEne02_CameraControl, 0x148, "asm/nonmatching/./en02/_bhEne02_CameraControl.src");

INLINE_ASM(_bhEne02_WarpCheck, 0x100, "asm/nonmatching/./en02/_bhEne02_WarpCheck.src");

INLINE_ASM(_bhEne02_FallingRock, 0x1a0, "asm/nonmatching/./en02/_bhEne02_FallingRock.src");

INLINE_ASM(_bhEne02_CallSE, 0x1cc, "asm/nonmatching/./en02/_bhEne02_CallSE.src");

INLINE_ASM(_bhEne02_HitMark, 0x37c, "asm/nonmatching/./en02/_bhEne02_HitMark.src");
