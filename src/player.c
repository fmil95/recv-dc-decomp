#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "cut.h"
#include "effect.h"
#include "eneset.h"
#include "flag.h"
#include "hitchk.h"
#include "light.h"
#include "njplus.h"
#include "objitm.h"
#include "pl_evt.h"
#include "player.h"
#include "playpch.h"
#include "pwksub.h"
#include "room.h"
#include "sdfunc.h"
#include "weapon.h"

extern const unsigned short PlMtnAct[2][3][7];

void bhInitPlayer()
{
    npSetMemory((unsigned char*)plp, sizeof(BH_PWORK), 0);

    sys->plmdlp = bhGetFreeMemory(131072, 32);
    sys->lmmdlp = bhGetFreeMemory(32768, 32);
    sys->wrmdlp = bhGetFreeMemory(32768, 32);
    sys->wlmdlp = bhGetFreeMemory(32768, 32);

    sys->plmthp = bhGetFreeMemory(12288, 32);

    sys->plbmtp = bhGetFreeMemory(393216, 32);
    sys->plwmtp = bhGetFreeMemory(65536, 32);
    sys->plzmtp = bhGetFreeMemory(8192, 32);

    sys->plexwp = bhGetFreeMemory(124, 32);
    sys->plhdwp = bhGetFreeMemory(124, 32);

    sys->pletcp = bhGetFreeMemory(32768, 32);

    plp->exp0 = sys->plexwp;
    plp->exp1 = sys->plhdwp;
    plp->exp3 = sys->pletcp;

    sys->mempb = sys->memp;

    if ((sys->ss_flg & 0x200))
    {
        plp->stflg = sys->ply_stflg[sys->ply_id] | 0x40000000;

        plp->hp = sys->ply_hp[sys->ply_id];

        plp->wpnr_no = sys->ply_wno[sys->ply_id];

        sys->cb_flg |= 0x800000;
    }
    else
    {
        plp->stflg = 0x40000000;

        if (sys->gm_mode == 2)
        {
            plp->hp = 320;
        }
        else
        {
            plp->hp = 160;
        }

        plp->wpnr_no = 0;
        plp->wpnl_no = 0;
    }
}

MERGE_POOL(_bhInitPlayer);

INLINE_ASM(_bhSetPlayer, 0x54a, "asm/nonmatching/./player/_bhSetPlayer.src");

INLINE_ASM(_bhInitRoomChangePlayer, 0x2e0, "asm/nonmatching/./player/_bhInitRoomChangePlayer.src");

INLINE_ASM(_bhResetPlayer, 0x2fa, "asm/nonmatching/./player/_bhResetPlayer.src");

void bhCheckMothEgg()
{
    ETTY_WORK egg = 
    {
        1, 27, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, {0, 0, 0, 0}    
    };

    if ((plp->stflg & 0x8000000)) 
    {
        egg.type = 0;

        bhSetEnemy(&egg, 0);
    }

    if ((plp->stflg & 0x10000000)) 
    {
        egg.type = 1;

        bhSetEnemy(&egg, 0);
    }

    if ((plp->stflg & 0x20000000)) 
    {
        egg.type = 2;

        bhSetEnemy(&egg, 0);
    }
}

MERGE_POOL(_bhCheckMothEgg);

void bhCheckSubPack()
{
    int ply_id;

    switch ((sys->ply_id))
    {
    case 0:
        if (bhCkFlg(sys->ev_flg, 6) != 0)
        {
            sys->gm_flg |= 0x8000000;
        }
        else
        {
            sys->gm_flg &= ~0x8000000;
        }
        break;
    case 1:
        if (bhCkFlg(sys->ev_flg, 7) != 0)
        {
            sys->gm_flg |= 0x8000000;
        }
        else
        {
            sys->gm_flg &= ~0x8000000;
        }
        break;
    case 2:
        if (bhCkFlg(sys->ev_flg, 8) != 0)
        {
            sys->gm_flg |= 0x8000000;
        }
        else
        {
            sys->gm_flg &= ~0x8000000;
        }
        break;
    }
}

MERGE_POOL(_bhCheckSubPack);

INLINE_ASM(_bhStandPlayerMotion, 0x126, "asm/nonmatching/./player/_bhStandPlayerMotion.src");

