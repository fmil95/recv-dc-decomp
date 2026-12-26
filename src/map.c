#include "main.h"
#include "binfunc.h"
#include "event.h"
#include "flag.h"
#include "map.h"
#include "njplus.h"
#include "pwksub.h"
#include "screen.h"
#include "sdfunc.h"

extern map_wrk* mwP;
extern NJS_COLOR col_MapDrawLine2[2];
extern NJS_POINT2 pnt_MapDrawLine2[2];
extern NJS_POINT2COL p2c_MapDrawLine2;

INLINE_ASM(_bhInitMap, 0x2d2, "asm/nonmatching/./map/_bhInitMap.src");

void bhSetMap()
{

}

MERGE_POOL(_bhSetMap);

INLINE_ASM(_bhExitMap, 0x70, "asm/nonmatching/./map/_bhExitMap.src");

INLINE_ASM(_bhReadMapData, 0xe4, "asm/nonmatching/./map/_bhReadMapData.src");

INLINE_ASM(_MapCnvStatus2Flag, 0xd8, "asm/nonmatching/./map/_MapCnvStatus2Flag.src");

INLINE_ASM(_bhControlMap, 0x4a8, "asm/nonmatching/./map/_bhControlMap.src");

INLINE_ASM(_func_8C11A4E0, 0xb0, "asm/nonmatching/./map/_func_8C11A4E0.src");

static void MapViewMain()
{
    NJS_MATRIX* mtxP;

    mtxP = mwP->vew_mtxP;

    njUnitMatrix(mtxP);

    njRotateX(mtxP, 32768);

    njTranslate(mtxP, 0, 0, -mwP->vew_zom);

    njRotateZ(mtxP, -mwP->vew_ang[2]);
    njRotateX(mtxP, -mwP->vew_ang[0]);
    njRotateY(mtxP, -mwP->vew_ang[1]);

    njTranslate(mtxP, -mwP->vew_pos.x, -mwP->vew_pos.y, -mwP->vew_pos.z);
}

MERGE_POOL(_MapViewMain);

INLINE_ASM(_MapLightMain, 0x108, "asm/nonmatching/./map/_MapLightMain.src");

INLINE_ASM(_func_8C11A754, 0x178, "asm/nonmatching/./map/_func_8C11A754.src");

INLINE_ASM(_MapCodeProcess, 0x5a6, "asm/nonmatching/./map/_MapCodeProcess.src");

INLINE_ASM(_MapBoolSet, 0x34, "asm/nonmatching/./map/_MapBoolSet.src");

INLINE_ASM(_MapDrawMarker, 0x186, "asm/nonmatching/./map/_MapDrawMarker.src");

INLINE_ASM(_MapDrawBackground, 0x10e, "asm/nonmatching/./map/_MapDrawBackground.src");

INLINE_ASM(_MapDrawSprite, 0xd6, "asm/nonmatching/./map/_MapDrawSprite.src");

INLINE_ASM(_MapGetFloorNo, 0x78, "asm/nonmatching/./map/_MapGetFloorNo.src");

INLINE_ASM(_MapPurgeTree, 0xf4, "asm/nonmatching/./map/_MapPurgeTree.src");

INLINE_ASM(_MapFuncInit, 0x90, "asm/nonmatching/./map/_MapFuncInit.src");

INLINE_ASM(_MapFuncAlloc, 0x58, "asm/nonmatching/./map/_MapFuncAlloc.src");

INLINE_ASM(_MapFuncFree, 0x16, "asm/nonmatching/./map/_MapFuncFree.src", static void MapFuncFree(func_wrk_typ* fwP));

INLINE_ASM(_func_8C11B47A, 0xe, "asm/nonmatching/./map/_func_8C11B47A.src");

static func_wrk_typ* MapFuncIns(func_wrk_typ* bsP, func_wrk_typ* fwP)
{
    fwP->nextP = bsP->nextP;
    fwP->prevP = bsP;

    bsP->nextP->prevP = fwP;
    bsP->nextP        = fwP;

    // no return 
}

MERGE_POOL(_MapFuncIns);

INLINE_ASM(_MapFuncExec, 0x38, "asm/nonmatching/./map/_MapFuncExec.src");

INLINE_ASM(_FsubMapDraw, 0x7a, "asm/nonmatching/./map/_FsubMapDraw.src");

