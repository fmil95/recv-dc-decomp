#include "main.h"
#include "vibman.h"

extern unsigned int VibStopTime;
extern int EnadleVibrationFlag;
extern char PortIdTbl[4];

void InitVibrationUnit()
{ 
    int i;

    VibStopTime = 20;

    for (i = 0; i < 4; i++) 
    { 
        if (CheckVibrationUnit(PortIdTbl[i]) == 1) 
        { 
            pdVibMxSetStopTime(PortIdTbl[i], VibStopTime); 
        } 
    } 

    EnadleVibrationFlag = 0; 
}

MERGE_POOL(_InitVibrationUnit);

INLINE_ASM(_func_8C128DBA, 0x32, "asm/nonmatching/./vibman/_func_8C128DBA.src");

INLINE_ASM(_SetUseVibrationUnit, 0x6, "asm/nonmatching/./vibman/_SetUseVibrationUnit.src");

INLINE_ASM(_GetUseVibrationUnit, 0x6, "asm/nonmatching/./vibman/_GetUseVibrationUnit.src");

int CheckVibrationUnit(unsigned int PortId)
{
    return pdVibMxIsReady(PortId); 
}

MERGE_POOL(_CheckVibrationUnit);

INLINE_ASM(_func_8C128DFE, 0x6, "asm/nonmatching/./vibman/_func_8C128DFE.src");

INLINE_ASM(_StartVibration, 0x58, "asm/nonmatching/./vibman/_StartVibration.src");

INLINE_ASM(_func_8C128E5C, 0x8, "asm/nonmatching/./vibman/_func_8C128E5C.src");

INLINE_ASM(_StopVibration, 0x44, "asm/nonmatching/./vibman/_StopVibration.src");

INLINE_ASM(_func_8C128EA8, 0x28, "asm/nonmatching/./vibman/_func_8C128EA8.src");