void bhKaidanPlayerMotion(int flg, int idx)
{
    ATR_WORK* exp;

    exp = &rom->etcp[idx];

    bhSetUseKaidanFlag(plp, exp, idx);

    plp->stflg |= 0x80010010;

    plp->flg |= 0x10400;
    plp->flg &= ~0x110;

    plp->flg2 |= 0x1;

    sys->pl_htp = exp;

    if (flg == 0)
    {
        plp->mode0 = 1;
        plp->mode1 = 0;

        if ((exp->attr & 0x1))
        {
            plp->mode2 = 20;
        }
        else
        {
            plp->mode2 = 14;
        }

        plp->mode3 = 0;
    }
    else
    {
        plp->mode0 = 1;
        plp->mode1 = 0;

        if ((exp->attr & 0x1))
        {
            plp->mode2 = 21;
        }
        else
        {
            plp->mode2 = 15;
        }

        plp->mode3 = 0;

        plp->flr_no = bhCheckFloorNum(plp->py - (2.0f * exp->prm2));
    }
}

MERGE_POOL(_bhKaidanPlayerMotion);

void bhFixPositionXYZ(BH_PWORK* ewP, char* datP)
{
    NJS_POINT3 pos;
    bhCalcFixOffset(ewP, datP, NULL, &pos);
    ewP->px -= pos.x;
    ewP->py -= pos.y;
    ewP->pz -= pos.z;
}

MERGE_POOL(_bhFixPositionXYZ);

int bhCheckPlayerKegaMotion(int wpntp, int dmlvl, int num)
{
    if (plp->hp >= 120) 
    {
        if ((plp->stflg & 0x280000)) 
        {
            ((EXP_WORK*)plp->exp0)->dmlvl = 1;
        }
        else if (((EXP_WORK*)plp->exp0)->dmlvl != 0) 
        {
            ((EXP_WORK*)plp->exp0)->dmlvl = 0;
        }
    }
    else if (plp->hp >= 30) 
    {
        if (((EXP_WORK*)plp->exp0)->dmlvl != 1)
        {
            ((EXP_WORK*)plp->exp0)->dmlvl = 1;
        }
    } 
    else if (((EXP_WORK*)plp->exp0)->dmlvl != 2)
    {
        ((EXP_WORK*)plp->exp0)->dmlvl = 2;
    }

    if (((EXP_WORK*)plp->exp0)->dmlvl != dmlvl)
    {
        plp->mtn_no = PlMtnAct[wpntp][((EXP_WORK*)plp->exp0)->dmlvl][num];
        plp->frm_no = bhGetFrameNum(plp->mnwP[PlMtnAct[wpntp][dmlvl][num]].frm_num, plp->mnwP[PlMtnAct[wpntp][((EXP_WORK*)plp->exp0)->dmlvl][num]].frm_num, plp->frm_no);

        plp->hokan_count = 3;

        return 1;
    }

    return 0;
}

MERGE_POOL(_bhCheckPlayerKegaMotion);

void bhCheckEvtTimer()
{
    POINT pnt; 

    if ((sys->evt_tim == 0) && (((sys->sp_flg & 0x200)) && ((sys->gm_flg & 0x20000000)) && (!(sys->ts_flg & 0x80)) && ((sys->ts_flg & 0x4000)) && ((sys->ts_flg & 0x1000)) && ((sys->ts_flg & 0x200)) && ((sys->ts_flg & 0x400)) && ((sys->ts_flg & 0x800)) && ((sys->ts_flg & 0x10000)) && (!(sys->cb_flg & 0x1))))
    {
        if (bhCkFlg(sys->ev_flg, 69) != 0) 
        {
            if ((sys->st_flg & 0x200)) 
            {
                sys->st_flg |= 0x400000;

                sys->cb_flg |= 0x2000;
                sys->cb_flg &= ~0x1000;
            }

            bhSetEffect(26, &pnt, NULL, 0);

            plp->hp = -1;

            bhCrFlg(sys->ev_flg, 69);
        }

        if (bhCkFlg(sys->ev_flg, 67) != 0) 
        {
            sys->sp_flg = 0;
            sys->sp_flg |= 0x20;

            sys->st_flg &= ~0x200;

            sys->gm_flg |= 0x400;

            sys->ts_flg &= ~0x4000;
            sys->ts_flg |= 0x100;

            plp->flg |= 0x10002;

            *(int*)&sys->gov_md0 = 0;

            bhCrFlg(sys->ev_flg, 67);
        }

        if (bhCkFlg(sys->ev_flg, 70) != 0) 
        {
            CallSystemVoice(11);

            sys->sp_flg = 0;
            sys->sp_flg |= 0x20;

            sys->st_flg &= ~0x200;

            sys->gm_flg |= 0x400;

            sys->ts_flg &= ~0x4000;
            sys->ts_flg |= 0x100;

            plp->flg |= 0x10002;

            *(int*)&sys->gov_md0 = 0;

            bhCrFlg(sys->ev_flg, 70);
        }
    }
}

