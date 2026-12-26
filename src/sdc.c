#include "main.h"
#include "sdc.h"

extern SDS_INFO MidiInfo[8];
extern SDMIDI MidiHandle[8];
extern SDS_INFO SeInfo[20];
extern SDSHOT SeHandle[20];
extern char SdcMasterVolume;
extern char SdcGdDaVolume;
extern char SdcMidiDefaultVolume;
extern char SdcSeDefaultVolume;
extern unsigned int TransCompleteFlag;
extern SDS_MEMBLK* SdMemBlk;
extern unsigned int ExecFxFlag;
extern unsigned int SddFirstFlag;
extern int SdcSoundMode;

INLINE_ASM(_TransWaitCallBackFunction, 0x14, "asm/nonmatching/./sdc/_TransWaitCallBackFunction.src");

INLINE_ASM(_func_8C102228, 0x6, "asm/nonmatching/./sdc/_func_8C102228.src");

INLINE_ASM(_SetupSoundDriver, 0x5e, "asm/nonmatching/./sdc/_SetupSoundDriver.src");

INLINE_ASM(_func_8C10228C, 0x12, "asm/nonmatching/./sdc/_func_8C10228C.src");

void SetMultiUnit(void* pMulUni, unsigned int MulUniSize)
{
    sdMemBlkCreate(&SdMemBlk);

    TransCompleteFlag = 1;

    sdMemBlkSetPrm(SdMemBlk, pMulUni, MulUniSize, (SD_MEMBLK_CALLBACK_FUNC)-1, NULL);

    sdMultiUnitDownload(SdMemBlk);

    sdMemBlkDestroy(SdMemBlk);
}

MERGE_POOL(_SetMultiUnit);

INLINE_ASM(_SetSoundData, 0x3c, "asm/nonmatching/./sdc/_SetSoundData.src");

void SetSoundModeEx(int Mode, int Flag)
{
    if (Mode == 0)
    {
        sdSndSetPanMode(SDE_PAN_MODE_STEREO);

        sdGddaSetPan(127, -127);
    } 
    else
    {
        sdSndSetPanMode(SDE_PAN_MODE_MONO);

        sdGddaSetPan(0, 0);
    }

    SdcSoundMode = Mode;

    if (Flag != 0) 
    {
        syCfgSetSoundMode(Mode);
    }
}

MERGE_POOL(_SetSoundModeEx);

void SetSoundMode(int Mode)
{
    SetSoundModeEx(Mode, 1);
}

MERGE_POOL(_SetSoundMode);

int GetSoundMode()
{
    int Mode;

    if (SdcSoundMode == -1) 
    {
        syCfgGetSoundMode(&Mode);

        SdcSoundMode = Mode;
    }

    return SdcSoundMode;
}

MERGE_POOL(_GetSoundMode);

void SetMasterVolume(char Volume)
{
    sdSndSetMasterVol(Volume);

    SdcMasterVolume = Volume;
}

MERGE_POOL(_SetMasterVolume);

void SetGdDaVolume(char Volume)
{
    SdcGdDaVolume = Volume;
}

MERGE_POOL(_SetGdDaVolume);

void InitMidiInfo()
{
    unsigned int i;

    for (i = 0; i < 8; i++)
    {
        if (SddFirstFlag == 0) 
        {
            MidiInfo[i].Flag = 0;
        } 
        else 
        {
            FreeMidiSlot(i);
        }

        MidiInfo[i].Volume = 0;

        MidiInfo[i].LimitMaxVol = 0;

        MidiInfo[i].FadeFunc = 0;
        MidiInfo[i].PanFunc = 0;
    } 
}

MERGE_POOL(_InitMidiInfo);

unsigned int RegistMidiSlot(unsigned int SlotNo) 
{
    if (MidiInfo[SlotNo].Flag != 0) 
    {
        return 1;
    }

    sdMidiOpenPort(&MidiHandle[SlotNo]);

    MidiInfo[SlotNo].Flag = 1;

    return 0;
}

MERGE_POOL(_RegistMidiSlot);

void FreeMidiSlot(unsigned int SlotNo)
{
    if (MidiInfo[SlotNo].Flag != 0)
    {
        sdMidiClosePort(MidiHandle[SlotNo]);
    }

    MidiInfo[SlotNo].Flag = 0;
}

MERGE_POOL(_FreeMidiSlot);

