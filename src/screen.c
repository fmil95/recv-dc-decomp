#include "main.h"
#include "camera.h"
#include "cut.h"
#include "game.h"
#include "light.h"
#include "pwksub.h"
#include "screen.h"

extern short uv_tab_bhDrawThermoNumber[10][8];

INLINE_ASM(_func_8C0F1D90, 0x66, "asm/nonmatching/./screen/_func_8C0F1D90.src");

void bhSetScreenFade(unsigned int argb, float ct)
{
    sys->cb_flg |= 0x2;

    sys->fade_pbk = ((unsigned int)sys->fade_ap << 24) | ((unsigned int)sys->fade_rp << 16) | ((unsigned int)sys->fade_gp << 8) | (unsigned int)sys->fade_bp;

    sys->fade_ct = 0;

    if (ct <= 1.0f) 
    {
        sys->fade_hkn = 1.0f;
    } 
    else
    {
        sys->fade_hkn = 1.0f + ct;
    }

    sys->fade_ao = sys->fade_an;
    sys->fade_ro = sys->fade_rn;
    sys->fade_go = sys->fade_gn;
    sys->fade_bo = sys->fade_bn;

    sys->fade_ap = (argb >> 24);
    sys->fade_rp = (argb >> 16) & 0xFF;
    sys->fade_gp = (argb >> 8) & 0xFF;
    sys->fade_bp = argb & 0xFF;
}

MERGE_POOL(_bhSetScreenFade);

INLINE_ASM(_bhControlScreenFade, 0x122, "asm/nonmatching/./screen/_bhControlScreenFade.src");

INLINE_ASM(_bhDrawScreenFade, 0xfe, "asm/nonmatching/./screen/_bhDrawScreenFade.src");

INLINE_ASM(_func_8C0F217A, 0x2d0, "asm/nonmatching/./screen/_func_8C0F217A.src");

void bhInitScreenSaver()
{
    *(int*)&sys->ssv_md0 = 0;

    sys->ssv_tim = 0;

    sys->ssv_ct = 0;

    sys->ssv_hkn = 0.0f;
    sys->ssv_ao = sys->ssv_an = sys->ssv_ap = 0;
}

MERGE_POOL(_bhInitScreenSaver);

void bhSetScreenSaver(unsigned int alpha, float ct)
{
    sys->ssv_md0 = 1;

    sys->ssv_ct = 0;

    sys->ssv_hkn = ct;

    sys->ssv_ao = sys->ssv_an;

    sys->ssv_ap = alpha;
}

MERGE_POOL(_bhSetScreenSaver);

void bhControlScreenSaver()
{
    sys->ssv_an += (sys->ssv_ap - sys->ssv_ao) / sys->ssv_hkn;

    sys->ssv_ct += 1.0f;

    if (sys->ssv_ct >= sys->ssv_hkn) 
    {
        sys->ssv_md0 = 2;

        sys->ssv_an = sys->ssv_ap;
    }
}

MERGE_POOL(_bhControlScreenSaver);

INLINE_ASM(_bhDrawScreenSaver, 0xcc, "asm/nonmatching/./screen/_bhDrawScreenSaver.src");

void bhControlCinesco()
{   
    if (((sys->cb_flg & 0x4)) && (!(sys->cb_flg & 0x40))) 
    {
        sys->cine_ap = 1.0f;
    } 
    else
    {
        sys->cine_ap = 0;
    }

    sys->cine_an += 0.1f * (sys->cine_ap - sys->cine_an);

    if ((!(sys->cb_flg & 0x4)) && (sys->cine_an < 0.004f))
    {
        sys->cine_an = 0;
    }
}

MERGE_POOL(_bhControlCinesco);

INLINE_ASM(_bhDrawCinesco, 0x124, "asm/nonmatching/./screen/_bhDrawCinesco.src");

INLINE_ASM(_bhDrawScope, 0x52c, "asm/nonmatching/./screen/_bhDrawScope.src");

INLINE_ASM(_bhDrawScopeNumber, 0xc4, "asm/nonmatching/./screen/_bhDrawScopeNumber.src");

INLINE_ASM(_bhDrawThermometer, 0x3c2, "asm/nonmatching/./screen/_bhDrawThermometer.src");

void bhDrawThermoNumber(float px, float py, int num, unsigned int argb)
{
    NJS_POINT2COL p2c;
    NJS_POINT2 p[4];
    NJS_COLOR col[4]; 
    NJS_COLOR uv[4];
    p2c.p = p;

    p2c.col = col;

    p2c.tex = uv;

    p2c.num = 1;

    col[3].color = col[2].color = col[1].color = col[0].color = argb;

    uv[0].tex.u = uv_tab_bhDrawThermoNumber[num][0];
    uv[0].tex.v = uv_tab_bhDrawThermoNumber[num][1];

    uv[1].tex.u = uv_tab_bhDrawThermoNumber[num][2] - 1;
    uv[1].tex.v = uv_tab_bhDrawThermoNumber[num][3];

    uv[2].tex.u = uv_tab_bhDrawThermoNumber[num][4] - 1;
    uv[2].tex.v = uv_tab_bhDrawThermoNumber[num][5] - 1;

    uv[3].tex.u = uv_tab_bhDrawThermoNumber[num][6];
    uv[3].tex.v = uv_tab_bhDrawThermoNumber[num][7] - 1;

    p[0].x = px;
    p[0].y = py;

    p[1].x = 32.0f + px;
    p[1].y = py;

    p[2].x = 32.0f + px;
    p[2].y = 48.0f + py;

    p[3].x = px;
    p[3].y = 48.0f + py;

    njDrawPolygon2D(&p2c, 4, -0.94f, 0x80000060);
}

MERGE_POOL(_bhDrawThermoNumber);

INLINE_ASM(_bhDrawFullScreenRenderTexture, 0x454, "asm/nonmatching/./screen/_bhDrawFullScreenRenderTexture.src");

INLINE_ASM(_bhDrawSmallScreenRenderTexture, 0x310, "asm/nonmatching/./screen/_bhDrawSmallScreenRenderTexture.src");
