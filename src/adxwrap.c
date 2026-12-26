#include "main.h"
#include "adxwrap.h"

extern AFS_INFO AfsInfo[16];
extern ADXF_INFO AdxFInfo[8];
extern ADXT_INFO AdxTInfo[4];

INLINE_ASM(_InitAdx, 0x54, "asm/nonmatching/./adxwrap/_InitAdx.src");

INLINE_ASM(_func_8C1038C4, 0x6, "asm/nonmatching/./adxwrap/_func_8C1038C4.src");

INLINE_ASM(_func_8C1038CA, 0x28, "asm/nonmatching/./adxwrap/_func_8C1038CA.src");

INLINE_ASM(_func_8C1038F2, 0x52, "asm/nonmatching/./adxwrap/_func_8C1038F2.src");

void DeletePartition(unsigned int PartitionId)
{
    if (AfsInfo[PartitionId].Flag != 0)
    {
        syFree(AfsInfo[PartitionId].pInfoPart);

        AfsInfo[PartitionId].Flag = 0;
    }
}

MERGE_POOL(_DeletePartition);

INLINE_ASM(_CreatePartitionEx, 0x5c, "asm/nonmatching/./adxwrap/_CreatePartitionEx.src");

void DeletePartitionEx(AFS_PATINFO* ap)
{
    for ( ; ; ap++) 
    {
        if (ap->AfsFileName == NULL)
        {
            break;
        }

        AfsInfo[ap->PartitionId].Flag = 0; 
    } 
}

MERGE_POOL(_DeletePartitionEx);

int SearchAdxFSlot() 
{
    unsigned int i;

    for (i = 0; i < 8; i++) 
    { 
        if (AdxFInfo[i].Flag == 0)
        { 
            return i; 
        }
    } 

    return -1; 
}

MERGE_POOL(_SearchAdxFSlot);

INLINE_ASM(_OpenAfsInsideFile, 0x4a, "asm/nonmatching/./adxwrap/_OpenAfsInsideFile.src");

INLINE_ASM(_OpenAfsIsoFile, 0x48, "asm/nonmatching/./adxwrap/_OpenAfsIsoFile.src");

int GetAfsInsideFileSize(int SlotNo)
{
    if (AdxFInfo[SlotNo].Flag != 0) 
    {
        return ADXF_GetFsizeByte(AdxFInfo[SlotNo].Handle);
    }

    return 0;
}

MERGE_POOL(_GetAfsInsideFileSize);

INLINE_ASM(_RequestReadAfsInsideFile, 0x34, "asm/nonmatching/./adxwrap/_RequestReadAfsInsideFile.src");

INLINE_ASM(_func_8C103B22, 0x30, "asm/nonmatching/./adxwrap/_func_8C103B22.src");

int CheckReadEndAfsInsideFile(int SlotNo)
{
    if ((AdxFInfo[SlotNo].Flag != 0) && (ADXF_GetStat(AdxFInfo[SlotNo].Handle) == 3)) 
    {
        if (AdxFInfo[SlotNo].Mode == 0) 
        {
            CloseAfsInsideFile(SlotNo);
        }

        return 1;
    }

    return 0;
}

MERGE_POOL(_CheckReadEndAfsInsideFile);

INLINE_ASM(_CloseAfsInsideFile, 0x24, "asm/nonmatching/./adxwrap/_CloseAfsInsideFile.src", void CloseAfsInsideFile(int SlotNo));

INLINE_ASM(_StopAfsInsideFile, 0x62, "asm/nonmatching/./adxwrap/_StopAfsInsideFile.src");

INLINE_ASM(_func_8C103C24, 0x20, "asm/nonmatching/./adxwrap/_func_8C103C24.src");

INLINE_ASM(_RegistAdxStreamEx, 0xd2, "asm/nonmatching/./adxwrap/_RegistAdxStreamEx.src");

INLINE_ASM(_func_8C103D16, 0x3a, "asm/nonmatching/./adxwrap/_func_8C103D16.src");

INLINE_ASM(_func_8C103D50, 0x70, "asm/nonmatching/./adxwrap/_func_8C103D50.src");

