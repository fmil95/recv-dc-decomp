#include "main.h"
#include "adv.h"
#include "adxwrap.h"
#include "effect.h"
#include "message.h"
#include "padman.h"
#include "pwksub.h"
#include "sdc.h"
#include "sdfunc.h"
#include "vibman.h"

extern ADV_WORK AdvWork;
extern int AdvFirstInitFlag;
extern NJS_TEXLIST AdvTexList[2];

INLINE_ASM(_CallPlayerDeadVoice, 0x14, "asm/nonmatching/./adv/_CallPlayerDeadVoice.src");

INLINE_ASM(_CallSystemVoice, 0x24, "asm/nonmatching/./adv/_CallSystemVoice.src");

float GetSamurai(int Time)
{ 
    return 1.0f / (((Time / 100) * 30) + (((Time % 100) * 6) / 10));
}

MERGE_POOL(_GetSamurai);

void InitAdvSystem()
{ 
    ADV_WORK* ap;

    ap = &AdvWork;

    if (AdvFirstInitFlag == 0) 
    { 
        memset(&AdvWork, 0, sizeof(ADV_WORK)); 

        ap->PatId = -1; 

        ap->Active = 0; 

        AdvFirstInitFlag = 1; 
    } 

    MountAdvAfs(); 
}

MERGE_POOL(_InitAdvSystem);

void ResetAdvSystem()
{ 
    ADV_WORK* ap; 
    int i;

    ap = (ADV_WORK*)&AdvWork; 

    if (ap->Active != 0) 
    {
        ExitApplication();
    }

    ap->Active = 1; 

    njSetBackColor(0x00000000, 0x00000000, 0x00000000);  

    njFogDisable(); 

    for (i = 0; i < 8; i++) 
    { 
        ap->ptr[i] = NULL; 
    } 

    for (i = 0; i < 2; i++) 
    { 
        ap->SetTexture[i] = 0; 
    } 

    for (i = 0; i < 7; i++) 
    { 
        ap->KeyCommandCount[i] = 0; 
    } 

    ap->NextReturnCode = 0; 

    ap->Count = 0; 

    ap->OptIndex = 0; 

    ap->ErrorId = 0; 
    ap->ErrorMsgFlushCount = 0; 

    ap->ExtraFlag = 0; 

    ap->Mode2 = 0; 
    ap->NextMode = 0; 

    ap->DepthLevel = 0; 

    ap->GenFlag = 0; 

    ap->OptFadeType = 0; 

    ap->PalNo = 0; 
    ap->PalFlag = 1; 

    ap->TexFlag = 0; 

    ap->SrFlag = 0; 

    ap->SoundMode = -1; 

    ap->OptSaveFlag = 0; 

    ap->vMode = 0; 

    ap->DriveNo = 0;  

    ap->VmOpMode = ap->OldVmOpMode = 0; 

    StopAdvScreenSaver(1); 
}

MERGE_POOL(_ResetAdvSystem);

void MountAdvAfs() 
{ 
    ADV_WORK* temp; // not from the DWARF

    temp = (ADV_WORK*)&AdvWork;

    temp->PatId = PatId[3]; 
}

MERGE_POOL(_MountAdvAfs);

void func_8C123AD0()
{

}

unsigned char* AdvGetResourcePtr(unsigned char* bp, unsigned int ResId) 
{ 
    return &bp[((int*)bp)[ResId]]; 
}

MERGE_POOL(_AdvGetResourcePtr);

void AdvSetSoundMode() 
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    if (ap->SoundMode >= 0) 
    { 
        syCfgSetSoundMode(ap->SoundMode); 

        ap->SoundMode = -1; 
    }
}

MERGE_POOL(_AdvSetSoundMode);

void AdvCheckSoftReset(int Flag)
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    if ((ap->SrFlag == 0) && (!(sys->ss_flg & 0x20000)) && (CheckSoftResetKeyFlag(-1) != 0)) 
    {
        if (Flag == 0) 
        { 
            ap->Mode = -1;
        }
        else 
        { 
            ap->Mode2 = -1; 
        } 

        AdvSetSoundMode(); 
    } 
}

