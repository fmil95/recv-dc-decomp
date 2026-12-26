#include "main.h"
#include "bup_00.h"
#include "effect.h"
#include "event.h"
#include "flag.h"
#include "message.h"
#include "pwksub.h"
#include "ranking.h"
#include "room.h"
#include "sdfunc.h"
#include "sub1.h"
#include "system.h"

typedef void (*RankingMode_proc)();

extern RankingMode_proc RankingMode[6];

void ControlRanking()
{
    RankingMode[sys->typ_md0]();
}

MERGE_POOL(_ControlRanking);

INLINE_ASM(_RankingInit, 0x406, "asm/nonmatching/./ranking/_RankingInit.src");

INLINE_ASM(_func_8C11FCB6, 0x8e, "asm/nonmatching/./ranking/_func_8C11FCB6.src");

void RankingSave() {}

MERGE_POOL(_RankingSave);

INLINE_ASM(_RankingErrorMessage, 0x1a4, "asm/nonmatching/./ranking/_RankingErrorMessage.src");

INLINE_ASM(_RankingMain, 0x1f4, "asm/nonmatching/./ranking/_RankingMain.src");

INLINE_ASM(_RankingExit, 0xca, "asm/nonmatching/./ranking/_RankingExit.src");

INLINE_ASM(_RankingTextureInit, 0x2aa, "asm/nonmatching/./ranking/_RankingTextureInit.src");

INLINE_ASM(_WallPaperDisp, 0xbe, "asm/nonmatching/./ranking/_WallPaperDisp.src");

INLINE_ASM(_DispRank, 0x8a, "asm/nonmatching/./ranking/_DispRank.src");

INLINE_ASM(_DispRankingData00, 0x148, "asm/nonmatching/./ranking/_DispRankingData00.src");

INLINE_ASM(_DispRankingData01, 0x22a, "asm/nonmatching/./ranking/_DispRankingData01.src");

void DispNumber(NJS_POINT2* pos, int num, unsigned int col)
{
    bhDispFontEx(pos, mesdeftbl[num / 10], col, -2.0f);

    pos->x += 28.0f;

    bhDispFontEx(pos, mesdeftbl[num % 10], col, -2.0f);
}

MERGE_POOL(_DispNumber);

void DispTime(NJS_POINT2* pos, int time, unsigned int col, unsigned int mode)
{
    bhDispTimeEx(pos, mode, time, col, -2.0f);
}

MERGE_POOL(_DispTime);

INLINE_ASM(_AllRanking, 0x13c, "asm/nonmatching/./ranking/_AllRanking.src");

INLINE_ASM(_GameClearScore, 0x178, "asm/nonmatching/./ranking/_GameClearScore.src");

int RodorigoEventScore(void) {
    return (bhCkFlg(sys->ev_flg, 0x60) != 0) ? 0xFA: -0x3E8;
}

MERGE_POOL(_RodorigoEventScore);

INLINE_ASM(_func_8C120C96, 0x56, "asm/nonmatching/./ranking/_func_8C120C96.src");

INLINE_ASM(_func_8C120CEC, 0x64, "asm/nonmatching/./ranking/_func_8C120CEC.src");

INLINE_ASM(_func_8C120D50, 0x18, "asm/nonmatching/./ranking/_func_8C120D50.src");

int SaveCountScore() {
    int ret = 0;
    int save_ct = sys->save_ct;

    if(save_ct != 0) { 
        ret = -0x3E8; 
        ret = (((save_ct - 1) * -0x32)) + ret; 
    }

    return ret;
}

MERGE_POOL(_SaveCountScore);

int RetryCountScore() { 
    int ret = 0;
    int retry_ct = sys->retry_ct; 
    if(retry_ct != 0) { 
        ret = -0x3E8; 
        ret = (((retry_ct - 1) * -0x32)) + ret; 
    }
    return ret;
}

MERGE_POOL(_RetryCountScore);

INLINE_ASM(_GetMessage, 0x50, "asm/nonmatching/./ranking/_GetMessage.src");

INLINE_ASM(_RankingBgmSet, 0x5c, "asm/nonmatching/./ranking/_RankingBgmSet.src");