INLINE_ASM(_func_8C103DC0, 0x58, "asm/nonmatching/./adxwrap/_func_8C103DC0.src");

INLINE_ASM(_WakeupAdxStream, 0x9c, "asm/nonmatching/./adxwrap/_WakeupAdxStream.src");

INLINE_ASM(_func_8C103EB4, 0x12, "asm/nonmatching/./adxwrap/_func_8C103EB4.src");

INLINE_ASM(_PlayAdxEx, 0x38, "asm/nonmatching/./adxwrap/_PlayAdxEx.src", void PlayAdxEx(unsigned int SlotNo, unsigned int PartitionId, unsigned int FileId, int Flag));

void PlayAdx(unsigned int SlotNo, unsigned int PartitionId, unsigned int FileId)
{ 
    PlayAdxEx(SlotNo, PartitionId, FileId, 0);
}

MERGE_POOL(_PlayAdx);

INLINE_ASM(_StopAdx, 0x26, "asm/nonmatching/./adxwrap/_StopAdx.src");

INLINE_ASM(_func_8C103F28, 0x14, "asm/nonmatching/./adxwrap/_func_8C103F28.src");

INLINE_ASM(_ContinueAdx, 0x14, "asm/nonmatching/./adxwrap/_ContinueAdx.src");

int GetAdxStatus(unsigned int SlotNo)
{
    return ADXT_GetStat(AdxTInfo[SlotNo].Handle);
}

MERGE_POOL(_GetAdxStatus);

INLINE_ASM(_func_8C103F64, 0x52, "asm/nonmatching/./adxwrap/_func_8C103F64.src");

INLINE_ASM(_func_8C103FB6, 0x64, "asm/nonmatching/./adxwrap/_func_8C103FB6.src");

INLINE_ASM(_func_8C10401A, 0xe, "asm/nonmatching/./adxwrap/_func_8C10401A.src");

void func_8C104028()
{

}

void func_8C10402C()
{

}

INLINE_ASM(_GetAdxPlayTime, 0x38, "asm/nonmatching/./adxwrap/_GetAdxPlayTime.src");

INLINE_ASM(_func_8C104068, 0x4c, "asm/nonmatching/./adxwrap/_func_8C104068.src");

INLINE_ASM(_func_8C1040B4, 0x60, "asm/nonmatching/./adxwrap/_func_8C1040B4.src");

INLINE_ASM(_RequestAdxFadeFunction2, 0x86, "asm/nonmatching/./adxwrap/_RequestAdxFadeFunction2.src", void RequestAdxFadeFunction2(int SlotNo, int Func, int Timer, int FirstVolume));

void RequestAdxFadeFunction(int SlotNo, int Func, int Timer)
{ 
    RequestAdxFadeFunction2(SlotNo, Func, Timer, 1);
}

MERGE_POOL(_RequestAdxFadeFunction);

void RequestAdxFadeFunctionEx(int SlotNo, int StartVol, int LastVol, int Frame)
{
    ADXT_INFO* tp; 

    tp = &AdxTInfo[SlotNo];

    if (StartVol == -1)
    {
        StartVol = tp->Volume;
    }

    tp->Volume = StartVol;
    tp->VolLast = LastVol;

    tp->FadeCntMax = Frame;

    if (Frame != 0) 
    {
        tp->VolSpeed = -((tp->VolLast - tp->Volume) / tp->FadeCntMax);
    }

    tp->FadeFunc = 1;
}

MERGE_POOL(_RequestAdxFadeFunctionEx);

INLINE_ASM(_func_8C1041EA, 0x8a, "asm/nonmatching/./adxwrap/_func_8C1041EA.src");

INLINE_ASM(_func_8C104274, 0x46, "asm/nonmatching/./adxwrap/_func_8C104274.src");

INLINE_ASM(_func_8C1042BA, 0xba, "asm/nonmatching/./adxwrap/_func_8C1042BA.src");

INLINE_ASM(_func_8C104374, 0x12, "asm/nonmatching/./adxwrap/_func_8C104374.src");

INLINE_ASM(_func_8C104386, 0x32, "asm/nonmatching/./adxwrap/_func_8C104386.src");
