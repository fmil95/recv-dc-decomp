#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "en02.h"
#include "en13.h"
#include "en13sub.h"
#include "eneset.h"
#include "njplus.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon1.h"

extern void (*bhEne13_Mode0[6])(BH_PWORK*);
extern void (*bhEne13_BrainType[2])(BH_PWORK*);

void bhEne13(BH_PWORK* epw) 
{
    bhEne13_Mode0[epw->mode0](epw);

    bhSetMotion(epw, epw->mtn_add, epw->mtn_md, epw->mtn_tp);

    bhCalcModel(epw);

    bhEne13_CameraControl(epw);
    bhEne13_PlayerControl(epw);
}

MERGE_POOL(_bhEne13);

INLINE_ASM(_bhEne13_Init, 0x67a, "asm/nonmatching/./en13/_bhEne13_Init.src");

void bhEne13_Brain(BH_PWORK* epw)
{
    bhEne13_BrainType[epw->type](epw);
}

MERGE_POOL(_bhEne13_Brain);

INLINE_ASM(_bhEne13_BR00, 0x2b4, "asm/nonmatching/./en13/_bhEne13_BR00.src");

INLINE_ASM(_bhEne13_BR01, 0x1a4, "asm/nonmatching/./en13/_bhEne13_BR01.src");

INLINE_ASM(_bhEne13_Move, 0x80, "asm/nonmatching/./en13/_bhEne13_Move.src");

void bhEne13_MV00(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        epw->mtn_no = 0;
        epw->frm_no = 0;

        epw->hokan_count = 8;
        epw->hokan_rate  = 45875;

        epw->mode3++;
        break;
    }
}

MERGE_POOL(_bhEne13_MV00);

INLINE_ASM(_bhEne13_MV01, 0xa8, "asm/nonmatching/./en13/_bhEne13_MV01.src");

INLINE_ASM(_bhEne13_MV02, 0x8c, "asm/nonmatching/./en13/_bhEne13_MV02.src");

INLINE_ASM(_bhEne13_MV03, 0xba, "asm/nonmatching/./en13/_bhEne13_MV03.src");

void bhEne13_Nage()
{

}

MERGE_POOL(_bhEne13_Nage);

INLINE_ASM(_bhEne13_Damage, 0x126, "asm/nonmatching/./en13/_bhEne13_Damage.src");

void bhEne13_DG00(BH_PWORK* epw)
{
    switch (epw->mode3)
    { 
    case 0:
        epw->mtn_no = 3;
        epw->frm_no = 0;

        epw->hokan_count = 8;
        epw->hokan_rate  = 45875;

        epw->ct0 = epw->mnwP[epw->mtn_no].frm_num - 1;

        epw->mode3++;
    case 1:
        if (epw->ct0-- == 0) 
        {
            epw->mode0 = 1;
            epw->mode1 = 1;
            epw->mode2 = 0;
            epw->mode3 = 0;

            epw->flg &= ~0x4;
        }

        if ((epw->frm_no == 3932160) && (epw->hp < 0))
        {
            epw->flg |= 0x2;
        }
    }
}

MERGE_POOL(_bhEne13_DG00);

INLINE_ASM(_bhEne13_Die, 0x10e, "asm/nonmatching/./en13/_bhEne13_Die.src");

INLINE_ASM(_bhEne13_InitDamage, 0x22e, "asm/nonmatching/./en13/_bhEne13_InitDamage.src");

INLINE_ASM(_bhEne13_Finish, 0xe6, "asm/nonmatching/./en13/_bhEne13_Finish.src");

INLINE_ASM(_bhEne13_ScaleModel, 0x54, "asm/nonmatching/./en13/_bhEne13_ScaleModel.src");

INLINE_ASM(_bhEne13_StoreObject, 0xd2, "asm/nonmatching/./en13/_bhEne13_StoreObject.src");

INLINE_ASM(_bhEne13_RestoreObject, 0xac, "asm/nonmatching/./en13/_bhEne13_RestoreObject.src");

INLINE_ASM(_bhEne13_PutAttacker, 0x11a, "asm/nonmatching/./en13/_bhEne13_PutAttacker.src");

INLINE_ASM(_bhEne13_Tentacle, 0x42, "asm/nonmatching/./en13/_bhEne13_Tentacle.src");

INLINE_ASM(_bhEne13_GetHatchNo, 0xa, "asm/nonmatching/./en13/_bhEne13_GetHatchNo.src");

INLINE_ASM(_bhEne13_GetTentaNo, 0xa, "asm/nonmatching/./en13/_bhEne13_GetTentaNo.src");

INLINE_ASM(_bhEne13_GetChild, 0x24, "asm/nonmatching/./en13/_bhEne13_GetChild.src");

INLINE_ASM(_bhEne13_CameraControl, 0x12e, "asm/nonmatching/./en13/_bhEne13_CameraControl.src");

INLINE_ASM(_func_8C08C3FA, 0x26, "asm/nonmatching/./en13/_func_8C08C3FA.src");

INLINE_ASM(_bhEne13_SelectTentacle, 0x5e, "asm/nonmatching/./en13/_bhEne13_SelectTentacle.src");

INLINE_ASM(_bhEne13_PlayerControl, 0x536, "asm/nonmatching/./en13/_bhEne13_PlayerControl.src");
