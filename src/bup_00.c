#include "main.h"
#include "bup_00.h"
#include "effect.h"
#include "pwksub.h"
#include "screen.h"
#include "sdfunc.h"

typedef void (*TypewriterMode_proc)();

extern TypewriterMode_proc TypewriterMode[3];

void ControlTypewriter()
{
    TypewriterMode[sys->typ_md0](); 
}

MERGE_POOL(_ControlTypewriter);

void TypewriterKeepMemory()
{
    sys->typ_exp = bhGetFreeMemory(800, 32);
}

MERGE_POOL(_TypewriterKeepMemory);

INLINE_ASM(_func_8C12A2DE, 0x2c6, "asm/nonmatching/./bup_00/_func_8C12A2DE.src");

INLINE_ASM(_func_8C12A5A4, 0x94, "asm/nonmatching/./bup_00/_func_8C12A5A4.src");

INLINE_ASM(_func_8C12A638, 0x670, "asm/nonmatching/./bup_00/_func_8C12A638.src");

INLINE_ASM(_func_8C12ACA8, 0x2a2, "asm/nonmatching/./bup_00/_func_8C12ACA8.src");

INLINE_ASM(_func_8C12AF4A, 0xb4, "asm/nonmatching/./bup_00/_func_8C12AF4A.src");

void func_8C12AFFE()
{

}

INLINE_ASM(_func_8C12B002, 0x1e, "asm/nonmatching/./bup_00/_func_8C12B002.src");

INLINE_ASM(_func_8C12B020, 0x1b0, "asm/nonmatching/./bup_00/_func_8C12B020.src");

INLINE_ASM(_func_8C12B1D0, 0x338, "asm/nonmatching/./bup_00/_func_8C12B1D0.src");

INLINE_ASM(_func_8C12B508, 0x138, "asm/nonmatching/./bup_00/_func_8C12B508.src");

INLINE_ASM(_func_8C12B640, 0x178, "asm/nonmatching/./bup_00/_func_8C12B640.src");

INLINE_ASM(_func_8C12B7B8, 0x132, "asm/nonmatching/./bup_00/_func_8C12B7B8.src");

INLINE_ASM(_func_8C12B8EA, 0x158, "asm/nonmatching/./bup_00/_func_8C12B8EA.src");

INLINE_ASM(_func_8C12BA42, 0x5a, "asm/nonmatching/./bup_00/_func_8C12BA42.src");

INLINE_ASM(_func_8C12BA9C, 0x92, "asm/nonmatching/./bup_00/_func_8C12BA9C.src");

INLINE_ASM(_func_8C12BB2E, 0x344, "asm/nonmatching/./bup_00/_func_8C12BB2E.src");

INLINE_ASM(_func_8C12BE72, 0x3c2, "asm/nonmatching/./bup_00/_func_8C12BE72.src");

INLINE_ASM(_func_8C12C234, 0x132, "asm/nonmatching/./bup_00/_func_8C12C234.src");

INLINE_ASM(_func_8C12C366, 0x12e, "asm/nonmatching/./bup_00/_func_8C12C366.src");

unsigned int RoomNameSwitch(unsigned int name)
{
    unsigned int roomnum;

    switch (name)
    {
    case 0:
        roomnum = 0;
        break;
    case 1:
        roomnum = 1;
        break;
    case 108:
        roomnum = 2;
        break;
    case 311:
        roomnum = 3;
        break;
    case 500:
        roomnum = 4;
        break;
    case 604:
        roomnum = 5;
        break;
    case 709:
        roomnum = 6;
        break;
    case 722:
        roomnum = 7;
        break;
    case 904:
        roomnum = 8;
        break;
    case 914:
        roomnum = 9;
        break;
    case 4:
        roomnum = 10;
        break;
    case 921:
        roomnum = 11;
        break;
    case 600:
        roomnum = 12;
        break;
    case 724:
        roomnum = 13;
        break;
    case 404:
        roomnum = 14;
        break;
    case 804:
        roomnum = 15;
        break;
    case 304:
        roomnum = 16;
        break;
    case 702:
        roomnum = 17;
        break;
    case 207:
        roomnum = 18;
        break;
    default:
        roomnum = 0;
        break;
    }

    return roomnum;
}

MERGE_POOL(_RoomNameSwitch);

INLINE_ASM(_func_8C12C576, 0x14, "asm/nonmatching/./bup_00/_func_8C12C576.src");

INLINE_ASM(_func_8C12C58A, 0x14a, "asm/nonmatching/./bup_00/_func_8C12C58A.src");

INLINE_ASM(_func_8C12C6D4, 0x1e0, "asm/nonmatching/./bup_00/_func_8C12C6D4.src");

INLINE_ASM(_func_8C12C8B4, 0x274, "asm/nonmatching/./bup_00/_func_8C12C8B4.src");

INLINE_ASM(_TypeWriterTextureInit, 0x344, "asm/nonmatching/./bup_00/_TypeWriterTextureInit.src");

INLINE_ASM(_func_8C12CE6C, 0x92, "asm/nonmatching/./bup_00/_func_8C12CE6C.src");

INLINE_ASM(_TypewriterInit, 0xaa, "asm/nonmatching/./bup_00/_TypewriterInit.src");

INLINE_ASM(_TypewriterMain, 0xd34, "asm/nonmatching/./bup_00/_TypewriterMain.src");

INLINE_ASM(_TypewriterExit, 0x2b0, "asm/nonmatching/./bup_00/_TypewriterExit.src");
