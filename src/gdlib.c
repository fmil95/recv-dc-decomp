#include "main.h"
#include "gdlib.h"

extern unsigned int StatusUpdateCounter;
extern unsigned int DiscOpenTrayFlag;

INLINE_ASM(_func_8C101C64, 0x16, "asm/nonmatching/./gdlib/_func_8C101C64.src");

INLINE_ASM(_func_8C101C7A, 0x24, "asm/nonmatching/./gdlib/_func_8C101C7A.src");

INLINE_ASM(_func_8C101C9E, 0x40, "asm/nonmatching/./gdlib/_func_8C101C9E.src");

INLINE_ASM(_func_8C101CDE, 0x24, "asm/nonmatching/./gdlib/_func_8C101CDE.src");

void func_8C101D02()
{

}

INLINE_ASM(_func_8C101D06, 0x10, "asm/nonmatching/./gdlib/_func_8C101D06.src");

INLINE_ASM(_func_8C101D16, 0x14, "asm/nonmatching/./gdlib/_func_8C101D16.src");

INLINE_ASM(_func_8C101D2A, 0x10, "asm/nonmatching/./gdlib/_func_8C101D2A.src");

INLINE_ASM(_func_8C101D3A, 0x28, "asm/nonmatching/./gdlib/_func_8C101D3A.src");

INLINE_ASM(_func_8C101D62, 0x3e, "asm/nonmatching/./gdlib/_func_8C101D62.src");

INLINE_ASM(_func_8C101DA0, 0xa0, "asm/nonmatching/./gdlib/_func_8C101DA0.src");

INLINE_ASM(_InitGdSystemEx, 0x6, "asm/nonmatching/./gdlib/_InitGdSystemEx.src");

INLINE_ASM(_ExitGdSystem, 0x18, "asm/nonmatching/./gdlib/_ExitGdSystem.src");

INLINE_ASM(_func_8C101E5E, 0x6, "asm/nonmatching/./gdlib/_func_8C101E5E.src");

int GetFileSize(char* FileName)
{ 
    GDFS_DIRINFO DirInfo;

    if (gdFsGetDirInfo(FileName, &DirInfo) == 0) 
    {
        return DirInfo.fsize;
    }
    else 
    {
        return 0;
    }
}

MERGE_POOL(_GetFileSize);

INLINE_ASM(_ReadFileEx, 0x56, "asm/nonmatching/./gdlib/_ReadFileEx.src");

INLINE_ASM(_func_8C101F2E, 0x4, "asm/nonmatching/./gdlib/_func_8C101F2E.src");

INLINE_ASM(_func_8C101F32, 0x46, "asm/nonmatching/./gdlib/_func_8C101F32.src");

INLINE_ASM(_func_8C101F78, 0x42, "asm/nonmatching/./gdlib/_func_8C101F78.src");

void func_8C101FBA()
{

}

INLINE_ASM(_func_8C101FBE, 0x90, "asm/nonmatching/./gdlib/_func_8C101FBE.src");

INLINE_ASM(_func_8C10204E, 0x44, "asm/nonmatching/./gdlib/_func_8C10204E.src");

INLINE_ASM(_func_8C102092, 0x12, "asm/nonmatching/./gdlib/_func_8C102092.src");

INLINE_ASM(_func_8C1020A4, 0x6, "asm/nonmatching/./gdlib/_func_8C1020A4.src");

INLINE_ASM(_func_8C1020AA, 0x6, "asm/nonmatching/./gdlib/_func_8C1020AA.src");

INLINE_ASM(_func_8C1020B0, 0x6, "asm/nonmatching/./gdlib/_func_8C1020B0.src");

unsigned int CheckOpenTray()
{ 
    int Stat;

    Stat = gdFsGetDrvStat(); 

    if ((Stat == 6) || (Stat == 9))
    {
        DiscOpenTrayFlag = -1; 

        return -1; 
    }

    StatusUpdateCounter--; 

    if (!(StatusUpdateCounter & 0x1F)) 
    { 
        gdFsReqDrvStat(); 
    }

    DiscOpenTrayFlag = 0;

    return 0; 
}

MERGE_POOL(_CheckOpenTray);

INLINE_ASM(_func_8C1020F0, 0xc2, "asm/nonmatching/./gdlib/_func_8C1020F0.src");

INLINE_ASM(_func_8C1021B2, 0x62, "asm/nonmatching/./gdlib/_func_8C1021B2.src");
