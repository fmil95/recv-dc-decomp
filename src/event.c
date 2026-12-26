#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "cut.h"
#include "effect.h"
#include "effsub3.h"
#include "en02.h"
#include "en11.h"
#include "eneset.h"
#include "event.h"
#include "face.h"
#include "hitchk.h"
#include "message.h"
#include "player.h"
#include "pwksub.h"
#include "room.h"
#include "screen.h"
#include "sdfunc.h"
#include "sub1.h"
#include "system.h"
#include "zonzon.h"

extern unsigned char* bhScePtr;
extern unsigned short* bhScd2Ptr;
extern unsigned int* G_Sp;
extern int bhIfelFlg;
extern BH_SCEWORK* bhCetask;
extern BH_SCEWORK bhEtask[16];
extern unsigned int Event_T_timer;
extern unsigned int (*bhScenarioJmpT[256])();

INLINE_ASM(_bhInitEvent, 0xa2, "asm/nonmatching/./event/_bhInitEvent.src");

INLINE_ASM(_func_8C02FAD2, 0x80, "asm/nonmatching/./event/_func_8C02FAD2.src");

void bhControlEvent()
{
    bhScenarioCheck((unsigned char*)bhScd2Ptr);

    bhEventScheduler2();
}

MERGE_POOL(_bhControlEvent);

unsigned int bhEnd()
{
    bhIfelFlg = 0;

    return 0;
}

MERGE_POOL(_bhEnd);

INLINE_ASM(_bhIfelCk, 0x26, "asm/nonmatching/./event/_bhIfelCk.src");

INLINE_ASM(_bhElseCk, 0x20, "asm/nonmatching/./event/_bhElseCk.src");

unsigned int bhEndif()
{
    G_Sp--;

    bhIfelFlg--;

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhEndif);

unsigned int dm0()
{
    return 0;
}

MERGE_POOL(_dm0);

INLINE_ASM(_bhCk, 0x148, "asm/nonmatching/./event/_bhCk.src");

INLINE_ASM(_bhSet, 0x14c, "asm/nonmatching/./event/_bhSet.src");

unsigned int bhCmpB()
{
    unsigned int v0, v1, v2, v3; 

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    switch (v3) 
    {
    case 0: 
        v0 = sys->stg_no; 
        break;
    case 1: 
        v0 = sys->rom_no; 
        break;
    case 2: 
        v0 = cam.ncut; 
        break;
    case 15: 
        v0 = sys->pos_no; 
        break;
    case 8: 
        v0 = sys->sb_id; 
        break;
    case 17: 
        v0 = bhEtask->wpnl_no; 
        break;
    case 21: 
        v0 = sys->rcase; 
        break;
    case 23: 
        v0 = sys->gm_mode; 
        break;
    case 24: 
        v0 = sys->ply_id;
        break;
    case 25: 
        v0 = sys->costume; 
        break;
    }

    switch (v2)
    {
    case 0: 
        return v0 == v1; 
    case 1: 
        return v0 > v1; 
    case 2: 
        return v0 >= v1; 
    case 3: 
        return v0 < v1; 
    case 4: 
        return v0 <= v1; 
    case 5: 
        return v0 != v1; 
    }

    // no return 
}

MERGE_POOL(_bhCmpB);

INLINE_ASM(_bhCmpW, 0xfc, "asm/nonmatching/./event/_bhCmpW.src");

INLINE_ASM(_bhSv, 0xfa, "asm/nonmatching/./event/_bhSv.src");

INLINE_ASM(_bhSvW, 0x8c, "asm/nonmatching/./event/_bhSvW.src");

INLINE_ASM(_bhEvtOn, 0x52, "asm/nonmatching/./event/_bhEvtOn.src");

INLINE_ASM(_bhCamSet, 0x78, "asm/nonmatching/./event/_bhCamSet.src");

unsigned int bhCamSet2()
{
    unsigned int v0, v1;

    cam.flg &= ~0x46;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;
    bhScePtr++;

    switch (v0) 
    { 
    case 0:
        sys->st_flg |= 0x1;
        sys->gm_flg |= 0x1000;

        sys->fixcno = v1;

        bhSetFixedCut(sys->fixcno);
        break;
    case 1:
        sys->st_flg &= ~0x1;
        sys->gm_flg &= ~0x1000;
        break;
    }

    return 1;
}

MERGE_POOL(_bhCamSet2);

unsigned int bhCamPauseSet()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    switch (v0)
    {                      
    case 0:
        cam.mode0 = 3;
        break;
    case 1:
        cam.mode0 = 1;
        break;
    }

    return 1;
}

MERGE_POOL(_bhCamPauseSet);

INLINE_ASM(_func_8C0303D4, 0x26, "asm/nonmatching/./event/_func_8C0303D4.src");

INLINE_ASM(_bhMessageSet, 0x60, "asm/nonmatching/./event/_bhMessageSet.src");

INLINE_ASM(_func_8C03045A, 0x12, "asm/nonmatching/./event/_func_8C03045A.src");

unsigned int bhBgmOn()
{
    int v0, v1;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    v1 *= 10;

    bhScePtr++;
    bhScePtr++;

    PlayBgm(v0, v1);

    return 1;
}

MERGE_POOL(_bhBgmOn);

INLINE_ASM(_bhBgmOff, 0x2e, "asm/nonmatching/./event/_bhBgmOff.src");

INLINE_ASM(_bhSeOn, 0x112, "asm/nonmatching/./event/_bhSeOn.src");

INLINE_ASM(_bhSeOff, 0x24, "asm/nonmatching/./event/_bhSeOff.src");

INLINE_ASM(_bhBGSeOn, 0x48, "asm/nonmatching/./event/_bhBGSeOn.src");

INLINE_ASM(_bhBGSeOff, 0x6a, "asm/nonmatching/./event/_bhBGSeOff.src");

INLINE_ASM(_bhUseItemCheck, 0x34, "asm/nonmatching/./event/_bhUseItemCheck.src");

INLINE_ASM(_bhArmsItemCheck, 0x20, "asm/nonmatching/./event/_bhArmsItemCheck.src");

INLINE_ASM(_bhArmsItemChange, 0x3a, "asm/nonmatching/./event/_bhArmsItemChange.src");

INLINE_ASM(_bhPlItemLost, 0x112, "asm/nonmatching/./event/_bhPlItemLost.src");

unsigned int bhUseItemClear()
{
    bhScePtr += 2;

    sys->cb_flg &= ~0x400;

    return 0;
}

MERGE_POOL(_bhUseItemClear);

INLINE_ASM(_bhPlItemCheck, 0x7a, "asm/nonmatching/./event/_bhPlItemCheck.src");

unsigned int bhMovieStart()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    bhScePtr += 2;

    sys->mvi_no = v0;

    sys->cb_flg |= 0x4000000;

    return 1;
}

MERGE_POOL(_bhMovieStart);

unsigned int bhMovieStop()
{
    bhScePtr += 2;

    sys->cb_flg &= ~0x4000000;

    return 1;
}

MERGE_POOL(_bhMovieStop);

unsigned int bhVoiceOn()
{
    unsigned int v0, v1, v2, v3, v4;
    NJS_POINT3 pPos;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    v3 *= 10;

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr += 2;

    if (bhCetask->mode2 != 0)
    {
        bhCetask->mode2 = 0;

        StopVoice(0);
    }

    switch (v0)
    {
    case 0:
        pPos.x = plp->mlwP->owP->mtx[12];
        pPos.y = plp->mlwP->owP->mtx[13];
        pPos.z = plp->mlwP->owP->mtx[14];
        break;
    case 1:
        enep = &rom->enep[v4];
        e_ep = &ene[enep->wrk_no];

        pPos.x = e_ep->mlwP->owP->mtx[12];
        pPos.y = e_ep->mlwP->owP->mtx[13];
        pPos.z = e_ep->mlwP->owP->mtx[14];
        break;
    case 2:
        e_ep = (BH_PWORK*)&sys->obwp[v4];

        pPos.x = e_ep->mlwP->owP->mtx[12];
        pPos.y = e_ep->mlwP->owP->mtx[13];
        pPos.z = e_ep->mlwP->owP->mtx[14];
        break;
    }

    bhCetask->mode2 = 1;

    PlayVoice(v1, &pPos, v2, v3);

    return 1;
}

MERGE_POOL(_bhVoiceOn);

INLINE_ASM(_bhVoiceOff, 0x36, "asm/nonmatching/./event/_bhVoiceOff.src");

unsigned int bhAdxCk() 
{
    unsigned int v1;
    unsigned int ret;

    bhScePtr++;
    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    ret = *bhScePtr;

    bhScePtr += 2;

    return CheckPlayEndAdx(v1);
}

MERGE_POOL(_bhAdxCk);

unsigned int bhAdxTimeCk()
{
    unsigned int v0, v1, v2;
    unsigned int ret;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v2 = *bhScePtr;

    bhScePtr += 2;

    ret = GetTimeAdx(v0);

    switch (v2)
    {
    case 0:
        if (ret == v1)
        {
            ret = 0;
        }
        else
        {
            ret = 1;
        }

        break;
    case 1:
        if (ret > v1)
        {
            ret = 0;
        }
        else
        {
            ret = 1;
        }

        break;
    case 2:
        if (ret >= v1)
        {
            ret = 0;
        }
        else
        {
            ret = 1;
        }

        break;
    case 3:
        if (ret < v1)
        {
            ret = 0;
        }
        else
        {
            ret = 1;
        }

        break;
    case 4:
        if (!(ret > v1))
        {
            ret = 0;
        }
        else
        {
            ret = 1;
        }

        break;
    case 5:
        if (ret != v1)
        {
            ret = 0;
        }
        else
        {
            ret = 1;
        }

        break;
    }

    return ret;
}

MERGE_POOL(_bhAdxTimeCk);

INLINE_ASM(_func_8C030BAE, 0x10, "asm/nonmatching/./event/_func_8C030BAE.src");

INLINE_ASM(_func_8C030BBE, 0x10, "asm/nonmatching/./event/_func_8C030BBE.src");

unsigned int bhCineSet()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    switch (v0)
    {
    case 0:
        sys->cb_flg &= ~0x40;
        sys->cb_flg |= 0x4;

        sys->st_flg |= 0x4;
        break;
    case 1:
        if ((sys->cb_flg & 0x40))
        {
            sys->cine_ap = 0;
            sys->cine_an = 0;
        }

        sys->cb_flg &= ~0x4;
        sys->st_flg &= ~0x4;

        sys->sp_flg |= ~0;
        break;
    case 2:
        sys->cb_flg &= ~0x4;
        sys->st_flg &= ~0x4;

        sys->cine_ap = 0;
        sys->cine_an = 0;
        break;
    case 3:
        sys->cb_flg |= 0x4;
        sys->cb_flg |= 0x40;

        sys->st_flg |= 0x4;
        break;
    case 4:
        sys->cb_flg &= ~0x40;
        sys->cb_flg &= ~0x4;

        sys->st_flg &= ~0x4;
        sys->sp_flg |= ~0;

        sys->cine_ap = 0;
        sys->cine_an = 0;
        break;
    case 5:
        sys->cb_flg &= ~0x40;
        sys->cb_flg |= 0x4;

        sys->st_flg |= 0x4;

        sys->cine_ap = 0;
        sys->cine_an = 0;
    }

    return 1;
}

