#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "effsub3.h"
#include "en01.h"
#include "en04.h"
#include "eneset.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"
#include "player.h"
#include "pwksub.h"
#include "rutchk.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon.h"
#include "zonzon1.h"

extern EN04_MTBL en04_mtn_tbl[30];
extern EN04_MTBL en04_mtn_tbl2[6];
extern const char en04_tree[1][8];
extern BP_WORK en04_BldTbl;
extern void (*bhEne04_DamageMode2[3])(BH_PWORK*);
extern void (*bhEne04_DieMode2[1])(BH_PWORK*);
extern void (*bhEne04_PlyDmgMode[2])(BH_PWORK*, BH_PWORK*);

void bhEne04_DmmyBrain(void)
{

}

INLINE_ASM(_bhEne04, 0xec, "asm/nonmatching/./en04/_bhEne04.src");

INLINE_ASM(_bhEne04_MainLoop, 0xc0, "asm/nonmatching/./en04/_bhEne04_MainLoop.src");

INLINE_ASM(_bhEne04_SetCollision, 0xc8, "asm/nonmatching/./en04/_bhEne04_SetCollision.src");

INLINE_ASM(_bhEne04_DmgChk, 0x1f4, "asm/nonmatching/./en04/_bhEne04_DmgChk.src");

INLINE_ASM(_bhEne04_ChgDmgMode, 0xc0, "asm/nonmatching/./en04/_bhEne04_ChgDmgMode.src");

INLINE_ASM(_bhEne04_DamageAdd, 0x202, "asm/nonmatching/./en04/_bhEne04_DamageAdd.src");

void bhEne04_PlayerControl(BH_PWORK* pl, BH_PWORK* epw)
{
    if ((EXP0_I(0x10) & 0x40000) )
    {
        if ( (pl->mode0 == 4 || pl->mode0 == 6))
        {
            bhEne04_PlyDmgMode[pl->mode1](pl, epw);
        }
    }
}

MERGE_POOL(_bhEne04_PlayerControl);

INLINE_ASM(_bhEne04_PlayerLink, 0x9a, "asm/nonmatching/./en04/_bhEne04_PlayerLink.src");

INLINE_ASM(_func_8C0644A8, 0x2ec, "asm/nonmatching/./en04/_func_8C0644A8.src");

INLINE_ASM(_bhEne04_Init, 0x1d2, "asm/nonmatching/./en04/_bhEne04_Init.src");

INLINE_ASM(_func_8C064966, 0x80, "asm/nonmatching/./en04/_func_8C064966.src");

INLINE_ASM(_bhEne04_Move, 0x6e, "asm/nonmatching/./en04/_bhEne04_Move.src");

INLINE_ASM(_bhEne04_Nage, 0x20, "asm/nonmatching/./en04/_bhEne04_Nage.src");

INLINE_ASM(_bhEne04_Damage, 0x20, "asm/nonmatching/./en04/_bhEne04_Damage.src");

INLINE_ASM(_bhEne04_Die, 0x20, "asm/nonmatching/./en04/_bhEne04_Die.src");

INLINE_ASM(_bhEne04_MVType00, 0x228, "asm/nonmatching/./en04/_bhEne04_MVType00.src");

INLINE_ASM(_bhEne04_MVType01, 0xb8, "asm/nonmatching/./en04/_bhEne04_MVType01.src");

INLINE_ASM(_bhEne04_MVType02, 0xa4, "asm/nonmatching/./en04/_bhEne04_MVType02.src");

INLINE_ASM(_func_8C064E38, 0x150, "asm/nonmatching/./en04/_func_8C064E38.src");

INLINE_ASM(_bhEne04_AtariCheck, 0x1cc, "asm/nonmatching/./en04/_bhEne04_AtariCheck.src");

INLINE_ASM(_bhEne04_AtariCheck2, 0x19c, "asm/nonmatching/./en04/_bhEne04_AtariCheck2.src");

ATR_WORK* bhEne04_EnemyAtariCheck2(BH_PWORK* epw, unsigned char type, unsigned char ip)
{
    ATR_WORK* fp;
    int i;
    int flr_n;

    flr_n = rom->flr_n + sys->mflr_n;

    for (i = 0; i < flr_n; i++)
    {
        if (i < rom->flr_n)
        {
            fp = &rom->flrp[i];
        }
        else
        {
            fp = &sys->mflrp[i - rom->flr_n];
        }

        if ((fp->flg & 1) && 
            (fp->type == 2) && 
            (fp->flr_no == epw->flr_no) && 
            (fp->prm0 == epw->id) && 
            (fp->prm1 == type) && 
            (fp->prm3 == ip))
        {            
            return fp;
        }
    }

    return NULL;
}

MERGE_POOL(_bhEne04_EnemyAtariCheck2);

INLINE_ASM(_bhEne04_EneSearch, 0xd2, "asm/nonmatching/./en04/_bhEne04_EneSearch.src");

