#include "main.h"
#include "binfunc.h"
#include "dread.h"
#include "fileview.h"
#include "item.h"
#include "itemview.h"
#include "message.h"
#include "njplus.h"
#include "sub1.h"

extern unsigned char flg[3];

INLINE_ASM(_DrawSubItem, 0x78c, "asm/nonmatching/./itemview/_DrawSubItem.src");

void Model_Read_Start()
{
    SITEM* si;

    si = &sitem;

    if ((si->mw.flg & 0x1))
    {
        sys->sb_rdp = si->keep;
        sys->sb_rdid = si->mw.rdid;

        sys->sb_ppp = NULL;

        *(int*)&sys->mn_mode0 = 6;

        si->mw.flg &= ~0x1;

        si->mw.flg |= 0x2;
    }

    if ((sys->sb_ppp != NULL) && ((si->mw.flg & 0x2))) 
    {
        si->mw.flg &= ~0x2;

        si->mw.mdl_p = sys->sb_mlb;
        si->mw.tex_p = sys->sb_ppp;

        si->keep += sys->sb_rdsz;

        swork.statusflg |= 0x400;
    }
}

MERGE_POOL(_Model_Read_Start);

INLINE_ASM(_Model_Read_Set, 0x1ac, "asm/nonmatching/./itemview/_Model_Read_Set.src");

void CameraInit()
{
    njUnitMatrix(&st_cam.cmat1);
    njUnitMatrix(&st_cam.rotmat);

    st_cam.dis = 20;

    st_cam.pos_0.x = 0;
    st_cam.pos_0.y = 0;
    st_cam.pos_0.z = 12;

    st_cam.pos_1.x = 0;
    st_cam.pos_1.y = 0;
    st_cam.pos_1.z = 0;

    st_cam.ax = 0;
    st_cam.ay = 0;
    st_cam.az = 0;

    st_cam.cax = 0;
    st_cam.cay = 0;
    st_cam.caz = 0;
}

MERGE_POOL(_CameraInit);

INLINE_ASM(_CameraSet, 0xaa, "asm/nonmatching/./itemview/_CameraSet.src");

INLINE_ASM(_ItemView, 0x8c2, "asm/nonmatching/./itemview/_ItemView.src");

INLINE_ASM(_func_8C1155BA, 0x22, "asm/nonmatching/./itemview/_func_8C1155BA.src");

INLINE_ASM(_func_8C1155DC, 0xa0, "asm/nonmatching/./itemview/_func_8C1155DC.src");

INLINE_ASM(_func_8C11567C, 0x13c, "asm/nonmatching/./itemview/_func_8C11567C.src");

INLINE_ASM(_func_8C1157B8, 0x90, "asm/nonmatching/./itemview/_func_8C1157B8.src");

INLINE_ASM(_func_8C115848, 0x96, "asm/nonmatching/./itemview/_func_8C115848.src");

INLINE_ASM(_ModelScaleSet, 0xac, "asm/nonmatching/./itemview/_ModelScaleSet.src");

void func_8C11598A()
{

}

INLINE_ASM(_func_8C11598E, 0xe, "asm/nonmatching/./itemview/_func_8C11598E.src");

INLINE_ASM(_func_8C11599C, 0xe, "asm/nonmatching/./itemview/_func_8C11599C.src");

void FlagErase(NJS_CNK_OBJECT* op) 
{
    op->evalflags &= ~0x2;
    op->evalflags &= ~0x1;

    if (op->child != NULL) 
    {
        FlagErase(op->child);
    }

    if (op->sibling != NULL) 
    {
        FlagErase(op->sibling);
    }
}

MERGE_POOL(_FlagErase);

INLINE_ASM(_func_8C115A00, 0xa4, "asm/nonmatching/./itemview/_func_8C115A00.src");

INLINE_ASM(_func_8C115AA4, 0x3c, "asm/nonmatching/./itemview/_func_8C115AA4.src");

INLINE_ASM(_func_8C115AE0, 0x6, "asm/nonmatching/./itemview/_func_8C115AE0.src");

void FileSyu(NJS_CNK_OBJECT* op)
{
    op->ang[0] = 32768;
    op->ang[1] = 32768;

    op->sibling->ang[0] = 32768;
    op->sibling->sibling->ang[0] = 32768;

    op->sibling->ang[1] = 32768;
    op->sibling->sibling->ang[1] = 32768;
}

MERGE_POOL(_FileSyu);

INLINE_ASM(_func_8C115B28, 0x280, "asm/nonmatching/./itemview/_func_8C115B28.src");
