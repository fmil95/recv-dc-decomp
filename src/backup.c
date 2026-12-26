#include "main.h"
#include "backup.h"

INLINE_ASM(_BupInit, 0x1a, "asm/nonmatching/./backup/_BupInit.src");

void BupExit(void)
{
    do 
    {

    } while (buExit() != BUD_ERR_OK);
}

MERGE_POOL(_BupExit);

INLINE_ASM(_func_8C12F0A6, 0x14, "asm/nonmatching/./backup/_func_8C12F0A6.src");

INLINE_ASM(_func_8C12F0BA, 0x12, "asm/nonmatching/./backup/_func_8C12F0BA.src");

INLINE_ASM(_func_8C12F0CC, 0x10, "asm/nonmatching/./backup/_func_8C12F0CC.src");

INLINE_ASM(_func_8C12F0DC, 0x10, "asm/nonmatching/./backup/_func_8C12F0DC.src");

INLINE_ASM(_func_8C12F0EC, 0x6, "asm/nonmatching/./backup/_func_8C12F0EC.src");

INLINE_ASM(_func_8C12F0F2, 0x12, "asm/nonmatching/./backup/_func_8C12F0F2.src");

INLINE_ASM(_func_8C12F104, 0x1c, "asm/nonmatching/./backup/_func_8C12F104.src");

INLINE_ASM(_func_8C12F120, 0x28, "asm/nonmatching/./backup/_func_8C12F120.src");

INLINE_ASM(_func_8C12F148, 0x6, "asm/nonmatching/./backup/_func_8C12F148.src");

INLINE_ASM(_func_8C12F14E, 0x32, "asm/nonmatching/./backup/_func_8C12F14E.src");

INLINE_ASM(_func_8C12F180, 0x64, "asm/nonmatching/./backup/_func_8C12F180.src");

INLINE_ASM(_func_8C12F1E4, 0x40, "asm/nonmatching/./backup/_func_8C12F1E4.src");

INLINE_ASM(_func_8C12F224, 0x2c, "asm/nonmatching/./backup/_func_8C12F224.src");

INLINE_ASM(_func_8C12F250, 0x6, "asm/nonmatching/./backup/_func_8C12F250.src");

INLINE_ASM(_func_8C12F256, 0x5c, "asm/nonmatching/./backup/_func_8C12F256.src");

INLINE_ASM(_func_8C12F2B2, 0x54, "asm/nonmatching/./backup/_func_8C12F2B2.src");

INLINE_ASM(_ClearInfo, 0x34, "asm/nonmatching/./backup/_ClearInfo.src");

INLINE_ASM(_BupComplete, 0xb2, "asm/nonmatching/./backup/_BupComplete.src");

INLINE_ASM(_BupProgress, 0x1a, "asm/nonmatching/./backup/_BupProgress.src");

static void BupInitCallback(void)
{ 
    buSetCompleteCallback(BupComplete); 
    buSetProgressCallback(BupProgress); 
}

MERGE_POOL(_BupInitCallback);

INLINE_ASM(_func_8C12F418, 0x68, "asm/nonmatching/./backup/_func_8C12F418.src");