MERGE_POOL(_bhCineSet);

unsigned int bhWalAtariSet()
{
    unsigned int v0, v1;
    ATR_WORK* e_walp;

    bhScePtr++;

    v0 = *bhScePtr;    

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    e_walp = rom->walp;

    e_walp += v0;

    if (v1 != 0) 
    {
        e_walp->flg &= ~0x1;
    }
    else 
    {
        e_walp->flg |= 0x1;
    }

    return 1;
}

MERGE_POOL(_bhWalAtariSet);

unsigned int bhEtcAtariSet() 
{
    unsigned int v0, v1;
    ATR_WORK* e_etcp;

    bhScePtr++;

    v0 = *bhScePtr;    

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    e_etcp = rom->etcp;

    e_etcp += v0;

    if (v1 != 0) 
    {
        e_etcp->flg &= ~0x1;
    }
    else 
    {
        e_etcp->flg |= 0x1;
    }

    return 1;
}

MERGE_POOL(_bhEtcAtariSet);

unsigned int bhFlrAtariSet()
{
    unsigned int v0, v1;
    ATR_WORK* e_flrp;

    bhScePtr++;

    v0 = *bhScePtr;    

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    e_flrp = rom->flrp;

    e_flrp += v0;

    if (v1 != 0) 
    {
        e_flrp->flg &= ~0x1;
    }
    else 
    {
        e_flrp->flg |= 0x1;
    }

    return 1;
}

MERGE_POOL(_bhFlrAtariSet);

unsigned int bhSubStatus()
{
    bhScePtr += 2;

    sys->ts_flg |= 0x200;

    return 1;
}

MERGE_POOL(_bhSubStatus);

unsigned int bhMotionPauseSet()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    switch (v0) 
    {
    case 0:
        bhCetask->work->mode3 = 4;

        if (bhCetask->work->id == 1)
        {
            ((BH_PWORK*)bhCetask->work->exp1)->mode3 = 4;
        }

        break;
    case 1:
        bhCetask->work->mode3 = 1;

        if (bhCetask->work->id == 1) 
        {
            ((BH_PWORK*)bhCetask->work->exp1)->mode3 = 1;
        }

        break;
    }

    return 1;
}

MERGE_POOL(_bhMotionPauseSet);

unsigned int bhMotionPauseSetPly()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    switch (v0) 
    {
    case 0:
        sys->sp_flg &= ~0x1;
        break;
    case 1:
        sys->sp_flg |= 0x1;
        break;
    }

    return 1;
}

MERGE_POOL(_bhMotionPauseSetPly);

unsigned int bhInitMotionPause()
{
    unsigned int v0;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    enep = &rom->enep[v0];
    e_ep = &ene[enep->wrk_no];

    e_ep->mode0 = 5;
    e_ep->mode3 = 4;

    if (e_ep->id == 1)
    {
        ((BH_PWORK*)e_ep->exp1)->mode0 = 5;
        ((BH_PWORK*)e_ep->exp1)->mode3 = 4;
    }

    return 1;
}

MERGE_POOL(_bhInitMotionPause);

unsigned int bhInitMotionPauseEx()
{
    unsigned int v0, v1;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    enep = &rom->enep[v0];
    e_ep = &ene[enep->wrk_no];

    e_ep->mode0 = 5;
    e_ep->mode3 = 4;

    e_ep->frm_no = 0;
    e_ep->mtn_no = v1;

    e_ep->mnwP = sys->rmthp;

    if (e_ep->id == 1)
    {
        ((BH_PWORK*)e_ep->exp1)->mode0 = 5;
        ((BH_PWORK*)e_ep->exp1)->mode3 = 4;

        ((BH_PWORK*)e_ep->exp1)->frm_no = 0;
        ((BH_PWORK*)e_ep->exp1)->mtn_no = v1;
    }

    return 1;
}

MERGE_POOL(_bhInitMotionPauseEx);

unsigned int bhEffectSet()
{
    unsigned int v0, v1;
    POINT pnt;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr++;
    bhScePtr++;

    switch (v0) 
    {                      
    case 0:
        pnt.pz = 0;
        pnt.py = 0;
        pnt.px = 0;

        pnt.oz = 0;
        pnt.oy = 0;
        pnt.ox = 0;

        bhCetask->ev_eff_no = bhSetEffect(v1, &pnt, NULL, 0);
        break;
    case 1:
        pnt.pz = 0;
        pnt.py = 0;
        pnt.px = 0;

        pnt.oz = 0;
        pnt.oy = 0;
        pnt.ox = 0;

        bhCetask->ev_eff_no = bhSetEffect(v1, &pnt, NULL, 0);
        break;
    }

    return 1;
}

MERGE_POOL(_bhEffectSet);

INLINE_ASM(_bhEffectSensyaSet, 0x4c, "asm/nonmatching/./event/_bhEffectSensyaSet.src");

unsigned int bhEffectKokuenSet()
{
    int v0;

    sys->ef.id = 2;

    sys->ef.flg = 1;

    sys->ef.mdlver = 0;

    sys->ef.type = 1;

    sys->ef.flr_no = 0;

    sys->ef.sx = 4.0f;
    sys->ef.sy = 4.0f;
    sys->ef.sz = 4.0f;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr = bhScePtr + 1;

    if (bhCetask->bpx == 0)
    {
        sys->ef.px = (*(unsigned short*)bhScePtr / 100.0f) + bhEtask[v0].work->mlwP->objP->pos[0];
    }
    else
    {
        sys->ef.px = (-1.0f * (*(unsigned short*)bhScePtr / 100.0f)) + bhEtask[v0].work->mlwP->objP->pos[0];
    }

    bhScePtr += 2;

    if (bhCetask->bpy == 0)
    {
        sys->ef.py = *(unsigned short*)bhScePtr / 100.0f;
    }
    else
    {
        sys->ef.py = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }

    bhScePtr += 2;

    if (bhCetask->bpz == 0)
    {
        sys->ef.pz = (*(unsigned short*)bhScePtr / 100.0f) + bhEtask[v0].work->mlwP->objP->pos[2];
    }
    else
    {
        sys->ef.pz = (-1.0f * (*(unsigned short*)bhScePtr / 100.0f)) + bhEtask[v0].work->mlwP->objP->pos[2];
    }

    bhScePtr += 2;

    sys->ef.ay = 0;

    bhSetEffectTb(&sys->ef, NULL, NULL, 0);

    return 1;
}

MERGE_POOL(_bhEffectKokuenSet);

INLINE_ASM(_bhDieCk, 0xbc, "asm/nonmatching/./event/_bhDieCk.src");

INLINE_ASM(_bhItmCk, 0x188, "asm/nonmatching/./event/_bhItmCk.src");

unsigned int bhObjLinkSet()
{
    int v1;
    int v0, v2;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    enep = &rom->enep[v0];
    e_ep = &ene[enep->wrk_no];

    sys->obwp[v1].lkwkp = (unsigned char*)e_ep;

    bhScePtr++;

    v2 = *bhScePtr;

    sys->obwp[v1].lkono = v2;

    bhScePtr++;

    v2 = *bhScePtr;

    if (v2 == 0)
    {
        sys->obwp[v1].flg |= 0x80;
    }
    else
    {
        sys->obwp[v1].flg &= ~0x80;
    }

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if ((v2 & 0x1))
    {
        sys->obwp[v1].lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        sys->obwp[v1].lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x2))
    {
        sys->obwp[v1].loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        sys->obwp[v1].loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x4))
    {
        sys->obwp[v1].loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        sys->obwp[v1].loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhObjLinkSet);

unsigned int bhSetObjMotion()
{
    BH_PWORK* ob_ep;
    unsigned char* a0;

    a0 = bhScePtr;

    bhScePtr++;
    bhScePtr++;

    ob_ep = (BH_PWORK*)&sys->obwp[*++a0];

    if ((ob_ep->mode3 == 1) && ((sys->sp_flg & 0x4)))
    {
        bhSetMotion(ob_ep, (int)ob_ep->mtn_add, ob_ep->mtn_md, ob_ep->mtn_tp);

        bhCalcModel(ob_ep);
    }

    return 1;
}

MERGE_POOL(_bhSetObjMotion);

unsigned int bhSetDispObj()
{
    int v0, v1, v2;
    BH_PWORK* e_workp;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    switch (v1)
    {
    case 0:
        e_workp = plp;
        break;
    case 1:
        enep = &rom->enep[v0];
        e_workp = &ene[enep->wrk_no];
        break;
    case 2:
        e_workp = (BH_PWORK*)&sys->obwp[v0];
        break;
    case 3:
        e_workp = (BH_PWORK*)&sys->itwp[v0];
        break;
    }

    if (v2 == 0)
    {
        e_workp->mdflg |= 0x1;
    }
    else
    {
        e_workp->mdflg &= ~0x1;
    }

    return 1;
}

MERGE_POOL(_bhSetDispObj);

INLINE_ASM(_bhSetDoorCall, 0x52, "asm/nonmatching/./event/_bhSetDoorCall.src");

INLINE_ASM(_bhDieEventCk, 0xd2, "asm/nonmatching/./event/_bhDieEventCk.src");

unsigned int bhSetDebugLoopEx()
{
    sys->st_flg |= 0x10;

    bhScePtr += 2;

    cam.ct0 = *(unsigned short*)bhScePtr;

    bhScePtr += 2; 

    cam.frm = 0;

    cam.mode0 = 1;

    bhInitEventCamera();

    sys->gm_flg |= 0x10;

    bhSetEventHideObjLgt(cam.evc_no, cam.keyf_no);

    if (!(sys->gm_flg & 0x800)) 
    {
        bhCheckCut(0);
    }
    else 
    {
        bhCheckCut(1);
    }

    return 1;
}

MERGE_POOL(_bhSetDebugLoopEx);

unsigned int bhInitSetKage()
{
    unsigned int v0, v1;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    enep = &rom->enep[v0];
    e_ep = &ene[enep->wrk_no];

    if (!(e_ep->flg & 0x800))
    {
        e_ep->flg |= 0x800;

        switch (v1)
        {
        case 0:
            bhSetShadow(NULL, (unsigned char*)e_ep, 1, 4.5f, 4.0f, 3.5f);
            break;
        case 1:
            bhSetShadow(NULL, (unsigned char*)e_ep, 1, 4.5f, 4.0f, 3.5f);
            break;
        case 2:
            bhSetShadow(NULL, (unsigned char*)e_ep, 1, 4.5f, 4.0f, 3.5f);
            break;
        case 3:
            bhSetShadow(NULL, (unsigned char*)e_ep, 1, 4.5f, 4.0f, 3.5f);
            break;
        case 4:
            bhSetShadow(NULL, (unsigned char*)e_ep, 1, 6.5f, 4.0f, 4.5f);
            break;
        }
    }

    return 1;
}

MERGE_POOL(_bhInitSetKage);

