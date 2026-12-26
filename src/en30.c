#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en03.h"
#include "en30.h"
#include "eneset.h"
#include "hitchkl.h"
#include "macros.h"
#include "subpl.h"
#include "zonzon1.h"

extern void(*bhEne30_BrainType[1])(BH_PWORK*);
extern void(*bhEne30_MoveMode2[8])(BH_PWORK*);
extern void(*bhEne30_DamageMode2[2])(BH_PWORK*);
extern void(*bhEne30_DeadMode2[2])(BH_PWORK*);

INLINE_ASM(_bhEne30, 0xec, "asm/nonmatching/./en30/_bhEne30.src");

INLINE_ASM(_bhEne30_Init, 0x254, "asm/nonmatching/./en30/_bhEne30_Init.src");

void bhEne30_Brain(BH_PWORK* epw) 
{
    bhEne30_BrainType[epw->type](epw);
}

MERGE_POOL(_bhEne30_Brain);

INLINE_ASM(_bhEne30_BR00, 0xf4, "asm/nonmatching/./en30/_bhEne30_BR00.src");

void bhEne30_Move(BH_PWORK* epw) 
{

    if (epw->mode1 != 0) {
        bhEne30_Brain(epw);
    }

    bhEne30_MoveMode2[epw->mode2](epw);

    if (epw->flg & 4) {
        epw->flg &= ~4;
        bhEne30_DamageInit(epw);
    }
}

MERGE_POOL(_bhEne30_Move);

void bhEne30_MV00() 
{

}

INLINE_ASM(_bhEne30_MV01, 0x30c, "asm/nonmatching/./en30/_bhEne30_MV01.src");

INLINE_ASM(_bhEne30_MV02, 0x300, "asm/nonmatching/./en30/_bhEne30_MV02.src");

INLINE_ASM(_bhEne30_MV03, 0x118, "asm/nonmatching/./en30/_bhEne30_MV03.src");

INLINE_ASM(_bhEne30_MV04, 0xa2, "asm/nonmatching/./en30/_bhEne30_MV04.src");

INLINE_ASM(_bhEne30_MV05, 0x248, "asm/nonmatching/./en30/_bhEne30_MV05.src");

INLINE_ASM(_bhEne30_MV06, 0x2f6, "asm/nonmatching/./en30/_bhEne30_MV06.src");

INLINE_ASM(_bhEne30_MV07, 0x22c, "asm/nonmatching/./en30/_bhEne30_MV07.src");

void bhEne30_Nage(BH_PWORK* epw)
{
}

MERGE_POOL(_bhEne30_Nage);

void bhEne30_Damage(BH_PWORK* epw) 
{
    bhEne30_DamageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne30_Damage);

void bhEne30_DG00(BH_PWORK* epw) 
{

    switch (epw->mode3) {                             
    case 0:
        epw->mtn_no = 2;
        epw->frm_no = 0;
        epw->hokan_count = 8;
        epw->hokan_rate = 26214;
        epw->mtn_add = 131072;
        epw->ct0 = 10;
        epw->mode3 += 1;
        break;

    case 1:
        if (epw->ct0-- == 0) {
            epw->mtn_add = 65536;
            epw->mode0 = 1;
            epw->mode1 = 0;
            epw->mode2 = 3;
            epw->mode3 = 0;
        }
        break;
    }
}

MERGE_POOL(_bhEne30_DG00);

void bhEne30_DG01(BH_PWORK* epw) 
{
    switch (epw->mode3) {                              
    case 0:
        epw->mtn_no = 9;
        epw->frm_no = 0;
        epw->hokan_count = 8;
        epw->hokan_rate = 26214;
        epw->mtn_add = 65536;
        epw->mode3 += 1;
        break;

    case 1:
        if (epw->frm_no == 0) {
            epw->mtn_add = 65536;
            epw->mode0= 1;
            epw->mode1 = 1;
            epw->mode2 = 1;
            epw->mode3 = 0;
        }
        break;
    }
}

MERGE_POOL(_bhEne30_DG01);

void bhEne30_Die(BH_PWORK* epw) 
{
    bhEne30_DeadMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne30_Die);

INLINE_ASM(_bhEne30_DD00, 0x240, "asm/nonmatching/./en30/_bhEne30_DD00.src");

void bhEne30_DD01(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 0x8002;
        epw->flg &= ~0x28;
        epw->flg &= ~0x100000;
        bhEne_CallSE(epw, (NJS_POINT3*)&epw->px, 0x1230E);
        epw->stflg |= 8;
        epw->mdflg |= 1;
        epw->ct0 = 60;
        epw->mode3++;

    case 1:
        if (epw->ct0-- == 0)
        {
            epw->mode0 = 0;
        }
        return;
    }
}

MERGE_POOL(_bhEne30_DD01);

INLINE_ASM(_bhEne30_CheckEnemies, 0xe8, "asm/nonmatching/./en30/_bhEne30_CheckEnemies.src");

INLINE_ASM(_bhEne30_DamageInit, 0x116, "asm/nonmatching/./en30/_bhEne30_DamageInit.src");

INLINE_ASM(_bhEne30_CollisionLine, 0x48, "asm/nonmatching/./en30/_bhEne30_CollisionLine.src");

void bhEne30_SetFluidEffect(NJS_POINT3* pos, NJS_POINT3* vec, int type, float size) 
{
    int eno;

    sys->ef.id = 267;
    sys->ef.flg = 1;
    sys->ef.type = type;
    sys->ef.px = pos->x;
    sys->ef.py = pos->y;
    sys->ef.pz = pos->z;
    sys->ef.sx = size;
    sys->ef.sy = size;
    sys->ef.sz = size;
    eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);

    if (eno != -1) {
        eff[eno].xn = vec->x;
        eff[eno].yn = vec->y;
        eff[eno].zn = vec->z;
    }
}

MERGE_POOL(_bhEne30_SetFluidEffect);