INLINE_ASM(_FsubBackDraw, 0x22, "asm/nonmatching/./map/_FsubBackDraw.src");

INLINE_ASM(_MapEntrySprite, 0x54, "asm/nonmatching/./map/_MapEntrySprite.src");

INLINE_ASM(_FsprSpriteDraw, 0x36, "asm/nonmatching/./map/_FsprSpriteDraw.src", static int FsprSpriteDraw(FS_WORK* fsP));

static int FsprSilhouetteDraw(FS_WORK* fsP)
{
    FSD_WORK* fsdP; 
    FSC_WORK* fscP; 
    int bol;       
    int col_bak;    

    fsdP = &fsP->spr_dsp;
    fscP = &fsP->spr_cnt;

    bol = 1; 

    switch (fscP->spr_mde) 
    {                          
    case 0:
        col_bak = fsdP->spr_col;

        fscP->count++;

        if (++fscP->count >= 0xFF) 
        {
            fscP->count   = 0xFF;
            fscP->spr_mde = 1;
        }

        fsdP->spr_col = (fsdP->spr_col & 0xFFFFFF) | (fscP->count << 24);

        bol = FsprSpriteDraw(fsP);

        fsdP->spr_col = col_bak;
        break;
    case 1:
        bol = FsprSpriteDraw(fsP);
        break;
    }

    return bol; 
}

MERGE_POOL(_FsprSilhouetteDraw);

INLINE_ASM(_FsprArrowDraw, 0x1f6, "asm/nonmatching/./map/_FsprArrowDraw.src");

INLINE_ASM(_FsprArrowDraw2, 0x13c, "asm/nonmatching/./map/_FsprArrowDraw2.src");

INLINE_ASM(_MapEntryTask, 0x46, "asm/nonmatching/./map/_MapEntryTask.src");

static int FsubTaskMain(FT_WORK* ftP) 
{
    if (ftP->tskP(&ftP->tsk_sub) == 0) 
    {
        *ftP->map_mdeP = ftP->chg_mde;

        MapFuncFree((func_wrk_typ*)ftP);
    }

    return 1;
}

MERGE_POOL(_FsubTaskMain);

static int FtskMapWait()
{
    int bol;

    bol = 1;

    if (!(sys->st_flg & 0x8)) 
    {
        bol = 0;
    }

    return bol;
}

MERGE_POOL(_FtskMapWait);

static int FtskMapExit() 
{
    int bol;

    bol = 1;

    if (!(sys->cb_flg & 0x2)) 
    {
        bol = 0;
    }

    return bol;
}

MERGE_POOL(_FtskMapExit);

static int FtskMapRead(FTS_WORK* ftsP) 
{
    int bol;

    bol = 1;

    switch (ftsP->param3) 
    {                          
    case 0:
        mwP->fil_mode = 0;

        ftsP->param3++;
    case 1:
        if (bhReadMapData((char*)ftsP->param0) != 0) 
        {
            bol = 0;
        }

        break;
    }

    return bol;
}

MERGE_POOL(_FtskMapRead);

INLINE_ASM(_FtskMapNormal, 0xdc, "asm/nonmatching/./map/_FtskMapNormal.src");

INLINE_ASM(_FtskMapZoom, 0x230, "asm/nonmatching/./map/_FtskMapZoom.src");

INLINE_ASM(_FsubGaugeDrawZ, 0x22c, "asm/nonmatching/./map/_FsubGaugeDrawZ.src");

INLINE_ASM(_FsubGaugeDrawX, 0x248, "asm/nonmatching/./map/_FsubGaugeDrawX.src");

INLINE_ASM(_FsubGaugeDraw, 0xe8, "asm/nonmatching/./map/_FsubGaugeDraw.src");

INLINE_ASM(_MapTagInit, 0x30, "asm/nonmatching/./map/_MapTagInit.src");

INLINE_ASM(_MapTagEntry, 0x84, "asm/nonmatching/./map/_MapTagEntry.src");

INLINE_ASM(_MapTagConnect, 0x130, "asm/nonmatching/./map/_MapTagConnect.src");

INLINE_ASM(_func_8C11C4D4, 0xac, "asm/nonmatching/./map/_func_8C11C4D4.src");