unsigned int bhObjLinkSetPly()
{
    int v1;
    int v0; // not from DWARF

    bhScePtr += 2;

    v0 = *bhScePtr;

    sys->obwp[v0].lkwkp = (unsigned char*)plp;

    bhScePtr++;

    v1 = *bhScePtr;

    sys->obwp[v0].lkono = v1;

    bhScePtr++;

    v1 = *bhScePtr;

    if (v1 == 0)
    {
        sys->obwp[v0].flg |= 0x80;
    } 
    else 
    {
        sys->obwp[v0].flg &= ~0x80;
    }

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    if ((v1 & 0x1)) 
    {
        sys->obwp[v0].lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else
    {
        sys->obwp[v0].lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x2))
    {
        sys->obwp[v0].loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        sys->obwp[v0].loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x4)) 
    {
        sys->obwp[v0].loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else
    {
        sys->obwp[v0].loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhObjLinkSetPly);

INLINE_ASM(_bhSetNextRoomBgm, 0x7c, "asm/nonmatching/./event/_bhSetNextRoomBgm.src");

INLINE_ASM(_bhSetNextRoomBgSe, 0xc0, "asm/nonmatching/./event/_bhSetNextRoomBgSe.src");

INLINE_ASM(_bhFootSeCall, 0x130, "asm/nonmatching/./event/_bhFootSeCall.src");

INLINE_ASM(_bhEneSetCk, 0x74, "asm/nonmatching/./event/_bhEneSetCk.src");

INLINE_ASM(_bhItmSetCk, 0xdc, "asm/nonmatching/./event/_bhItmSetCk.src");

INLINE_ASM(_bhInitModelSet, 0x138, "asm/nonmatching/./event/_bhInitModelSet.src");

INLINE_ASM(_bhEtcAtariSet2, 0x7e, "asm/nonmatching/./event/_bhEtcAtariSet2.src");

unsigned int bhLightSet()
{
    int v0, v1, v2;
    LGT_WORK* lp;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if (v0 == 0) 
    {
        lp = &rom->lgtp[v1];
    } 
    else 
    {
        lp = &rom->evlp[v1];
    }

    if (v2 == 0) 
    {
        lp->flg |= 0x1;
    } 
    else 
    {
        lp->flg &= ~0x1;
    }

    return 1;
}

MERGE_POOL(_bhLightSet);

unsigned int bhWeaponSeCall()
{
    int v0, v1, v2, v3, v4, v5, v6, v7, v8;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v7 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr++;

    v5 = *bhScePtr;

    bhScePtr++;

    v8 = *bhScePtr;

    bhScePtr += 2;

    if ((v4 & 0x2))
    {
        v5 = -v5;
    }

    v6 = v5 * 65536.0f / 360.0f;

    switch (v0)
    {
    case 0:
        if (v2 == 0)
        {
            if (WpnTab[plp->wpnr_no].seno0 != 0)
            {
                CallPlayerWeaponSeEx((NJS_POINT3*)&plp->mlwP->owP[13].mtx[12], WpnTab[plp->wpnr_no].seno0, v8);
            }

            bhSetGunFire(plp, plp->wpnr_no, 13, v2, v6);
        }
        else
        {
            if (WpnTab[plp->wpnr_no].seno0 != 0)
            {
                CallPlayerWeaponSeEx((NJS_POINT3*)&plp->mlwP->owP[9].mtx[12], WpnTab[plp->wpnr_no].seno0, v8);
            }

            bhSetGunFire(plp, plp->wpnr_no, 9, v2, v6);
        }

        break;
    case 1:
        enep = &rom->enep[v7];
        e_ep = &ene[enep->wrk_no];

        if (v2 == 0)
        {
            if (WpnTab[plp->wpnr_no].seno0 != 0)
            {
                CallPlayerWeaponSeEx((NJS_POINT3*)&e_ep->mlwP->owP[v1].mtx[12], WpnTab[plp->wpnr_no].seno0, v8);
            }

            bhSetGunFire(e_ep, v3, v1, v2, v6);
        }
        else
        {
            if (WpnTab[plp->wpnr_no].seno0 != 0)
            {
                CallPlayerWeaponSeEx((NJS_POINT3*)&e_ep->mlwP->owP[v1].mtx[12], WpnTab[plp->wpnr_no].seno0, v8);
            }

            bhSetGunFire(e_ep, v3, v1, v2, v6);
        }

        break;
    case 2:
        if (v2 == 0)
        {
            bhSetGunFire(plp, plp->wpnr_no, 13, v2, v6);
        }
        else
        {
            bhSetGunFire(plp, plp->wpnr_no, 9, v2, v6);
        }

        break;
    case 3:
        enep = &rom->enep[v7];
        e_ep = &ene[enep->wrk_no];

        if (v2 == 0)
        {
            bhSetGunFire(e_ep, v3, v1, v2, v6);
        }
        else
        {
            bhSetGunFire(e_ep, v3, v1, v2, v6);
        }

        break;
    }

    return 1;
}

MERGE_POOL(_bhWeaponSeCall);

unsigned int bhYakkyouSet()
{
    int v0, v1, v2, v3, v4, v5, v6, v7;
    ETTY_WORK* enep;
    BH_PWORK* e_ep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr++;

    v7 = *bhScePtr;

    bhScePtr++;

    v5 = *bhScePtr;

    bhScePtr++;

    if ((v7 & 0x2))
    {
        v5 = -v5;
    }

    v6 = v5 * 65536.0f / 360.0f;

    switch (v0)
    {
    case 0:
        if (v2 == 0)
        {
            bhSetYakkyou(plp, plp->wpnr_no, 13, v2, v6);
        }
        else
        {
            bhSetYakkyou(plp, plp->wpnr_no, 9, v2, v6);
        }

        break;
    case 1:
        enep = &rom->enep[v4];
        e_ep = &ene[enep->wrk_no];

        if (v2 == 0)
        {
            bhSetYakkyou(e_ep, v3, v1, v2, v6);
        }
        else
        {
            bhSetYakkyou(e_ep, v3, v1, v2, v6);
        }

        break;
    }

    return 1;
}

MERGE_POOL(_bhYakkyouSet);

INLINE_ASM(_bhFadeSet, 0xa0, "asm/nonmatching/./event/_bhFadeSet.src");

unsigned int bhRoomCaseNo()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    sys->rcase = v0;

    return 1;
}

MERGE_POOL(_bhRoomCaseNo);

INLINE_ASM(_bhFrameCheck, 0xa4, "asm/nonmatching/./event/_bhFrameCheck.src");

unsigned int bhCamInfoSet()
{
    unsigned int v0, v1;
    CUT_WORK* cp;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    cp = &rom->cutp[v1];

    if (v0 == 0) 
    {
        cp->flg |= 0x1;
    } 
    else 
    {
        cp->flg &= ~0x1;
    }

    return 1;
}

MERGE_POOL(_bhCamInfoSet);

unsigned int bhMaskSet()
{
    int v1, v2;
    int v0;
    ETTY_WORK* enep;
    BH_PWORK* e_ep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    enep = &rom->enep[v1];
    e_ep = &ene[enep->wrk_no];

    bhSetMask(e_ep, v2, 0);

    return 1;
}

MERGE_POOL(_bhMaskSet);

unsigned int bhLipSet()
{
    int v0, v1, v2;
    BH_PWORK* pp;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    enep = &rom->enep[v1];
    pp = &ene[enep->wrk_no];

    ((int*)pp->exp0)[4] = v0;

    bhSetLip(pp, v2);

    return 1;
}

MERGE_POOL(_bhLipSet);

unsigned int bhMaskStart()
{
    int v1;
    unsigned int v2;
    BH_PWORK* pp;
    int v0;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    enep = &rom->enep[v1];
    pp = &ene[enep->wrk_no];

    if (v2 == 0)
    {
        ((int*)pp->exp0)[0] |= 0x1;
    }
    else
    {
        ((int*)pp->exp0)[0] &= ~0x1;
    }

    return 1;
}

MERGE_POOL(_bhMaskStart);

unsigned int bhLipStart()
{
    int v1;
    unsigned int v2;
    BH_PWORK* pp;
    int v0;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    enep = &rom->enep[v1];
    pp = &ene[enep->wrk_no];

    if (v2 == 0)
    {
        ((int*)pp->exp0)[0] |= 0x4;
    }
    else
    {
        ((int*)pp->exp0)[0] &= ~0x4;
    }

    return 1;
}

MERGE_POOL(_bhLipStart);

unsigned int bhMutekiSetPl()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if (v0 == 0) 
    {
        plp->flg &= ~0x4;
    } 
    else 
    {
        plp->flg |= 0x4;
    }

    return 1;
}

MERGE_POOL(_bhMutekiSetPl);

unsigned int bhLookGsetPlStart()
{
    int v1;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    ((int*)plp->exp1)[0] |= 0x18;

    ((int*)plp->exp1)[16] = 1;

    if ((v1 & 0x1)) 
    {
        ((float*)plp->exp1)[18] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        ((float*)plp->exp1)[18] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x2)) 
    {
        ((float*)plp->exp1)[19] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else
    {
        ((float*)plp->exp1)[19] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x4)) 
    {
        ((float*)plp->exp1)[20] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else
    {
        ((float*)plp->exp1)[20] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhLookGsetPlStart);

INLINE_ASM(_bhLookGsetPlStop, 0x1c, "asm/nonmatching/./event/_bhLookGsetPlStop.src");

unsigned int bhSoundFadeOut() 
{
    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhSoundFadeOut);

unsigned int bhDefModelSet()
{
    int v0, v1;
    unsigned int v2, v3;
    BH_PWORK* epw;
    ETTY_WORK* e_enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr += 2;

    switch (v0)
    {
    case 0:
        epw = plp;
        break;
    case 1:
        e_enep = &rom->enep[v1];
        epw = &ene[e_enep->wrk_no];
        break;
    case 2:
        epw = (BH_PWORK*)&sys->obwp[v1];
        break;
    }

    if (v3 == 0)
    {
        epw->mlwP->objP[v2].evalflags |= 0x8;
    }
    else
    {
        epw->mlwP->objP[v2].evalflags &= ~0x8;
    }

    return 1;
}

MERGE_POOL(_bhDefModelSet);

unsigned int bhItmAspdSet()
{
    unsigned int v0, v1;
    O_WRK* op; // not from DWARF

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    op = &sys->itwp[v0];

    op->aspd = v1;

    return 1;
}

MERGE_POOL(_bhItmAspdSet);

unsigned int bhEffDispSet()
{
    unsigned int v0, v1;
    O_WRK* e_ep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    e_ep = &eff[sys->efid[v0]];

    if (v1 == 0)
    {
        e_ep->stflg |= 0x1000000;
    }
    else
    {
        e_ep->stflg &= ~0x1000000;
    }

    return 1;
}

MERGE_POOL(_bhEffDispSet);

unsigned int bhEffAmbSet()
{
    unsigned int v0, v1, v2, v3;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr += 2;

    rom->amb_r[v3] = 0.1f * v0;
    rom->amb_g[v3] = 0.1f * v1;
    rom->amb_b[v3] = 0.1f * v2;

    return 1;
}

MERGE_POOL(_bhEffAmbSet);

unsigned int bhObjLinkSetObjEne()
{
    int v0, v1;
    BH_PWORK* e_ep;
    int v2;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    enep = &rom->enep[v1];

    e_ep = (BH_PWORK*)&ene[enep->wrk_no];

    e_ep->lkwkp = (unsigned char*)&sys->obwp[v0];

    bhScePtr++;

    v2 = *bhScePtr;

    e_ep->lkono = v2;

    bhScePtr++;

    v2 = *bhScePtr;

    if (v2 == 0)
    {
        e_ep->flg |= 0x80;
    }
    else
    {
        e_ep->flg &= ~0x80;
    }

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if ((v2 & 0x1))
    {
        e_ep->lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x2))
    {
        e_ep->loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x4))
    {
        e_ep->loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhObjLinkSetObjEne);

