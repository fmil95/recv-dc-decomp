#include "main.h"
#include "effect.h"
#include "en17.h"
#include "en17sub.h"
#include "eneset.h"
#include "hitchk.h"
#include "subpl.h"
#include "zonzon.h"
#include "zonzon1.h"

extern void (*bhEne17_Mode0[6])(BH_PWORK*);
extern void (*bhEne17_MoveType[1])(BH_PWORK*);
extern void (*bhEne17_MoveMode2[7])(BH_PWORK*);
extern void (*bhEne17_DamageType[1])(BH_PWORK*);
extern void (*bhEne17_DamageMode2[1])(BH_PWORK*);

void bhEne17_DmmyBrain()
{
}

void func_8C096008()
{

}

void func_8C09600C()
{

}

void func_8C096010()
{

}

void func_8C096014()
{

}

INLINE_ASM(_bhEne17, 0x12c, "asm/nonmatching/./en17/_bhEne17.src");

INLINE_ASM(_bhEne17_EneToPlyDist, 0x80, "asm/nonmatching/./en17/_bhEne17_EneToPlyDist.src");

void bhEne17_MainLoop(BH_PWORK* epw) 
{
    bhEne17_DmgChk(epw);
    bhEne17_Mode0[epw->mode0](epw);
    bhEne17_SetMtn(epw);
}

MERGE_POOL(_bhEne17_MainLoop);

INLINE_ASM(_bhEne17_DmgChk, 0x11c, "asm/nonmatching/./en17/_bhEne17_DmgChk.src", int bhEne17_DmgChk(BH_PWORK* epw));

INLINE_ASM(_bhEne17_DamageAdd, 0x118, "asm/nonmatching/./en17/_bhEne17_DamageAdd.src");

INLINE_ASM(_bhEne17_SetMtn, 0x372, "asm/nonmatching/./en17/_bhEne17_SetMtn.src", int bhEne17_SetMtn(BH_PWORK* epw));

INLINE_ASM(_func_8C096788, 0x1b8, "asm/nonmatching/./en17/_func_8C096788.src");

INLINE_ASM(_func_8C096940, 0x88, "asm/nonmatching/./en17/_func_8C096940.src");

void bhEne17_CalcEnemy(BH_PWORK* epw) 
{
    O_WORK* owk;

    bhCalcModel(epw);
    owk = &epw->mlwP->owP[5];
    epw->cah = epw->ah = owk->mtx[13] - epw->py;
    owk = &epw->mlwP->owP[5];

    epw->watr.c1.x = owk->mtx[12];
    epw->watr.c1.y = owk->mtx[13] - 5.0f;
    epw->watr.c1.z = owk->mtx[14];

    owk = &epw->mlwP->owP[16];
    epw->watr.c2.x = owk->mtx[12];
    epw->watr.c2.y = owk->mtx[13];
    epw->watr.c2.z = owk->mtx[14];

    owk = &epw->mlwP->owP[21];
    epw->watr.c2.x = (epw->watr.c2.x + owk->mtx[12]) / 2.0f;
    epw->watr.c2.y = (epw->watr.c2.y + owk->mtx[13]) / 2.0f;
    epw->watr.c2.z = (epw->watr.c2.z + owk->mtx[14]) / 2.0f;
    epw->watr.r = 4.0f;
}

MERGE_POOL(_bhEne17_CalcEnemy);

INLINE_ASM(_bhEne17_Init, 0x1d2, "asm/nonmatching/./en17/_bhEne17_Init.src");

void bhEne17_InitType00()
{
}

MERGE_POOL(_bhEne17_InitType00);

BH_PWORK* bhEne17_SetLinkWork(BH_PWORK* epw, int lnk_obj, int mdl_no, int id) 
{
    BH_PWORK* epp;
    ETTY_WORK  lnk_tbl;

    npSetMemoryL((unsigned int*)&lnk_tbl, 9, 0);
    lnk_tbl.flg = 0x80A1;
    lnk_tbl.id  = (unsigned short)id;

    epp = bhSetEnemy(&lnk_tbl, rom->ene_n);

    epp->lkwkp = (unsigned char*)epw;
    epp->lkono = lnk_obj;
    epp->lox = 0.0f;
    epp->loy = 0.0f;
    epp->loz = 0.0f;

    epp->mdl[0] = epw->mdl[mdl_no];
    epp->mlwP   = &epp->mdl[0];

    epp->mnwP = epw->mnwP;

    return epp;
}

MERGE_POOL(_bhEne17_SetLinkWork);

void bhEne17_Move(BH_PWORK* epw) 
{
    bhEne17_MoveType[0](epw);
}

MERGE_POOL(_bhEne17_Move);

void bhEne17_Damage(BH_PWORK* epw) 
{
    bhEne17_DamageType[0](epw);
}

MERGE_POOL(_bhEne17_Damage);

void bhEne17_Nage()
{
}

MERGE_POOL(_bhEne17_Nage);

