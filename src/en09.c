#include "main.h"
#include "Motion.h"
#include "effect.h"
#include "effsub3.h"
#include "en09.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "player.h"
#include "pwksub.h"
#include "subpl.h"
#include "zonzon.h"
#include "zonzon1.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*MoveType_proc)(BH_PWORK*);
typedef void (*DamageType_proc)(BH_PWORK*);
typedef void (*NageType_proc)(BH_PWORK*);
typedef void (*DieType_proc)(BH_PWORK*);
typedef void (*BrainMode2_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);
typedef void (*NageMode2_proc)(BH_PWORK*);
typedef void (*DamageMode2_proc)(BH_PWORK*);
typedef void (*DieMode2_proc)(BH_PWORK*);

extern Mode0_proc bhEne09_Mode0[6];
extern MoveType_proc bhEne09_MoveType[11];
extern DamageType_proc bhEne09_DamageType[1];
extern NageType_proc bhEne09_NageType[1];
extern DieType_proc bhEne09_DieType[1];
extern DamageMode2_proc bhEne09_DamageMode2[11];
extern DieMode2_proc bhEne09_DieMode2[1];

void bhEne09_DmmyBrain(void) 
{

}

INLINE_ASM(_bhEne09, 0x11e, "asm/nonmatching/./en09/_bhEne09.src");

void bhEne09_MainLoop(BH_PWORK* epw)
{
    bhEne09_Mode0[epw->mode0](epw);

    bhEne09_PlayerControl(plp, epw);

    if (!(EXP0_I(0x18) & 0x800)) 
    {
        bhEne09_SetMtn(epw);
    }
}

MERGE_POOL(_bhEne09_MainLoop);

INLINE_ASM(_bhEne09_PlayerControl, 0x66, "asm/nonmatching/./en09/_bhEne09_PlayerControl.src", void bhEne09_PlayerControl(BH_PWORK* pl, BH_PWORK* epw));

INLINE_ASM(_bhEne09_CalcEnemy, 0x11c, "asm/nonmatching/./en09/_bhEne09_CalcEnemy.src");

INLINE_ASM(_func_8C07C7C4, 0x4b8, "asm/nonmatching/./en09/_func_8C07C7C4.src");

INLINE_ASM(_func_8C07CC7C, 0x6, "asm/nonmatching/./en09/_func_8C07CC7C.src");

INLINE_ASM(_bhEne09_Init, 0x2f2, "asm/nonmatching/./en09/_bhEne09_Init.src");

void bhEne09_Move(BH_PWORK* epw)
{
    bhEne09_MoveType[epw->type](epw);
}

MERGE_POOL(_bhEne09_Move);

void bhEne09_Damage(BH_PWORK* epw)
{
    bhEne09_DamageType[0](epw);
}

MERGE_POOL(_bhEne09_Damage);

void bhEne09_Nage(BH_PWORK* epw)
{
    bhEne09_NageType[0](epw);
}

MERGE_POOL(_bhEne09_Nage);

void bhEne09_Die(BH_PWORK* epw)
{
    bhEne09_DieType[0](epw);
}

MERGE_POOL(_bhEne09_Die);

INLINE_ASM(_bhEne09_DmgCheck, 0x224, "asm/nonmatching/./en09/_bhEne09_DmgCheck.src");

INLINE_ASM(_bhEne09_ChgDmgMode, 0x1ee, "asm/nonmatching/./en09/_bhEne09_ChgDmgMode.src");

INLINE_ASM(_bhEne09_ExDmgCheck, 0x186, "asm/nonmatching/./en09/_bhEne09_ExDmgCheck.src");

INLINE_ASM(_bhEne09_DamageAdd, 0x24e, "asm/nonmatching/./en09/_bhEne09_DamageAdd.src");

INLINE_ASM(_bhEne09_PlayerLink, 0x14e, "asm/nonmatching/./en09/_bhEne09_PlayerLink.src");

INLINE_ASM(_bhEne09_MVType00, 0x4e, "asm/nonmatching/./en09/_bhEne09_MVType00.src");