unsigned int bhObjLinkSetObjItem()
{
    int v1;
    int v0, v2;      // not from DWARF

    bhScePtr++;

    v0 = *bhScePtr;    

    bhScePtr++; 

    v1 = *bhScePtr;

    sys->itwp[v1].lkwkp = (unsigned char*)&sys->obwp[v0]; 

    bhScePtr++;

    v2 = *bhScePtr;

    sys->itwp[v1].lkono = v2;

    bhScePtr++;

    v2 = *bhScePtr;

    if (v2 == 0)
    {
        sys->itwp[v1].flg |= 0x80;
    } 
    else 
    {
        sys->itwp[v1].flg &= ~0x80;
    }

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if ((v2 & 0x1)) 
    {
        sys->itwp[v1].lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else
    {
        sys->itwp[v1].lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x2))
    {
        sys->itwp[v1].loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        sys->itwp[v1].loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x4)) 
    {
        sys->itwp[v1].loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else
    {
        sys->itwp[v1].loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhObjLinkSetObjItem);

unsigned int bhObjLinkSetEneItem()
{
    int v1;
    int v0, v2;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    enep = &rom->enep[v0];
    e_ep = &ene[enep->wrk_no];

    sys->itwp[v1].lkwkp = (unsigned char*)e_ep;

    bhScePtr++;

    v2 = *bhScePtr;

    sys->itwp[v1].lkono = v2;

    bhScePtr++;

    v2 = *bhScePtr;

    if (v2 == 0)
    {
        sys->itwp[v1].flg |= 0x80;
    }
    else
    {
        sys->itwp[v1].flg &= ~0x80;
    }

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if ((v2 & 0x1))
    {
        sys->itwp[v1].lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        sys->itwp[v1].lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x2))
    {
        sys->itwp[v1].loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        sys->itwp[v1].loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x4))
    {
        sys->itwp[v1].loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        sys->itwp[v1].loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhObjLinkSetEneItem);

INLINE_ASM(_bhObjLinkSetEneEne, 0x14a, "asm/nonmatching/./event/_bhObjLinkSetEneEne.src");

unsigned int bhDelObjSe()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    FreeObjectSe(v0);

    return 1;
}

MERGE_POOL(_bhDelObjSe);

unsigned int bhLightTypeSet()
{
    unsigned int v0, v1, v2;
    LGT_WORK* lp;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    lp = &rom->lgtp[v0];

    lp->type = v1;
    lp->aspd = v2;

    return 1;
}

MERGE_POOL(_bhLightTypeSet);

INLINE_ASM(_bhFogColorSet, 0xb6, "asm/nonmatching/./event/_bhFogColorSet.src");

INLINE_ASM(_bhEffectSandSet, 0x1cc, "asm/nonmatching/./event/_bhEffectSandSet.src");

unsigned int bhPlItemBlockCk()
{
    unsigned int cnt, icnt, wicnt;
    int v0, v1;

    bhScePtr += 1;

    v0 = *bhScePtr;

    bhScePtr += 1;

    v1 = *bhScePtr;

    bhScePtr += 2;

    if ((sys->gm_flg & 0x8000000)) 
    {
        for (wicnt = 0, icnt = 0, cnt = (sys->ply_id * 16) + 2; cnt < ((sys->ply_id * 16) + 12); cnt++) 
        {
            if (sys->itm[cnt] == 0) 
            {
                icnt++;
            }

            switch ((unsigned char)(sys->itm[cnt] >> 16)) 
            {
            case 1:
            case 2:
            case 3:
            case 33:
            case 34:
            case 142:
                wicnt++;
                break;
            }
        }
    } 
    else 
    {
        for (wicnt = 0, icnt = 0, cnt = (sys->ply_id * 16) + 2; cnt < ((sys->ply_id * 16) + 10); cnt++) 
        {
            if (sys->itm[cnt] == 0) 
            {
                icnt++;
            }

            switch ((unsigned char)(sys->itm[cnt] >> 16)) 
            {
            case 1:
            case 2:
            case 3:
            case 33:
            case 34:
            case 142:
                wicnt++;
                break;
            }
        }
    }

    icnt -= wicnt;

    switch (v0) 
    {
    case 0: 
        return icnt == v1;
    case 1: 
        return icnt >  v1;
    case 2: 
        return icnt >= v1;
    case 3: 
        return icnt <  v1;
    case 4: 
        return icnt <= v1;
    case 5: 
        return icnt != v1;
    }

    return 1;
}

MERGE_POOL(_bhPlItemBlockCk);

INLINE_ASM(_bhEffBloodSet, 0x152, "asm/nonmatching/./event/_bhEffBloodSet.src");

INLINE_ASM(_bhEffBloodPoolSet, 0x178, "asm/nonmatching/./event/_bhEffBloodPoolSet.src");

INLINE_ASM(_bhEffBloodPoolSet2, 0x174, "asm/nonmatching/./event/_bhEffBloodPoolSet2.src");

unsigned int bhCyoutenHenkeiSet()
{
    int v0, v1, v2, v3;
    BH_PWORK* epw;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr += 2;

    switch (v0)
    {
    case 0:
        epw = plp;
        break;
    case 1:
        enep = &rom->enep[v1];
        epw = &ene[enep->wrk_no];
        break;
    }

    epw->mlwP->objP = epw->mbp[v2];

    epw->obj_a = epw->mbp[v2];
    epw->obj_b = epw->mbp[v3];

    return 1;
}

MERGE_POOL(_bhCyoutenHenkeiSet);

unsigned int bhCyoutenHenkeiStart()
{
    bhScePtr++;
    bhScePtr++;

    if (bhCetask->work != NULL) 
    {
        bhCetask->work->mdflg |= 0x2;

        bhCetask->work->shp_ct = 1000.0f - ((1000.0f / bhCetask->cnt3) * bhCetask->cnt2);
    }

    return 0;
}

MERGE_POOL(_bhCyoutenHenkeiStart);

unsigned int bhFixEventCamPly()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if (v0 == 0) 
    {
        sys->gm_flg |= 0x20000;
    } 
    else 
    {
        sys->gm_flg &= ~0x20000;
    }

    return 1;
}

MERGE_POOL(_bhFixEventCamPly);

unsigned int bhObjLinkSetObjObj()
{
    int v0, v1, v4;
    int v2, v3; // not from DWARF

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    sys->obwp[v1].lkwkp = (unsigned char*)&sys->obwp[v0];

    v2 = *bhScePtr;

    sys->obwp[v1].lkono = v2;

    bhScePtr++;

    v3 = *bhScePtr;

    if (v3 == 0) 
    {
        sys->obwp[v1].flg |= 0x80;
    } 
    else 
    {
        sys->obwp[v1].flg &= ~0x80;
    }

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr++;

    if ((v4 & 0x1)) 
    {
        sys->obwp[v1].lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        sys->obwp[v1].lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v4 & 0x2)) 
    {
        sys->obwp[v1].loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        sys->obwp[v1].loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v4 & 0x4)) 
    {
        sys->obwp[v1].loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        sys->obwp[v1].loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhObjLinkSetObjObj);

INLINE_ASM(_bhCamYureSet, 0xb8, "asm/nonmatching/./event/_bhCamYureSet.src");

unsigned int bhInitCamSet()
{
    bhScePtr += 2;

    plp->gpx = plp->px;
    plp->gpy = plp->py;
    plp->gpz = plp->pz;

    sys->st_flg &= ~0x1;

    bhCheckCut(1);

    bhControlCamera();
    bhControlLight();

    return 1;
}

MERGE_POOL(_bhInitCamSet);

unsigned int bhMesDispEndSet()
{
    bhScePtr += 2;

    sys->mes_ct = 0;
    sys->mes_tim = 0;
    sys->mes_fls = 0;
    sys->mes_sel = 0;

    sys->st_flg &= ~0x200;

    return 1;
}

MERGE_POOL(_bhMesDispEndSet);

INLINE_ASM(_bhPadCheck, 0x112, "asm/nonmatching/./event/_bhPadCheck.src");

unsigned int bhTFrameCheck()
{
    int v0;

    bhScePtr += 4;

    v0 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    if (Event_T_timer >= v0) 
    {
        return 0;
    }
    else 
    {
        return 1;
    }
}

MERGE_POOL(_bhTFrameCheck);

INLINE_ASM(_bhEventTimerClr, 0x2a, "asm/nonmatching/./event/_bhEventTimerClr.src");

unsigned int bhCamCheck()
{
    unsigned int v0, v1, v2;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;
    bhScePtr += 2;

    if (!(sys->sp_flg & 0x40)) 
    { 
        return 1;
    }

    if ((sys->st_flg & 0x1)) 
    {
        if ((cam.flg & 0x2)) 
        {
            if (cam.evc_no == v0) 
            {
                if (v2 != 0) 
                {
                    if (cam.keyf_no == v1) 
                    {
                        return 0;
                    }
                } 
                else 
                {
                    return 0;
                }
            }
        }
    }

    return 1;
}

MERGE_POOL(_bhCamCheck);

INLINE_ASM(_bhRandamSet, 0x46, "asm/nonmatching/./event/_bhRandamSet.src");

unsigned int bhEventSkipSet()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if (v0 == 0) 
    {
        sys->gm_flg |= 0x40000000;
    } 
    else 
    {
        sys->gm_flg &= ~0x40000000;
    }

    return 1;
}

MERGE_POOL(_bhEventSkipSet);

unsigned int bhDelYakkyou()
{
    bhScePtr += 2;

    bhDeleteYakkyou();

    return 1;
}

MERGE_POOL(_bhDelYakkyou);

unsigned int bhObjAlphaSet()
{
    int v0, v1, v2, v3, v4, v5;
    O_WRK* op;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr++;

    v5 = *bhScePtr;

    bhScePtr += 2;

    switch (v0) 
    {
    case 2:
        op = &sys->obwp[v1];
        break;
    case 3:
        op = &sys->itwp[v1];
        break;
    }

    bhSetAlphaFadeObject(op, v2, v3, v4, v5);

    return 1;
}

MERGE_POOL(_bhObjAlphaSet);

unsigned int bhCyodanSet()
{
    int v0, v1, v2, v3, v4, v5;
    NJS_POINT3 ps, wps;
    int wp_hef;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr++;

    if ((v4 & 0x1)) 
    {
        wps.x = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        wps.x = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v4 & 0x2)) 
    {
        wps.y = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        wps.y = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v4 & 0x4)) 
    {
        wps.z = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        wps.z = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    v5 = *bhScePtr;

    bhScePtr++;

    wp_hef = WpnTab[v5].hiteff;

    v4 = *bhScePtr;

    bhScePtr++;

    if ((v4 & 0x1)) 
    {
        ps.x = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        ps.x = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v4 & 0x2)) 
    {
        ps.y = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        ps.y = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v4 & 0x4)) 
    {
        ps.z = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        ps.z = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 4;

    bhSetEffParticle(NULL, 0, &wps, &ps, (v0 << 24) | (v1 << 16) | (v2 << 8) | v3, wp_hef);

    return 1;
}

