#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en01.h"
#include "en01sub.h"
#include "eneset.h"
#include "hitchk.h"
#include "pwksub.h"
#include "weapon.h"
#include "zonzon.h"

extern CPCL Ene01BomCapColTab[3];
extern void (*bhEne01Parent_Mode0[2])(BH_PWORK*);
extern void (*bhEne01Arm_Mode0[4])(BH_PWORK*);
extern void (*bhEne01Arm_DamageMode[2])(BH_PWORK*);
extern void (*bhEne01Leg_Mode0[4])(BH_PWORK*);
extern void (*bhEne01Leg_DamageMode[1])(BH_PWORK*);
extern void (*bhEne01Head_Mode0[4])(BH_PWORK*);
extern void (*bhEne01Head_DamageMode[1])(BH_PWORK*);
extern void (*bhEne01Cap_DamageMode[2])(BH_PWORK*);
extern void (*bhEne01Worm_Mode0[4])(BH_PWORK*);
extern void (*bhEne01Worm_MoveMode[3])(BH_PWORK*);
extern void (*bhEne01Bom_Mode0[2])(BH_PWORK*);

void bhEne01Parent(BH_PWORK* epw)
{
    bhEne01Parent_Mode0[epw->mode0](epw);
}

MERGE_POOL(_bhEne01Parent);

void bhEne01Parent_Init(BH_PWORK* epw)
{
    epw->stflg = 0;

    epw->flg |= 0x8000;

    epw->mode0 = 1;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;
}

MERGE_POOL(_bhEne01Parent_Init);

void bhEne01Parent_Move()
{
    bhEne01Parent_NearestCheck();
    bhEne01Parent_NoKaidanCheck();
}

MERGE_POOL(_bhEne01Parent_Move);

INLINE_ASM(_bhEne01Parent_NearestCheck, 0xb0, "asm/nonmatching/./en01sub/_bhEne01Parent_NearestCheck.src", void bhEne01Parent_NearestCheck());

INLINE_ASM(_bhEne01Parent_NoKaidanCheck, 0xd4, "asm/nonmatching/./en01sub/_bhEne01Parent_NoKaidanCheck.src", void bhEne01Parent_NoKaidanCheck());

void bhEne01Arm(BH_PWORK* epw)
{
    bhEne01Arm_Mode0[epw->mode0](epw);
}

MERGE_POOL(_bhEne01Arm);

INLINE_ASM(_bhEne01Arm_Init, 0x54, "asm/nonmatching/./en01sub/_bhEne01Arm_Init.src");

INLINE_ASM(_bhEne01Arm_Move, 0x4, "asm/nonmatching/./en01sub/_bhEne01Arm_Move.src");

void bhEne01Arm_Damage(BH_PWORK* epw)
{
    bhEne01Arm_DamageMode[epw->mode2](epw);
}

MERGE_POOL(_bhEne01Arm_Damage);

INLINE_ASM(_bhEne01Arm_DG00, 0x43c, "asm/nonmatching/./en01sub/_bhEne01Arm_DG00.src");

INLINE_ASM(_bhEne01Arm_DG01, 0x6ce, "asm/nonmatching/./en01sub/_bhEne01Arm_DG01.src");

void bhEne01Leg(BH_PWORK* epw)
{
    bhEne01Leg_Mode0[epw->mode0](epw);
}

MERGE_POOL(_bhEne01Leg);

INLINE_ASM(_bhEne01Leg_Init, 0x54, "asm/nonmatching/./en01sub/_bhEne01Leg_Init.src");

INLINE_ASM(_bhEne01Leg_Move, 0x6, "asm/nonmatching/./en01sub/_bhEne01Leg_Move.src");

void bhEne01Leg_Damage(BH_PWORK* epw)
{
    bhEne01Leg_DamageMode[epw->mode2](epw);
}

MERGE_POOL(_bhEne01Leg_Damage);

INLINE_ASM(_bhEne01Leg_DG00, 0x23e, "asm/nonmatching/./en01sub/_bhEne01Leg_DG00.src");

void bhEne01Head(BH_PWORK* epw)
{
    bhEne01Head_Mode0[epw->mode0](epw);
}

MERGE_POOL(_bhEne01Head);

INLINE_ASM(_bhEne01Head_Init, 0x52, "asm/nonmatching/./en01sub/_bhEne01Head_Init.src");

INLINE_ASM(_bhEne01Head_Move, 0x4, "asm/nonmatching/./en01sub/_bhEne01Head_Move.src");

void bhEne01Head_Damage(BH_PWORK* epw)
{
    bhEne01Head_DamageMode[epw->mode2](epw);
}

MERGE_POOL(_bhEne01Head_Damage);

INLINE_ASM(_bhEne01Head_DG00, 0x3d0, "asm/nonmatching/./en01sub/_bhEne01Head_DG00.src");

