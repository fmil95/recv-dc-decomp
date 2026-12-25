#include "main.h"
#include "adv.h"
#include "bup_00.h"
#include "camera.h"
#include "door.h"
#include "dread.h"
#include "effect.h"
#include "eneset.h"
#include "event.h"
#include "expand.h"
#include "flag.h"
#include "game.h"
#include "gameover.h"
#include "gdlib.h"
#include "map.h"
#include "message.h"
#include "njplus.h"
#include "objitm.h"
#include "pad.h"
#include "padman.h"
#include "player.h"
#include "pwksub.h"
#include "ranking.h"
#include "room.h"
#include "screen.h"
#include "sdfunc.h"
#include "sp_evt.h"
#include "sub1.h"
#include "sync.h"
#include "system.h"

int bhCalcVtxBuffer()
{
    int size;

    if (hws->vtx_opq_a < 0)
    {
        size = (hws->vtx_opq_b + hws->vtx_trs_a + hws->vtx_trs_b + hws->vtx_punch) * 4 + 0x1C4;
    }
    else
    {
        size = (hws->vtx_opq_a + hws->vtx_opq_b + hws->vtx_trs_a + hws->vtx_trs_b + hws->vtx_punch) * 4 + 0x160;
    }

    size = (size + 0xFFF) & ~0xFFF;

    return size;
}

MERGE_POOL(_bhCalcVtxBuffer);

void bhChangeHWSetting()
{
    sys->ss_flg ^= 2;

    if ((sys->ss_flg & 0x2))
    {
        sys->fog_cngct = 3;

        hws->vtx_opq_a = 589824;
        hws->vtx_opq_b = 16384;

        hws->vtx_trs_a = 196608;
        hws->vtx_trs_b = 16384;

        hws->vtx_punch = 16128;
    }
    else
    {
        sys->fog_cngct = 2;

        hws->vtx_opq_a = -589824;
        hws->vtx_opq_b = 32768;

        hws->vtx_trs_a = 327680;
        hws->vtx_trs_b = 32768;

        hws->vtx_punch = 32512;
    }

    hws->vtx_total = bhCalcVtxBuffer();

    njpmemp = &freemem[0xA40000 - hws->vtx_total];

    npPlusInit();

    vwbmemp = &freemem[0xA80000 - hws->vtx_total];
    vebmemp = &freemem[0xB40000 - hws->vtx_total];

    njReleaseTextureAll();

    if ((sys->gm_flg & 0x1))
    {
        njWaitVSync();
        njWaitVSync();
        njWaitVSync();
    }

    njChangeSystem(hws->mode, hws->frame, hws->count);

    njSetVertexBuffer((unsigned int*)vebmemp, hws->vtx_total);
    njInitVertexBuffer(hws->vtx_opq_a, hws->vtx_opq_b, hws->vtx_trs_a, hws->vtx_trs_b, hws->vtx_punch);

    _nj_vertex_buf_ = (NJS_VERTEX_BUF*)vwbmemp;

    mwPlySetDispMode(hws->mode, hws->frame, hws->count, (hws->vtx_opq_a < 0) ? 2 : (hws->vtx_opq_b < 0) ? 2 : (hws->vtx_trs_a < 0) ? 2 : (hws->vtx_trs_b < 0) ? 2 : (hws->vtx_punch < 0) ? 2 : 3);

    sys->endp = njpmemp;
}

MERGE_POOL(_bhChangeHWSetting);

void bhInitSystem()
{
    unsigned int free;
    unsigned int size;

    char unused_buf[64];

    bhClearVSync();

    sys->ss_flg &= ~0x40440;

    npSetMemory((unsigned char*)&sys->tk_flg, 175260, 0);

    sys->memp = freemem;
    sys->endp = njpmemp;

    sys->memp += (int)&sys->save_end - (int)&sys->version;

    TypewriterKeepMemory();

    keepmem = sys->mempb = sys->memp;

    sys->loop_ct = 1;

    sys->p1per = NULL;

    sys->pt_flg |= ~0x0;

    sys->sp_flg |= ~0x0;

    sys->ss_flg &= ~0x300;

    plp = &ply;

    sys->plp = plp;

    sys->ef_pbnk = 32;

    syMallocStat(&free, &size);

    sys->fsize = free;

    njClipZ(-2.0f, -20000.0f);

    if ((sys->ss_flg & 0x2))
    {
        sys->fog_cngct = 3;
    }
    else
    {
        sys->fog_cngct = 2;
    }

    bhInitVSync();
}

MERGE_POOL(_bhInitSystem);

INLINE_ASM(_bhInitRoomChangeSystem, 0x1fa, "asm/nonmatching/./system/_bhInitRoomChangeSystem.src");

void bhSysCallInit() 
{ 
    bhInitSystem(); 

    sys->tk_flg = 0x300002; 
}

MERGE_POOL(_bhSysCallInit);