INLINE_ASM(_bhEne04_Brain, 0xa8, "asm/nonmatching/./en04/_bhEne04_Brain.src");

INLINE_ASM(_bhEne04_Brain00, 0x90, "asm/nonmatching/./en04/_bhEne04_Brain00.src");

INLINE_ASM(_bhEne04_Brain01, 0x90, "asm/nonmatching/./en04/_bhEne04_Brain01.src");

INLINE_ASM(_bhEne04_Brain02, 0x2a2, "asm/nonmatching/./en04/_bhEne04_Brain02.src");

INLINE_ASM(_bhEne04_Brain04, 0x12e, "asm/nonmatching/./en04/_bhEne04_Brain04.src");

INLINE_ASM(_bhEne04_Brain06, 0x12c, "asm/nonmatching/./en04/_bhEne04_Brain06.src");

INLINE_ASM(_bhEne04_MV00, 0x13a, "asm/nonmatching/./en04/_bhEne04_MV00.src");

INLINE_ASM(_bhEne04_MV01, 0x1f8, "asm/nonmatching/./en04/_bhEne04_MV01.src");

INLINE_ASM(_bhEne04_MV02, 0x4f0, "asm/nonmatching/./en04/_bhEne04_MV02.src");

INLINE_ASM(_bhEne04_MV03, 0x1ae, "asm/nonmatching/./en04/_bhEne04_MV03.src");

INLINE_ASM(_bhEne04_MV04, 0xd0, "asm/nonmatching/./en04/_bhEne04_MV04.src");

INLINE_ASM(_bhEne04_MV05, 0x15c, "asm/nonmatching/./en04/_bhEne04_MV05.src");

INLINE_ASM(_bhEne04_MV06, 0x224, "asm/nonmatching/./en04/_bhEne04_MV06.src");

INLINE_ASM(_bhEne04_MV07, 0x59e, "asm/nonmatching/./en04/_bhEne04_MV07.src");

INLINE_ASM(_bhEne04_MV08, 0x528, "asm/nonmatching/./en04/_bhEne04_MV08.src");

INLINE_ASM(_bhEne04_MV09, 0x148, "asm/nonmatching/./en04/_bhEne04_MV09.src");

INLINE_ASM(_bhEne04_MV10, 0x12a, "asm/nonmatching/./en04/_bhEne04_MV10.src");

INLINE_ASM(_bhEne04_MV11, 0x2fc, "asm/nonmatching/./en04/_bhEne04_MV11.src");

INLINE_ASM(_bhEne04_MV12, 0x108, "asm/nonmatching/./en04/_bhEne04_MV12.src");

INLINE_ASM(_bhEne04_Escape, 0x268, "asm/nonmatching/./en04/_bhEne04_Escape.src");

INLINE_ASM(_bhEne04_NGType00, 0x4a, "asm/nonmatching/./en04/_bhEne04_NGType00.src");

INLINE_ASM(_bhEne04_NG00, 0x2a6, "asm/nonmatching/./en04/_bhEne04_NG00.src");

INLINE_ASM(_bhEne04_NG01, 0x11e, "asm/nonmatching/./en04/_bhEne04_NG01.src");

void bhEne04_DGType00(BH_PWORK* epw)
{
    bhEne04_DamageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne04_DGType00);

INLINE_ASM(_bhEne04_DG00, 0x322, "asm/nonmatching/./en04/_bhEne04_DG00.src");

INLINE_ASM(_bhEne04_DG01, 0x35e, "asm/nonmatching/./en04/_bhEne04_DG01.src");

void bhEne04_DDType00(BH_PWORK* epw)
{
    bhEne04_DieMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne04_DDType00);

void bhEne04_DD00(BH_PWORK* epw)
 {
    switch (epw->mode3)
    {
    case 0:
        epw->flg |= 2;

        epw->flg &= ~0x28;

        bhSetBloodPoolLnk(epw, (NJS_POINT3*)&epw->px, epw->ay, &en04_BldTbl, 0);

        epw->mode3++;

    case 1:
        break;
    }
}

MERGE_POOL(_bhEne04_DD00);

INLINE_ASM(_bhEne04_PlyDG00, 0x248, "asm/nonmatching/./en04/_bhEne04_PlyDG00.src");

INLINE_ASM(_bhEne04_PlyDG01, 0x1cc, "asm/nonmatching/./en04/_bhEne04_PlyDG01.src");

