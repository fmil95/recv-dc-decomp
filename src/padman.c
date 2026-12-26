#include "main.h"
#include "padman.h"

extern PAD_WRK Pad[4];
extern int SoftResetFlag;
extern int CurrentPortId;
extern unsigned int KeyWaitFirst;
extern unsigned int KeyWaitNext;

INLINE_ASM(_InitReadKeyEx, 0x90, "asm/nonmatching/./padman/_InitReadKeyEx.src");

INLINE_ASM(_func_8C107D1C, 0x4, "asm/nonmatching/./padman/_func_8C107D1C.src");

INLINE_ASM(_func_8C107D20, 0x70, "asm/nonmatching/./padman/_func_8C107D20.src");

void SetRepeatKeyTimer(unsigned int FirstTimer, unsigned int NextTimer)
{
    KeyWaitFirst = FirstTimer; 
    KeyWaitNext = NextTimer; 
}

MERGE_POOL(_SetRepeatKeyTimer);

int CheckSoftResetKeyFlag(int ControllerId)
{
    if (ControllerId < 0) 
    {
        return Pad[CurrentPortId].SoftReset; 
    }
    else 
    {
        return Pad[ControllerId].SoftReset;
    }
}

MERGE_POOL(_CheckSoftResetKeyFlag);

void ClearSoftResetKeyFlag(int ControllerId)
{
    int i;

    if (ControllerId < 0) 
    { 
        for (i = 0; i < 4; i++) 
        { 
            Pad[i].SoftReset = 0; 
        } 
    } 
    else 
    {
        Pad[ControllerId].SoftReset = 0; 
    }

    SoftResetFlag = 0; 
}

MERGE_POOL(_ClearSoftResetKeyFlag);

INLINE_ASM(_func_8C107E0E, 0x2f0, "asm/nonmatching/./padman/_func_8C107E0E.src");

INLINE_ASM(_func_8C1080FE, 0x12, "asm/nonmatching/./padman/_func_8C1080FE.src");

INLINE_ASM(_func_8C108110, 0x2c, "asm/nonmatching/./padman/_func_8C108110.src");

INLINE_ASM(_func_8C10813C, 0x50, "asm/nonmatching/./padman/_func_8C10813C.src");
