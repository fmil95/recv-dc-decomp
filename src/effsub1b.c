#include "main.h"
#include "effect.h"
#include "effsub1b.h"
#include "flag.h"
#include "njplus.h"
#include "player.h"
#include "pwksub.h"
#include "screen.h"
#include "sdfunc.h"

extern char lmt[3][2];

void bhEff133(O_WRK* op)
{
    op->flg |= 0x1000000;

    if ((op->mode1) || ((sys->st_flg & 0x40000000)))
    {
        sys->st_flg |= 0x40000000;

        switch (op->mode0)
        {
        case 0:
            op->ct3 = sys->sp_flg;

            sys->sp_flg &= ~0x3;

            sys->ond_tnm = sys->ef_tn[42];

            op->mode0 = 1;
        case 1:
            sys->ond_ud = 0;

            if (sys->ond_cx < 3)
            {
                if (((sys->pad_ps & 0x1)) && (sys->ond_n[sys->ond_cx] < lmt[sys->ond_cx][1]))
                {
                    sys->ond_n[sys->ond_cx]++;
                    sys->ond_ud = 1;

                    CallSystemSe(0, 2);
                }

                if (((sys->pad_ps & 0x2)) && (sys->ond_n[sys->ond_cx] > lmt[sys->ond_cx][0]))
                {
                    sys->ond_n[sys->ond_cx]--;
                    sys->ond_ud = -1;

                    CallSystemSe(0, 2);
                }
            }

            if (((sys->pad_ps & 0x4)) && (sys->ond_cx > 0))
            {
                sys->ond_cx--;

                CallSystemSe(0, 2);
            }

            if (((sys->pad_ps & 0x8)) && (sys->ond_cx < 3))
            {
                sys->ond_cx++;

                CallSystemSe(0, 2);
            }

            if (((sys->pad_ps & 0x800)) && (sys->ond_cx == 3))
            {
                op->mode0 = 2;

                CallSystemSe(0, 3);
            }

            break;
        case 2:
            if ((sys->ond_n[0] == 1) && (sys->ond_n[1] == 2) && (sys->ond_n[2] == 8))
            {
                bhStFlg(sys->ev_flg, 58);
            }

            sys->sp_flg = op->ct3;
            sys->st_flg &= ~0x40000000;

            *(int*)&op->mode0 = 0;
        }
    }
}

MERGE_POOL(_bhEff133);

INLINE_ASM(_bhDraw134, 0x2a8, "asm/nonmatching/./effsub1b/_bhDraw134.src");

INLINE_ASM(_bhEff134, 0x830, "asm/nonmatching/./effsub1b/_bhEff134.src");

INLINE_ASM(_bhEff135, 0x234, "asm/nonmatching/./effsub1b/_bhEff135.src");

void bhDraw136(O_WRK* op)
{
    int* vp;
    BH_PWORK* pwp;

    njPushMatrixEx();

    njControl3D(0x800);

    njSetConstantAttr(0, 0xA00);

    pwp = (BH_PWORK*)op->lkwkp;
    vp = (int*)pwp->mdl[op->mdlver].objP[op->lkono].model->vlist;
    pwp->mdl[op->mdlver].objP[op->lkono].model->vlist = (int*)op->exp0;

    njCnkSetSimpleLightColor(1.0f, 1.0f, 1.0f);
    njCnkSetSimpleLightIntensity(1.0f, 0.8f);
    njCnkSetSimpleLight(0, 0.3f, 0.7f);

    npSetAllMatAlphaColor((NJS_CNK_OBJECT*)&pwp->mdl[op->mdlver].objP[op->lkono], 1, (op->ct0 + 1) * 40);

    njSetMatrix(NULL, cam.mtx);

    if (!(pwp->mdl[op->mdlver].objP[op->lkono].evalflags & 0x80000000))
    {
        njMultiMatrix(NULL, op->mtx);
    }
    else
    {
        njTranslate(NULL, op->px, op->py, op->pz);
    }

    njSetTexture(pwp->mdl[op->mdlver].texP);

    njCnkSimpleDrawModel(pwp->mdl[op->mdlver].objP[op->lkono].model);

    pwp->mdl[op->mdlver].objP[op->lkono].model->vlist = vp;

    njPopMatrixEx();
}

MERGE_POOL(_bhDraw136);

INLINE_ASM(_bhEff136, 0x1ca, "asm/nonmatching/./effsub1b/_bhEff136.src");

INLINE_ASM(_bhDraw137, 0x442, "asm/nonmatching/./effsub1b/_bhDraw137.src");

INLINE_ASM(_bhEff137, 0x580, "asm/nonmatching/./effsub1b/_bhEff137.src");

INLINE_ASM(_bhDraw138, 0x716, "asm/nonmatching/./effsub1b/_bhDraw138.src");

INLINE_ASM(_bhEff138, 0x852, "asm/nonmatching/./effsub1b/_bhEff138.src");