MERGE_POOL(_AdvCheckSoftReset);

void AdvPushRoomTexture(int param) // parameter is not present on the DWARF
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    ap->TexFlag = 0; 

    if (rom->mdl.texP != NULL)
    { 
        ap->SysMemPtr = sys->memp; 

        sys->memp = (unsigned char*)bhCopyTexmem2MainmemSub(rom->mdl.texP, (char*)sys->memp); 

        njReleaseTexture(rom->mdl.texP); 

        bhGarbageTexture(tbuf, 256); 

        ap->TexFlag = 1; 
    }
}

MERGE_POOL(_AdvPushRoomTexture);

INLINE_ASM(_AdvPopRoomTexture, 0x3a, "asm/nonmatching/./adv/_AdvPopRoomTexture.src");

void AdvPushPaletteData() 
{ 
    ADV_WORK* temp; // not from the DWARF

    temp = (ADV_WORK*)&AdvWork;

    njMemCopy4(&palbuf[3072], palbuf, 1024); 

    temp->PalMode = njGetPaletteMode(); 
}

MERGE_POOL(_AdvPushPaletteData);

void AdvPopPaletteData() 
{ 
    ADV_WORK* temp; // not from the DWARF

    temp = (ADV_WORK*)&AdvWork;

    njSetPaletteMode(temp->PalMode); 

    njMemCopy4(palbuf, &palbuf[3072], 1024); 

    sys->gm_flg |= 0x4; 

    if ((sys->st_flg & 0x2)) 
    { 
        njFogEnable(); 
    } 

    sys->gm_flg |= 0x8000; 
}

MERGE_POOL(_AdvPopPaletteData);

void RequestAdvInsideFileEx(int InsideFileId, int MemoryBlockNo)
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    ap->ptr[MemoryBlockNo] = bhGetFreeMemory(GetInsideFileSize(ap->PatId, InsideFileId), 32); 

    RequestReadInsideFile(ap->PatId, InsideFileId, ap->ptr[MemoryBlockNo]); 
}

MERGE_POOL(_RequestAdvInsideFileEx);

void RequestAdvInsideFile(int InsideFileId) 
{ 
    RequestAdvInsideFileEx(InsideFileId, 0);
}

MERGE_POOL(_RequestAdvInsideFile);

void FreeAdvMemoryEx(int MemoryBlockNo)
{ 
    ADV_WORK* temp; // not from the DWARF

    temp = (ADV_WORK*)&AdvWork; 

    if (temp->ptr[MemoryBlockNo] != NULL) 
    { 
        bhReleaseFreeMemory(temp->ptr[MemoryBlockNo]); 

        temp->ptr[MemoryBlockNo] = NULL; 
    } 
}

MERGE_POOL(_FreeAdvMemoryEx);

void AllFreeAdvMemory()
{ 
    int i;

    for (i = 7; i >= 0; i--) 
    { 
        FreeAdvMemoryEx(i); 
    } 
}

MERGE_POOL(_AllFreeAdvMemory);

int CheckReadEndAdvInsideFile()
{ 
    int ReturnCode;

    ReturnCode = GetReadFileStatus(); 

    if (ReturnCode == -1) 
    { 
        AllFreeAdvMemory(); 
    }

    return ReturnCode; 
}

MERGE_POOL(_CheckReadEndAdvInsideFile);

void CheckReadEndAdvInsideFile2Ex(int NextMode, int Flag) 
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    switch (CheckReadEndAdvInsideFile()) 
    {               
    case -1:
        if (Flag == 0) 
        { 
            ap->Mode = -1;
        }
        else
        { 
            ap->Mode2 = -1;
        }

        break; 
    case 0:
        if (Flag == 0) 
        { 
            ap->Mode = NextMode;
        } 
        else
        { 
            ap->Mode2 = NextMode; 
        }

        break;
    case 1:
        break;
    } 
}

