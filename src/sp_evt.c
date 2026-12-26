#include "main.h"
#include "flag.h"
#include "message.h"
#include "njplus.h"
#include "player.h"
#include "pwksub.h"
#include "screen.h"
#include "sdfunc.h"
#include "sp_evt.h"

typedef void (*bhCtrSpEvtCom_mode0_proc)();

extern bhCtrSpEvtCom_mode0_proc bhCtrSpEvtCom_mode0[3];

void bhControlSpEvtComputer()
{
    bhCtrSpEvtCom_mode0[sys->com_md0]();
}

MERGE_POOL(_bhControlSpEvtComputer);

void bhKeepSpEvtComputer()
{
    if (!(sys->com_flg & 0x1))
    {
        sys->com_flg |= 0x1;

        sys->com_exp = bhGetFreeMemory(sizeof(COM_EVT_WORK), 32);
    }
}

MERGE_POOL(_bhKeepSpEvtComputer);

INLINE_ASM(_bhInitSpEvtComputer, 0x1ac, "asm/nonmatching/./sp_evt/_bhInitSpEvtComputer.src");

INLINE_ASM(_bhMainSpEvtComputer, 0x626, "asm/nonmatching/./sp_evt/_bhMainSpEvtComputer.src");

INLINE_ASM(_bhExitSpEvtComputer, 0x12e, "asm/nonmatching/./sp_evt/_bhExitSpEvtComputer.src");

INLINE_ASM(_bhEntrySpEvtComputer, 0x8c4, "asm/nonmatching/./sp_evt/_bhEntrySpEvtComputer.src");

INLINE_ASM(_bhDrawSpEvtComputer, 0x3ec, "asm/nonmatching/./sp_evt/_bhDrawSpEvtComputer.src");

INLINE_ASM(_func_8C12245C, 0xee, "asm/nonmatching/./sp_evt/_func_8C12245C.src");

void bhDrawSpEvtComVal(int val, float px, float py)
{
    QUAD qt; 

    qt.x1 = px;
    qt.y1 = py;

    qt.x2 = 16.0f + px;
    qt.y2 = 20.0f + py;

    qt.u1 = (((val % 8) * 16) + 204) / 512.0f;
    qt.v1 = (((val / 8) * 24) + 208) / 512.0f;

    qt.u2 = 0.03125f  + qt.u1;
    qt.v2 = 0.046875f + qt.v1;

    njQuadTextureStart(1);

    njSetQuadTexture(2, 0xFFC0C0C0);

    njDrawQuadTexture(&qt, 0.15f);

    njQuadTextureEnd();
}

MERGE_POOL(_bhDrawSpEvtComVal);

void bhDrawSpEvtComBar(int barno, int col0, int col1)
{
    QUAD qt;         
    COM_EVT_WORK* ce;

    ce = sys->com_exp;

    njQuadTextureStart(1);

    qt.x1 = 364.0f;
    qt.y1 = (barno * 20) + 344;

    qt.x2 = qt.x1 + ce->bar[barno][2];
    qt.y2 = 12.0f + qt.y1;

    qt.u1 = 0.40039063f;
    qt.v1 = ((col1 * 12) + 156) / 512.0f;

    qt.u2 = 0.6796875f;
    qt.v2 = ((col1 * 12) + 168) / 512.0f;

    njSetQuadTexture(2, 0xFFC0C0C0);

    njDrawQuadTexture(&qt, 0.15f);

    qt.x1 = 364.0f;
    qt.y1 = (barno * 20) + 344;

    qt.x2 = qt.x1 + ce->bar[barno][0];
    qt.y2 = 12.0f + qt.y1;

    qt.u1 = 0.40039063f;
    qt.v1 = ((col0 * 12) + 156) / 512.0f;

    qt.u2 = 0.6796875f;
    qt.v2 = ((col0 * 12) + 168) / 512.0f;

    njSetQuadTexture(2, 0xFFC0C0C0);

    njDrawQuadTexture(&qt, 0.151f);

    njQuadTextureEnd();
}

MERGE_POOL(_bhDrawSpEvtComBar);

INLINE_ASM(_func_8C1227DC, 0x25e, "asm/nonmatching/./sp_evt/_func_8C1227DC.src");

void bhSetSpEvtComFade(float fdst, float fcnt)
{
    COM_EVT_WORK* ce;

    ce = sys->com_exp;

    ce->fdst = fdst;

    ce->fcal = (fdst - ce->fsrc) / fcnt;

    ce->fcnt = fcnt;

    sys->com_flg |= 0x2;
}

MERGE_POOL(_bhSetSpEvtComFade);

void bhCalcSpEvtComFade() 
{
    COM_EVT_WORK* ce;
    int nn;

    ce = sys->com_exp;

    ce->fsrc += ce->fcal;

    ce->fcnt -= 1.0f;

    if (ce->fcnt <= 0)
    {
        sys->com_flg &= ~0x2;

        ce->fsrc = ce->fdst;
    }

    nn = (unsigned int)(ce->fsrc * 255.0f);

    if (nn < 0)
    {
        nn = 0;
    } 

    if (nn > 255)
    {
        nn = 255;
    }

    ce->fcol = nn << 24;
}

MERGE_POOL(_bhCalcSpEvtComFade);

void bhDrawSpEvtComFade()
{
    COM_EVT_WORK* ce; 
    NJS_POINT2COL p2c; 
    NJS_POINT2 p[4];   
    NJS_COLOR col[4];  

    ce = sys->com_exp;

    p2c.p   = p;
    p2c.col = col;
    p2c.tex = NULL;
    p2c.num = 1;

    p2c.col[0].color = ce->fcol;
    p2c.col[1].color = ce->fcol;
    p2c.col[2].color = ce->fcol;
    p2c.col[3].color = ce->fcol;

    p[0].x = 0;
    p[0].y = 0;

    p[1].x = 640.0f; 
    p[1].y = 0;

    p[2].x = 640.0f;
    p[2].y = 480.0f;

    p[3].x = 0;
    p[3].y = 480.0f;

    njDrawPolygon2D(&p2c, 4, -0.8f, 0x60);
}

MERGE_POOL(_bhDrawSpEvtComFade);

void bhEntrySpEvtBoxLine(NJS_LINE* line)
{
    COM_EVT_WORK* ce; 
    int i;           

    ce = sys->com_exp;

    for (i = 0; i < 128; i++) 
    {
        if (!(ce->lnfg[i] & 0x1))
        {
            ce->lnfg[i] = 1;

            ce->line[i].px = line->px;
            ce->line[i].py = line->py;
            ce->line[i].pz = line->pz;

            ce->line[i].vx = line->vx;
            ce->line[i].vy = line->vy;
            ce->line[i].vz = line->vz;

            ce->lnct[i] = 240;
            break;
        }
    }
}

MERGE_POOL(_bhEntrySpEvtBoxLine);

INLINE_ASM(_bhDrawSpEvtBoxLine, 0x16c, "asm/nonmatching/./sp_evt/_bhDrawSpEvtBoxLine.src");

INLINE_ASM(_bhClearComEvtText, 0x3c, "asm/nonmatching/./sp_evt/_bhClearComEvtText.src");

INLINE_ASM(_bhInitComEvtScript, 0xdc, "asm/nonmatching/./sp_evt/_bhInitComEvtScript.src");

INLINE_ASM(_bhControlComEvtScript, 0x602, "asm/nonmatching/./sp_evt/_bhControlComEvtScript.src");

INLINE_ASM(_bhControlComEvtKeyboard, 0x47a, "asm/nonmatching/./sp_evt/_bhControlComEvtKeyboard.src");
