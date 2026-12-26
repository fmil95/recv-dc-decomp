#include "main.h"
#include "gdlib.h"
#include "sdc.h"
#include "sdcwrap.h"
#include "sdfunc.h"

void InitSdcParameter()
{ 
    SetSoundMode(GetSoundMode()); 

    SetMasterVolume(15); 
    SetGdDaVolume(127); 
    SetMidiDefaultVolume(0); 
    SetSeDefaultVolume(0); 

    InitMidiInfo();
    InitSeInfo(); 

    SddFirstFlag = 1; 
}

MERGE_POOL(_InitSdcParameter);

INLINE_ASM(_InitSoundDriver, 0x8a, "asm/nonmatching/./sdcwrap/_InitSoundDriver.src");

INLINE_ASM(_func_8C103332, 0x40, "asm/nonmatching/./sdcwrap/_func_8C103332.src");

INLINE_ASM(_func_8C103372, 0x1c, "asm/nonmatching/./sdcwrap/_func_8C103372.src");

INLINE_ASM(_func_8C10338E, 0x22, "asm/nonmatching/./sdcwrap/_func_8C10338E.src");

INLINE_ASM(_func_8C1033B0, 0x20, "asm/nonmatching/./sdcwrap/_func_8C1033B0.src");

INLINE_ASM(_func_8C1033D0, 0x8c, "asm/nonmatching/./sdcwrap/_func_8C1033D0.src");