MERGE_POOL(_CheckReadEndAdvInsideFile2Ex);

void CheckReadEndAdvInsideFile2(int NextMode)
{ 
    CheckReadEndAdvInsideFile2Ex(NextMode, 0);
}

MERGE_POOL(_CheckReadEndAdvInsideFile2);

void RequestAdvFade(int FadeType, float FadeSpeed) 
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    ap->FadeType = FadeType; 

    ap->FadeSpeed = FadeSpeed; 

    switch (FadeType) 
    {              
    case 1:
        ap->FadeType = 0; 
        break; 
    case 2:
        ap->FadeRate = 1.0f;
        break;
    case 3:
        ap->FadeRate = 0; 
        break;
    }
}

MERGE_POOL(_RequestAdvFade);

int CheckAdvFade() 
{ 
    ADV_WORK* temp; // not from the DWARF

    temp = (ADV_WORK*)&AdvWork; 

    return temp->FadeType;
}

MERGE_POOL(_CheckAdvFade);

INLINE_ASM(_AdvDrawFadePolygon, 0x94, "asm/nonmatching/./adv/_AdvDrawFadePolygon.src", void AdvDrawFadePolygon(int Type, float Rate, unsigned int BaseColor));

void ExecuteAdvFadeEx(int Type)
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    switch (ap->FadeType) 
    { 
    case 2:
        ap->FadeRate -= ap->FadeSpeed; 

        if (ap->FadeRate <= 0) 
        { 
            ap->FadeRate = 0; 

            ap->FadeType = 0; 
        } 

        AdvDrawFadePolygon(Type, ap->FadeRate, 0); 
        break; 
    case 3:
        ap->FadeRate += ap->FadeSpeed; 

        if (ap->FadeRate >= 1.0f)
        { 
            ap->FadeRate = 1.0f; 

            ap->FadeType = 0; 
        }

        AdvDrawFadePolygon(Type, ap->FadeRate, 0); 
        break;
    }
}

MERGE_POOL(_ExecuteAdvFadeEx);

void ExecuteAdvFade() 
{
    ExecuteAdvFadeEx(0);
}

MERGE_POOL(_ExecuteAdvFade);

void StopAdvScreenSaver(int Flag)
{
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    ap->SaverTimer = 9000.0f;

    ap->SaverCommand = 0; 

    if (Flag != 0) 
    { 
        ap->SaverRate = 0;
    } 
}

MERGE_POOL(_StopAdvScreenSaver);

INLINE_ASM(_ExecuteAdvScreenSaver, 0x74, "asm/nonmatching/./adv/_ExecuteAdvScreenSaver.src");

void CheckAdvScreenSaverStopKey(int PortId)
{ 
    if ((Pad[PortId].on != 0) || ((Pad[PortId].x1 != 0) || (Pad[PortId].y1 != 0))) 
    { 
        StopAdvScreenSaver(0); 
    }
}

MERGE_POOL(_CheckAdvScreenSaverStopKey);

INLINE_ASM(_AdvGetOkButton, 0x4a, "asm/nonmatching/./adv/_AdvGetOkButton.src");

INLINE_ASM(_AdvGetCancelButton, 0x22, "asm/nonmatching/./adv/_AdvGetCancelButton.src");

INLINE_ASM(_SetPvrInfo, 0xa2, "asm/nonmatching/./adv/_SetPvrInfo.src");

INLINE_ASM(_TransPvpData, 0x9e, "asm/nonmatching/./adv/_TransPvpData.src");

void AdvTransShadowPalette() 
{ 
    unsigned int* lp;
    unsigned int* p;
    int i;

    lp = p = (unsigned int*)bhGetFreeMemory(64, 32);       

    *lp++ = 0xFFFFFF; 

    for (i = 0; i < 15; i++) 
    { 
        *lp++ = 0xFF000000; 
    } 

    njSetPaletteData(16, 16, p);

    bhReleaseFreeMemory(p); 
}