MERGE_POOL(_bhCyodanSet);

INLINE_ASM(_bhHEffectSet, 0x1dc, "asm/nonmatching/./event/_bhHEffectSet.src");

unsigned int bhObjLinkSetObjPly()
{
    int v1;
    int v0; // not from DWARF

    bhScePtr++;

    v0 = *bhScePtr;

    plp->lkwkp = (unsigned char*)&sys->obwp[v0];

    bhScePtr += 2;

    v1 = *bhScePtr;

    plp->lkono = v1;

    bhScePtr++;

    v1 = *bhScePtr;

    if (v1 == 0) 
    {
        plp->flg |= 0x80;
    } 
    else 
    {
        plp->flg &= ~0x80;
    }

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    if ((v1 & 0x1)) 
    {
        plp->lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        plp->lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x2)) 
    {
        plp->loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        plp->loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x4)) 
    {
        plp->loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        plp->loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhObjLinkSetObjPly);

unsigned int bhEffPush()
{
    bhScePtr += 2;

    bhPushEffectWork();

    return 1;
}

MERGE_POOL(_bhEffPush);

unsigned int bhEffPop()
{
    bhScePtr += 2;

    bhPopEffectWork();

    return 1;
}

MERGE_POOL(_bhEffPop);

unsigned int bhAreaSearchObj()
{
    int v0, v2;
    BH_PWORK* e_workp;
    float w_px1, w_pz1;
    float w_px2, w_pz2;
    int v1;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    switch (v1)
    {
    case 0:
        e_workp = plp;
        break;
    case 1:
        enep = &rom->enep[v0];
        e_workp = &ene[enep->wrk_no];
        break;
    case 2:
        e_workp = (BH_PWORK*)&sys->obwp[v0];
        break;
    case 3:
        e_workp = (BH_PWORK*)&sys->itwp[v0];
        break;
    }

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if ((v2 & 0x1))
    {
        w_px1 = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        w_px1 = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x4))
    {
        w_pz1 = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        w_pz1 = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;
    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if ((v2 & 0x1))
    {
        w_px2 = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        w_px2 = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x4))
    {
        w_pz2 = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        w_pz2 = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if (((w_px1 <= e_workp->px) && (w_px2 > e_workp->px)) && ((w_pz1 <= e_workp->pz) && (w_pz2 > e_workp->pz)))
    {
        return 1;
    }

    return 0;
}

MERGE_POOL(_bhAreaSearchObj);

unsigned int bhLightParameterCSet()
{
    int v0, v1, v2, v3, v4, v5, v6, v7, v8, v9;

    bhScePtr += 2;

    v0 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v2 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v3 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v4 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v5 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v6 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v7 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v8 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v9 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    bhCetask->e_lgt[0][0] = v0 / 100.0f;
    bhCetask->e_lgt[0][1] = v1 / 100.0f;
    bhCetask->e_lgt[0][2] = v2 / 100.0f;
    bhCetask->e_lgt[0][3] = v3 / 100.0f;
    bhCetask->e_lgt[0][4] = v4 / 100.0f;

    bhCetask->e_lgt[1][0] = v5 / 100.0f;
    bhCetask->e_lgt[1][1] = v6 / 100.0f;
    bhCetask->e_lgt[1][2] = v7 / 100.0f;
    bhCetask->e_lgt[1][3] = v8 / 100.0f;
    bhCetask->e_lgt[1][4] = v9 / 100.0f;

    return 1;
}

MERGE_POOL(_bhLightParameterCSet);

INLINE_ASM(_bhLightParameterStart, 0x150, "asm/nonmatching/./event/_bhLightParameterStart.src");

unsigned int bhInitMidiSlotSet()
{
    int v0, v1;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    CustomMidiSlotDef(v0, v1);

    return 1;
}

MERGE_POOL(_bhInitMidiSlotSet);

unsigned int bh3dSoundFlagSet()
{
    int v0, v1, v2;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    Set3dSoundFlag(v0, v1, v2);

    return 1;
}

MERGE_POOL(_bh3dSoundFlagSet);

unsigned int bhSoundVolumeSet()
{
    int v0, v1, v2, v3, v4;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    v2 *= -1;

    bhScePtr++;

    v3 = *bhScePtr;

    v3 *= -1;

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr++;

    SetUserSoundVolume(v0, v1, v2, v3, v4);

    return 1;
}

MERGE_POOL(_bhSoundVolumeSet);

unsigned int bhLightParameterSet()
{
    int v0, v1, v2, v3, v4, v5, v6;
    LGT_WORK* lp;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    v2 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v3 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v4 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v5 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v6 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    if (v1 == 0) 
    {
        lp = &rom->lgtp[v0];
    } 
    else 
    {
        lp = &rom->evlp[v0];
    }

    lp->r = v2 / 100.0f;
    lp->g = v3 / 100.0f;
    lp->b = v4 / 100.0f;

    lp->nr = v5 / 100.0f;
    lp->fr = v6 / 100.0f;

    return 1;
}

MERGE_POOL(_bhLightParameterSet);

INLINE_ASM(_bhEneSeOn, 0xa2, "asm/nonmatching/./event/_bhEneSeOn.src");

INLINE_ASM(_bhEneSeOff, 0x24, "asm/nonmatching/./event/_bhEneSeOff.src");

INLINE_ASM(_bhWalAtariSet2, 0x96, "asm/nonmatching/./event/_bhWalAtariSet2.src");

INLINE_ASM(_bhFlrAtariSet2, 0x7e, "asm/nonmatching/./event/_bhFlrAtariSet2.src");

INLINE_ASM(_bhMotionPosSetEnePly, 0x13e, "asm/nonmatching/./event/_bhMotionPosSetEnePly.src");

INLINE_ASM(_bhKageSwSet, 0xfc, "asm/nonmatching/./event/_bhKageSwSet.src");

INLINE_ASM(_bhSoundPanSet, 0x56, "asm/nonmatching/./event/_bhSoundPanSet.src");

unsigned int bhInitPonySet()
{
    unsigned int v2, v3;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr += 2;

    switch (v2)
    {
    case 0:
        plp->flg2 |= 0x2;
        break;
    case 1:
        enep = &rom->enep[v3];
        e_ep = &ene[enep->wrk_no];

        e_ep->flg2 |= 0x2;
        break;
    }

    return 1;
}

MERGE_POOL(_bhInitPonySet);

unsigned int bhCyoutenHenkeiSetEX()
{
    int v0, v1, v2, v3, v4;
    BH_PWORK* epw;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr += 2;

    v4 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    switch (v0)
    {
    case 0:
        epw = plp;
        break;
    case 1:
        enep = &rom->enep[v1];
        epw = &ene[enep->wrk_no];
        break;
    }

    epw->mlwP->objP = epw->mbp[v2];

    epw->obj_a = epw->mbp[v2];
    epw->obj_b = epw->mbp[v3];

    epw->mdflg |= 0x2;

    epw->shp_ct = v4;

    return 1;
}

MERGE_POOL(_bhCyoutenHenkeiSetEX);

INLINE_ASM(_bhCyoutenHenkeiStartEX, 0x88, "asm/nonmatching/./event/_bhCyoutenHenkeiStartEX.src");

INLINE_ASM(_bhEasySESet, 0x174, "asm/nonmatching/./event/_bhEasySESet.src");

unsigned int bhSoundFlagReSet()
{
    bhScePtr += 2;

    Reset3dSoundFlag();

    return 1;
}

MERGE_POOL(_bhSoundFlagReSet);

unsigned int bhEffUVSet()
{
    int v0, v1, v2, v3, v4;
    O_WRK* e_ep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v2 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v3 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v4 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    e_ep = &eff[sys->efid[v0]];

    e_ep->tv[0].u = v1 / 256.0f;
    e_ep->tv[0].v = v2 / 256.0f;

    e_ep->tv[1].u = v3 / 256.0f;
    e_ep->tv[1].v = v2 / 256.0f;

    e_ep->tv[2].u = v1 / 256.0f;
    e_ep->tv[2].v = v4 / 256.0f;

    e_ep->tv[3].u = v3 / 256.0f;
    e_ep->tv[3].v = v4 / 256.0f;

    return 1;
}

MERGE_POOL(_bhEffUVSet);

unsigned int bhPlayerChangeSet()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    sys->cng_pid = v0;

    sys->cb_flg |= 0x80;

    return 1;
}

MERGE_POOL(_bhPlayerChangeSet);

unsigned int bhPlayerPoisonCk()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if ((plp->stflg & 0x200000)) 
    {
        if (v0 == 0) 
        {
            return 1;
        } 
        else 
        {
            return 0;
        }
    }

    if (v0 == 0) 
    { 
        return 0;
    }
    else 
    {
        return 1;
    }
}

MERGE_POOL(_bhPlayerPoisonCk);

unsigned int bhAddObjSe()
{
    int v0, v1, v2, v3;
    NJS_POINT3 pPos;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if ((v2 & 0x1)) 
    {
        pPos.x = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        pPos.x = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x2)) 
    {
        pPos.y = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        pPos.y = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x4)) 
    {
        pPos.z = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        pPos.z = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;    

    v3 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    RegistObjectSe(v0, &pPos, v3, v1);

    return 1;
}

MERGE_POOL(_bhAddObjSe);

INLINE_ASM(_bhRandTest, 0x62, "asm/nonmatching/./event/_bhRandTest.src");

unsigned int bhEvtComSet()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    sys->cb_flg |= 0x400000;

    sys->com_num = v0;

    return 1;
}

MERGE_POOL(_bhEvtComSet);

unsigned int bhZombieUpDieCk()
{
    int v0, v1;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    enep = &rom->enep[v0];
    e_ep = &ene[enep->wrk_no];

    if ((e_ep->id == 1) && ((((int*)e_ep->exp1)[0] & 0x2)))
    {
        bhFlagSet(4, v1, 0);
    }

    return 1;
}

MERGE_POOL(_bhZombieUpDieCk);

unsigned int bhFacePauseSet()
{
    int v1, v2;
    BH_PWORK* pp;
    ETTY_WORK* enep;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr += 2;

    enep = &rom->enep[v1];
    pp = &ene[enep->wrk_no];

    if (v2 == 0)
    {
        ((int*)pp->exp0)[0] |= 0x10;
    }
    else
    {
        ((int*)pp->exp0)[0] &= ~0x10;
    }

    return 1;
}

MERGE_POOL(_bhFacePauseSet);

unsigned int bhFaceReSet()
{
    int v1;
    BH_PWORK* pp;
    ETTY_WORK* enep;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    enep = &rom->enep[v1];
    pp = &ene[enep->wrk_no];

    ((int*)pp->exp0)[0] |= 0x20;

    return 1;
}

MERGE_POOL(_bhFaceReSet);

unsigned int bhEffModeSet()
{
    int v0, v1;
    O_WRK* op;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    op = &eff[sys->efid[v0]];

    op->mode1 = v1;

    return 1;
}