void bhEne17_Die()
{
}

MERGE_POOL(_bhEne17_Die);

INLINE_ASM(_bhEne17_Brain, 0x80, "asm/nonmatching/./en17/_bhEne17_Brain.src", void bhEne17_Brain(BH_PWORK* epw));

INLINE_ASM(_bhEne17_Brain00, 0xb8, "asm/nonmatching/./en17/_bhEne17_Brain00.src");

void bhEne17_MVType00(BH_PWORK* epw) 
{
    if (epw->mode1 == 1) {
        bhEne17_Brain(epw);
    }
    bhEne17_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne17_MVType00);

INLINE_ASM(_bhEne17_MV00, 0x10c, "asm/nonmatching/./en17/_bhEne17_MV00.src");

INLINE_ASM(_bhEne17_MV01, 0x8e, "asm/nonmatching/./en17/_bhEne17_MV01.src");

INLINE_ASM(_bhEne17_MV02, 0xca, "asm/nonmatching/./en17/_bhEne17_MV02.src");

INLINE_ASM(_bhEne17_MV03, 0x240, "asm/nonmatching/./en17/_bhEne17_MV03.src");

INLINE_ASM(_bhEne17_MV04, 0xd0, "asm/nonmatching/./en17/_bhEne17_MV04.src");

INLINE_ASM(_bhEne17_MV05, 0x1b8, "asm/nonmatching/./en17/_bhEne17_MV05.src");

INLINE_ASM(_bhEne17_MV06, 0xce, "asm/nonmatching/./en17/_bhEne17_MV06.src");

void bhEne17_DGType00(BH_PWORK* epw)
{
    bhEne17_DamageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne17_DGType00);

INLINE_ASM(_bhEne17_DG00, 0x22a, "asm/nonmatching/./en17/_bhEne17_DG00.src");

INLINE_ASM(_bhEne17_PlyDG00, 0x24e, "asm/nonmatching/./en17/_bhEne17_PlyDG00.src");

INLINE_ASM(_bhEne17_PlyDG01, 0x2e2, "asm/nonmatching/./en17/_bhEne17_PlyDG01.src");

INLINE_ASM(_bhEne17_PlayerDGCheck, 0x2be, "asm/nonmatching/./en17/_bhEne17_PlayerDGCheck.src");

INLINE_ASM(_func_8C0980EC, 0x1f2, "asm/nonmatching/./en17/_func_8C0980EC.src");

void bhEne17_SePlay(BH_PWORK* epw, int no) 
{
    if (!(epw->flg & 0x10000)) {
        RequestEnemySe(sys->enow, (NJS_POINT3*)&epw->px, no);
    }
}

MERGE_POOL(_bhEne17_SePlay);

INLINE_ASM(_bhEne17_CameraControl, 0xa4, "asm/nonmatching/./en17/_bhEne17_CameraControl.src");

void bhEne17_AfterimageAxEffect(BH_PWORK* epw, NJS_MATRIX* mtx, NJS_POINT3* ofs, unsigned int argb) 
{
    int eno;

    njCalcPoint(mtx, ofs, (NJS_VECTOR*) &sys->ef.px);
    sys->ef.id = 364;
    sys->ef.type = 0;
    sys->ef.flg = 1;
    sys->ef.sx = 1.0f;
    sys->ef.sy = 1.0f;
    sys->ef.sz = 1.0f;
    sys->ef.ax = 0;
    sys->ef.ay = 0;
    sys->ef.mdlver = 1;

    eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);

    if (eno == -1) {
        if (eno >= 512) {
            return;
        }
    }

    eff[eno].stflg |= 0x20;
    eff[eno].tex_id = 0;
    eff[eno].mlwP = &epw->mdl[5];
    eff[eno].txp[0] = eff[eno].mlwP->texP;
    eff[eno].ax = NJM_RAD_ANG(atan2f(mtx[0][6], mtx[0][10]));
    eff[eno].ay = NJM_RAD_ANG(asinf(-mtx[0][2]));
    eff[eno].az = NJM_RAD_ANG(atan2f(mtx[0][1], mtx[0][0]));
    eff[eno].flr_no = 1;
    eff[eno].tv[0].col = argb;
}

MERGE_POOL(_bhEne17_AfterimageAxEffect);

INLINE_ASM(_bhEne17_SetSmokeEffect, 0x1e0, "asm/nonmatching/./en17/_bhEne17_SetSmokeEffect.src");

INLINE_ASM(_bhEne17_SetSmokeEffect2, 0x184, "asm/nonmatching/./en17/_bhEne17_SetSmokeEffect2.src");

INLINE_ASM(_bhEne17_SetSmokeEffect3, 0x174, "asm/nonmatching/./en17/_bhEne17_SetSmokeEffect3.src");

INLINE_ASM(_bhEne17_SetLight, 0x7c, "asm/nonmatching/./en17/_bhEne17_SetLight.src");