MERGE_POOL(_bhCheckEvtTimer);

INLINE_ASM(_bhControlPlayer, 0xcfc, "asm/nonmatching/./player/_bhControlPlayer.src");

INLINE_ASM(_bhCPM0_action, 0x11c, "asm/nonmatching/./player/_bhCPM0_action.src");

INLINE_ASM(_bhControlPlayerPad, 0x1b6, "asm/nonmatching/./player/_bhControlPlayerPad.src");

INLINE_ASM(_bhCPM1_act_bas, 0x2ce, "asm/nonmatching/./player/_bhCPM1_act_bas.src");

INLINE_ASM(_bhCPM2_act_std, 0x20a, "asm/nonmatching/./player/_bhCPM2_act_std.src");

INLINE_ASM(_bhCPM2_act_srt, 0x248, "asm/nonmatching/./player/_bhCPM2_act_srt.src");

INLINE_ASM(_bhCPM2_act_sta, 0x17c, "asm/nonmatching/./player/_bhCPM2_act_sta.src");

INLINE_ASM(_bhCPM2_act_wlk, 0x4a4, "asm/nonmatching/./player/_bhCPM2_act_wlk.src");

INLINE_ASM(_bhCPM2_act_run, 0x53e, "asm/nonmatching/./player/_bhCPM2_act_run.src");

INLINE_ASM(_bhCPM2_act_bak, 0x628, "asm/nonmatching/./player/_bhCPM2_act_bak.src");

INLINE_ASM(_bhCPM2_act_bk2, 0x658, "asm/nonmatching/./player/_bhCPM2_act_bk2.src");

INLINE_ASM(_bhCPM2_act_kdu, 0x890, "asm/nonmatching/./player/_bhCPM2_act_kdu.src");

INLINE_ASM(_bhCPM2_act_kdd, 0x6d0, "asm/nonmatching/./player/_bhCPM2_act_kdd.src");

INLINE_ASM(_bhCPM2_act_dnu, 0x48c, "asm/nonmatching/./player/_bhCPM2_act_dnu.src");

INLINE_ASM(_bhCPM2_act_dnd, 0x6a8, "asm/nonmatching/./player/_bhCPM2_act_dnd.src");

INLINE_ASM(_bhCPM2_act_psh, 0x3e4, "asm/nonmatching/./player/_bhCPM2_act_psh.src");

INLINE_ASM(_bhCPM2_act_cro, 0x144, "asm/nonmatching/./player/_bhCPM2_act_cro.src");

INLINE_ASM(_bhCPM2_act_hsu, 0x574, "asm/nonmatching/./player/_bhCPM2_act_hsu.src");

INLINE_ASM(_bhCPM2_act_hsd, 0x568, "asm/nonmatching/./player/_bhCPM2_act_hsd.src");

INLINE_ASM(_bhCPM2_act_rpsh, 0x368, "asm/nonmatching/./player/_bhCPM2_act_rpsh.src");

INLINE_ASM(_bhCPM1_act_atk, 0x1d0, "asm/nonmatching/./player/_bhCPM1_act_atk.src");

INLINE_ASM(_bhCPM2_act_suw, 0x4e4, "asm/nonmatching/./player/_bhCPM2_act_suw.src");

INLINE_ASM(_bhCPM2_act_wpn, 0xb94, "asm/nonmatching/./player/_bhCPM2_act_wpn.src");

INLINE_ASM(_bhCPM2_act_wre, 0x1f0, "asm/nonmatching/./player/_bhCPM2_act_wre.src");

INLINE_ASM(_bhCPM2_act_atk, 0x14d4, "asm/nonmatching/./player/_bhCPM2_act_atk.src");

INLINE_ASM(_bhCPM2_act_rld, 0x56a, "asm/nonmatching/./player/_bhCPM2_act_rld.src");

INLINE_ASM(_bhCPM2_act_knf, 0x116, "asm/nonmatching/./player/_bhCPM2_act_knf.src");

INLINE_ASM(_bhCPM0_damage, 0x2bc, "asm/nonmatching/./player/_bhCPM0_damage.src");