MERGE_POOL(_bhEffModeSet);

INLINE_ASM(_bhEnemyHpUp, 0x5a, "asm/nonmatching/./event/_bhEnemyHpUp.src");

unsigned int bhFaceRep()
{
    int v0, v1;
    BH_PWORK* pp;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    enep = &rom->enep[v0];
    pp = &ene[enep->wrk_no];

    if (v1 == 0)
    {
        ((int*)pp->exp0)[0] |= 0x2;
    }
    else
    {
        ((int*)pp->exp0)[0] &= ~0x2;
    }

    return 1;
}

MERGE_POOL(_bhFaceRep);

unsigned int bhBGSeOff2()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    StopBackGroundSe2(v0);

    return 1;
}

MERGE_POOL(_bhBGSeOff2);

unsigned int bhBgmOff2()
{
    bhScePtr += 2;

    StopBgm2();

    return 1;
}

MERGE_POOL(_bhBgmOff2);

INLINE_ASM(_bhBGSeOn2, 0x2e, "asm/nonmatching/./event/_bhBGSeOn2.src");

INLINE_ASM(_bhBgmOn2, 0x5a, "asm/nonmatching/./event/_bhBgmOn2.src");

unsigned int bhMovieCk()
{
    int v0;
    int ret;

    bhScePtr += 2;
    bhScePtr += 2;

    bhScePtr++;
    bhScePtr++;

    v0 = CheckPlayEndMovie();

    if (v0 == 0) 
    {
        ret = 0;
    } 
    else 
    {
        ret = 1;
    }

    return ret;
}

MERGE_POOL(_bhMovieCk);

unsigned int bhSetItmMotion()
{
    BH_PWORK* ob_ep;
    unsigned char* a0;

    a0 = bhScePtr;

    bhScePtr++;
    bhScePtr++;

    ob_ep = (BH_PWORK*)&sys->itwp[*++a0];

    if ((ob_ep->mode3 == 1) && ((sys->sp_flg & 0x4)))
    {
        bhSetMotion(ob_ep, (int)ob_ep->mtn_add, ob_ep->mtn_md, ob_ep->mtn_tp);

        bhCalcModel(ob_ep);
    }

    return 1;
}

MERGE_POOL(_bhSetItmMotion);

unsigned int bhObjAspdSet()
{
    unsigned int v0, v1;
    O_WRK* op; // not from DWARF

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    op = &sys->obwp[v0];

    op->aspd = v1;

    return 1;
}

MERGE_POOL(_bhObjAspdSet);

unsigned int bhPuruPuruFlagSet()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if (v0 == 0) 
    {
        SetEventVibrationMode(1);
    }
    else
    {
        SetEventVibrationMode(0);
    }

    return 1;
}

MERGE_POOL(_bhPuruPuruFlagSet);

unsigned int bhPuruPuruStart()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    StartVibrationEx(2, v0);

    return 1;
}

MERGE_POOL(_bhPuruPuruStart);

unsigned int bhSubMapBusyCk()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if (((sys->st_flg & 0x40000)) || ((sys->st_flg & 0x8)))
    {
        if (!(v0))
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }

    if (v0 == 0)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

MERGE_POOL(_bhSubMapBusyCk);

unsigned int bhMapSystemOn()
{
    unsigned int v0, v1, v2, v3;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr += 2;

    sys->mp_prm[0] = v0;
    sys->mp_prm[1] = v1;
    sys->mp_prm[2] = v3;
    sys->mp_prm[3] = v2;

    sys->cb_flg |= 0x10000;

    return 1;
}

MERGE_POOL(_bhMapSystemOn);

unsigned int bhTrapDamageSet()
{
    unsigned int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if (v0 == 0) 
    {
        plp->stflg |= 0x1000;
    } 
    else 
    {
        plp->stflg &= ~0x1000;
    }

    return 1;
}

MERGE_POOL(_bhTrapDamageSet);

INLINE_ASM(_bhEvtLighterFireSet, 0x70, "asm/nonmatching/./event/_bhEvtLighterFireSet.src");

unsigned int bhObjLinkSetPlyItem()
{
    int v1;
    int v0; // not from DWARF

    bhScePtr += 2;

    v1 = *bhScePtr;

    sys->itwp[v1].lkwkp = (unsigned char*)plp;

    bhScePtr++;

    v0 = *bhScePtr;

    sys->itwp[v1].lkono = v0;

    bhScePtr++;

    v0 = *bhScePtr;

    if (v0 == 0) 
    {
        sys->itwp[v1].flg |= 0x80;
    } 
    else 
    {
        sys->itwp[v1].flg &= ~0x80;
    }

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if ((v0 & 0x1)) 
    {
        sys->itwp[v1].lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        sys->itwp[v1].lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v0 & 0x2)) 
    {
        sys->itwp[v1].loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        sys->itwp[v1].loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v0 & 0x4)) 
    {
        sys->itwp[v1].loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else 
    {
        sys->itwp[v1].loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhObjLinkSetPlyItem);

unsigned int bhPlayerKaidanMotion()
{
    unsigned int v0, v1;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    bhKaidanPlayerMotion(v0, v1);

    return 1;
}

MERGE_POOL(_bhPlayerKaidanMotion);

unsigned int bhEneRenderSet()
{
    unsigned int v0, v1;
    BH_PWORK* epw;
    ETTY_WORK* enep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    enep = &rom->enep[v0];
    epw = &ene[enep->wrk_no];

    if (v1 == 0)
    {
        epw->mdflg |= 0x200;
    }
    else
    {
        epw->mdflg &= ~0x200;
    }

    return 1;
}

MERGE_POOL(_bhEneRenderSet);

unsigned int bhBgmOnEx()
{
    int v0, v1, v2;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    v1 *= 10;

    bhScePtr++;

    v2 = *bhScePtr;

    v2 *= -1;

    bhScePtr++;

    PlayBgmEx(v0, v1, v2);

    return 1;
}

MERGE_POOL(_bhBgmOnEx);

unsigned int bhBgmOn2Ex()
{
    int v0, v1;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    v1 *= -1;

    bhScePtr += 2;

    PlayBgm2(v0, v1);

    return 1;
}

MERGE_POOL(_bhBgmOn2Ex);

unsigned int bhFogParameterCSet()
{
    int v0, v1, v2, v3, v4, v5, v6, v7;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr++;

    v5 = *bhScePtr;

    bhScePtr++;

    v6 = *bhScePtr;

    bhScePtr++;

    v7 = *bhScePtr;

    bhScePtr += 2;

    bhCetask->e_lgt[0][0] = v0;
    bhCetask->e_lgt[0][1] = v1;
    bhCetask->e_lgt[0][2] = v2;
    bhCetask->e_lgt[0][3] = v3;

    bhCetask->e_lgt[1][0] = v4;
    bhCetask->e_lgt[1][1] = v5;
    bhCetask->e_lgt[1][2] = v6;
    bhCetask->e_lgt[1][3] = v7;

    return 1;
}

MERGE_POOL(_bhFogParameterCSet);

INLINE_ASM(_bhFogParameterStart, 0x198, "asm/nonmatching/./event/_bhFogParameterStart.src");

unsigned int bhEffUVSet2()
{
    int v0, v1, v2, v3, v4;
    NJS_TEXTUREH_VTX* tvp;
    O_WRK* op;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v2 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v3 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v4 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    op = &eff[sys->efid[v0]];

    tvp = (NJS_TEXTUREH_VTX*)op->pvp;

    tvp[0].u = v1 / 512.0f;
    tvp[0].v = v2 / 512.0f;

    tvp[1].u = v3 / 512.0f;
    tvp[1].v = v2 / 512.0f;

    tvp[2].u = v1 / 512.0f;
    tvp[2].v = v4 / 512.0f;

    tvp[3].u = v3 / 512.0f;
    tvp[3].v = v4 / 512.0f;

    return 1;
}

MERGE_POOL(_bhEffUVSet2);

unsigned int bhBGColorSet()
{
    int v0, v1, v2, v3, v4;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr++;

    v4 = *bhScePtr;

    bhScePtr++;

    sys->gm_flg |= 0x8000;

    rom->bak_col = v3 | (((v0 << 24) | (v1 << 16)) | (v2 << 8));

    sys->bcl_ct = v4;

    return 1;
}

MERGE_POOL(_bhBGColorSet);

unsigned int bhMovieTimeCk()
{
    unsigned int v1, v2, ret, ret2;
    unsigned int v0; // not from DWARF

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    v2 = *bhScePtr;

    bhScePtr += 2;

    ret2 = CheckPlayEndMovie();

    if (ret2 == 0) 
    {
        return 1;
    }

    ret = GetTimeMoive();

    switch (v2) 
    {
    case 0:
        if (ret == v1) 
        {
             ret = 0; 
        }
        else 
        {
             ret = 1; 
        }

        break;
    case 1:
        if (ret > v1) 
        { 
            ret = 0; 
        }
        else 
        { 
            ret = 1; 
        }

        break;
    case 2:
        if (ret >= v1) 
        { 
            ret = 0; 
        }
        else 
        { 
            ret = 1; 
        }

        break;
    case 3:
        if (ret < v1) 
        { 
            ret = 0; 
        }
        else 
        { 
            ret = 1; 
        }

        break;
    case 4:
        if (ret <= v1) 
        { 
            ret = 0;
        }
        else 
        { 
            ret = 1; 
        }

        break;
    case 5:
        if (ret != v1) 
        { 
            ret = 0; 
        }
        else 
        { 
            ret = 1; 
        }

        break;
    }

    return ret;
}

MERGE_POOL(_bhMovieTimeCk);

unsigned int bhEffTypeSet()
{
    unsigned int v0, v1;
    O_WRK* op;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    op = &eff[sys->efid[v0]];

    op->type = v1;

    return 1;
}

MERGE_POOL(_bhEffTypeSet);

unsigned int bhPlayerPoison2Cr()
{
    bhScePtr += 2;

    sys->ply_stflg[0] &= ~0x200000;

    return 1;
}

MERGE_POOL(_bhPlayerPoison2Cr);

unsigned int bhPlyHandChange()
{
    int v1;
    O_WORK* owk;
    int v0, v2; // not from DWARF

    bhScePtr++;

    v0 = *bhScePtr;

    sys->obwp[v0].lkwkp = (unsigned char*)plp;

    bhScePtr++;

    v1 = *bhScePtr;

    sys->obwp[v1].lkwkp = (unsigned char*)plp;

    sys->obwp[v0].lkono = 9;
    sys->obwp[v1].lkono = 13;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if (v2 == 0) 
    {
        sys->obwp[v0].stflg &= ~0x1000000;
        sys->obwp[v1].stflg &= ~0x1000000;

        sys->obwp[v0].flg |= 0x80;
        sys->obwp[v1].flg |= 0x80;

        sys->obwp[0].mdflg |= 0x1;
        sys->obwp[1].mdflg |= 0x1;

        if (plp->wpnr_no == 1) 
        {
            bhEtask[1].wpnr_no = 1;
            plp->wpnr_no = 0;

            sys->ply_wno[sys->ply_id] = 0;

            owk = plp->mdl->owP;
            owk += 7;
            owk->flg &= ~0x2;

            owk = plp->mdl->owP;
            owk += 8;
            owk->flg &= ~0x2;

            owk = plp->mdl->owP;
            owk += 9;
            owk->flg &= ~0x2;
        }
    } 
    else 
    {
        sys->obwp[v0].flg &= ~0x80;
        sys->obwp[v1].flg &= ~0x80;

        sys->obwp[0].mdflg &= ~0x1;
        sys->obwp[1].mdflg &= ~0x1;

        sys->obwp[v0].stflg |= 0x1000000;
        sys->obwp[v1].stflg |= 0x1000000;

        if (bhEtask[1].wpnr_no == 1) 
        {
            bhEtask[1].wpnr_no = 0;
            plp->wpnr_no = 1;

            sys->ply_wno[sys->ply_id] = 1;

            owk = plp->mdl->owP;
            owk += 7;
            owk->flg |= 0x2;

            owk = plp->mdl->owP;
            owk += 8;
            owk->flg |= 0x2;

            owk = plp->mdl->owP;
            owk += 9;
            owk->flg |= 0x2;
        }
    }

    return 1;
}

MERGE_POOL(_bhPlyHandChange);

INLINE_ASM(_bhHEffectSet2, 0x20c, "asm/nonmatching/./event/_bhHEffectSet2.src");

INLINE_ASM(_bhObjDposCk, 0x172, "asm/nonmatching/./event/_bhObjDposCk.src");

INLINE_ASM(_bhItemGetGet, 0xda, "asm/nonmatching/./event/_bhItemGetGet.src");

INLINE_ASM(_bhEtcAtariEnePosSet, 0x16c, "asm/nonmatching/./event/_bhEtcAtariEnePosSet.src");

INLINE_ASM(_bhEtcAtariEvtPosSet, 0xac, "asm/nonmatching/./event/_bhEtcAtariEvtPosSet.src");

unsigned int bhRoomSoundCase()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    SetRoomSoundCaseNo(v0);

    return 1;
}