INLINE_ASM(_bhEne09_MVType09, 0x50, "asm/nonmatching/./en09/_bhEne09_MVType09.src");

INLINE_ASM(_bhEne09_MVType10, 0x3c, "asm/nonmatching/./en09/_bhEne09_MVType10.src");

INLINE_ASM(_func_8C07D9EA, 0x124, "asm/nonmatching/./en09/_func_8C07D9EA.src");

INLINE_ASM(_bhEne09_Brain, 0x450, "asm/nonmatching/./en09/_bhEne09_Brain.src");

INLINE_ASM(_bhEne09_OtherEnemyCheck, 0x98, "asm/nonmatching/./en09/_bhEne09_OtherEnemyCheck.src");

INLINE_ASM(_bhEne09_GetCloseEnemyAtari, 0x19e, "asm/nonmatching/./en09/_bhEne09_GetCloseEnemyAtari.src");

INLINE_ASM(_bhEne09_JumpCheck, 0x26c, "asm/nonmatching/./en09/_bhEne09_JumpCheck.src");

INLINE_ASM(_bhEne09_Brain00, 0x124, "asm/nonmatching/./en09/_bhEne09_Brain00.src");

INLINE_ASM(_bhEne09_AttackCheck, 0x326, "asm/nonmatching/./en09/_bhEne09_AttackCheck.src");

INLINE_ASM(_bhEne09_AramLineCheck, 0x10c, "asm/nonmatching/./en09/_bhEne09_AramLineCheck.src");

INLINE_ASM(_bhEne09_MV00, 0x132, "asm/nonmatching/./en09/_bhEne09_MV00.src");

INLINE_ASM(_bhEne09_MV01, 0x10a, "asm/nonmatching/./en09/_bhEne09_MV01.src");

INLINE_ASM(_bhEne09_MV02, 0x8, "asm/nonmatching/./en09/_bhEne09_MV02.src");

INLINE_ASM(_bhEne09_MV03, 0x1e0, "asm/nonmatching/./en09/_bhEne09_MV03.src");

INLINE_ASM(_bhEne09_MV04, 0x4d0, "asm/nonmatching/./en09/_bhEne09_MV04.src");

INLINE_ASM(_bhEne09_MV05, 0x84e, "asm/nonmatching/./en09/_bhEne09_MV05.src");

INLINE_ASM(_bhEne09_MV06, 0x4e4, "asm/nonmatching/./en09/_bhEne09_MV06.src");

INLINE_ASM(_bhEne09_MV07, 0x2d0, "asm/nonmatching/./en09/_bhEne09_MV07.src");

INLINE_ASM(_bhEne09_MV08, 0xf8, "asm/nonmatching/./en09/_bhEne09_MV08.src");

INLINE_ASM(_bhEne09_MV09, 0xfc, "asm/nonmatching/./en09/_bhEne09_MV09.src");

INLINE_ASM(_bhEne09_MV10, 0x23c, "asm/nonmatching/./en09/_bhEne09_MV10.src");

INLINE_ASM(_bhEne09_MV11, 0x24e, "asm/nonmatching/./en09/_bhEne09_MV11.src");

INLINE_ASM(_bhEne09_MV12, 0x286, "asm/nonmatching/./en09/_bhEne09_MV12.src");

INLINE_ASM(_bhEne09_MV13, 0x1f8, "asm/nonmatching/./en09/_bhEne09_MV13.src");

INLINE_ASM(_bhEne09_MV14, 0x3d2, "asm/nonmatching/./en09/_bhEne09_MV14.src");

INLINE_ASM(_bhEne09_NGType00, 0x7c, "asm/nonmatching/./en09/_bhEne09_NGType00.src");

INLINE_ASM(_bhEne09_NG00, 0x80, "asm/nonmatching/./en09/_bhEne09_NG00.src");

INLINE_ASM(_bhEne09_NG01, 0x122, "asm/nonmatching/./en09/_bhEne09_NG01.src");

INLINE_ASM(_bhEne09_PlyDG00, 0x3c6, "asm/nonmatching/./en09/_bhEne09_PlyDG00.src");

