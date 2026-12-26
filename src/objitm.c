#include "main.h"
#include "MdlPut.h"
#include "flag.h"
#include "hitchk.h"
#include "light.h"
#include "njplus.h"
#include "objitm.h"
#include "pwksub.h"
#include "screen.h"
#include "sdfunc.h"
#include "system.h"
#include "weapon.h"

INLINE_ASM(_bhInitObjItm, 0x24, "asm/nonmatching/./objitm/_bhInitObjItm.src");

INLINE_ASM(_bhSetObject, 0x140, "asm/nonmatching/./objitm/_bhSetObject.src");

INLINE_ASM(_bhSetItem, 0x138, "asm/nonmatching/./objitm/_bhSetItem.src");

INLINE_ASM(_bhControlObjItm, 0x428, "asm/nonmatching/./objitm/_bhControlObjItm.src");

INLINE_ASM(_bhDrawObjItm, 0x492, "asm/nonmatching/./objitm/_bhDrawObjItm.src");

INLINE_ASM(_bhDrawObject, 0x16e, "asm/nonmatching/./objitm/_bhDrawObject.src");

INLINE_ASM(_bhDrawSpObject, 0x138, "asm/nonmatching/./objitm/_bhDrawSpObject.src");

INLINE_ASM(_func_8C0FAC7C, 0x90, "asm/nonmatching/./objitm/_func_8C0FAC7C.src");

INLINE_ASM(_bhSetAlphaFadeObject, 0x58, "asm/nonmatching/./objitm/_bhSetAlphaFadeObject.src");

INLINE_ASM(_bhControlAlphaFadeObject, 0xc8, "asm/nonmatching/./objitm/_bhControlAlphaFadeObject.src");

void bhObjDmy()
{

}

MERGE_POOL(_bhObjDmy);

void bhObjItmBox(O_WRK* op)
{
    switch (op->mode0)
    {
    case 0:
        op->ct0 = 0;

        op->mode0 = 1;

        CallSystemSe(0, 0x80000240);
    case 1:
        op->ct0 = (384) + op->ct0;

        if (op->ct0 > 15360)
        {
            op->mode0 = 2;
        }

        op->ax = -(NJM_DEG_ANG(80.0f * njSin(op->ct0)) & 0xFFFF);
        break;
    case 2:
        sys->cb_flg |= 0x40000;

        op->mode0 = 3;
        break;
    case 3:
        plp->stflg &= ~0x10000;

        op->ax = 0;

        op->type = 0;
        break;
    }
}

MERGE_POOL(_bhObjItmBox);

INLINE_ASM(_bhObj001, 0x90c, "asm/nonmatching/./objitm/_bhObj001.src");

void bhObj002(O_WRK* op)
{
    op->ay += NJM_DEG_ANG(0.5f * op->aspd) & 0xFFFF;
}

MERGE_POOL(_bhObj002);

INLINE_ASM(_bhObj003, 0x64, "asm/nonmatching/./objitm/_bhObj003.src");

void bhObj004(O_WRK* op)
{
    switch (op->mode0) 
    {                            
    case 0:
        op->px = 0;
        op->py = 0;
        op->pz = 0;

        npChangeMatAlphaColor(op->mlwP->objP, op->mlwP->obj_num, 0);

        op->mode0 = 1;
        break;
    case 1:
        npChangeMatAlphaColor(op->mlwP->objP, op->mlwP->obj_num, sys->thunder);
        break;
    }
}

MERGE_POOL(_bhObj004);

INLINE_ASM(_bhObj005, 0x438, "asm/nonmatching/./objitm/_bhObj005.src");

INLINE_ASM(_bhObj006, 0x2e8, "asm/nonmatching/./objitm/_bhObj006.src");

INLINE_ASM(_bhObj007, 0x5b8, "asm/nonmatching/./objitm/_bhObj007.src");

INLINE_ASM(_bhObj008, 0x13c, "asm/nonmatching/./objitm/_bhObj008.src");

INLINE_ASM(_bhObj009, 0x3dc, "asm/nonmatching/./objitm/_bhObj009.src");

void bhObj010(O_WRK* op)
{
    if (bhCkFlg(&sys->rm_flg, 31) != 0)
    {
        npSetOffsetUV(op->mlwP->objP->model, 32, 0);

        op->ct0 = (op->ct0 + 32) & 0x3FF;

        if (op->ct0 == 0)
        {
            npSetOffsetUV(op->mlwP->objP->model, -1024, 0);
        }
    }
}

MERGE_POOL(_bhObj010);

void bhObj011(O_WRK* op)
{
    op->mdflg |= 0x8;
}

MERGE_POOL(_bhObj011);

INLINE_ASM(_bhObj012, 0xe8, "asm/nonmatching/./objitm/_bhObj012.src");

INLINE_ASM(_bhObjClpn, 0x77e, "asm/nonmatching/./objitm/_bhObjClpn.src");

void bhObjWssg()
{

}

MERGE_POOL(_bhObjWssg);
