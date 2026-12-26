#include "main.h"
#include "mwwrap.h"
#include "sdc.h"

extern MWPLY MwPly;
extern int MwMode;

INLINE_ASM(_InitMwSystem, 0x2c, "asm/nonmatching/./mwwrap/_InitMwSystem.src");

void ReinitMwSystem(MWS_PLY_INIT_SFD* pPrm)
{
    switch (MwMode)
    {
    case 0:
    case 2:
        mwPlySetDispMode(pPrm->mode, pPrm->frame, pPrm->count, pPrm->latency);
        break;
    }
}

MERGE_POOL(_ReinitMwSystem);

INLINE_ASM(_ExitMwSystem, 0x1e, "asm/nonmatching/./mwwrap/_ExitMwSystem.src");

void SetMwSoundMode()
{

}

MERGE_POOL(_SetMwSoundMode);

void GetMwPlayTime(int* ncount, int* tscale)
{ 
    MwPly->vtbl->GetTime(MwPly, ncount, tscale); 
}

MERGE_POOL(_GetMwPlayTime);

INLINE_ASM(_func_8C1034E8, 0x2a, "asm/nonmatching/./mwwrap/_func_8C1034E8.src");

INLINE_ASM(_func_8C103512, 0xcc, "asm/nonmatching/./mwwrap/_func_8C103512.src");

INLINE_ASM(_func_8C1035DE, 0x4, "asm/nonmatching/./mwwrap/_func_8C1035DE.src");

INLINE_ASM(_func_8C1035E2, 0x4, "asm/nonmatching/./mwwrap/_func_8C1035E2.src");

INLINE_ASM(_func_8C1035E6, 0xa2, "asm/nonmatching/./mwwrap/_func_8C1035E6.src");

INLINE_ASM(_func_8C103688, 0x14, "asm/nonmatching/./mwwrap/_func_8C103688.src");

INLINE_ASM(_func_8C10369C, 0x12, "asm/nonmatching/./mwwrap/_func_8C10369C.src");

INLINE_ASM(_StopMw, 0x46, "asm/nonmatching/./mwwrap/_StopMw.src");

INLINE_ASM(_func_8C1036F4, 0xc, "asm/nonmatching/./mwwrap/_func_8C1036F4.src");

INLINE_ASM(_func_8C103700, 0x40, "asm/nonmatching/./mwwrap/_func_8C103700.src");

INLINE_ASM(_func_8C103740, 0x4, "asm/nonmatching/./mwwrap/_func_8C103740.src");

INLINE_ASM(_func_8C103744, 0xe, "asm/nonmatching/./mwwrap/_func_8C103744.src");

INLINE_ASM(_func_8C103752, 0xe, "asm/nonmatching/./mwwrap/_func_8C103752.src");

INLINE_ASM(_func_8C103760, 0x12, "asm/nonmatching/./mwwrap/_func_8C103760.src");

INLINE_ASM(_func_8C103772, 0x8, "asm/nonmatching/./mwwrap/_func_8C103772.src");

INLINE_ASM(_func_8C10377A, 0xe, "asm/nonmatching/./mwwrap/_func_8C10377A.src");

void SetSfdDislpaySize(float PosX, float PosY, float SizeX, float SizeY)
{
    mwPlySetDispPos(MwPly, PosX, PosY);
    mwPlySetDispSize(MwPly, SizeX, SizeY);
}

MERGE_POOL(_SetSfdDislpaySize);

INLINE_ASM(_func_8C1037F0, 0x50, "asm/nonmatching/./mwwrap/_func_8C1037F0.src");

INLINE_ASM(_func_8C103840, 0x6, "asm/nonmatching/./mwwrap/_func_8C103840.src");

INLINE_ASM(_func_8C103846, 0x8, "asm/nonmatching/./mwwrap/_func_8C103846.src");

INLINE_ASM(_func_8C10384E, 0x22, "asm/nonmatching/./mwwrap/_func_8C10384E.src");