INLINE_ASM(_bhEne09_PlyDG01, 0x3fe, "asm/nonmatching/./en09/_bhEne09_PlyDG01.src");

INLINE_ASM(_bhEne09_PlyNageCheck, 0x1cc, "asm/nonmatching/./en09/_bhEne09_PlyNageCheck.src");

void bhEne09_DGType00(BH_PWORK* epw)
{
    bhEne09_DamageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne09_DGType00);

INLINE_ASM(_bhEne09_DG00, 0x276, "asm/nonmatching/./en09/_bhEne09_DG00.src");

INLINE_ASM(_bhEne09_DG01, 0x28c, "asm/nonmatching/./en09/_bhEne09_DG01.src");

INLINE_ASM(_bhEne09_DG02, 0x284, "asm/nonmatching/./en09/_bhEne09_DG02.src");

INLINE_ASM(_bhEne09_DG03, 0x33e, "asm/nonmatching/./en09/_bhEne09_DG03.src");

INLINE_ASM(_bhEne09_DG04, 0x2e2, "asm/nonmatching/./en09/_bhEne09_DG04.src");

INLINE_ASM(_bhEne09_DG05, 0x4c6, "asm/nonmatching/./en09/_bhEne09_DG05.src");

INLINE_ASM(_bhEne09_DG06, 0x2c0, "asm/nonmatching/./en09/_bhEne09_DG06.src");

INLINE_ASM(_bhEne09_DG07, 0x240, "asm/nonmatching/./en09/_bhEne09_DG07.src");

INLINE_ASM(_bhEne09_DG08, 0x32a, "asm/nonmatching/./en09/_bhEne09_DG08.src");

INLINE_ASM(_bhEne09_DG09, 0x318, "asm/nonmatching/./en09/_bhEne09_DG09.src");

INLINE_ASM(_bhEne09_DG10, 0x108, "asm/nonmatching/./en09/_bhEne09_DG10.src");

void bhEne09_DDType00(BH_PWORK* epw)
{
    bhEne09_DieMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne09_DDType00);

INLINE_ASM(_bhEne09_DD00, 0x134, "asm/nonmatching/./en09/_bhEne09_DD00.src");

INLINE_ASM(_func_8C083CF8, 0x100, "asm/nonmatching/./en09/_func_8C083CF8.src");

INLINE_ASM(_bhEne09_CollChkArm, 0x194, "asm/nonmatching/./en09/_bhEne09_CollChkArm.src");

INLINE_ASM(_bhEne09_CollChkArm2, 0x23e, "asm/nonmatching/./en09/_bhEne09_CollChkArm2.src");

INLINE_ASM(_func_8C0841CA, 0xa2, "asm/nonmatching/./en09/_func_8C0841CA.src");

INLINE_ASM(_func_8C08426C, 0xd0, "asm/nonmatching/./en09/_func_8C08426C.src");

INLINE_ASM(_func_8C08433C, 0x29c, "asm/nonmatching/./en09/_func_8C08433C.src");

INLINE_ASM(_func_8C0845D8, 0x380, "asm/nonmatching/./en09/_func_8C0845D8.src");

INLINE_ASM(_func_8C084958, 0x1ee, "asm/nonmatching/./en09/_func_8C084958.src");

INLINE_ASM(_bhEne09_ChkDiffAngle, 0x12, "asm/nonmatching/./en09/_bhEne09_ChkDiffAngle.src");

INLINE_ASM(_bhEne09_SetMtn, 0x35c, "asm/nonmatching/./en09/_bhEne09_SetMtn.src");

INLINE_ASM(_bhEne09_MtnTblPlay, 0x252, "asm/nonmatching/./en09/_bhEne09_MtnTblPlay.src");

void bhEne09_SePlay(BH_PWORK* epw, int no)
{
    if (!(epw->flg & 0x10000))
    {
        RequestEnemySe(sys->enow, (NJS_VECTOR *)&epw->px, no);
    }
}

MERGE_POOL(_bhEne09_SePlay);

INLINE_ASM(_bhEne09_SetSmokeEffect, 0x190, "asm/nonmatching/./en09/_bhEne09_SetSmokeEffect.src");
