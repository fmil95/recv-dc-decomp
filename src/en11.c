#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en03.h"
#include "en11.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon1.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*BrainType_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);

extern MoveMode2_proc bhEne11_MoveMode2[10];

INLINE_ASM(_bhEne11, 0x1b6, "asm/nonmatching/./en11/_bhEne11.src");

INLINE_ASM(_bhEne11_Init, 0x1ce, "asm/nonmatching/./en11/_bhEne11_Init.src");

INLINE_ASM(_bhEne11_Brain, 0x8, "asm/nonmatching/./en11/_bhEne11_Brain.src", void bhEne11_Brain(BH_PWORK* epw));

INLINE_ASM(_bhEne11_BR00, 0xa2, "asm/nonmatching/./en11/_bhEne11_BR00.src");

void bhEne11_Move(BH_PWORK* epw) 
{
    if (epw->mode1 == 1) 
    {
        bhEne11_Brain(epw);
    }

    bhEne11_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne11_Move);

void bhEne11_MV00(BH_PWORK* epw) 
{
    switch (epw->mode3)
    {
        case 0:
            epw->ct0 = 0x1E;
            epw->mode3++;
        case 1:
            if (epw->ct0-- == 0)
            {
                epw->mode1 = 1;
                epw->mode3 = 0;

                if (epw->type == 0) 
                {
                    epw->mode2 = 1;
                }
                else
                {
                    epw->mode2 = 6;
                }
            }
            break;
    }
}

MERGE_POOL(_bhEne11_MV00);

INLINE_ASM(_bhEne11_MV01, 0x1b6, "asm/nonmatching/./en11/_bhEne11_MV01.src");

void bhEne11_MV02(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
        case 0:
            epw->ct0 = 0x63;
            epw->mode3 += 1;
            epw->spd = 0.2f;
        case 1:
            bhEne11_GoFoward(epw);

            if (epw->ct0-- == 0)
            {
                epw->mode1 = 1;
                epw->mode3 = 0;

                if (epw->type == 0) 
                {
                    epw->mode2 = 1;
                }
                else 
                {
                    epw->mode2 = 6;
                }
            }

            if (ChechPlayEnemySe(sys->enow, 0x11300) == 0) 
            {
                bhEne_CallSE(epw, (NJS_VECTOR *)&epw->px, 0x11300);
            }
            else
            {
                bhEne_SetSEPan(epw, (NJS_VECTOR *)&epw->px, 0x11300);
            }
            break;
    }
}

MERGE_POOL(_bhEne11_MV02);

INLINE_ASM(_bhEne11_MV03, 0x164, "asm/nonmatching/./en11/_bhEne11_MV03.src");

INLINE_ASM(_bhEne11_MV04, 0x17a, "asm/nonmatching/./en11/_bhEne11_MV04.src");

INLINE_ASM(_bhEne11_MV05, 0x19e, "asm/nonmatching/./en11/_bhEne11_MV05.src");

INLINE_ASM(_bhEne11_MV06, 0x1b8, "asm/nonmatching/./en11/_bhEne11_MV06.src");

void bhEne11_MV07(BH_PWORK* epw)
{
    switch(epw->mode3)
    {
        case 0:
            bhEne_CallSE(epw, (NJS_VECTOR *)&epw->px, 0x2302);
            epw->mode3++;
            break;
    }
}

MERGE_POOL(_bhEne11_MV07);

void bhEne11_MV08(BH_PWORK* epw) 
{
    switch(epw->mode3)
    {
        case 0:
            epw->mode1 = 0;
            bhEne11_LightControl(epw, 1);
            epw->mode3++;
            break;
    }
}

INLINE_ASM(_bhEne11_MV09, 0x12e, "asm/nonmatching/./en11/_bhEne11_MV09.src");

void bhEne11_Nage() 
{

}

MERGE_POOL(_bhEne11_Nage);

void bhEne11_Damage()
{

}

MERGE_POOL(_bhEne11_Damage);

void bhEne11_Die() 
{

}

MERGE_POOL(_bhEne11_Die);

INLINE_ASM(_bhEne11_GoFoward, 0x56, "asm/nonmatching/./en11/_bhEne11_GoFoward.src", void bhEne11_GoFoward(BH_PWORK* epw));

INLINE_ASM(_bhEne11_CollisionWalls, 0x8c, "asm/nonmatching/./en11/_bhEne11_CollisionWalls.src");

INLINE_ASM(_bhEne11_CollisionBoxEdge2, 0x3d6, "asm/nonmatching/./en11/_bhEne11_CollisionBoxEdge2.src");

INLINE_ASM(_bhEne11_CameraSet, 0x170, "asm/nonmatching/./en11/_bhEne11_CameraSet.src");

INLINE_ASM(_bhEne11_MoveNearWall, 0xa6, "asm/nonmatching/./en11/_bhEne11_MoveNearWall.src");

INLINE_ASM(_bhEne11_LightControl, 0x82, "asm/nonmatching/./en11/_bhEne11_LightControl.src", void bhEne11_LightControl(BH_PWORK* epw, int flg));

INLINE_ASM(_bhEne11_SelectDir, 0x410, "asm/nonmatching/./en11/_bhEne11_SelectDir.src");