MERGE_POOL(_bhRoomSoundCase);

unsigned int bhItemPlToSBox()
{
    unsigned int cnt, cnt2;
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    for (cnt = 12 * 16; cnt < 256; cnt++)
    {
        sys->itm[cnt] = 0;
    }

    for (cnt = (v0 * 16) + 2, cnt2 = 12 * 16; cnt < ((v0 * 16) + 16); cnt++, cnt2++) 
    {
        sys->itm[cnt2] = sys->itm[cnt];
        sys->itm[cnt] = 0;
    }

    return 1;
}

MERGE_POOL(_bhItemPlToSBox);

unsigned int bhItemSBoxToIBox()
{
    unsigned int cnt, cnt2;

    bhScePtr += 2;

    for (cnt = 4 * 16, cnt2 = 12 * 16; (cnt < (12 * 16)) || (cnt2 < (13 * 16)); cnt++) 
    {
        if (sys->itm[cnt2] == 0) 
        { 
            break;
        }

        if (sys->itm[cnt] == 0) 
        {
            sys->itm[cnt] = sys->itm[cnt2];
            sys->itm[cnt2] = 0;

            cnt2++;
        }
    }

    return 1;
}

MERGE_POOL(_bhItemSBoxToIBox);

INLINE_ASM(_bhGrdPosSet, 0xc0, "asm/nonmatching/./event/_bhGrdPosSet.src");

unsigned int bhGrdPosMoveCSet()
{
    int v0, v1;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if ((v0 & 0x1)) 
    {
        bhCetask->e_lgt[0][0] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        bhCetask->e_lgt[0][0] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v0 & 0x2)) 
    {
        bhCetask->e_lgt[0][1] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        bhCetask->e_lgt[0][1] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v0 & 0x4)) 
    {
        bhCetask->e_lgt[0][2] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        bhCetask->e_lgt[0][2] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;
    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    if ((v1 & 0x1)) 
    {
        bhCetask->e_lgt[1][0] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        bhCetask->e_lgt[1][0] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x2)) 
    {
        bhCetask->e_lgt[1][1] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        bhCetask->e_lgt[1][1] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x4)) 
    {
        bhCetask->e_lgt[1][2] = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else 
    {
        bhCetask->e_lgt[1][2] = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhGrdPosMoveCSet);

INLINE_ASM(_bhGrdPosMoveStart, 0xf6, "asm/nonmatching/./event/_bhGrdPosMoveStart.src");

INLINE_ASM(_bhEvtKill, 0x22, "asm/nonmatching/./event/_bhEvtKill.src");

unsigned int bhReTryPointSet()
{
    bhScePtr += 2;

    bhPushGameData();

    return 1;
}

MERGE_POOL(_bhReTryPointSet);

INLINE_ASM(_bhPlyDposCk, 0xae, "asm/nonmatching/./event/_bhPlyDposCk.src");

unsigned int bhPlItemLostEx()
{
    unsigned int cnt, cnt2;
    int v0, v1;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    cnt2 = v1 + (14 * 16);

    for (cnt = (sys->ply_id * 16) + 2; cnt < ((sys->ply_id * 16) + 12); cnt++) 
    {
        if (v0 == (unsigned char)(sys->itm[cnt] >> 16)) 
        {
            sys->itm[cnt2] = sys->itm[cnt];
            sys->itm[cnt] = 0;

            if ((sys->itm[sys->ply_id * 16] >= (cnt - (sys->ply_id * 16))) && (sys->itm[sys->ply_id * 16] != 0)) 
            {
                if (sys->itm[sys->ply_id * 16] == cnt) 
                {
                    sys->itm[sys->ply_id * 16] = 0;
                } 
                else
                {
                    sys->itm[sys->ply_id * 16]--;
                }
            }

            for ( ; cnt < ((sys->ply_id * 16) + 12); cnt++) 
            {
                sys->itm[cnt] = sys->itm[cnt + 1];
            }

            return 1;
        }
    }

    return 1;
}

MERGE_POOL(_bhPlItemLostEx);

INLINE_ASM(_bhCyodanSetEx, 0x2f2, "asm/nonmatching/./event/_bhCyodanSetEx.src");

unsigned int bhArmsItemSet() 
{
    unsigned int cnt, icnt, wicnt;
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    if ((sys->gm_flg & 0x8000000))
    {
        for (wicnt = 0, icnt = 2, cnt = (sys->ply_id * 16) + 2; cnt < ((sys->ply_id * 16) + 12); cnt++, icnt++) 
        {
            if ((unsigned char)(sys->itm[cnt] >> 16) == v0) 
            {
                wicnt = icnt;
                break;
            }
        }
    } 
    else 
    {
        for (wicnt = 0, icnt = 2, cnt = (sys->ply_id * 16) + 2; cnt < ((sys->ply_id * 16) + 10); cnt++, icnt++) 
        {
            if ((unsigned char)(sys->itm[cnt] >> 16) == v0) 
            {
                wicnt = icnt;
                break;
            }
        }
    }

    if (wicnt != 0) 
    {
        sys->itm[sys->ply_id * 16] = wicnt;
    }

    return 1;
}

MERGE_POOL(_bhArmsItemSet);

unsigned int bhItemGetGetEx()
{
    unsigned int cnt, icnt, wicnt;
    int v0, v1, v2, v3;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr++;

    v2 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    if ((sys->gm_flg & 0x8000000)) 
    {
        for (wicnt = 0, icnt = 2, cnt = (v0 * 16) + 2; cnt < ((v0 * 16) + 12); cnt++, icnt++) 
        {
            if (sys->itm[cnt] == 0) 
            {
                wicnt = icnt;
                break;
            }
        }
    } 
    else 
    {
        for (wicnt = 0, icnt = 2, cnt = (v0 * 16) + 2; cnt < ((v0 * 16) + 10); cnt++, icnt++) 
        {
            if (sys->itm[cnt] == 0) 
            {
                wicnt = icnt;
                break;
            }
        }
    }

    if (wicnt != 0) 
    {
        sys->itm[cnt] = v1 << 16;

        sys->itm[cnt] |= v2;

        if (v1 == 33) 
        {
            sys->itm[v0 * 16]++;
        }

        if (v3 == 0) 
        {
            sys->itm[v0 * 16] = wicnt;
        }
    }

    return 1;
}

MERGE_POOL(_bhItemGetGetEx);

unsigned int bhEffectSandSetMatsumoto()
{
    int v0, v1, v2;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    bhEne02_SetSandEffectEV(v0, v1, v2);

    return 1;
}

MERGE_POOL(_bhEffectSandSetMatsumoto);

INLINE_ASM(_bhVoiceWait, 0x150, "asm/nonmatching/./event/_bhVoiceWait.src");

unsigned int bhVoiceStart()
{
    bhScePtr += 2;

    ContinuePlayVoice();

    return 1;
}

MERGE_POOL(_bhVoiceStart);

unsigned int bhGameOverSet()
{
    bhScePtr += 2;

    sys->ts_flg &= ~0x4000;

    *(int*)&sys->gov_md0 = 0;

    return 1;
}

MERGE_POOL(_bhGameOverSet);

unsigned int bhPlItemChangeM()
{
    unsigned int cnt;
    int v0, v1;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *bhScePtr;

    bhScePtr += 2;

    for (cnt = (sys->ply_id * 16) + 2; cnt < ((sys->ply_id * 16) + 12); cnt++) 
    {
        if (v0 == (unsigned char)(sys->itm[cnt] >> 16))
        {
            sys->itm[cnt] = v1 << 16;

            return 1;
        }
    }

    return 1;
}

MERGE_POOL(_bhPlItemChangeM);

unsigned int bhEffBakuDrmSet()
{
    int v2;
    NJS_VECTOR pPos;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    if ((v2 & 0x1)) 
    {
        pPos.x = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        pPos.x = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x2)) 
    {
        pPos.y = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        pPos.y = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v2 & 0x4)) 
    {
        pPos.z = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    } 
    else 
    {
        pPos.z = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    bhSetExplosionEffect(&pPos);

    return 1;
}

MERGE_POOL(_bhEffBakuDrmSet);

unsigned int bhPlItemTamaSet()
{
    unsigned int cnt;
    int v0, v1;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    for (cnt = (sys->ply_id * 16) + 2; cnt < ((sys->ply_id * 16) + 12); cnt++) 
    {
        if (v0 == (unsigned char)(sys->itm[cnt] >> 16))
        {
            sys->itm[cnt] = (v0 << 16) + v1;

            return 1;
        }
    }

    return 1;
}

MERGE_POOL(_bhPlItemTamaSet);

unsigned int bhEffClearEvt()
{
    bhScePtr += 2;

    bhClearEventEffect();

    return 1;
}

MERGE_POOL(_bhEffClearEvt);

unsigned int bhEvtTimerSet()
{
    int v0;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    bhSetEventTimer(v0);

    return 1;
}

MERGE_POOL(_bhEvtTimerSet);

unsigned int bhEneLookFlgSet()
{
    unsigned int v2, v3;
    BH_PWORK* e_ep;
    ETTY_WORK* enep;

    bhScePtr++;

    v2 = *bhScePtr;

    bhScePtr++;

    v3 = *bhScePtr;

    bhScePtr += 2;

    enep = &rom->enep[v2];
    e_ep = &ene[enep->wrk_no];

    if (v3 == 0)
    {
        e_ep->flg &= ~0x8000;
    }
    else
    {
        e_ep->flg |= 0x8000;
    }

    return 1;
}

