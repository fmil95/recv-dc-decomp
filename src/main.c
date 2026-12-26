#include "main.h"
#include "backup.h"
#include "expand.h"
#include "fileview.h"
#include "flag.h"
#include "macros.h"
#include "njplus.h"
#include "sbinit.h"
#include "sdfunc.h"
#include "sync.h"
#include "system.h"
#include "types.h"

typedef void(*bhSysTaskJumpTab_proc)();

INLINE_ASM(_njUserInit, 0x29a, "asm/nonmatching/./main/_njUserInit.src");

INLINE_ASM(_njUserMain, 0x56, "asm/nonmatching/./main/_njUserMain.src");

void njUserExit(void)
{ 
    ExitSoundProgram();

    BupExit(); 

    njExitTexture();
    njExitPrint(); 

    sbExitSystem(); 

    syBtExit(); 
}

MERGE_POOL(_njUserExit);