void bhSysCallDiscChange()
{ 
    njFogDisable(); 

    njSetBackColor(0x00000000, 0x00000000, 0x00000000);  

    if (Adv_ChangeDiscScreen() != 0) 
    { 
        njWaitVSync(); 

        njSetPaletteMode(2); 

        sys->tk_flg = sys->dcg_tkbak; 
        sys->ts_flg = sys->dcg_tsbak; 
    }
}

MERGE_POOL(_bhSysCallDiscChange);

void bhSysCallSoundMuseum() 
{ 
    njFogDisable();

    njSetBackColor(0x00000000, 0x00000000, 0x00000000);

    if (Adv_SoundMuseum() != 0) 
    { 
        sys->tk_flg = 0x300008;
    }
}

MERGE_POOL(_bhSysCallSoundMuseum);

void bhSysCallWarning()
{ 
    njFogDisable(); 

    njSetBackColor(0x00000000, 0x00000000, 0x00000000);  

    if (Adv_FirstWarningMessage() != 0)
    { 
        sys->tk_flg = 0x300004; 
    }
}

MERGE_POOL(_bhSysCallWarning);

void bhSysCallIpl()
{ 
    njFogDisable(); 

    njSetBackColor(0x00000000, 0x00000000, 0x00000000);

    if (Adv_CapcomLogo() != 0)
    { 
        sys->tk_flg = 0x300008; 
    }
}

MERGE_POOL(_bhSysCallIpl);

void bhSysCallFirstmovie() 
{
    njFogDisable();

    njSetBackColor(0x00000000, 0x00000000, 0x00000000);

    switch (Adv_BioCvTitle()) 
    {
    case 1:
        sys->ss_flg |= 0x400200;

        sys->pdm_keytpb = sys->keytype;

        sys->keytype = 0;

        sys->tk_flg = 0x300010;
        break;
    case 2:
        sys->ss_flg &= ~0x200;
        sys->tk_flg = 0x300010;
        break;
    case 3:
        sys->ss_flg |= 0x200;
        sys->tk_flg = 0x308040;

        *(int*)&sys->typ_md0 = 0;
        break;
    case 4:
        sys->tk_flg = 0x310000;

        *(int*)&sys->typ_md0 = 0;
        break;
    case 5:
        sys->tk_flg = 0x380000;
        break;
    case 6:
        sys->ss_flg &= ~0x200;
        sys->tk_flg = 0x300010;
        break;
    }
}

MERGE_POOL(_bhSysCallFirstmovie);

void bhSysCallTitle() 
{ 
    njFogDisable(); 

    njSetBackColor(0x00000000, 0x00000000, 0x00000000);

    sys->tk_flg = 0x300020; 
}

MERGE_POOL(_bhSysCallTitle);

INLINE_ASM(_bhSysCallOpening, 0x234, "asm/nonmatching/./system/_bhSysCallOpening.src");

void bhSysCallPad()
{
    if ((sys->ss_flg & 0x40000000))
    {
        sys->sp_flg = ~0x0;
        sys->ss_flg &= ~0x40000000;
    }

    if ((sys->sp_flg & 0x20))
    {
        bhSetPad();
    }

    if (((sys->cb_flg & 0x4)) || (((sys->tk_flg & 0x1000)) && (!(sys->ts_flg & 0x1000))))
    {
        sys->pad_on &= 0x1188F;
        sys->pad_ps &= 0x1188F;
    }
}

MERGE_POOL(_bhSysCallPad);

INLINE_ASM(_bhSysCallGame, 0x84, "asm/nonmatching/./system/_bhSysCallGame.src");

INLINE_ASM(_bhCheckSubTask, 0x280, "asm/nonmatching/./system/_bhCheckSubTask.src");

INLINE_ASM(_bhSysCallEvent, 0x2a0, "asm/nonmatching/./system/_bhSysCallEvent.src");