INLINE_ASM(_func_8C10248C, 0x84, "asm/nonmatching/./sdc/_func_8C10248C.src");

unsigned int CheckPlayMidi(unsigned int SlotNo)
{
    SDS_MIDI_STAT Status;

    sdMidiGetStat(MidiHandle[SlotNo], &Status);

    return Status.m_Flg & 0x1;
}

MERGE_POOL(_CheckPlayMidi);

void PlayMidi(unsigned int SlotNo, char BankNo, char ListNo, char Priority)
{
    if ((MidiInfo[SlotNo].Flag != 0) && (ListNo != -1)) 
    {
        sdMidiPlay(MidiHandle[SlotNo], BankNo, ListNo, Priority);
    }
}

MERGE_POOL(_PlayMidi);

INLINE_ASM(_ExPlayMidi, 0xe6, "asm/nonmatching/./sdc/_ExPlayMidi.src");

void StopMidi(unsigned int SlotNo) 
{
    if (MidiInfo[SlotNo].Flag != 0) 
    {
        sdMidiStop(MidiHandle[SlotNo]);
    }
}

MERGE_POOL(_StopMidi);

INLINE_ASM(_func_8C10266E, 0x2a, "asm/nonmatching/./sdc/_func_8C10266E.src");

INLINE_ASM(_func_8C102698, 0x1c, "asm/nonmatching/./sdc/_func_8C102698.src");

INLINE_ASM(_func_8C1026B4, 0x2a, "asm/nonmatching/./sdc/_func_8C1026B4.src");

INLINE_ASM(_func_8C1026DE, 0x42, "asm/nonmatching/./sdc/_func_8C1026DE.src");

INLINE_ASM(_SetPanMidi2, 0x60, "asm/nonmatching/./sdc/_SetPanMidi2.src", void SetPanMidi2(unsigned int SlotNo, float Pan, short DelayTime));

void SetPanMidi(unsigned int SlotNo, char Pan, short DelayTime)
{
    SetPanMidi2(SlotNo, Pan, DelayTime);
}

MERGE_POOL(_SetPanMidi);

INLINE_ASM(_SetVolumeMidiEx, 0xb6, "asm/nonmatching/./sdc/_SetVolumeMidiEx.src", void SetVolumeMidiEx(unsigned int SlotNo, float Volume, short DelayTime, int Flag));

void SetVolumeMidi(unsigned int SlotNo, char Volume, short DelayTime)
{
    SetVolumeMidiEx(SlotNo, Volume, DelayTime, 0);
}

MERGE_POOL(_SetVolumeMidi);

void SetVolumeMidi2(unsigned int SlotNo, float Volume, short DelayTime)
{
    SetVolumeMidiEx(SlotNo, Volume, DelayTime, 0);
}

MERGE_POOL(_SetVolumeMidi2);

void SetPitchMidi(unsigned int SlotNo, short Pitch, short DelayTime)
{
    if (MidiInfo[SlotNo].Flag != 0)
    {
        sdMidiSetPitch(MidiHandle[SlotNo], Pitch, DelayTime);
    }
}

MERGE_POOL(_SetPitchMidi);

void SetSpeedMidi(unsigned int SlotNo, short Speed, short DelayTime)
{
    if (MidiInfo[SlotNo].Flag != 0) 
    {
        sdMidiSetSpeed(MidiHandle[SlotNo], Speed, DelayTime);
    }
}

MERGE_POOL(_SetSpeedMidi);

void SetFxLevelMidi(unsigned int SlotNo, char FxLevel)
{
    if (MidiInfo[SlotNo].Flag != 0) 
    {
        sdMidiSetFxLev(MidiHandle[SlotNo], FxLevel);
    }
}

MERGE_POOL(_SetFxLevelMidi);

void SetMidiDefaultVolume(char Volume)
{
    SdcMidiDefaultVolume = Volume;
}

MERGE_POOL(_SetMidiDefaultVolume);

void InitSeInfo()
{
    unsigned int i;

    for (i = 0; i < 20; i++)
    {
        if (SddFirstFlag == 0) 
        {
            SeInfo[i].Flag = 0;
        } 
        else 
        {
            FreeSeSlot(i);
        }

        SeInfo[i].Volume = 0;

        SeInfo[i].LimitMaxVol = 0;

        SeInfo[i].FadeFunc = 0;
        SeInfo[i].PanFunc = 0;
    } 
}

