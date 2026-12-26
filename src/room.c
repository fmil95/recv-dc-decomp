#include "main.h"
#include "MdlPut.h"
#include "binfunc.h"
#include "camera.h"
#include "dread.h"
#include "effect.h"
#include "eneset.h"
#include "face.h"
#include "flag.h"
#include "hitchk.h"
#include "light.h"
#include "njplus.h"
#include "objitm.h"
#include "player.h"
#include "pwksub.h"
#include "room.h"
#include "screen.h"
#include "sdfunc.h"
#include "system.h"

void bhInitRoom()
{
    npSetMemory((unsigned char*)rom, sizeof(ROM_WORK), 0);
}

MERGE_POOL(_bhInitRoom);

void bhInitReadRDT()
{
    sys->gm_flg |= 0x2;

    bhInitRoomChangeSystem();
    bhInitCamera();
    bhInitEnemy();
    bhInitRoom();

    bhClearEffect();
}

MERGE_POOL(_bhInitReadRDT);

INLINE_ASM(_bhSetRDT, 0x6f8, "asm/nonmatching/./room/_bhSetRDT.src");

INLINE_ASM(_bhFinishRoom, 0x658, "asm/nonmatching/./room/_bhFinishRoom.src");

INLINE_ASM(_bhSetEneMdl, 0x21c, "asm/nonmatching/./room/_bhSetEneMdl.src");

INLINE_ASM(_bhSetEneMtn, 0x90, "asm/nonmatching/./room/_bhSetEneMtn.src");

INLINE_ASM(_bhSetRoomMtn, 0x94, "asm/nonmatching/./room/_bhSetRoomMtn.src");

INLINE_ASM(_bhSetObjMdl, 0x88, "asm/nonmatching/./room/_bhSetObjMdl.src");

void bhSetItmMdl(unsigned char* datp, ETTY_WORK* ep, int mdlno, int eno) // third parameter is not present on the DWARF
{
    O_WRK* epp;

    if ((epp = bhSetItem(ep, eno, NULL)) != NULL) 
    {
        npSetMemory((unsigned char*)epp->mdl, sizeof(O_WRK) / 50, 0);

        bhMlbBinRealize(datp, epp->mdl);

        epp->mlwP = epp->mdl;
    }
}

MERGE_POOL(_bhSetItmMdl);

void bhSetEffectTable()
{
    EF_WRK* ep; 
    int i;      

    ep = rom->effp;

    for (i = 0; i < rom->eff_n; i++, ep++) 
    {
        sys->efid[i] = bhSetEffectTb((EF_WORK*)ep, NULL, NULL, 0);

        bhSetEffectLink(ep, i);
    }
}

MERGE_POOL(_bhSetEffectTable);

INLINE_ASM(_bhSetEffectLink, 0x1a2, "asm/nonmatching/./room/_bhSetEffectLink.src", void bhSetEffectLink(EF_WRK* efp, int efid));

void bhSetDoorDemo(unsigned int attr, int stg_no, int rom_no, unsigned int pos_no, unsigned int dor_tp) 
{
    int etmf; 

    if ((sys->sp_flg & 0x200)) 
    {
        etmf = 1;
    } 
    else 
    {
        etmf = 0;
    }

    sys->sp_flg = 0;

    sys->sp_flg |= 0x48;

    if (etmf != 0) 
    {
        sys->sp_flg |= 0x200;
    }

    plp->stflg |= 0x80010000;

    sys->cb_flg |= 0x1;
    sys->st_flg &= ~0x400200;

    sys->ddmd = 0;

    sys->door.flg = attr;

    sys->door.stg_no = stg_no;
    sys->door.rom_no = rom_no;
    sys->door.pos_no = pos_no;

    sys->door.dor_tp = dor_tp;

    if (((sys->gm_flg & 0x40)) && ((sys->st_flg & 0x800000))) 
    {
        sys->gm_flg &= ~0x40;

        if (!(sys->gm_flg & 0x1000000)) 
        {
            sys->gm_flg &= ~0x80;
        }

        if ((sys->st_flg & 0x800000))
        {
            sys->st_flg &= ~0x800000;
            sys->gm_flg &= ~0x80000;

            sys->pt_flg |= 0x1;
        }
    }
}

MERGE_POOL(_bhSetDoorDemo);

void bhStartDoorDemo()
{
    DOOR_WORK* ddp;
    int etmf;

    ddp = &sys->door;

    switch (sys->ddmd)
    {
    case 0:
        bhSetScreenFade(0xFF000000, 10.0f);

        SendSoundCommand(2);

        *(int*)&sys->door.mode0 = 0;

        sys->door.ct0 = 0;
        sys->door.ct1 = 0;
        sys->door.ct2 = 0;
        sys->door.ct3 = 0;

        sys->ts_flg |= 0x100000;
        sys->ts_flg &= ~0x800;

        if ((sys->sp_flg & 0x200))
        {
            etmf = 1;
        }
        else
        {
            etmf = 0;
        }

        sys->sp_flg = 0;

        sys->sp_flg |= 0x48;

        if (etmf != 0)
        {
            sys->sp_flg |= 0x200;
        }

        sys->pad_on = sys->pad_ps = 0;

        sys->ef_ct = sys->ef_ctb;

        sys->error = 0;

        sys->stg_no = ddp->stg_no;
        sys->rom_no = ddp->rom_no;
        sys->pos_no = ddp->pos_no;

        *(int*)&sys->mn_mode0 = 2;

        sys->ddmd = 1;
        break;
    case 1:
        if ((sys->ts_flg & 0x800))
        {
            bhSetScreenFade(0, 5.0f);

            sys->fade_pbk = 0;

            sys->cb_flg &= ~0x1;

            sys->sp_flg = -1;

            bhCheckCut(1);
        }

        break;
    }
}

MERGE_POOL(_bhStartDoorDemo);

INLINE_ASM(_func_8C0FEA50, 0x58, "asm/nonmatching/./room/_func_8C0FEA50.src");

INLINE_ASM(_bhPushGameData, 0x100, "asm/nonmatching/./room/_bhPushGameData.src");

INLINE_ASM(_bhPopGameData, 0xa8, "asm/nonmatching/./room/_bhPopGameData.src");