MERGE_POOL(_AdvTransShadowPalette);

INLINE_ASM(_AdvEasyDrawWindow, 0x12e, "asm/nonmatching/./adv/_AdvEasyDrawWindow.src");

INLINE_ASM(_AdvEasyDrawTexture, 0x30, "asm/nonmatching/./adv/_AdvEasyDrawTexture.src");

INLINE_ASM(_AdvEasyDrawTextureS, 0xc2, "asm/nonmatching/./adv/_AdvEasyDrawTextureS.src");

INLINE_ASM(_func_8C1243FC, 0x106, "asm/nonmatching/./adv/_func_8C1243FC.src");

void SetQuadPos(float StartX, float StartY, float SizeX, float SizeY, QUAD* qp)
{ 
    qp->x1 = StartX; 
    qp->y1 = StartY; 

    qp->x2 = StartX + (SizeX - 1.0f); 
    qp->y2 = StartY + (SizeY - 1.0f);
}

MERGE_POOL(_SetQuadPos);

INLINE_ASM(_SetQuadUv2Ex, 0x70, "asm/nonmatching/./adv/_SetQuadUv2Ex.src", void SetQuadUv2Ex(float u, float v, float SizeX, float SizeY, unsigned int ListNo, unsigned int TexNo, QUAD* qp));

void SetQuadUv2(float u, float v, float SizeX, float SizeY, unsigned int TexNo, QUAD* qp)
{
    SetQuadUv2Ex(u, v, SizeX, SizeY, 0, TexNo, qp);
}

MERGE_POOL(_SetQuadUv2);

INLINE_ASM(_func_8C12459E, 0x7c, "asm/nonmatching/./adv/_func_8C12459E.src");

INLINE_ASM(_AdvDwawOnePictureEx, 0x5c, "asm/nonmatching/./adv/_AdvDwawOnePictureEx.src", void AdvDwawOnePictureEx(int TexNo, unsigned int BaseColor));

void AdvDwawOnePicture(int TexNo)
{ 
    AdvDwawOnePictureEx(TexNo, -1);
}

MERGE_POOL(_AdvDwawOnePicture);

INLINE_ASM(_func_8C12467A, 0x9e, "asm/nonmatching/./adv/_func_8C12467A.src");

INLINE_ASM(_AdvEasySetupTextureBasic, 0xa0, "asm/nonmatching/./adv/_AdvEasySetupTextureBasic.src", void AdvEasySetupTextureBasic(unsigned char* xp, int ListNo, int TexNo));

void AdvEasySetupTextureEx(int ListNo) 
{ 
    ADV_WORK* ap;

    ap = (ADV_WORK*)&AdvWork;

    AdvEasySetupTextureBasic(ap->ptr[ap->Count], ListNo, ap->Count); 

    ap->Count++; 
}

MERGE_POOL(_AdvEasySetupTextureEx);

void AdvEasySetupTexture()
{ 
    AdvEasySetupTextureEx(0);
}

MERGE_POOL(_AdvEasySetupTexture);

void AdvEasySetTextureList(int ListNo)
{ 
    njSetTexture(&AdvTexList[ListNo]); 

    njSetTextureNum(0); 
}

MERGE_POOL(_AdvEasySetTextureList);

void AdvEasyTransTextureBasic(int ListNo, int TexNum, int Flag) 
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    AdvTexList[ListNo].nbTexture = TexNum; 

    njLoadTexture(&AdvTexList[ListNo]); 

    AdvEasySetTextureList(ListNo); 

    if (Flag == 0) 
    { 
        AllFreeAdvMemory(); 
    }

    ap->Count = 0; 

    ap->SetTexture[ListNo] = 1; 
}

MERGE_POOL(_AdvEasyTransTextureBasic);

void AdvEasyTransTextureEx(int ListNo)
{ 
    ADV_WORK* temp; // not from the DWARF

    temp = (ADV_WORK*)&AdvWork;

    AdvEasyTransTextureBasic(ListNo, temp->Count, 0);
}