MERGE_POOL(_InitSeInfo);

unsigned int RegistSeSlot(unsigned int SlotNo)
{
    if (SeInfo[SlotNo].Flag != 0) 
    {
        return 1;
    }

    sdShotOpenPort(&SeHandle[SlotNo]);

    SeInfo[SlotNo].Flag = 1;

    return 0;
}

MERGE_POOL(_RegistSeSlot);

void FreeSeSlot(unsigned int SlotNo)
{
    if (SeInfo[SlotNo].Flag != 0) 
    {
        sdShotClosePort(SeHandle[SlotNo]);
    }

    SeInfo[SlotNo].Flag = 0;
}

MERGE_POOL(_FreeSeSlot);

INLINE_ASM(_func_8C102A14, 0xe, "asm/nonmatching/./sdc/_func_8C102A14.src");

unsigned int CheckPlaySe(unsigned int SlotNo) 
{
    SDS_SHOT_STAT status;

    sdShotGetStat(SeHandle[SlotNo], &status);

    return status.m_Flg & 0x1;
}

MERGE_POOL(_CheckPlaySe);

INLINE_ASM(_PlaySe, 0x30, "asm/nonmatching/./sdc/_PlaySe.src");

INLINE_ASM(_ExPlaySe, 0xd2, "asm/nonmatching/./sdc/_ExPlaySe.src");

void StopSe(unsigned int SlotNo)
{
    if (SeInfo[SlotNo].Flag != 0) 
    {
        sdShotStop(SeHandle[SlotNo]);
    }
}

MERGE_POOL(_StopSe);

INLINE_ASM(_func_8C102B6C, 0x18, "asm/nonmatching/./sdc/_func_8C102B6C.src");

INLINE_ASM(_func_8C102B84, 0x1c, "asm/nonmatching/./sdc/_func_8C102B84.src");

void func_8C102BA0()
{

}

INLINE_ASM(_func_8C102BA4, 0x4, "asm/nonmatching/./sdc/_func_8C102BA4.src");

void SetPanSe2(unsigned int SlotNo, float Pan, short DelayTime)
{ 
    if (SeInfo[SlotNo].Flag != 0) 
    {
        sdShotSetPan(SeHandle[SlotNo], Pan, DelayTime);

        SeInfo[SlotNo].Pan = Pan;
    }
}

MERGE_POOL(_SetPanSe2);

void SetPanSe(unsigned int SlotNo, char Pan, short DelayTime)
{
    SetPanSe2(SlotNo, Pan, DelayTime);
}

MERGE_POOL(_SetPanSe);

INLINE_ASM(_SetVolumeSeEx, 0xb6, "asm/nonmatching/./sdc/_SetVolumeSeEx.src", void SetVolumeSeEx(unsigned int SlotNo, float Volume, short DelayTime, int Flag));

void SetVolumeSe(unsigned int SlotNo, char Volume, short DelayTime)
{
    SetVolumeSeEx(SlotNo, Volume, DelayTime, 0);
}

MERGE_POOL(_SetVolumeSe);

void SetVolumeSe2(unsigned int SlotNo, float Volume, short DelayTime)
{
    SetVolumeSeEx(SlotNo, Volume, DelayTime, 0);
}

MERGE_POOL(_SetVolumeSe2);

void SetPitchSe(unsigned int SlotNo, short Pitch, short DelayTime)
{
    if (SeInfo[SlotNo].Flag != 0) 
    {
        sdShotSetPitch(SeHandle[SlotNo], Pitch, DelayTime);
    }
}

MERGE_POOL(_SetPitchSe);

void SetFxLevelSe(unsigned int SlotNo, char FxLevel)
{
    if (SeInfo[SlotNo].Flag != 0) 
    {
        sdShotSetFxLev(SeHandle[SlotNo], FxLevel);
    }
}

MERGE_POOL(_SetFxLevelSe);

void SetSeDefaultVolume(char Volume) 
{
    SdcSeDefaultVolume = Volume;
}

MERGE_POOL(_SetSeDefaultVolume);

void SetFxProgram(char FxProgramNo, char FxOutputNo)
{
    sdSndSetFxPrg(FxProgramNo, FxOutputNo);

    ExecFxFlag = 1;
}

MERGE_POOL(_SetFxProgram);

