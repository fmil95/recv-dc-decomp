#include "main.h"
#include "en05sub.h"
#include "eneset.h"
#include "hitchkl.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);

extern Mode0_proc bhEne05s_Mode0[2];
extern MoveMode2_proc bhEne05s_MoveMode2[3];

void bhEne05s(BH_PWORK* epw) 
{
    NJS_POINT3 v;

    bhEne05s_Mode0[epw->mode0](epw);
    bhEne05s_FloorCollision(epw);
    v.x = 0.0f;
    v.y = 1.0f;
    v.z = 0.0f;
    njCalcVector(epw->mtx, &v, &v);
    epw->px += v.x;
    epw->py += v.y;
    epw->pz += v.z;
    bhEne03_Collision(epw);
    epw->px -= v.x;
    epw->py -= v.y;
    epw->pz -= v.z;
}

MERGE_POOL(_bhEne05s);

INLINE_ASM(_bhEne05s_Init, 0x3a, "asm/nonmatching/./en05sub/_bhEne05s_Init.src");

void bhEne05s_Move(BH_PWORK* epw)
{
    bhEne05s_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne05s_Move);

void bhEne05s_MV00()
{

}

MERGE_POOL(_bhEne05s_MV00);

INLINE_ASM(_bhEne05s_MV01, 0x2b4, "asm/nonmatching/./en05sub/_bhEne05s_MV01.src");

INLINE_ASM(_bhEne05s_MV02, 0x1a2, "asm/nonmatching/./en05sub/_bhEne05s_MV02.src");

INLINE_ASM(_bhEne05s_FloorCollision, 0x100, "asm/nonmatching/./en05sub/_bhEne05s_FloorCollision.src", void bhEne05s_FloorCollision(BH_PWORK* epw));