MERGE_POOL(_AdvEasyTransTextureEx);

void AdvEasyTransTexture() 
{ 
    AdvEasyTransTextureEx(0);
}

MERGE_POOL(_AdvEasyTransTexture);

INLINE_ASM(_AdvEasyReleaseTextureEx, 0x36, "asm/nonmatching/./adv/_AdvEasyReleaseTextureEx.src", void AdvEasyReleaseTextureEx(int ListNo));

void AdvEasyReleaseTexture()
{ 
    AdvEasyReleaseTextureEx(0);
}

MERGE_POOL(_AdvEasyReleaseTexture);

void AdvEasyReleaseAllTexture() 
{ 
    ADV_WORK* ap; 
    int i;

    ap = (ADV_WORK*)&AdvWork; 

    for (i = 0; i < 2; i++) 
    { 
        ap->SetTexture[i] = 0; 
    } 

    njReleaseTextureAll(); 

    sys->ss_flg &= ~0x40; 
}

MERGE_POOL(_AdvEasyReleaseAllTexture);

INLINE_ASM(_func_8C1248FC, 0x64, "asm/nonmatching/./adv/_func_8C1248FC.src");

int AdvGetCurrentPort()
{ 
    return CurrentPortId;
}

MERGE_POOL(_AdvGetCurrentPort);

INLINE_ASM(_func_8C124998, 0x54, "asm/nonmatching/./adv/_func_8C124998.src");

INLINE_ASM(_CheckConnectVmDrive, 0x52, "asm/nonmatching/./adv/_CheckConnectVmDrive.src");

INLINE_ASM(_FindFirstVmDrive, 0x6a, "asm/nonmatching/./adv/_FindFirstVmDrive.src");

INLINE_ASM(_func_8C124AA8, 0x162, "asm/nonmatching/./adv/_func_8C124AA8.src");

INLINE_ASM(_AdvEasyDispMessage, 0x14c, "asm/nonmatching/./adv/_AdvEasyDispMessage.src");

INLINE_ASM(_DispVmWarningMessage, 0x5c, "asm/nonmatching/./adv/_DispVmWarningMessage.src");

INLINE_ASM(_DefaultSetOption, 0x8a, "asm/nonmatching/./adv/_DefaultSetOption.src");

INLINE_ASM(_Adv_FirstWarningMessage, 0x402, "asm/nonmatching/./adv/_Adv_FirstWarningMessage.src");

INLINE_ASM(_Adv_CapcomLogo, 0x1c4, "asm/nonmatching/./adv/_Adv_CapcomLogo.src");

INLINE_ASM(_ResetFlushPlate, 0xe, "asm/nonmatching/./adv/_ResetFlushPlate.src", void ResetFlushPlate());

void FlushPlate() 
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork;

    ap->FlushCount2 += ap->FlushSpeed2; 

    if (ap->FlushSpeed2 < 0) 
    { 
        if (ap->FlushCount2 <= -64.0f)
        { 
            ap->FlushCount2 = -64.0f; 
            ap->FlushSpeed2 = 2.0f;
        }
    } 
    else if (ap->FlushCount2 >= 0) 
    { 
        ap->FlushCount2 = 0;
        ap->FlushSpeed2 = -2.0f; 
    }

    ap->FontBaseColor = (unsigned int)ap->FlushCount2 + 255; 

    ap->FontBaseColor |= ((unsigned int)ap->FlushCount2 + 255) << 16;
    ap->FontBaseColor |= ((unsigned int)ap->FlushCount2 + 255) << 8;
}

MERGE_POOL(_FlushPlate);

INLINE_ASM(_DisplayTitleBg, 0x58, "asm/nonmatching/./adv/_DisplayTitleBg.src");

INLINE_ASM(_DisplayPressStartPlate, 0xb8, "asm/nonmatching/./adv/_DisplayPressStartPlate.src");