INLINE_ASM(_func_8C102D76, 0x6, "asm/nonmatching/./sdc/_func_8C102D76.src");

INLINE_ASM(_func_8C102D7C, 0x1a, "asm/nonmatching/./sdc/_func_8C102D7C.src");

INLINE_ASM(_RequestMidiFadeFunction, 0x82, "asm/nonmatching/./sdc/_RequestMidiFadeFunction.src");

INLINE_ASM(_RequestMidiFadeFunctionEx, 0x5e, "asm/nonmatching/./sdc/_RequestMidiFadeFunctionEx.src");

void StopFadeMidi(int SlotNo)
{
    MidiInfo[SlotNo].FadeFunc = 0;
}

MERGE_POOL(_StopFadeMidi);

INLINE_ASM(_RequestSeFadeFunction, 0xbe, "asm/nonmatching/./sdc/_RequestSeFadeFunction.src");

INLINE_ASM(_func_8C102F46, 0x5e, "asm/nonmatching/./sdc/_func_8C102F46.src");

void StopFadeSe(int SlotNo)
{
    SeInfo[SlotNo].FadeFunc = 0;
}

MERGE_POOL(_StopFadeSe);

INLINE_ASM(_CheckFadeEndSe, 0x1e, "asm/nonmatching/./sdc/_CheckFadeEndSe.src");

int ExecSoundFadeManager() {
    int i;
    int ReturnCode;
    SDS_INFO* mp;
    SDS_INFO* sp;

    ReturnCode = 0;
    for(i = 0;i < 8; i++) {
        mp = &MidiInfo[i];
        switch(mp->FadeFunc) {
            case 1:
            case 2:
                mp->Volume -= mp->VolSpeed;
                mp->FadeCntMax--;

                if (mp->FadeCntMax < 0) {
                    mp->Volume = mp->VolLast;

                    if ((int)mp->Volume == -0x7F) {
                        StopMidi(i);
                    }

                    mp->FadeFunc = 0;
                } else {
                    ReturnCode = 1;
                }

                SetVolumeMidiEx(i, mp->Volume, 0, 1);  
            break;

            case 0:
            break;
        }
    }

    for(i = 0; i < 20; i++) {
        sp = &SeInfo[i];
        switch(sp->FadeFunc) {
            case 1: 
            case 2:
                sp->Volume -= sp->VolSpeed;
                sp->FadeCntMax -= 1;

                if (sp->FadeCntMax < 0) {
                    sp->Volume = sp->VolLast;

                    if ((int)sp->Volume == -0x7F) {
                        StopSe(i);
                    }

                    sp->FadeFunc = 0;
                } else {
                    ReturnCode = 1;
                }

                SetVolumeSeEx(i, sp->Volume, 0, 1);
            break;

            case 0:
            break;
        }
    }

    return ReturnCode;
}

MERGE_POOL(_ExecSoundFadeManager);

void RequestMidiPanFunctionEx(int SlotNo, int StartPan, int LastPan, int Frame)
{
    SDS_INFO* mp;

    mp = &MidiInfo[SlotNo];

    if (StartPan == -1) 
    {
        StartPan = mp->Pan;
    }

    mp->Pan = StartPan;
    mp->PanLast = LastPan;

    mp->PanCntMax = Frame;

    if (Frame != 0) 
    {
        mp->PanSpeed = -(((128.0f + mp->PanLast) - (128.0f + mp->Pan)) / mp->PanCntMax);
    }

    mp->PanFunc = 1;
}

MERGE_POOL(_RequestMidiPanFunctionEx);

void RequestSePanFunctionEx(int SlotNo, int StartPan, int LastPan, int Frame)
{
    SDS_INFO* sp;

    sp = &SeInfo[SlotNo];

    if (StartPan == -1) 
    {
        StartPan = sp->Pan;
    }

    sp->Pan = StartPan;
    sp->PanLast = LastPan;

    sp->PanCntMax = Frame;

    if (Frame != 0) 
    {
        sp->PanSpeed = -(((128.0f + sp->PanLast) - (128.0f + sp->Pan)) / sp->PanCntMax);
    }

    sp->PanFunc = 1;
}

MERGE_POOL(_RequestSePanFunctionEx);

INLINE_ASM(_func_8C103194, 0xd8, "asm/nonmatching/./sdc/_func_8C103194.src");