MERGE_POOL(_bhEneLookFlgSet);

unsigned int bhReturnTitleEvt()
{
    bhScePtr += 2;

    RequestAllStopSoundEx(1, 1, 0);

    bhReturnTitle();

    sys->ss_flg &= ~0x1000;

    return 1;
}

MERGE_POOL(_bhReturnTitleEvt);

INLINE_ASM(_bhSyukanModeSet, 0x6a, "asm/nonmatching/./event/_bhSyukanModeSet.src");

unsigned int bhExGameItemInit()
{
    bhScePtr += 2;

    ExtraGameItemInit();

    return 1;
}

MERGE_POOL(_bhExGameItemInit);

unsigned int bhEneLifeSetM()
{
    int v0, v1;
    ETTY_WORK* enep;
    BH_PWORK* e_ep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr++;

    v1 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    enep = &rom->enep[v0];
    e_ep = &ene[enep->wrk_no];

    e_ep->hp = v1;

    return 1;
}

MERGE_POOL(_bhEneLifeSetM);

unsigned int bhEffSSizeSet()
{
    int v0, v1;
    O_WRK* e_ep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr += 2;

    v1 = *bhScePtr;

    bhScePtr++;

    e_ep = &eff[sys->efid[v0]];

    if ((v1 & 0x1))
    {
        e_ep->sxb = e_ep->sx = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->sxb = e_ep->sx = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x2))
    {
        e_ep->syb = e_ep->sy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->syb = e_ep->sy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x4))
    {
        e_ep->szb = e_ep->sz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->szb = e_ep->sz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhEffSSizeSet);

unsigned int bhEffLinkOffsetSet()
{
    int v0, v1;
    O_WRK* e_ep;

    bhScePtr++;

    v0 = *bhScePtr;

    bhScePtr += 2;

    v1 = *bhScePtr;

    bhScePtr++;

    e_ep = &eff[sys->efid[v0]];

    if ((v1 & 0x1))
    {
        e_ep->lox = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->lox = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x2))
    {
        e_ep->loy = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->loy = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    if ((v1 & 0x4))
    {
        e_ep->loz = -1.0f * (*(unsigned short*)bhScePtr / 100.0f);
    }
    else
    {
        e_ep->loz = *(unsigned short*)bhScePtr / 100.0f;
    }

    bhScePtr += 2;

    return 1;
}

MERGE_POOL(_bhEffLinkOffsetSet);

INLINE_ASM(_bhRankingCall, 0x76, "asm/nonmatching/./event/_bhRankingCall.src");

unsigned int bhCallSysSe()
{
    int v0;

    bhScePtr += 2;

    v0 = *(unsigned short*)bhScePtr;

    bhScePtr += 2;

    CallSystemSe(0, v0);

    return 1;
}

MERGE_POOL(_bhCallSysSe);

INLINE_ASM(_bhSleep, 0x4c, "asm/nonmatching/./event/_bhSleep.src");

unsigned int bhSleeping()
{
    if (--bhCetask->cnt[bhCetask->loop] == 0) 
    {
        bhScePtr += 3;

        bhCetask->loop--;
    }

    return 0;
}

MERGE_POOL(_bhSleeping);

INLINE_ASM(_bhWhile, 0x3a, "asm/nonmatching/./event/_bhWhile.src");

unsigned int bhEwhile() 
{
    bhCetask->data = bhScePtr;

    bhScePtr = bhCetask->lcondition[bhCetask->loop];

    if (bhScenarioJmpT[*bhScePtr]() != 0) 
    {
        bhScePtr = bhCetask->lstack[bhCetask->loop];
    } 
    else 
    {
        bhScePtr = bhCetask->data;

        bhScePtr++;

        bhCetask->loop--;

        return 0;
    }

    return 1;
}

MERGE_POOL(_bhEwhile);

unsigned int bhEwhile2()
{
    bhCetask->data = bhScePtr;

    bhScePtr = bhCetask->lcondition[bhCetask->loop];

    if (bhScenarioJmpT[*bhScePtr]() != 0) 
    {
        bhScePtr = bhCetask->lstack[bhCetask->loop];
    } 
    else 
    {
        bhScePtr = bhCetask->data;

        bhScePtr++;

        bhCetask->loop--;

        return 1;
    }

    return 1;
}

MERGE_POOL(_bhEwhile2);

unsigned int bhEvtNext()
{
    *bhScePtr++;

    return 0;
}

MERGE_POOL(_bhEvtNext);

unsigned int bhComNext()
{
    *bhScePtr++;

    return 1;
}

MERGE_POOL(_bhComNext);

unsigned int bhEvtEnd()
{
    bhCetask->status = 0;

    *bhScePtr++;
    *bhScePtr++;

    return 0;
}

MERGE_POOL(_bhEvtEnd);

unsigned int bhFor()
{
    bhCetask->loop++;

    bhCetask->cnt3 = bhCetask->cnt2 = bhCetask->cnt[bhCetask->loop] = *(short*)&bhScePtr[2];

    bhScePtr += 4;

    bhCetask->lstack[bhCetask->loop] = bhScePtr;

    return 1;
}

MERGE_POOL(_bhFor);

unsigned int bhNext()
{
    if (--bhCetask->cnt[bhCetask->loop] != 0) 
    {
        bhCetask->cnt2 = bhCetask->cnt[bhCetask->loop];

        bhScePtr = bhCetask->lstack[bhCetask->loop];
    }
    else 
    {
        bhScePtr++;
        bhScePtr++;

        bhCetask->loop--;

        return 1;
    }

    return 1;
}

MERGE_POOL(_bhNext);

unsigned int bhPlCtr()
{
    bhCetask->mode0 = 1;

    bhScePtr++;

    Player_controll();

    return 1;
}

MERGE_POOL(_bhPlCtr);

INLINE_ASM(_Player_controll, 0x8a2, "asm/nonmatching/./event/_Player_controll.src", int Player_controll());

unsigned int bhObjCtr()
{
    bhScePtr++;

    Obj_controll();

    return 1;
}

MERGE_POOL(_bhObjCtr);

INLINE_ASM(_Obj_controll, 0x98, "asm/nonmatching/./event/_Obj_controll.src", int Obj_controll());

unsigned int bhSubCtr()
{
    bhScePtr++;

    Sub_controll();

    return 1;
}

MERGE_POOL(_bhSubCtr);

INLINE_ASM(_Sub_controll, 0x3e4, "asm/nonmatching/./event/_Sub_controll.src", int Sub_controll());

unsigned int bhCommonCtr()
{
    bhScePtr++;

    Common_controll();

    return 1;
}

MERGE_POOL(_bhCommonCtr);

INLINE_ASM(_Common_controll, 0x132e, "asm/nonmatching/./event/_Common_controll.src", int Common_controll());

INLINE_ASM(_func_8C03A08E, 0x704, "asm/nonmatching/./event/_func_8C03A08E.src");

INLINE_ASM(_func_8C03A792, 0x6e, "asm/nonmatching/./event/_func_8C03A792.src");

INLINE_ASM(_func_8C03A800, 0x1b0, "asm/nonmatching/./event/_func_8C03A800.src");

INLINE_ASM(_func_8C03A9B0, 0x18a, "asm/nonmatching/./event/_func_8C03A9B0.src");

INLINE_ASM(_func_8C03AB3A, 0x116, "asm/nonmatching/./event/_func_8C03AB3A.src");

INLINE_ASM(_func_8C03AC50, 0x120, "asm/nonmatching/./event/_func_8C03AC50.src");

INLINE_ASM(_func_8C03AD70, 0x338, "asm/nonmatching/./event/_func_8C03AD70.src");

INLINE_ASM(_func_8C03B0A8, 0x6b0, "asm/nonmatching/./event/_func_8C03B0A8.src");

INLINE_ASM(_func_8C03B758, 0x620, "asm/nonmatching/./event/_func_8C03B758.src");

INLINE_ASM(_func_8C03BD78, 0x1400, "asm/nonmatching/./event/_func_8C03BD78.src");

INLINE_ASM(_func_8C03D178, 0x32, "asm/nonmatching/./event/_func_8C03D178.src");

INLINE_ASM(_func_8C03D1AA, 0x96, "asm/nonmatching/./event/_func_8C03D1AA.src");

INLINE_ASM(_func_8C03D240, 0x310, "asm/nonmatching/./event/_func_8C03D240.src");

INLINE_ASM(_func_8C03D550, 0x128, "asm/nonmatching/./event/_func_8C03D550.src");

INLINE_ASM(_func_8C03D678, 0x144, "asm/nonmatching/./event/_func_8C03D678.src");

INLINE_ASM(_func_8C03D7BC, 0x104, "asm/nonmatching/./event/_func_8C03D7BC.src");

INLINE_ASM(_func_8C03D8C0, 0x1016, "asm/nonmatching/./event/_func_8C03D8C0.src");

INLINE_ASM(_bhLoadWork, 0x1b0, "asm/nonmatching/./event/_bhLoadWork.src");

INLINE_ASM(_bhLoadWorkEx, 0x1d2, "asm/nonmatching/./event/_bhLoadWorkEx.src");

unsigned int bhLoadWork2()
{
    ETTY_WORK* e_enep;
    BH_PWORK *ewp;
    unsigned int tk_no;

    bhScePtr++;

    switch (*bhScePtr)
    {
    case 0:
        bhCetask->work = plp;

        bhCetask->work->mode0 = 7;

        bhCetask->work->stflg |= 0x10000;
        bhCetask->work->flg |= 0x10000;

        bhCetask->model_cno = 0;
        break;
    case 1:
        {
            unsigned char* a0;

            a0 = bhScePtr;

            e_enep = &rom->enep[*++a0];
            ewp = &ene[e_enep->wrk_no];
            bhCetask->work = ewp;

            break;
        }
    case 2:
        {
            unsigned char* a0;

            a0 = bhScePtr;

            a0++;

            tk_no = *++a0;

            bhEtask[tk_no].work = (BH_PWORK*)&sys->obwp[*++a0];

            bhEtask[tk_no].model_cno = *++a0;
            break;
        }
    }

    bhScePtr += 5;

    return 1;
}

MERGE_POOL(_bhLoadWork2);

INLINE_ASM(_Event_init, 0xb8, "asm/nonmatching/./event/_Event_init.src", int Event_init(BH_SCEWORK* a0, unsigned int evt_id));

int Event_exec(unsigned int task_level, unsigned int evt_id)
{
    if (task_level >= 16)
    {
        task_level = 0;

        while ((bhEtask[task_level].status != 0) && (task_level != 15))
        {
            task_level++;
        }
    }

    return Event_init(&bhEtask[task_level], evt_id);
}

MERGE_POOL(_Event_exec);

INLINE_ASM(_bhEventScheduler2, 0xc0, "asm/nonmatching/./event/_bhEventScheduler2.src");

INLINE_ASM(_bhScenarioCheck, 0x50, "asm/nonmatching/./event/_bhScenarioCheck.src");

INLINE_ASM(_bhFlagCk, 0xb0, "asm/nonmatching/./event/_bhFlagCk.src");

INLINE_ASM(_bhFlagSet, 0xcc, "asm/nonmatching/./event/_bhFlagSet.src");