INLINE_ASM(_DisplayGameModePlate, 0x226, "asm/nonmatching/./adv/_DisplayGameModePlate.src");

INLINE_ASM(_DisplayNewGamePlate, 0x24a, "asm/nonmatching/./adv/_DisplayNewGamePlate.src");

INLINE_ASM(_DisplayExtraGamePlate, 0x1ae, "asm/nonmatching/./adv/_DisplayExtraGamePlate.src");

void FadeInPlate(int NextMode)
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    ResetFlushPlate(); 

    ap->FlushCount += ap->FlushSpeed; 

    if (ap->FlushCount > 255.0f) 
    { 
        ap->FlushCount = 255.0f; 
        ap->FlushSpeed = 32.0f; 

        ap->Mode = NextMode; 
    }
}

MERGE_POOL(_FadeInPlate);

void FadeOutPlate()
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    ResetFlushPlate(); 

    ap->FlushCount -= ap->FlushSpeed; 

    if (ap->FlushCount < 0) 
    { 
        ap->FlushCount = 0; 
        ap->FlushSpeed = 32.0f; 

        ap->Mode = ap->NextMode; 
    }
}

MERGE_POOL(_FadeOutPlate);

void TitleCall(int PortId, int ReturnCode) 
{ 
    ADV_WORK* ap; 

    ap = (ADV_WORK*)&AdvWork; 

    StartVibrationEx(PortId, 16); 

    SetVolumeAdx2(0, 0); 

    PlayAdx(0, ap->PatId, 3); 

    RequestAdvFade(3, GetSamurai(430)); 

    ap->FlushCount = 180.0f; 

    ap->NextReturnCode = ReturnCode; 

    ap->Mode = 17; 

    ap->GenFlag = 1; 
}

MERGE_POOL(_TitleCall);

INLINE_ASM(_func_8C125D38, 0x348, "asm/nonmatching/./adv/_func_8C125D38.src");

INLINE_ASM(_CheckStartButton, 0x58, "asm/nonmatching/./adv/_CheckStartButton.src");

INLINE_ASM(_Adv_BioCvTitle, 0x640, "asm/nonmatching/./adv/_Adv_BioCvTitle.src");

INLINE_ASM(_ResetOptionMenuParam, 0x18c, "asm/nonmatching/./adv/_ResetOptionMenuParam.src");

INLINE_ASM(_DisplayOptionScrollPlate, 0xc8, "asm/nonmatching/./adv/_DisplayOptionScrollPlate.src");

INLINE_ASM(_DisplayOptionBg, 0x1f0, "asm/nonmatching/./adv/_DisplayOptionBg.src");

INLINE_ASM(_DisplayOptionPlateLevel0, 0x72c, "asm/nonmatching/./adv/_DisplayOptionPlateLevel0.src");

INLINE_ASM(_DisplayOptionPlateLevel1, 0x734, "asm/nonmatching/./adv/_DisplayOptionPlateLevel1.src");

INLINE_ASM(_DisplayOptionPlateLevel2, 0x704, "asm/nonmatching/./adv/_DisplayOptionPlateLevel2.src");

INLINE_ASM(_DisplayOptionPlateLevel3, 0x360, "asm/nonmatching/./adv/_DisplayOptionPlateLevel3.src");

INLINE_ASM(_DisplayOptionPlate, 0x44, "asm/nonmatching/./adv/_DisplayOptionPlate.src");

INLINE_ASM(_Adv_GameOptionScreen, 0x51a, "asm/nonmatching/./adv/_Adv_GameOptionScreen.src");

INLINE_ASM(_func_8C12897E, 0xce, "asm/nonmatching/./adv/_func_8C12897E.src");

INLINE_ASM(_Adv_ChangeDiscScreen, 0x2fa, "asm/nonmatching/./adv/_Adv_ChangeDiscScreen.src");

int Adv_SoundMuseum()
{ 
    return 1;
}

MERGE_POOL(_Adv_SoundMuseum);
