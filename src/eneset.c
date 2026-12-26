#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en01.h"
#include "en02.h"
#include "en03.h"
#include "en04.h"
#include "en05.h"
#include "en06.h"
#include "en07.h"
#include "en08.h"
#include "en09.h"
#include "en10.h"
#include "en11.h"
#include "en12.h"
#include "en13.h"
#include "en14.h"
#include "en15.h"
#include "en16.h"
#include "en17.h"
#include "en18.h"
#include "en19.h"
#include "en20.h"
#include "en21.h"
#include "en22.h"
#include "en23.h"
#include "en24.h"
#include "en25.h"
#include "en26.h"
#include "en27.h"
#include "en29.h"
#include "en30.h"
#include "en54.h"
#include "en55.h"
#include "en71.h"
#include "eneset.h"
#include "face.h"
#include "flag.h"
#include "hitchk.h"
#include "light.h"
#include "njplus.h"
#include "pwksub.h"
#include "sdfunc.h"
#include "subpl.h"
#include "weapon.h"
#include "zonzon1.h"

typedef void (*JumpEnemy_proc)(BH_PWORK*);

extern JumpEnemy_proc bhJumpEnemy[100];

INLINE_ASM(_bhInitEnemy, 0xa, "asm/nonmatching/./eneset/_bhInitEnemy.src");

INLINE_ASM(_bhSetEnemy, 0x232, "asm/nonmatching/./eneset/_bhSetEnemy.src");

void bhCheckEneWorkNum()
{
    BH_PWORK* epp;
    int i;

    sys->ewk_n = 0;

    epp = ene;

    for (i = 0; i < 128; i++, epp++)
    {
        if ((epp->flg & 0x1))
        {
            sys->ewk_n = i + 1;
        }
    }
}

MERGE_POOL(_bhCheckEneWorkNum);

void func_8C040F54()
{

}

INLINE_ASM(_func_8C040F58, 0x2e, "asm/nonmatching/./eneset/_func_8C040F58.src");

INLINE_ASM(_bhControlEnemy, 0x11a, "asm/nonmatching/./eneset/_bhControlEnemy.src");

INLINE_ASM(_bhEne00, 0x32c, "asm/nonmatching/./eneset/_bhEne00.src");

INLINE_ASM(_bhEne56, 0x5bc, "asm/nonmatching/./eneset/_bhEne56.src");

INLINE_ASM(_bhDrawEnemy, 0x1ea, "asm/nonmatching/./eneset/_bhDrawEnemy.src");

INLINE_ASM(_bhDrawEneObject, 0x102, "asm/nonmatching/./eneset/_bhDrawEneObject.src");

INLINE_ASM(_func_8C041C74, 0xfc, "asm/nonmatching/./eneset/_func_8C041C74.src");

INLINE_ASM(_bhEne_CallocWork, 0x54, "asm/nonmatching/./eneset/_bhEne_CallocWork.src");

void bhEne_SetCallFunc(void(*func)(BH_PWORK*), unsigned int no)
{
    bhJumpEnemy[no] = func;
}

MERGE_POOL(_bhEne_SetCallFunc);
