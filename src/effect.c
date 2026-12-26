#include "main.h"
#include "binfunc.h"
#include "dread.h"
#include "effect.h"
#include "effsub0.h"
#include "effsub1.h"
#include "effsub1b.h"
#include "effsub2.h"
#include "effsub3.h"
#include "effsub4.h"
#include "effsub5.h"
#include "effsub6.h"
#include "en15.h"
#include "en21.h"
#include "hitchk.h"
#include "light.h"
#include "njplus.h"

typedef void (*bhJumpEffect_proc)(O_WRK*);
typedef void (*bhJumpEffect0_proc)(O_WRK*);
typedef void (*bhJumpEffect2_proc)(O_WRK*);
typedef void (*bhJumpEffect3_proc)(O_WRK*);
typedef void (*bhJumpEffect4_proc)(O_WRK*);

INLINE_ASM(_bhInitEffect, 0x1a6, "asm/nonmatching/./effect/_bhInitEffect.src");

INLINE_ASM(_bhSetFontTexture, 0x8a, "asm/nonmatching/./effect/_bhSetFontTexture.src");

void bhClearEffect()
{
    npSetMemoryL((unsigned int*)eff, sizeof(eff) / 4, 0);
}

MERGE_POOL(_bhClearEffect);

void bhClearEventEffect()
{
    bhClrEff_YT();
    bhClrEff_RY();
    bhClrEff_YG();
}

MERGE_POOL(_bhClearEventEffect);

INLINE_ASM(_bhClrEff_YT, 0x60, "asm/nonmatching/./effect/_bhClrEff_YT.src", void bhClrEff_YT());

void func_8C0B8590()
{

}

INLINE_ASM(_bhPushEffectWork, 0xb2, "asm/nonmatching/./effect/_bhPushEffectWork.src");

INLINE_ASM(_bhPopEffectWork, 0x4e, "asm/nonmatching/./effect/_bhPopEffectWork.src");

INLINE_ASM(_bhGetGidx, 0x52, "asm/nonmatching/./effect/_bhGetGidx.src");

INLINE_ASM(_func_8C0B86E6, 0x82, "asm/nonmatching/./effect/_func_8C0B86E6.src");

INLINE_ASM(_func_8C0B8768, 0x56, "asm/nonmatching/./effect/_func_8C0B8768.src");

INLINE_ASM(_func_8C0B87BE, 0x72, "asm/nonmatching/./effect/_func_8C0B87BE.src");

O_WRK* bhSetExtraEffectWork() 
{
    O_WRK* op;
    int i;

    op = eff;

    for (i = 0; i < 512; i++, op++) 
    {
        if (!(op->flg & 0x3)) 
        {
            npSetMemoryL(&op->flg, sizeof(O_WRK) / 4, 0);

            op->flg = 2;

            return op;
        }
    }

    return NULL;
}

MERGE_POOL(_bhSetExtraEffectWork);

INLINE_ASM(_func_8C0B88A0, 0x4a, "asm/nonmatching/./effect/_func_8C0B88A0.src");

void bhDeleteYakkyou()
{
    O_WRK* op;
    int i;

    op = eff;

    for (i = 0; i < 512; i++, op++)
    {
        if ((((op->flg & 0x1)) && (op->id == 0)) || (((op->flg & 0x1)) && (op->id == 7))) 
        {
            op->flg = 0;
        }
    } 
}

MERGE_POOL(_bhDeleteYakkyou);

INLINE_ASM(_func_8C0B8920, 0xa8, "asm/nonmatching/./effect/_func_8C0B8920.src");

INLINE_ASM(_func_8C0B89C8, 0x32, "asm/nonmatching/./effect/_func_8C0B89C8.src");

INLINE_ASM(_func_8C0B89FA, 0x52, "asm/nonmatching/./effect/_func_8C0B89FA.src");

void bhDrawPARAM2D(NJS_PRIM* prm, NJS_POINT2COL* p2c, float pri)
{
    p2c->p[0].x = prm->px + prm->x0;
    p2c->p[0].y = prm->py + prm->y0;

    p2c->p[1].x = prm->px + prm->x1;
    p2c->p[1].y = prm->py + prm->y0;

    p2c->p[2].x = prm->px + prm->x1;
    p2c->p[2].y = prm->py + prm->y1;

    p2c->p[3].x = prm->px + prm->x0;
    p2c->p[3].y = prm->py + prm->y1;

    p2c->tex = prm->uv;

    njDrawPolygon2D(p2c, 4, pri, 0x80000060);
}