INLINE_ASM(_bhEne01Cap, 0x3c, "asm/nonmatching/./en01sub/_bhEne01Cap.src");

INLINE_ASM(_bhEne01Cap_Init, 0x74, "asm/nonmatching/./en01sub/_bhEne01Cap_Init.src");

INLINE_ASM(_bhEne01Cap_Move, 0x8, "asm/nonmatching/./en01sub/_bhEne01Cap_Move.src");

void bhEne01Cap_Damage(BH_PWORK* epw)
{
    bhEne01Cap_DamageMode[epw->mode2](epw);
}

MERGE_POOL(_bhEne01Cap_Damage);

INLINE_ASM(_bhEne01Cap_DG00, 0x320, "asm/nonmatching/./en01sub/_bhEne01Cap_DG00.src");

INLINE_ASM(_bhEne01Cap_DG01, 0x20e, "asm/nonmatching/./en01sub/_bhEne01Cap_DG01.src");

void bhEne01Worm(BH_PWORK* epw) 
{
    NJS_CNK_OBJECT* obj;

    bhEne01Worm_Mode0[epw->mode0](epw);

    bhSetMotion(epw, (int)epw->mtn_add, epw->mtn_md, epw->mtn_tp);

    if (epw->mtn_no == 159) 
    {
        obj = epw->mlwP->objP;

        obj->pos[0] = 0;
        obj->pos[2] = 0;
    }

    if (!(epw->mdflg & 0x4)) 
    {
        bhCalcModel(epw);
    }
}

MERGE_POOL(_bhEne01Worm);

INLINE_ASM(_bhEne01Worm_Init, 0xc8, "asm/nonmatching/./en01sub/_bhEne01Worm_Init.src");

void bhEne01Worm_Move(BH_PWORK* epw)
{
    bhEne01Worm_MoveMode[epw->mode2](epw);
}

MERGE_POOL(_bhEne01Worm_Move);

void bhEne01Worm_MV00()
{

}

MERGE_POOL(_bhEne01Worm_MV00);

INLINE_ASM(_bhEne01Worm_MV01, 0x56e, "asm/nonmatching/./en01sub/_bhEne01Worm_MV01.src");

INLINE_ASM(_bhEne01Worm_MV02, 0x4d8, "asm/nonmatching/./en01sub/_bhEne01Worm_MV02.src");

void bhEne01Bom(BH_PWORK* epw)
{
    BH_PWORK* ep;
    O_WORK* owk;
    NJS_POINT3 pos;

    ep = (BH_PWORK*)epw->lkwkp;

    if ((ep->stflg & 0x1000000)) 
    {
        epw->stflg |=  0x1000000;
    } 
    else 
    {
        epw->stflg &= ~0x1000000;
    }

    if ((ep->flg & 0x2)) 
    {
        epw->flg &= ~0x20;
    }

    bhEne01Bom_Mode0[epw->mode0](epw);

    if ((epw->flg & 0x4)) 
    {
        epw->flg &= ~0x4;
    }

    bhCalcModel(epw);

    owk = epw->mlwP->owP;

    pos.x = 0;
    pos.y = 1.0f;
    pos.z = 0;

    njCalcPoint(&owk->mtx, &pos, (NJS_POINT3*)&epw->watr.c1);

    pos.y = -1.0f;

    njCalcPoint(&owk->mtx, &pos, (NJS_POINT3*)&epw->watr.c2);

    epw->watr.r = 2.0f;
}

MERGE_POOL(_bhEne01Bom);

void bhEne01Bom_Init(BH_PWORK* epw) 
{
    BH_PWORK* ep;
    int i;

    ep = (BH_PWORK*)epw->lkwkp;

    epw->ar = 3.0f;
    epw->ah = 3.0f;

    epw->aw = 0;
    epw->ad = 0;

    epw->car = 3.0f;
    epw->cah = 3.0f;

    epw->stflg = 0;

    epw->hp = 1;

    for (i = 0; i < 64; i++) 
    {
        epw->dam[i] = 0;
    } 

    epw->flg |= 0x8020;

    epw->cpcl = Ene01BomCapColTab;

    epw->mode0 = 1;
    epw->mode1 = 0;
    epw->mode2 = 0;
    epw->mode3 = 0;

    if (ep->type == 13) 
    {
        epw->mdflg &= ~0x1;
    }
    else 
    {
        epw->mdflg |= 0x1;

        epw->flg &= ~0x20;
    }
}

MERGE_POOL(_bhEne01Bom_Init);

INLINE_ASM(_bhEne01Bom_Move, 0x102, "asm/nonmatching/./en01sub/_bhEne01Bom_Move.src");

INLINE_ASM(_func_8C054754, 0x220, "asm/nonmatching/./en01sub/_func_8C054754.src");