static void MapDrawLine2(NJS_POINT2* srcP, NJS_POINT2* dstP, float pri, int pal) 
{
    pnt_MapDrawLine2[0].x = srcP->x;
    pnt_MapDrawLine2[0].y = srcP->y;

    pnt_MapDrawLine2[1].x = dstP->x;
    pnt_MapDrawLine2[1].y = dstP->y;

    col_MapDrawLine2[0].color = col_MapDrawLine2[1].color = pal;

    njDrawLine2D(&p2c_MapDrawLine2, p2c_MapDrawLine2.num, pri, 0x40);
}

MERGE_POOL(_MapDrawLine2);

INLINE_ASM(_MapDrawLine, 0xbc, "asm/nonmatching/./map/_MapDrawLine.src");

INLINE_ASM(_MapDrawFill, 0x56, "asm/nonmatching/./map/_MapDrawFill.src");

INLINE_ASM(_func_8C11C6BA, 0x4, "asm/nonmatching/./map/_func_8C11C6BA.src");

INLINE_ASM(_FsubZoomCursor, 0x22e, "asm/nonmatching/./map/_FsubZoomCursor.src");

INLINE_ASM(_FsubZoomInfomation, 0x1d0, "asm/nonmatching/./map/_FsubZoomInfomation.src");

static NJS_COLOR MapCnvArgb2Color(NJS_ARGB* argbP)
{
    NJS_COLOR col;

    col.argb.a = 255.0f * argbP->a;
    col.argb.r = 255.0f * argbP->r;
    col.argb.g = 255.0f * argbP->g;
    col.argb.b = 255.0f * argbP->b;

    return col;
}

MERGE_POOL(_MapCnvArgb2Color);

INLINE_ASM(_FsubZoomScreen, 0x35c, "asm/nonmatching/./map/_FsubZoomScreen.src");

INLINE_ASM(_FsubCompass, 0xea, "asm/nonmatching/./map/_FsubCompass.src");

INLINE_ASM(_FsubModeMessage, 0x48, "asm/nonmatching/./map/_FsubModeMessage.src");

INLINE_ASM(_MapCncInit, 0xce, "asm/nonmatching/./map/_MapCncInit.src");

INLINE_ASM(_MapCncGet, 0x1e, "asm/nonmatching/./map/_MapCncGet.src", static cnc_wrk_typ* MapCncGet(int map_no, int flr_no));

INLINE_ASM(_MapCnc, 0xa6, "asm/nonmatching/./map/_MapCnc.src");

INLINE_ASM(_MapCncConnect, 0x60, "asm/nonmatching/./map/_MapCncConnect.src");

static map_nxt* MapCheckNextMap(map_nxt* mnP)
{
    cnc_wrk_typ* curP, *cwP;

    curP = MapCncGet(mwP->stg_no, mwP->flr_no);

    for (cwP = curP->flr_nextP; cwP != NULL; cwP = cwP->flr_nextP)
    {
        if (cwP->status != 0)
        {
            break;
        }
    }

    if (cwP == NULL) 
    {
        mnP->map_up = -1;
    }
    else 
    {
        mnP->map_up = cwP->map_no;
        mnP->flr_up = cwP->flr_no;
    }

    for (cwP = curP->flr_prevP; cwP != NULL; cwP = cwP->flr_prevP)
    {
        if (cwP->status != 0) 
        {
            break;
        }
    }

    if (cwP == NULL) 
    {
        mnP->map_down = -1;
    } 
    else 
    {
        mnP->map_down = cwP->map_no;
        mnP->flr_down = cwP->flr_no;
    }

    for (cwP = curP->map_prevP; cwP != NULL; cwP = cwP->map_prevP)
    {
        if (cwP->status != 0) 
        {
            break;
        }
    }

    if (cwP == NULL) 
    {
        mnP->map_left = -1;
    } 
    else
    {
        mnP->map_left = cwP->map_no;
        mnP->flr_left = cwP->flr_no;
    }

    for (cwP = curP->map_nextP; cwP != NULL; cwP = cwP->map_nextP)
    {
        if (cwP->status != 0) 
        {
            break;
        }
    }

    if (cwP == NULL)
    {
        mnP->map_right = -1;
    } 
    else 
    {
        mnP->map_right = cwP->map_no;
        mnP->flr_right = cwP->flr_no;
    }

    return mnP;
}

MERGE_POOL(_MapCheckNextMap);

static int GetGameMode()
{
    if (sys->stg_no >= 7) 
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

MERGE_POOL(_GetGameMode);