int bhEne04_PlyDamageCheck(BH_PWORK* epw, int type)
{
    int rot;
    int hit;
    NJS_SPHERE at;

    hit = 0;

    if ((plp->flg & 4) || (plp->flg & 2) || (plp->stflg & 0x80000000))
    {
        return 0;
    }

    bhEne_CalcPartsPos(epw, lcmat, &at.c, en04_tree[0], 6, 1);

    at.r = 1.2f;

    if (npCollisionCheckSC(&at, &plp->watr) == 0)
    {
        return 0;
    }

    if (bhCdirCheck(plp->ay, epw->ay) == 0)
    {
        hit = 1;
    }

    if ((type == 1) && (plp->hp < 12))
    {
        return 2;
    }
    {
    NJS_POINT3 pos = {0.0f, 0.0f, 0.0f};

    bhEne_HitCheckParts(plp, &at.c);

    if (hit == 1)
    {
        rot = plp->ay;
        pos.z = -1.5f;
    } 
    else
    {
        rot = plp->ay + 32768;
        pos.z = 1.5f;
    }

    bhEne_SetBlood2(plp, 6, &pos, rot);
    }
    bhEne_SetVibration(1);
    plp->flg |= 4;

    plp->mode0 = 2;
    plp->mode2 = 1;
    plp->mode3 = 0;

    if (hit != 0)
    {
        plp->mode1 = 0;
    } 
    else
    {
        plp->mode1 = 1;
    }

    return 1;
}

MERGE_POOL(_bhEne04_PlyDamageCheck);

void bhEne04_SpeedUp(float* spd, float g, float limit)
{
    if (*spd < limit)
    {
        *spd += g;       
        if (*spd > limit)
        {
            *spd = limit;
        }
    }
}

MERGE_POOL(_bhEne04_SpeedUp);

void bhEne04_SpeedDown(float* spd, float g, float limit)
{
    if (*spd > limit)
    {
        *spd -= g;       
        if (*spd < limit)
        {
            *spd = limit;
        }
    }
}

MERGE_POOL(_bhEne04_SpeedDown);

INLINE_ASM(_bhEne04_RunMotion, 0x8a, "asm/nonmatching/./en04/_bhEne04_RunMotion.src");

int bhEne04_ChgMtn(BH_PWORK* epw, unsigned int no, int frm, int rate)
{
    epw->mtn_add = 65536; 
    if (epw->mtn_no != no)
    {
        epw->mtn_no = no;
        epw->frm_no = frm;            
        epw->hokan_count = rate;
        epw->hokan_rate = 32768;            
        epw->mtn_md = 0;    
        epw->flg &= ~0x40000;
        epw->flg &= ~0x2000000;         
        return 0;
    }

    return -1;
}

MERGE_POOL(_bhEne04_ChgMtn);

INLINE_ASM(_bhEne04_SetMtn, 0x242, "asm/nonmatching/./en04/_bhEne04_SetMtn.src");

void bhEne04_CheckMtnTbl(BH_PWORK* epw, int frm)
{
    int i;
    EN04_MTBL* mtbl = en04_mtn_tbl;
    EN04_MTBL* mtbl2 = en04_mtn_tbl2;

    if (sys->rmthp == epw->mnwP) {
        return;
    }

    for (; mtbl->no != -1; mtbl++) {
        if (mtbl->no == epw->mtn_no) {
            for (i = 0; i < 4; i++) {
                if (mtbl->atb[i].frm == -1) {
                    break;
                }
                if (mtbl->atb[i].frm == frm) {
                    bhEne04_SePlay(epw, mtbl->atb[i].act);
                }
            }
        }
    }

    if (epw->mode0 < 5) {
        for (; mtbl2->no != -1; mtbl2++) {
            if (mtbl2->no == epw->mtn_no) {
                for (i = 0; i < 4; i++) {
                    if (mtbl2->atb[i].frm == -1) {
                        break;
                    }
                    if (mtbl2->atb[i].frm == frm) {
                        bhEne_SetVibration(mtbl2->atb[i].act);
                    }
                }
            }
        }
    }
}

MERGE_POOL(_bhEne04_CheckMtnTbl);

INLINE_ASM(_bhEne04_KaidanCheck, 0xe2, "asm/nonmatching/./en04/_bhEne04_KaidanCheck.src");

INLINE_ASM(_bhEne04_ShakeWire, 0xe4, "asm/nonmatching/./en04/_bhEne04_ShakeWire.src");

INLINE_ASM(_bhEne04_RotNeck, 0x42, "asm/nonmatching/./en04/_bhEne04_RotNeck.src");

INLINE_ASM(_bhEne04_SearchNeck, 0xa0, "asm/nonmatching/./en04/_bhEne04_SearchNeck.src");

void bhEne04_SePlay(BH_PWORK* epw, int no)
{
    if (!(epw->flg & 0x10000))
    {
        RequestEnemySe(sys->enow, (NJS_POINT3*)&epw->px, no);
    }
}

MERGE_POOL(_bhEne04_SePlay);

INLINE_ASM(_func_8C0694C0, 0x40, "asm/nonmatching/./en04/_func_8C0694C0.src");

INLINE_ASM(_func_8C069500, 0x78, "asm/nonmatching/./en04/_func_8C069500.src");

INLINE_ASM(_func_8C069578, 0x3c, "asm/nonmatching/./en04/_func_8C069578.src");
