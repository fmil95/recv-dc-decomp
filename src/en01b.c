#include "main.h"
#include "effsub3.h"
#include "en01.h"
#include "en01b.h"
#include "hitchk.h"
#include "njplus.h"
#include "pwksub.h"
#include "rutchk.h"
#include "zonzon.h"

extern void (*bhEne01_MoveMode2B[17])(BH_PWORK*);
extern void (*bhEne01_DamageMode2B[17])(BH_PWORK*);
extern void (*bhEne01_DieMode2B[4])(BH_PWORK*);

void bhEne01_Dummy()
{

}

INLINE_ASM(_bhEne01_Brain02B, 0x7e, "asm/nonmatching/./en01b/_bhEne01_Brain02B.src");

void bhEne01_MVType00B(BH_PWORK* epw)
{
    bhEne01_MoveMode2B[epw->mode2](epw);
}

MERGE_POOL(_bhEne01_MVType00B);

INLINE_ASM(_bhEne01_MVType02B, 0xd4, "asm/nonmatching/./en01b/_bhEne01_MVType02B.src");

INLINE_ASM(_bhEne01_MV13B, 0x64, "asm/nonmatching/./en01b/_bhEne01_MV13B.src");

INLINE_ASM(_bhEne01_NGType00B, 0x4e, "asm/nonmatching/./en01b/_bhEne01_NGType00B.src");

INLINE_ASM(_bhEne01_NG03B, 0x2b0, "asm/nonmatching/./en01b/_bhEne01_NG03B.src");

void bhEne01_DGType00B(BH_PWORK* epw)
{
    bhEne01_DamageMode2B[epw->mode2](epw);
}

MERGE_POOL(_bhEne01_DGType00B);

INLINE_ASM(_bhEne01_DGType02B, 0x12, "asm/nonmatching/./en01b/_bhEne01_DGType02B.src");

void bhEne01_DDType00B(BH_PWORK* epw)
{
    bhEne01_DieMode2B[epw->mode2](epw);
}

MERGE_POOL(_bhEne01_DDType00B);

void bhEne01_DDType02B(BH_PWORK* epw)
{
    bhEne01_DieMode2B[epw->mode2](epw);
}

MERGE_POOL(_bhEne01_DDType02B);

INLINE_ASM(_bhEne01_DG05B, 0x29e, "asm/nonmatching/./en01b/_bhEne01_DG05B.src");

INLINE_ASM(_bhEne01_DG09B, 0x3a6, "asm/nonmatching/./en01b/_bhEne01_DG09B.src");

INLINE_ASM(_bhEne01_DG12B, 0xf4, "asm/nonmatching/./en01b/_bhEne01_DG12B.src");

INLINE_ASM(_bhEne01_DG13B, 0x8c, "asm/nonmatching/./en01b/_bhEne01_DG13B.src");

INLINE_ASM(_bhEne01_DD02B, 0x288, "asm/nonmatching/./en01b/_bhEne01_DD02B.src");

INLINE_ASM(_bhEne01_RotNeck, 0x92, "asm/nonmatching/./en01b/_bhEne01_RotNeck.src");

INLINE_ASM(_bhEne01_SideRotNeck, 0xc0, "asm/nonmatching/./en01b/_bhEne01_SideRotNeck.src");

INLINE_ASM(_func_8C051D00, 0x106, "asm/nonmatching/./en01b/_func_8C051D00.src");

int bhSearchPlayer2(BH_PWORK* epw, NJS_VECTOR* pp, int pp_r, int r)
{
    float px;
    float py;
    float pz;    
    int ay;
    int ret;

    px = epw->px;
    py = epw->py;
    pz = epw->pz;
    ay = epw->ay;
    epw->px = pp->x;
    epw->py = pp->y;
    epw->pz = pp->z;
    epw->ay = pp_r;
    ret = bhSearchPlayer(epw, r);
    epw->px = px;
    epw->py = py;
    epw->pz = pz;
    epw->ay = ay;
    return ret;
}

MERGE_POOL(_bhSearchPlayer2);