MERGE_POOL(_bhDrawPARAM2D);

INLINE_ASM(_bhSetEffect, 0x1ba, "asm/nonmatching/./effect/_bhSetEffect.src");

INLINE_ASM(_bhSetEffectTb, 0x1e2, "asm/nonmatching/./effect/_bhSetEffectTb.src");

INLINE_ASM(_func_8C0B8E72, 0x216, "asm/nonmatching/./effect/_func_8C0B8E72.src");

INLINE_ASM(_bhSetEffectEvt, 0x198, "asm/nonmatching/./effect/_bhSetEffectEvt.src");

INLINE_ASM(_bhSetShadow, 0x16c, "asm/nonmatching/./effect/_bhSetShadow.src");

INLINE_ASM(_bhLinkBlood, 0x4, "asm/nonmatching/./effect/_bhLinkBlood.src");

INLINE_ASM(_bhControlEffect, 0x20c, "asm/nonmatching/./effect/_bhControlEffect.src");

INLINE_ASM(_bhDrawEffect, 0x1ba, "asm/nonmatching/./effect/_bhDrawEffect.src");

INLINE_ASM(_bhDrawPolEffect, 0x254, "asm/nonmatching/./effect/_bhDrawPolEffect.src");

INLINE_ASM(_func_8C0B99AA, 0x186, "asm/nonmatching/./effect/_func_8C0B99AA.src");

void bhDrawLinEffect(unsigned int* owp, int ct)
{
    NJS_POINT3COL p3c; 
    NJS_POINT3 pos[2]; 
    NJS_COLOR col[2];  
    O_WRK* op;         

    while (ct--) 
    {
        njPushMatrixEx();

        op = (O_WRK*)*owp++;

        if (((op->flg & 0x1000000)) || ((op->stflg & 0x1000000)) || (((sys->gm_flg & 0x4000)) && ((op->mdflg & 0x40))))
        {
            njPopMatrixEx();
        } 
        else 
        {
            pos[0].x = op->pv[0].x;
            pos[0].y = op->pv[0].y;
            pos[0].z = op->pv[0].z; 

            pos[1].x = op->pv[1].x;
            pos[1].y = op->pv[1].y;
            pos[1].z = op->pv[1].z;

            col[0].color = op->pv[0].col;
            col[1].color = op->pv[1].col;

            p3c.p = pos;

            p3c.col = col;

            p3c.tex = NULL;

            p3c.num = 1;

            njPushMatrixEx();
            njUnitMatrix(NULL);

            njTranslateEx((NJS_POINT3*)&op->px);
            njRotateEx(&op->ax, 0);

            njGetMatrix(op->mtx);
            njPopMatrixEx();

            njMultiMatrix(NULL, op->mtx);
            njScaleEx((NJS_POINT3*)&op->sx);

            njColorBlendingMode(0, op->bl_src);
            njColorBlendingMode(1, op->bl_dst);

            njDrawLine3D(&p3c, op->pn, 0x40);

            njColorBlendingMode(0, 8);
            njColorBlendingMode(1, 6);

            njPopMatrixEx();
        }
    }
}

MERGE_POOL(_bhDrawLinEffect);

INLINE_ASM(_bhDrawNtxEffect3D, 0x2ca, "asm/nonmatching/./effect/_bhDrawNtxEffect3D.src");

INLINE_ASM(_bhDrawTrsEffect3D, 0x39a, "asm/nonmatching/./effect/_bhDrawTrsEffect3D.src");

INLINE_ASM(_bhDrawOpqEffect3D, 0x326, "asm/nonmatching/./effect/_bhDrawOpqEffect3D.src");

INLINE_ASM(_bhDrawThlEffect3D, 0x400, "asm/nonmatching/./effect/_bhDrawThlEffect3D.src");

void bhDrawNtxEffect2D(unsigned int* owp, int ct)
{
    O_WRK* op;

    while (ct--) 
    {
        op = (O_WRK*)*owp++;

        if (((!(op->flg & 0x1000000)) && (!(op->stflg & 0x1000000))) && ((!(sys->gm_flg & 0x4000)) || (!(op->mdflg & 0x40)))) 
        {
            njDrawPolygon(op->pvp, op->pn, 1);
        } 
    }
}

MERGE_POOL(_bhDrawNtxEffect2D);

INLINE_ASM(_bhDrawTrsEffect2D, 0xd2, "asm/nonmatching/./effect/_bhDrawTrsEffect2D.src");