void bhSysCallMap()
{
    switch (sys->mpmd)
    {
    case 0:
        if (!(sys->cb_flg & 0x2))
        {
            sys->sp_flg |= 0x20;

            sys->ts_flg |= 0x180;

            njFogDisable();

            if ((sys->cb_flg & 0x10000))
            {
                bhInitMap(MP_SET_EVENT);
            }
            else
            {
                bhInitMap(MP_SET_GAME);
            }

            bhSetMap();

            sys->mpmd++;
        }

        break;
    case 1:
        {
            int bol;

            bol = bhControlMap();

            if ((sys->cb_flg & 0x2))
            {
                bhControlScreenFade();
            }

            if (sys->fade_an > 0)
            {
                bhDrawScreenFade();
            }

            if (bol == 0)
            {
                bhExitMap();

                sys->mpmd++;
            }
            else
            {
                break;
            }
        }
    case 2:
        sys->st_flg &= ~0x40000;

        sys->sp_flg = ~0x0;

        sys->st_flg &= ~0x40000;

        sys->ts_flg |= 0x400;
        sys->ts_flg &= ~0x180;

        sys->gm_flg |= 0x10;

        sys->bcl_ct = 1;

        sys->gm_flg |= 0x8000;

        if ((sys->st_flg & 0x2))
        {
            njFogEnable();
        }

        bhSetScreenFade(sys->fade_pbk, 3.0f);

        bhStandPlayerMotion();
        break;
    case 4:
        njFogDisable();

        sys->fade_pbk = 0;

        bhInitMap(MP_SET_SUB);

        bhSetMap();

        sys->mpmd++;
    case 5:
        {
            int bol;

            bol = bhControlMap();

            if ((sys->cb_flg & 0x2))
            {
                bhControlScreenFade();
            }

            if (sys->fade_an > 0)
            {
                bhDrawScreenFade();
            }

            if (bol == 0)
            {
                bhExitMap();

                sys->mpmd++;
            }
            else
            {
                break;
            }
        }
    case 6:
        if ((sys->st_flg & 0x2))
        {
            njFogEnable();
        }

        sys->st_flg &= ~0x40000;

        sys->ts_flg |= 0x400;

        sys->tk_flg |= 0x200;

        sys->ts_flg &= ~0x200;

        sys->st_flg |= 0x8;
        break;
    }

    StatusMapFlagInit();
}

MERGE_POOL(_bhSysCallMap);

void bhSysCallItemselect()
{
    njFogDisable();

    njPrintSize(16);

    ItemTaskCheck();

    if (!(sys->ts_flg & 0x200)) 
    {
        StatusMain();
    } 
    else 
    {
        bhDeleteYakkyou();

        bhSetScreenFade(sys->fade_pbk, 3.0f);

        bhDrawScreenFade();

        sys->bcl_ct = 1;

        sys->gm_flg |= 0x8000;
    }

    njPrintSize(13);

    if ((sys->st_flg & 0x2))
    {
        njFogEnable();
    }
}

MERGE_POOL(_bhSysCallItemselect);

INLINE_ASM(_bhSysCallDoordemo, 0x254, "asm/nonmatching/./system/_bhSysCallDoordemo.src");

INLINE_ASM(_bhSysCallMovie, 0x2e8, "asm/nonmatching/./system/_bhSysCallMovie.src");

void bhSysCallEnding() 
{ 
    ControlRanking();
}

MERGE_POOL(_bhSysCallEnding);

void bhSysCallGameover()
{ 
    bhControlGameOver();
}

MERGE_POOL(_bhSysCallGameover);

void bhSysCallTypewriter() 
{ 
    if ((sys->ts_flg & 0x80))
    { 
        njFogDisable(); 
    } 

    ControlTypewriter();
}

MERGE_POOL(_bhSysCallTypewriter);

INLINE_ASM(_bhSysCallOption, 0xe2, "asm/nonmatching/./system/_bhSysCallOption.src");

void bhSysCallCompEvent() 
{ 
    bhControlSpEvtComputer();
}

MERGE_POOL(_bhSysCallCompEvent);

INLINE_ASM(_bhSysCallMonitor, 0x17f4, "asm/nonmatching/./system/_bhSysCallMonitor.src");

INLINE_ASM(_bhSysCallSndMonitor, 0x1c4, "asm/nonmatching/./system/_bhSysCallSndMonitor.src");

INLINE_ASM(_bhSysCallScreenSaver, 0x2a6, "asm/nonmatching/./system/_bhSysCallScreenSaver.src");

void bhReturnTitle()
{ 
    sys->ss_flg |= 0x20000; 

    bhExitGame(); 

    if (!(sys->ss_flg & 0x200000))
    { 
        sys->tk_flg = 0x300008;
    } 
    else 
    { 
        sys->ss_flg &= ~0x200000; 
        sys->tk_flg = 0x300004; 
    }

    sys->ts_flg = 0; 

    sys->ss_flg &= ~0x20000; 
    sys->ss_flg |= 0x1000; 
}

MERGE_POOL(_bhReturnTitle);

INLINE_ASM(_bhExitGame, 0x9c, "asm/nonmatching/./system/_bhExitGame.src", void bhExitGame());

void bhSetEventTimer(int mode)
{ 
    sys->evt_tmd = mode + 1; 

    switch (mode) 
    { 
    case 0:
        bhStFlg(sys->ev_flg, 0x45); 

        sys->evt_tim = 2700; 

        sys->evt_tdg = 900; 
        break; 
    case 1:
        bhStFlg(sys->ev_flg, 0x43); 

        sys->evt_tim = 18000; 

        sys->evt_tdg = 3600; 
        break; 
    case 2:
        bhStFlg(sys->ev_flg, 0x46); 

        sys->evt_tim = 18000; 

        sys->evt_tdg = 3600; 

        sys->evt_fcd = 900; 
        sys->evt_fcdct = 0; 
        break;
    }
}

MERGE_POOL(_bhSetEventTimer);