INLINE_ASM(_bhCPM0_die, 0x5d4, "asm/nonmatching/./player/_bhCPM0_die.src");

void bhCPM0_nage() 
{
    if ((EXP1_I(0) & 0x4))
    {
        EXP1_I(0) &= ~0x4;
        EXP1_I(0) |= 0x1E0;
    }

    sys->st_flg |= 0x4;

    ((EXP_WORK*)plp->exp0)->spx = plp->px;
    ((EXP_WORK*)plp->exp0)->spz = plp->pz;

    ((EXP_WORK*)plp->exp0)->arp = 0;

    plp->flg &= ~0x36900000;

    if ((sys->gm_flg & 0x40)) 
    {
        sys->gm_flg &= ~0x40;

        if (!(sys->gm_flg & 0x1000000)) 
        {
            sys->gm_flg &= ~0x80;
        }

        sys->gm_flg |= 0x800;

        if ((sys->st_flg & 0x800000)) 
        {
            sys->st_flg &= ~0x800000;
            sys->gm_flg &= ~0x80000;

            sys->pt_flg |= 0x1;
        }
    }
}

MERGE_POOL(_bhCPM0_nage);

void bhCPM0_enedam() 
{
    if ((EXP1_I(0) & 0x4))
    {
        EXP1_I(0) &= ~0x4;
        EXP1_I(0) |= 0x1E0;
    }

    sys->st_flg |= 0x4;

    ((EXP_WORK*)plp->exp0)->spx = plp->px;
    ((EXP_WORK*)plp->exp0)->spz = plp->pz;

    ((EXP_WORK*)plp->exp0)->arp = 0;

    plp->flg &= ~0x36900000;

    if ((sys->gm_flg & 0x40)) 
    {
        sys->gm_flg &= ~0x40;

        if (!(sys->gm_flg & 0x1000000)) 
        {
            sys->gm_flg &= ~0x80;
        }

        sys->gm_flg |= 0x800;

        if ((sys->st_flg & 0x800000)) 
        {
            sys->st_flg &= ~0x800000;
            sys->gm_flg &= ~0x80000;

            sys->pt_flg |= 0x1;
        }
    }
}

MERGE_POOL(_bhCPM0_enedam);

void bhCPM0_enedie() 
{
    if ((EXP1_I(0) & 0x4))
    {
        EXP1_I(0) &= ~0x4;
        EXP1_I(0) |= 0x1E0;
    }

    sys->st_flg |= 0x4;

    ((EXP_WORK*)plp->exp0)->spx = plp->px;
    ((EXP_WORK*)plp->exp0)->spz = plp->pz;

    ((EXP_WORK*)plp->exp0)->arp = 0;

    plp->flg &= ~0x36900000;

    if ((sys->gm_flg & 0x40)) 
    {
        sys->gm_flg &= ~0x40;

        if (!(sys->gm_flg & 0x1000000)) 
        {
            sys->gm_flg &= ~0x80;
        }

        sys->gm_flg |= 0x800;

        if ((sys->st_flg & 0x800000)) 
        {
            sys->st_flg &= ~0x800000;
            sys->gm_flg &= ~0x80000;

            sys->pt_flg |= 0x1;
        }
    }

    if (((plp->flg & 0x2)) && ((sys->ts_flg & 0x4000))) 
    {
        sys->ts_flg &= ~0x4000;

        *(int*)&sys->gov_md0 = 0;
    }
}

MERGE_POOL(_bhCPM0_enedie);

INLINE_ASM(_bhCPM0_nothing, 0xbe, "asm/nonmatching/./player/_bhCPM0_nothing.src");

INLINE_ASM(_func_8C025CD8, 0x10, "asm/nonmatching/./player/_func_8C025CD8.src");

INLINE_ASM(_bhControlPlayerHead, 0x712, "asm/nonmatching/./player/_bhControlPlayerHead.src");

INLINE_ASM(_bhLookNearEnemy, 0x10e, "asm/nonmatching/./player/_bhLookNearEnemy.src");

INLINE_ASM(_bhSetHeadRotation, 0x414, "asm/nonmatching/./player/_bhSetHeadRotation.src");

INLINE_ASM(_bhCalcHair, 0x1be, "asm/nonmatching/./player/_bhCalcHair.src");

INLINE_ASM(_bhGetTransZ, 0x36, "asm/nonmatching/./player/_bhGetTransZ.src");
