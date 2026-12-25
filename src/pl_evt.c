#include "main.h"
#include "effect.h"
#include "hitchk.h"
#include "pl_evt.h"
#include "player.h"
#include "pwksub.h"
#include "sdfunc.h"
#include "subpl.h"

typedef void (*bhCPM0_event_proc)();

extern unsigned char basic_motion_pl[32][2];
extern bhCPM0_event_proc bhCPM0_event_tbl[10];

void bhCPM0_event()
{
    bhCPM0_event_tbl[plp->mode2]();
}

MERGE_POOL(_bhCPM0_event);

INLINE_ASM(_pl_smove00, 0x11e, "asm/nonmatching/./pl_evt/_pl_smove00.src");

INLINE_ASM(_pl_smove01, 0x30e, "asm/nonmatching/./pl_evt/_pl_smove01.src");

INLINE_ASM(_pl_smove02, 0x39a, "asm/nonmatching/./pl_evt/_pl_smove02.src");

INLINE_ASM(_pl_smove03, 0x360, "asm/nonmatching/./pl_evt/_pl_smove03.src");

INLINE_ASM(_pl_smove04, 0x3a0, "asm/nonmatching/./pl_evt/_pl_smove04.src");

void pl_smove05()
{
    switch (plp->mode3)
    { 
    case 0:
        plp->mtn_md &= ~0x2;

        plp->hokan_rate = 49152;
        plp->hokan_count = 8;

        plp->mtn_add = 65536;

        switch (plp->ct0)
        {
        case 0:
            plp->mode3 = 1;
            break;
        case 1:
            plp->mode3 = 3;
            break;
        case 2:
            plp->mode3 = 4;
            break;
        }

        plp->mtn_no = basic_motion_pl[plp->mode1][1];
        break;
    case 1:
        if ((plp->mnwP[plp->mtn_no].frm_num - 1) <= ((unsigned int)plp->frm_no / 65536))
        {
            plp->hokan_rate = 49152;
            plp->hokan_count = 4;

            plp->mtn_add = 65536;

            plp->mode3 = 2;
        }

        break;
    case 2:
        break;
    case 3:
        if ((plp->ct2 - 1) <= ((unsigned int)plp->frm_no / 65536))
        {
            plp->hokan_rate = 49152;
            plp->hokan_count = 4;

            plp->mtn_add = 65536;

            plp->frm_no = (plp->ct2 - 2) * 65536;
        }

        break;
    case 4:
        plp->ct2 = (unsigned int)plp->frm_no / 65536;

        plp->frm_no = (plp->ct2 - 1) * 65536;
        break;
    }
}

MERGE_POOL(_pl_smove05);

INLINE_ASM(_pl_smove06, 0x25e, "asm/nonmatching/./pl_evt/_pl_smove06.src");

INLINE_ASM(_pl_smove07, 0x24a, "asm/nonmatching/./pl_evt/_pl_smove07.src");

INLINE_ASM(_pl_smove08, 0x150, "asm/nonmatching/./pl_evt/_pl_smove08.src");
