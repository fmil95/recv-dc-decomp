#include "main.h"

extern unsigned int StatusUpdateCounter;
extern unsigned int DiscOpenTrayFlag;

void bhReleaseFreeMemory(void* mp)
{ 
    sys->memp = mp; 
}

MERGE_LIST([["h'0001B17C", '_lbl_8C1044C0'], ['_sys', '_lbl_8C1044BC']]);

void ExitApplication()
{ 
    njUserExit();
}

MERGE_LIST([['_njUserExit', '_lbl_8C1044C4']]);
INLINE_ASM(_QuickGetDiscTrayStatus, 0x1e, "asm/nonmatching/./sdfunc/_QuickGetDiscTrayStatus.src");

// MERGE_LIST([['_StatusUpdateCounter', '_lbl_8C1044C8'], ['_njWaitVSync', '_lbl_8C1044CC'], ['_DiscOpenTrayFlag', '_lbl_8C1044D0']]);
INLINE_ASM(___PreInitSofdec__M, 0x6, "asm/nonmatching/./sdfunc/___PreInitSofdec__M.src");

// MERGE_LIST([['_lbl_8C1730B0', '_lbl_8C1044D4']]);
INLINE_ASM(_GetBootDiscId, 0x40, "asm/nonmatching/./sdfunc/_GetBootDiscId.src");

// MERGE_LIST([['_syMalloc', '_lbl_8C1044E0'], ['_lbl_8C13B684', '_lbl_8C1044E4'], ['_ReadFileEx', '_lbl_8C1044E8'], ['_syFree', '_lbl_8C1044EC'], ['_BootDiscSystemId', '_lbl_8C1044D8'], ['_syBtGetBootSystemID', '_lbl_8C1044DC'], ["h'00004000", 16384]]);
INLINE_ASM(_InitSofdecSystem, 0x7a, "asm/nonmatching/./sdfunc/_InitSofdecSystem.src");

// MERGE_LIST([['_memset', '_lbl_8C1044F0'], ['_lbl_8C10345C', '_lbl_8C1044F8'], ['_hws', '_lbl_8C1044F4'], ['_ReinitMwSystem', '_lbl_8C1044FC']]);
INLINE_ASM(_ExitSofdecSystem, 0x62, "asm/nonmatching/./sdfunc/_ExitSofdecSystem.src");

INLINE_ASM(_InitSoundProgram, 0x160, "asm/nonmatching/./sdfunc/_InitSoundProgram.src");

INLINE_ASM(_ExitSoundProgram, 0x5a, "asm/nonmatching/./sdfunc/_ExitSoundProgram.src");

// MERGE_LIST([['_lbl_8C10228C', '_lbl_8C104740'], ['_lbl_8C179DF2', '_lbl_8C104744'], ['_lbl_8C326288', '_lbl_8C104748'], ['_lbl_8C1684EC', '_lbl_8C10472C'], ['_syFree', '_lbl_8C10474C'], ['_lbl_8C107C6A', '_lbl_8C104730'], ['_lbl_8C128DBA', '_lbl_8C104734'], ['_lbl_8C103D50', '_lbl_8C104738'], ['_lbl_8C1038C4', '_lbl_8C10473C']]);
INLINE_ASM(_MountSoundAfs, 0x118, "asm/nonmatching/./sdfunc/_MountSoundAfs.src");

// MERGE_LIST([['_PatId', '_lbl_8C104900'], ['_sys', '_lbl_8C104904'], ['_CreatePartitionEx', '_lbl_8C1048FC']]);
INLINE_ASM(_UnmountSoundAfs, 0x2c, "asm/nonmatching/./sdfunc/_UnmountSoundAfs.src");

// MERGE_LIST([['_PatId', '_lbl_8C104900'], ['_SoundAfsPatDef', '_lbl_8C104908'], ['_DeletePartitionEx', '_lbl_8C10490C'], ['_pSpqList', '_lbl_8C104910'], ['_syFree', '_lbl_8C104914']]);
INLINE_ASM(_ExecSoundSynchProgram, 0x76, "asm/nonmatching/./sdfunc/_ExecSoundSynchProgram.src");

// MERGE_LIST([['_SpqFileReadRequestFlag', '_lbl_8C104920'], ['_ExecFileManager', '_lbl_8C104940'], ['_lbl_8C168504', '_lbl_8C104938'], ['_sys', '_lbl_8C104904'], ['_ExecAdjustDisplay', '_lbl_8C104944'], ['_SpqFileName', '_lbl_8C104924'], ['_ExecSoundFadeManager', '_lbl_8C104928'], ['_lbl_8C103194', '_lbl_8C10492C'], ["h'04000000", '_lbl_8C104930'], ['_lbl_8C1042BA', '_lbl_8C104934'], ['_lbl_8C107E0E', '_lbl_8C10493C'], ['_lbl_8C1684EC', '_lbl_8C104918'], ['_lbl_8C1750C0', '_lbl_8C10491C']]);
INLINE_ASM(_func_8C10487C, 0x108, "asm/nonmatching/./sdfunc/_func_8C10487C.src");

INLINE_ASM(_SearchAfsInsideFileId, 0x2e, "asm/nonmatching/./sdfunc/_SearchAfsInsideFileId.src");

// MERGE_LIST([["h'00000400", 1024], ['_pSoundAfs', '_lbl_8C104A64'], ["h'0000FFFF", '_lbl_8C104A68']]);
INLINE_ASM(_StopThePsgSound, 0x2e, "asm/nonmatching/./sdfunc/_StopThePsgSound.src");

// MERGE_LIST([['_StopBackGroundSeEx', '_lbl_8C104A70'], ['_CheckPlayMidi', '_lbl_8C104A6C']]);
INLINE_ASM(_func_8C1049E0, 0x4c, "asm/nonmatching/./sdfunc/_func_8C1049E0.src");

// MERGE_LIST([['_lbl_8C1684B8', '_lbl_8C104A78'], ['_lbl_8C3262E8', '_lbl_8C104A74']]);
INLINE_ASM(_LoadSoundPackFile, 0x184, "asm/nonmatching/./sdfunc/_LoadSoundPackFile.src");

// MERGE_LIST([['_RequestReadInsideFile', '_lbl_8C104C60'], ['_lbl_8C102228', '_lbl_8C104C78'], ['_SpqKeyCode', '_lbl_8C104C44'], ['_GetReadFileStatus', '_lbl_8C104C64'], ["h'0000FFFF", '_lbl_8C104C48'], ['_SdTypeDef', '_lbl_8C104C68'], ['_lbl_8C101E64', '_lbl_8C104C4C'], ['_SetSoundData', '_lbl_8C104C6C'], ['_RequestReadIsoFile', '_lbl_8C104C5C'], ['_lbl_8C1683DC', '_lbl_8C104C50'], ['_Room_SoundEnv', '_lbl_8C104C70'], ['_SetRoomSoundFxLevelEx', '_lbl_8C104C7C'], ['_GetInsideFileSize', '_lbl_8C104C54'], ['_memcpy', '_lbl_8C104C74'], ['_bhGetFreeMemory', '_lbl_8C104C58']]);
INLINE_ASM(_ExecTransSoundData, 0x70, "asm/nonmatching/./sdfunc/_ExecTransSoundData.src");

// MERGE_LIST([['_lbl_8C1684F8', '_lbl_8C104C80'], ['_SdReadMode', '_lbl_8C104C84'], ['_lbl_8C3279B8', '_lbl_8C104C88'], ['_SdTypeDef', '_lbl_8C104C68'], ['_lbl_8C3279C8', '_lbl_8C104C8C'], ['_SetSoundData', '_lbl_8C104C6C'], ['_lbl_8C102228', '_lbl_8C104C78']]);
INLINE_ASM(_func_8C104C20, 0x1e, "asm/nonmatching/./sdfunc/_func_8C104C20.src");

// MERGE_LIST([['_lbl_8C1684F8', '_lbl_8C104C80'], ['_SdReadMode', '_lbl_8C104C84'], ['_lbl_8C3279C8', '_lbl_8C104C8C'], ['_lbl_8C3279B8', '_lbl_8C104C88']]);
INLINE_ASM(_func_8C104C3E, 0x52, "asm/nonmatching/./sdfunc/_func_8C104C3E.src");

INLINE_ASM(_RequestRoomSoundBank, 0x4c, "asm/nonmatching/./sdfunc/_RequestRoomSoundBank.src");

// MERGE_LIST([["h'400003E8", 1000], ['_lbl_8C13B6B8', '_lbl_8C104DCC'], ['_SpqFileName', '_lbl_8C104DD0'], ['_sprintf', '_lbl_8C104DD4'], ['_SpqKeyCode', '_lbl_8C104DD8'], ['_SpqFileReadRequestFlag', '_lbl_8C104DDC']]);
INLINE_ASM(_RequestArmsSoundBank, 0x2c, "asm/nonmatching/./sdfunc/_RequestArmsSoundBank.src");

// MERGE_LIST([['_lbl_8C13B6CC', '_lbl_8C104DE0'], ["h'B6B84000", 16384], ['_SpqFileName', '_lbl_8C104DD0'], ['_sprintf', '_lbl_8C104DD4'], ['_SpqKeyCode', '_lbl_8C104DD8'], ['_SpqFileReadRequestFlag', '_lbl_8C104DDC']]);
INLINE_ASM(_RequestDoorSoundBank, 0x2c, "asm/nonmatching/./sdfunc/_RequestDoorSoundBank.src");

// MERGE_LIST([['_lbl_8C13B6DC', '_lbl_8C104DE4'], ["h'00008000", '_lbl_8C104DE8'], ['_lbl_8C3262CA', '_lbl_8C104DEC'], ['_SpqFileName', '_lbl_8C104DD0'], ['_sprintf', '_lbl_8C104DD4'], ['_SpqKeyCode', '_lbl_8C104DD8'], ['_SpqFileReadRequestFlag', '_lbl_8C104DDC']]);
INLINE_ASM(_RequestPlayerVoiceSoundBank, 0x2c, "asm/nonmatching/./sdfunc/_RequestPlayerVoiceSoundBank.src");

// MERGE_LIST([['_SpqFileName', '_lbl_8C104DD0'], ['_lbl_8C13B6EC', '_lbl_8C104DF0'], ['_sprintf', '_lbl_8C104DD4'], ["h'0000FFF0", '_lbl_8C104DF4'], ['_SpqKeyCode', '_lbl_8C104DD8'], ['_SpqFileReadRequestFlag', '_lbl_8C104DDC']]);
INLINE_ASM(_func_8C104D60, 0x4e, "asm/nonmatching/./sdfunc/_func_8C104D60.src");

// MERGE_LIST([['_lbl_8C13B6FC', '_lbl_8C104DF8'], ["h'400003E8", 1000], ['_SpqFileName', '_lbl_8C104DD0'], ['_sprintf', '_lbl_8C104DD4'], ['_SpqKeyCode', '_lbl_8C104DD8'], ['_SpqFileReadRequestFlag', '_lbl_8C104DDC'], ["h'0000C000", '_lbl_8C104DFC']]);
INLINE_ASM(_func_8C104DAE, 0x4, "asm/nonmatching/./sdfunc/_func_8C104DAE.src");

INLINE_ASM(_CheckTransEndSoundBank, 0x6, "asm/nonmatching/./sdfunc/_CheckTransEndSoundBank.src");

// MERGE_LIST([['_SpqFileReadRequestFlag', '_lbl_8C104DDC']]);
INLINE_ASM(_SetRoomSoundCaseNo, 0x6, "asm/nonmatching/./sdfunc/_SetRoomSoundCaseNo.src");

// MERGE_LIST([['_RoomSoundCaseNo', '_lbl_8C104E00']]);
INLINE_ASM(_GetRoomSoundCaseNo, 0x46, "asm/nonmatching/./sdfunc/_GetRoomSoundCaseNo.src");

INLINE_ASM(_CustomMidiSlotDef, 0x2a, "asm/nonmatching/./sdfunc/_CustomMidiSlotDef.src");

// MERGE_LIST([['_lbl_8C327984', '_lbl_8C104F30'], ['_lbl_8C327988', '_lbl_8C104F2C']]);
INLINE_ASM(_ResetRoomSoundEnvParam, 0xa, "asm/nonmatching/./sdfunc/_ResetRoomSoundEnvParam.src");

// MERGE_LIST([['_memset', '_lbl_8C104F38'], ['_Room_SoundEnv', '_lbl_8C104F34']]);
INLINE_ASM(_func_8C104E38, 0x3c, "asm/nonmatching/./sdfunc/_func_8C104E38.src");

// MERGE_LIST([["h'47800000", '_lbl_8C104F40'], ['_lbl_8C132ED8', '_lbl_8C104F3C'], ["h'40C90FD8", '_lbl_8C104F44']]);
INLINE_ASM(_CheckCollision4Sound, 0x60, "asm/nonmatching/./sdfunc/_CheckCollision4Sound.src");

// MERGE_LIST([["h'01FE0100", 256], ['_rom', '_lbl_8C104F48'], ['_cam', '_lbl_8C104F4C'], ["h'3DCCCCCD", '_lbl_8C104F50'], ['_lbl_8C02D260', '_lbl_8C104F54']]);
INLINE_ASM(_Get3DSoundParameter, 0x106, "asm/nonmatching/./sdfunc/_Get3DSoundParameter.src");

// MERGE_LIST([["h'43B40000", '_lbl_8C1051C0'], ['_lbl_8C132960', '_lbl_8C1051E0'], ["h'47800000", '_lbl_8C1051C4'], ['_lbl_8C16874A', '_lbl_8C1051D8'], ['_lbl_8C327A10', '_lbl_8C1051C8'], ["h'40A00000", '_lbl_8C1051CC'], ['_lbl_8C168706', '_lbl_8C1051D0'], ['_lbl_8C168508', '_lbl_8C1051D4'], ['_lbl_8C241010', '_lbl_8C1051BC'], ['_CurrentRoomFxLevel', '_lbl_8C1051DC']]);
INLINE_ASM(_SetupSeGenericParm, 0x92, "asm/nonmatching/./sdfunc/_SetupSeGenericParm.src");

// MERGE_LIST([['_CameraPos', '_lbl_8C1051E8'], ['_RequestInfo', '_lbl_8C1051E4']]);
INLINE_ASM(_Set3dSoundFlag, 0x2be, "asm/nonmatching/./sdfunc/_Set3dSoundFlag.src");

// MERGE_LIST([['_GsSlotInfoAx', '_lbl_8C105460'], ['_DefEne', '_lbl_8C105440'], ['_CurrentBgmVolume', '_lbl_8C105464'], ['_DefBg', '_lbl_8C105444'], ['_lbl_8C103F64', '_lbl_8C105468'], ['_SetVolumeMidi2', '_lbl_8C105448'], ['_DefEvt', '_lbl_8C10544C'], ['_SetPanMidi', '_lbl_8C105450'], ['_lbl_8C327588', '_lbl_8C105454'], ['_SearchPlayingObjectSeEx', '_lbl_8C105458'], ['_DefObj', '_lbl_8C10545C']]);
INLINE_ASM(_Reset3dSoundFlag, 0xb2, "asm/nonmatching/./sdfunc/_Reset3dSoundFlag.src");

// MERGE_LIST([['_lbl_8C327988', '_lbl_8C105470'], ['_lbl_8C327984', '_lbl_8C10546C']]);
INLINE_ASM(_SetUserSoundVolume, 0x1fe, "asm/nonmatching/./sdfunc/_SetUserSoundVolume.src");

// MERGE_LIST([['_DefEne', '_lbl_8C1056E4'], ['_DefBg', '_lbl_8C1056E8'], ['_RequestMidiFadeFunctionEx', '_lbl_8C1056EC'], ['_GsSlotInfoAx', '_lbl_8C1056F8'], ['_DefEvt', '_lbl_8C1056F0'], ['_ObjectInfo', '_lbl_8C1056F4'], ['_RequestAdxFadeFunctionEx', '_lbl_8C1056FC']]);
INLINE_ASM(_SetUserSoundPan, 0x192, "asm/nonmatching/./sdfunc/_SetUserSoundPan.src");

// MERGE_LIST([['_GsSlotInfoMi', '_lbl_8C105760'], ['_RequestMidiPanFunctionEx', '_lbl_8C105764'], ['_ObjectInfo', '_lbl_8C105768'], ['_DefEvt', '_lbl_8C10575C']]);
INLINE_ASM(_PlayGameSe4Event, 0x11a, "asm/nonmatching/./sdfunc/_PlayGameSe4Event.src");

INLINE_ASM(_CallSystemSeBasic, 0x96, "asm/nonmatching/./sdfunc/_CallSystemSeBasic.src");

INLINE_ASM(_CallSystemSeEx, 0x4, "asm/nonmatching/./sdfunc/_CallSystemSeEx.src");

INLINE_ASM(_CallSystemSe, 0xa, "asm/nonmatching/./sdfunc/_CallSystemSe.src");

INLINE_ASM(_func_8C10592A, 0x2a, "asm/nonmatching/./sdfunc/_func_8C10592A.src");

INLINE_ASM(_StopSystemSe, 0x6, "asm/nonmatching/./sdfunc/_StopSystemSe.src");

INLINE_ASM(_SetSyukanModeSoundParam, 0x26, "asm/nonmatching/./sdfunc/_SetSyukanModeSoundParam.src");

INLINE_ASM(_CallPlayerVoice, 0x42, "asm/nonmatching/./sdfunc/_CallPlayerVoice.src");

// MERGE_LIST([['_ExPlaySe', '_lbl_8C105A40'], ['_RequestInfo', '_lbl_8C105A2C'], ['_lbl_8C32799F', '_lbl_8C105A50'], ['_lbl_8C3262BC', '_lbl_8C105A54'], ['_Room_SoundEnv', '_lbl_8C105A58']]);
INLINE_ASM(_GetPlayerActionSeSlotNo, 0xa2, "asm/nonmatching/./sdfunc/_GetPlayerActionSeSlotNo.src");

// MERGE_LIST([['__quick_evn_mvn', '_lbl_8C105A28'], ['_lbl_8C168498', '_lbl_8C105A60'], ['_lbl_8C13B718', '_lbl_8C105A5C']]);
INLINE_ASM(_CallPlayerFootStepSeEx, 0x1b6, "asm/nonmatching/./sdfunc/_CallPlayerFootStepSeEx.src");

// MERGE_LIST([['_CameraPos', '_lbl_8C105C60'], ["h'4F000000", '_lbl_8C105C80'], ['_lbl_8C327A1C', '_lbl_8C105C64'], ['_lbl_8C3262CC', '_lbl_8C105C84'], ["h'40800000", '_lbl_8C105C78'], ['_lbl_8C327998', '_lbl_8C105C48'], ['_lbl_8C327A18', '_lbl_8C105C68'], ['_ExPlaySe', '_lbl_8C105C88'], ['_RequestInfo', '_lbl_8C105C4C'], ['_lbl_8C327A10', '_lbl_8C105C6C'], ['_lbl_8C13B730', '_lbl_8C105C50'], ['_lbl_8C327A14', '_lbl_8C105C70'], ['_rand', '_lbl_8C105C7C'], ['_lbl_8C132DF0', '_lbl_8C105C54'], ["h'47000000", '_lbl_8C105C74'], ['_lbl_8C13B738', '_lbl_8C105C58'], ['_lbl_8C13B740', '_lbl_8C105C5C']]);
INLINE_ASM(_CallPlayerFootStepSe, 0x12, "asm/nonmatching/./sdfunc/_CallPlayerFootStepSe.src");

// MERGE_LIST([['_lbl_8C3262BC', '_lbl_8C105C8C']]);
INLINE_ASM(_CallPlayerActionSe, 0x64, "asm/nonmatching/./sdfunc/_CallPlayerActionSe.src");

// MERGE_LIST([['_lbl_8C3262BC', '_lbl_8C105C8C']]);
INLINE_ASM(_CallPlayerWeaponSeEx, 0x84, "asm/nonmatching/./sdfunc/_CallPlayerWeaponSeEx.src");

// MERGE_LIST([['_RequestInfo', '_lbl_8C105DA0'], ["h'00000100", 256], ['_lbl_8C3262CD', '_lbl_8C105DA4'], ['_lbl_8C13B748', '_lbl_8C105D88'], ['_ExPlaySe', '_lbl_8C105DA8'], ['__quick_evn_mvn', '_lbl_8C105D8C'], ['_SpqFileReadRequestFlag', '_lbl_8C105D90'], ["h'FFFF00FF", '_lbl_8C105D94'], ['_lbl_8C1684A8', '_lbl_8C105D98'], ['_lbl_8C327998', '_lbl_8C105D9C']]);
INLINE_ASM(_func_8C105D14, 0x4, "asm/nonmatching/./sdfunc/_func_8C105D14.src");

// MERGE_LIST([['_RequestInfo', '_lbl_8C105DA0'], ["h'00000100", 256], ['_lbl_8C3262CD', '_lbl_8C105DA4'], ['_lbl_8C13B748', '_lbl_8C105D88'], ['_ExPlaySe', '_lbl_8C105DA8'], ['__quick_evn_mvn', '_lbl_8C105D8C'], ['_SpqFileReadRequestFlag', '_lbl_8C105D90'], ["h'FFFF00FF", '_lbl_8C105D94'], ['_lbl_8C1684A8', '_lbl_8C105D98'], ['_lbl_8C327998', '_lbl_8C105D9C']]);
INLINE_ASM(_CallYakkyouSe, 0xa4, "asm/nonmatching/./sdfunc/_CallYakkyouSe.src");

INLINE_ASM(_CallBackGroundSeEx, 0xac, "asm/nonmatching/./sdfunc/_CallBackGroundSeEx.src");

// MERGE_LIST([['_lbl_8C3262F0', '_lbl_8C105F00'], ['_RequestInfo', '_lbl_8C105F04'], ['_RequestMidiFadeFunction', '_lbl_8C105F08'], ['_lbl_8C10255E', '_lbl_8C105F0C'], ["h'B7500300", 768], ['_lbl_8C13B750', '_lbl_8C105EF0'], ['_lbl_8C1684B8', '_lbl_8C105F10'], ['__quick_odd_mvn', '_lbl_8C105EF4'], ["h'FFFF00FF", '_lbl_8C105EF8'], ['_StartInitScriptFlag', '_lbl_8C105EFC']]);
INLINE_ASM(_CallBackGroundSe, 0x4, "asm/nonmatching/./sdfunc/_CallBackGroundSe.src");

INLINE_ASM(_CallBackGroundSe2, 0x20, "asm/nonmatching/./sdfunc/_CallBackGroundSe2.src");

// MERGE_LIST([['_lbl_8C1684B8', '_lbl_8C105F10'], ['_lbl_8C3262E8', '_lbl_8C105F14']]);
INLINE_ASM(_StopBackGroundSeEx, 0x4c, "asm/nonmatching/./sdfunc/_StopBackGroundSeEx.src");

// MERGE_LIST([['_RequestMidiFadeFunction', '_lbl_8C105F08'], ['_lbl_8C1684B8', '_lbl_8C105F10'], ['__quick_odd_mvn', '_lbl_8C105EF4'], ['_lbl_8C13B75C', '_lbl_8C105F18'], ['_lbl_8C102644', '_lbl_8C105F1C']]);
INLINE_ASM(_func_8C105ED8, 0x4, "asm/nonmatching/./sdfunc/_func_8C105ED8.src");

INLINE_ASM(_StopBackGroundSe2, 0x44, "asm/nonmatching/./sdfunc/_StopBackGroundSe2.src");

INLINE_ASM(_CallDoorSe, 0x4e, "asm/nonmatching/./sdfunc/_CallDoorSe.src");

// MERGE_LIST([['_lbl_8C13B768', '_lbl_8C106084'], ['_lbl_8C132DF0', '_lbl_8C106088'], ['_RequestInfo', '_lbl_8C10608C'], ['_lbl_8C3262CA', '_lbl_8C106090'], ['_lbl_8C10255E', '_lbl_8C106094']]);
INLINE_ASM(_RequestEnemySeBasic, 0xac, "asm/nonmatching/./sdfunc/_RequestEnemySeBasic.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C1060A0'], ['_CameraPos', '_lbl_8C1060A4'], ['_lbl_8C132DF0', '_lbl_8C106088'], ['_Get3DSoundParameter', '_lbl_8C1060A8'], ['_lbl_8C3262CF', '_lbl_8C1060AC'], ["h'00F00000", '_lbl_8C1060B0'], ["h'000F0000", '_lbl_8C1060B4'], ['_lbl_8C13B790', '_lbl_8C106098'], ['_lbl_8C326348', '_lbl_8C10609C'], ["h'0F000000", '_lbl_8C1060B8']]);
INLINE_ASM(_RequestEnemySe, 0x12, "asm/nonmatching/./sdfunc/_RequestEnemySe.src");

INLINE_ASM(_func_8C10602C, 0x10, "asm/nonmatching/./sdfunc/_func_8C10602C.src");

INLINE_ASM(_RequestEnemySeEx, 0x16, "asm/nonmatching/./sdfunc/_RequestEnemySeEx.src");

INLINE_ASM(_ChechPlayEnemySe, 0x6e, "asm/nonmatching/./sdfunc/_ChechPlayEnemySe.src");

// MERGE_LIST([['_EnemySlotInfo', '_lbl_8C1060BC']]);
INLINE_ASM(_func_8C1060C0, 0x5c, "asm/nonmatching/./sdfunc/_func_8C1060C0.src");

// MERGE_LIST([["h'030000C8", 200], ['_DefEne', '_lbl_8C1061CC'], ['_RequestSeFadeFunction', '_lbl_8C1061D0'], ['_EnemySlotInfo', '_lbl_8C1061D4'], ['_lbl_8C107C1C', '_lbl_8C1061D8']]);
INLINE_ASM(_func_8C10611C, 0x6e, "asm/nonmatching/./sdfunc/_func_8C10611C.src");

// MERGE_LIST([['__quick_evn_mvn', '_lbl_8C1061E0'], ["h'FFFF00FF", '_lbl_8C1061E4'], ['_ExPlaySe', '_lbl_8C1061FC'], ['_lbl_8C327998', '_lbl_8C1061E8'], ["h'00000300", 768], ['_SetupSeGenericParm', '_lbl_8C1061EC'], ['_lbl_8C3262AC', '_lbl_8C1061F0'], ['_lbl_8C3262CF', '_lbl_8C1061F4'], ['_RequestInfo', '_lbl_8C1061F8'], ['_lbl_8C13B798', '_lbl_8C1061DC']]);
INLINE_ASM(_func_8C10618A, 0xe, "asm/nonmatching/./sdfunc/_func_8C10618A.src");

// MERGE_LIST([['_lbl_8C102B42', '_lbl_8C106200'], ['_DefEne', '_lbl_8C1061CC']]);
INLINE_ASM(_func_8C106198, 0x4, "asm/nonmatching/./sdfunc/_func_8C106198.src");

INLINE_ASM(_func_8C10619C, 0x4, "asm/nonmatching/./sdfunc/_func_8C10619C.src");

INLINE_ASM(_CallNativeEventSe, 0x10a, "asm/nonmatching/./sdfunc/_CallNativeEventSe.src");

// MERGE_LIST([["h'00000200", 512], ["h'FFFF00FF", '_lbl_8C106344'], ['_RequestInfo', '_lbl_8C106348'], ['_CameraPos', '_lbl_8C10634C'], ['_Get3DSoundParameter', '_lbl_8C106350'], ['_GsSlotInfoMi', '_lbl_8C106354'], ['_lbl_8C10255E', '_lbl_8C106358']]);
INLINE_ASM(_StopNativeEventSe, 0x3e, "asm/nonmatching/./sdfunc/_StopNativeEventSe.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C106360'], ['_lbl_8C327988', '_lbl_8C106364'], ['_lbl_8C13B7C4', '_lbl_8C10635C'], ['_lbl_8C102644', '_lbl_8C106368']]);
INLINE_ASM(_RequestObjectSeEx, 0x8c, "asm/nonmatching/./sdfunc/_RequestObjectSeEx.src");

INLINE_ASM(_func_8C106374, 0x18, "asm/nonmatching/./sdfunc/_func_8C106374.src");

// MERGE_LIST([["h'FFFF00FF", '_lbl_8C106480'], ["h'00FF0200", 512]]);
INLINE_ASM(_func_8C10638C, 0x64, "asm/nonmatching/./sdfunc/_func_8C10638C.src");

// MERGE_LIST([["h'FFFF00FF", '_lbl_8C106480'], ['_ObjectInfo', '_lbl_8C106484'], ['_lbl_8C32796C', '_lbl_8C106488'], ['_lbl_8C327980', '_lbl_8C10648C'], ["h'00FF0200", 512]]);
INLINE_ASM(_func_8C1063F0, 0xa8, "asm/nonmatching/./sdfunc/_func_8C1063F0.src");

INLINE_ASM(_PlayBgmEx2, 0x78, "asm/nonmatching/./sdfunc/_PlayBgmEx2.src");

// MERGE_LIST([['_AdxPlayFlag', '_lbl_8C106700'], ["h'C2FE0000", '_lbl_8C106704'], ['_lbl_8C103F72', '_lbl_8C106708'], ['_RequestAdxFadeFunction', '_lbl_8C10670C'], ['_sys', '_lbl_8C1066F0'], ['_PlayAdx', '_lbl_8C106710'], ['_CurrentBgmVolume', '_lbl_8C106718'], ["h'04000000", '_lbl_8C1066F4'], ['_CurrentBgmNo', '_lbl_8C106714'], ['_GetAdxStatus', '_lbl_8C1066F8'], ['_StopAdx', '_lbl_8C1066FC']]);
INLINE_ASM(_PlayBgmEx, 0x16, "asm/nonmatching/./sdfunc/_PlayBgmEx.src");

// MERGE_LIST([['_PatId', '_lbl_8C10671C']]);
INLINE_ASM(_func_8C106526, 0x4, "asm/nonmatching/./sdfunc/_func_8C106526.src");

INLINE_ASM(_PlayBgm2, 0x24, "asm/nonmatching/./sdfunc/_PlayBgm2.src");

// MERGE_LIST([['_ReqFadeBgmNo', '_lbl_8C106720'], ['_CurrentBgmVolume', '_lbl_8C106718'], ['_CurrentBgmNo', '_lbl_8C106714']]);
INLINE_ASM(_StopBgm, 0x3e, "asm/nonmatching/./sdfunc/_StopBgm.src");

// MERGE_LIST([['_AdxPlayFlag', '_lbl_8C106700'], ['_NextBgmVolume', '_lbl_8C106724'], ['_RequestAdxFadeFunction', '_lbl_8C10670C'], ['_CurrentBgmNo', '_lbl_8C106714'], ['_CurrentBgmVolume', '_lbl_8C106718'], ['_StopAdx', '_lbl_8C1066FC']]);
INLINE_ASM(_StopBgm2, 0x18, "asm/nonmatching/./sdfunc/_StopBgm2.src");

// MERGE_LIST([['_ReqFadeBgmNo', '_lbl_8C106720'], ['_CurrentBgmVolume', '_lbl_8C106718'], ['_CurrentBgmNo', '_lbl_8C106714'], ['_NextBgmVolume', '_lbl_8C106724']]);
INLINE_ASM(_PlayVoiceEx2, 0xe0, "asm/nonmatching/./sdfunc/_PlayVoiceEx2.src");

// MERGE_LIST([['_StopAdx', '_lbl_8C1066FC'], ['_lbl_8C3279C0', '_lbl_8C106728'], ['_lbl_8C10401A', '_lbl_8C10672C'], ['_RequestAdxFadeFunction', '_lbl_8C10670C'], ['_lbl_8C103F64', '_lbl_8C106730'], ['_Get3DSoundParameter', '_lbl_8C106738'], ['_CameraPos', '_lbl_8C106734'], ['_GetAdxStatus', '_lbl_8C1066F8'], ['_lbl_8C103EC6', '_lbl_8C10673C']]);
INLINE_ASM(_PlayVoiceEx, 0x28, "asm/nonmatching/./sdfunc/_PlayVoiceEx.src");

// MERGE_LIST([['_lbl_8C1683D8', '_lbl_8C106740']]);
INLINE_ASM(_func_8C1066AC, 0x10, "asm/nonmatching/./sdfunc/_func_8C1066AC.src");

INLINE_ASM(_ContinuePlayVoice, 0x6, "asm/nonmatching/./sdfunc/_ContinuePlayVoice.src");

// MERGE_LIST([['_ContinueAdx', '_lbl_8C106744']]);
INLINE_ASM(_StopVoice, 0x86, "asm/nonmatching/./sdfunc/_StopVoice.src");

INLINE_ASM(_CheckPlayEndAdx, 0xa, "asm/nonmatching/./sdfunc/_CheckPlayEndAdx.src");

// MERGE_LIST([['_AdxPlayFlag', '_lbl_8C1069D0']]);
INLINE_ASM(_GetTimeAdx, 0xa, "asm/nonmatching/./sdfunc/_GetTimeAdx.src");

// MERGE_LIST([['_GetAdxPlayTime', '_lbl_8C1069D4']]);
INLINE_ASM(_SetRoomSoundFxLevel, 0xa6, "asm/nonmatching/./sdfunc/_SetRoomSoundFxLevel.src");

// MERGE_LIST([['_SetFxLevelSe', '_lbl_8C1069D8'], ['_lbl_8C3262C8', '_lbl_8C1069E0'], ['_SetFxLevelMidi', '_lbl_8C1069DC'], ['_CurrentRoomFxLevel', '_lbl_8C1069E4']]);
INLINE_ASM(_SetRoomSoundFxLevelEx, 0x8, "asm/nonmatching/./sdfunc/_SetRoomSoundFxLevelEx.src");

// MERGE_LIST([['_lbl_8C3262D4', '_lbl_8C1069E8']]);
INLINE_ASM(_SearchPlayingEnemySe, 0x2e, "asm/nonmatching/./sdfunc/_SearchPlayingEnemySe.src");

// MERGE_LIST([['_EnemySlotInfo', '_lbl_8C1069EC']]);
INLINE_ASM(_SearchFreeEnemySeSlot, 0x1e, "asm/nonmatching/./sdfunc/_SearchFreeEnemySeSlot.src");

// MERGE_LIST([['_EnemySlotInfo', '_lbl_8C1069EC']]);
INLINE_ASM(_func_8C106856, 0x5a, "asm/nonmatching/./sdfunc/_func_8C106856.src");

// MERGE_LIST([['_EnemySlotInfo', '_lbl_8C1069EC']]);
INLINE_ASM(_CallEnemySeMain, 0xbe, "asm/nonmatching/./sdfunc/_CallEnemySeMain.src");

// MERGE_LIST([['_ExPlaySe', '_lbl_8C106A00'], ['_lbl_8C102F46', '_lbl_8C106A04'], ['_RequestInfo', '_lbl_8C1069F0'], ['_CheckFadeEndSe', '_lbl_8C1069F4'], ['_lbl_8C102B42', '_lbl_8C1069F8'], ['_StopFadeSe', '_lbl_8C1069FC']]);
INLINE_ASM(_RegistEnemySlot, 0x2e, "asm/nonmatching/./sdfunc/_RegistEnemySlot.src");

// MERGE_LIST([["h'0F000000", '_lbl_8C106A08'], ['_EnemySlotInfo', '_lbl_8C1069EC'], ["h'000F0000", '_lbl_8C106A0C']]);
INLINE_ASM(_ResetEnemySeInfo, 0x4, "asm/nonmatching/./sdfunc/_ResetEnemySeInfo.src");

INLINE_ASM(_ExecEnemySeManager, 0x244, "asm/nonmatching/./sdfunc/_ExecEnemySeManager.src");

// MERGE_LIST([['_CheckCollision4Sound', '_lbl_8C106D48']]);
INLINE_ASM(_SearchPlayingObjectSeEx, 0x36, "asm/nonmatching/./sdfunc/_SearchPlayingObjectSeEx.src");

// MERGE_LIST([['_ObjectSlotInfo', '_lbl_8C106D50'], ['_lbl_8C327984', '_lbl_8C106D4C']]);
INLINE_ASM(_SearchPlayingObjectSe, 0x4, "asm/nonmatching/./sdfunc/_SearchPlayingObjectSe.src");

INLINE_ASM(_SearchFreeObjectSeSlot, 0x22, "asm/nonmatching/./sdfunc/_SearchFreeObjectSeSlot.src");

// MERGE_LIST([['_ObjectSlotInfo', '_lbl_8C106D50'], ['_lbl_8C327984', '_lbl_8C106D4C']]);
INLINE_ASM(_CallObjectSe2, 0x176, "asm/nonmatching/./sdfunc/_CallObjectSe2.src");

// MERGE_LIST([['_lbl_8C10401A', '_lbl_8C106E84'], ['_lbl_8C103F64', '_lbl_8C106E88'], ['_PatId', '_lbl_8C106E8C'], ['_PlayAdx', '_lbl_8C106E90']]);
INLINE_ASM(_RegistObjectSlot, 0x1c, "asm/nonmatching/./sdfunc/_RegistObjectSlot.src");

// MERGE_LIST([['_ObjectSlotInfo', '_lbl_8C106E94']]);
INLINE_ASM(_ResetObjectSeInfo, 0x20, "asm/nonmatching/./sdfunc/_ResetObjectSeInfo.src");

// MERGE_LIST([['_lbl_8C327980', '_lbl_8C106EA0'], ["h'401A0380", 896], ['_ObjectSlotInfo', '_lbl_8C106E94'], ['_memset', '_lbl_8C106E98'], ['_ObjectInfo', '_lbl_8C106E9C']]);
INLINE_ASM(_ExecObjectSeManager, 0x146, "asm/nonmatching/./sdfunc/_ExecObjectSeManager.src");

// MERGE_LIST([['_ObjectSlotInfo', '_lbl_8C107038']]);
INLINE_ASM(_RequestSoundFade, 0x17e, "asm/nonmatching/./sdfunc/_RequestSoundFade.src");

// MERGE_LIST([['_lbl_8C327988', '_lbl_8C107140'], ['_RequestAdxFadeFunction', '_lbl_8C107144'], ["h'00000080", 128]]);
INLINE_ASM(_RequestAllStopSoundEx, 0x11c, "asm/nonmatching/./sdfunc/_RequestAllStopSoundEx.src");

// MERGE_LIST([['_lbl_8C102F46', '_lbl_8C107244'], ['_StopFadeMidi', '_lbl_8C107248'], ['_lbl_8C102644', '_lbl_8C10724C'], ['_RequestMidiFadeFunctionEx', '_lbl_8C107250'], ['_lbl_8C3262E8', '_lbl_8C107254'], ['_lbl_8C1684B8', '_lbl_8C107258']]);
INLINE_ASM(_func_8C1071D2, 0xc, "asm/nonmatching/./sdfunc/_func_8C1071D2.src");

INLINE_ASM(_func_8C1071DE, 0xe, "asm/nonmatching/./sdfunc/_func_8C1071DE.src");

// MERGE_LIST([['_lbl_8C102B84', '_lbl_8C107260'], ['_lbl_8C102698', '_lbl_8C10725C']]);
INLINE_ASM(_func_8C1071EC, 0xe, "asm/nonmatching/./sdfunc/_func_8C1071EC.src");

// MERGE_LIST([['_lbl_8C102BA4', '_lbl_8C107268'], ['_lbl_8C1026DE', '_lbl_8C107264']]);
INLINE_ASM(_ResetSoundComInfo, 0x4, "asm/nonmatching/./sdfunc/_ResetSoundComInfo.src");

INLINE_ASM(_Com_ExecRoomFadeIn, 0x118, "asm/nonmatching/./sdfunc/_Com_ExecRoomFadeIn.src");

// MERGE_LIST([['_lbl_8C3262E8', '_lbl_8C107380'], ['_lbl_8C3262F0', '_lbl_8C107384'], ['_ReqFadeBgmNo', '_lbl_8C10737C'], ['_lbl_8C1684B8', '_lbl_8C107388'], ['_CallBackGroundSeEx', '_lbl_8C10738C'], ["h'00A300FA", 250], ['_RequestMidiFadeFunction', '_lbl_8C107390'], ['_RequestAdxFadeFunctionEx', '_lbl_8C107378']]);
INLINE_ASM(_func_8C107316, 0x54, "asm/nonmatching/./sdfunc/_func_8C107316.src");

// MERGE_LIST([['_lbl_8C3262E8', '_lbl_8C107380'], ["h'00E300A3", 163], ["h'019000E3", 227], ['_lbl_8C13B7E0', '_lbl_8C107394'], ["h'00000190", 400], ['__quick_evn_mvn', '_lbl_8C107398'], ['_ReqFadeBgmNo', '_lbl_8C10737C']]);
INLINE_ASM(_Com_ExecCallBgm_And_BgSe, 0x32, "asm/nonmatching/./sdfunc/_Com_ExecCallBgm_And_BgSe.src");

INLINE_ASM(_Com_StartInitScript, 0x4c, "asm/nonmatching/./sdfunc/_Com_StartInitScript.src");

INLINE_ASM(_Com_FinishInitScript, 0x4, "asm/nonmatching/./sdfunc/_Com_FinishInitScript.src");

INLINE_ASM(_ExecuteSoundCommand, 0x62, "asm/nonmatching/./sdfunc/_ExecuteSoundCommand.src");

// MERGE_LIST([['_GsSlotInfoAx', '_lbl_8C107600'], ['_CustomMidiSlotDef', '_lbl_8C107604'], ['_StartInitScriptFlag', '_lbl_8C1075EC'], ['_lbl_8C102644', '_lbl_8C1075F0'], ['_memset', '_lbl_8C1075F4'], ['_lbl_8C327998', '_lbl_8C1075F8'], ['_GsSlotInfoMi', '_lbl_8C1075FC']]);




// MERGE_LIST([['_lbl_8C168790', '_lbl_8C107608'], ['_lbl_8C327990', '_lbl_8C10760C']]);
INLINE_ASM(_SendSoundCommand, 0x1e, "asm/nonmatching/./sdfunc/_SendSoundCommand.src");

// MERGE_LIST([['_lbl_8C327990', '_lbl_8C10760C']]);
INLINE_ASM(_ExecSoundSystemMonitor, 0x96, "asm/nonmatching/./sdfunc/_ExecSoundSystemMonitor.src");

// MERGE_LIST([['_StopAdx', '_lbl_8C107620'], ['_GetAdxStatus', '_lbl_8C107624'], ['_AdxPlayFlag', '_lbl_8C107628'], ['_cam', '_lbl_8C107610'], ['_CameraPos', '_lbl_8C107614'], ['_plp', '_lbl_8C107618'], ['_lbl_8C3262BC', '_lbl_8C10761C']]);
INLINE_ASM(_RequestReadIsoFile, 0x48, "asm/nonmatching/./sdfunc/_RequestReadIsoFile.src");

// MERGE_LIST([['_lbl_8C168500', '_lbl_8C107640'], ['_lbl_8C1684FC', '_lbl_8C10762C'], ['_lbl_8C103A86', '_lbl_8C107630'], ['_lbl_8C3279C4', '_lbl_8C107634'], ['_lbl_8C103AEE', '_lbl_8C107638'], ['_lbl_8C3279EC', '_lbl_8C10763C']]);
INLINE_ASM(_RequestReadInsideFile, 0x48, "asm/nonmatching/./sdfunc/_RequestReadInsideFile.src");

// MERGE_LIST([['_lbl_8C168500', '_lbl_8C107640'], ['_lbl_8C103A3C', '_lbl_8C107644'], ['_lbl_8C1684FC', '_lbl_8C10762C'], ['_lbl_8C3279C4', '_lbl_8C107634'], ['_lbl_8C103AEE', '_lbl_8C107638'], ['_lbl_8C3279EC', '_lbl_8C10763C']]);
INLINE_ASM(_func_8C107592, 0x32, "asm/nonmatching/./sdfunc/_func_8C107592.src");

// MERGE_LIST([['_lbl_8C103A86', '_lbl_8C107630'], ['_lbl_8C168500', '_lbl_8C107640'], ['_lbl_8C1684FC', '_lbl_8C10762C'], ['_lbl_8C3279C4', '_lbl_8C107634']]);
INLINE_ASM(_func_8C1075C4, 0x22, "asm/nonmatching/./sdfunc/_func_8C1075C4.src");

// MERGE_LIST([['_lbl_8C103C24', '_lbl_8C107648'], ['_lbl_8C1684FC', '_lbl_8C10762C'], ['_lbl_8C3279C4', '_lbl_8C107634']]);
INLINE_ASM(_func_8C1075E6, 0x66, "asm/nonmatching/./sdfunc/_func_8C1075E6.src");

INLINE_ASM(_func_8C10764C, 0x3a, "asm/nonmatching/./sdfunc/_func_8C10764C.src");

// MERGE_LIST([['_lbl_8C1684FC', '_lbl_8C1077E0'], ['_lbl_8C3279C4', '_lbl_8C1077E4'], ['_lbl_8C103B22', '_lbl_8C1077E8'], ['_lbl_8C3279EC', '_lbl_8C1077EC'], ['_lbl_8C168500', '_FileReadStatus']]);
INLINE_ASM(_func_8C107686, 0x2c, "asm/nonmatching/./sdfunc/_func_8C107686.src");

// MERGE_LIST([['_lbl_8C1684FC', '_lbl_8C1077E0'], ['_lbl_8C3279C4', '_lbl_8C1077E4'], ['_lbl_8C103B9E', '_lbl_8C1077F4'], ['_lbl_8C168500', '_FileReadStatus']]);
INLINE_ASM(_GetIsoFileSize, 0x6, "asm/nonmatching/./sdfunc/_GetIsoFileSize.src");

// MERGE_LIST([['_lbl_8C101E64', '_lbl_8C1077F8']]);
INLINE_ASM(_GetInsideFileSize, 0x34, "asm/nonmatching/./sdfunc/_GetInsideFileSize.src");

// MERGE_LIST([['_lbl_8C103ACE', '_lbl_8C107800'], ['_lbl_8C103B9E', '_lbl_8C1077F4'], ['_lbl_8C103A3C', '_lbl_8C1077FC']]);
INLINE_ASM(_GetReadFileStatus, 0x6, "asm/nonmatching/./sdfunc/_GetReadFileStatus.src");

// MERGE_LIST([['_lbl_8C168500', '_FileReadStatus']]);
INLINE_ASM(_ExecFileManager, 0x5c, "asm/nonmatching/./sdfunc/_ExecFileManager.src");

// MERGE_LIST([['_lbl_8C1684FC', '_lbl_8C1077E0'], ['_CheckOpenTray', '_lbl_8C107804'], ['_lbl_8C3279C4', '_lbl_8C1077E4'], ['_OpenDriveTrayFlag', '_lbl_8C107808'], ['_CheckSoftResetKeyFlag', '_lbl_8C10780C'], ['_StopAfsInsideFile', '_lbl_8C107810'], ['_lbl_8C168500', '_FileReadStatus'], ['_CheckReadEndAfsInsideFile', '_lbl_8C107814']]);
INLINE_ASM(_PlayStartMovieEx, 0x208, "asm/nonmatching/./sdfunc/_PlayStartMovieEx.src");

// MERGE_LIST([['_lbl_8C103772', '_lbl_8C107980'], ["h'80000000", '_lbl_8C107984'], ['_lbl_8C103760', '_lbl_8C107988'], ["h'654E0080", 128], ['_StopBgm', '_lbl_8C10795C'], ['_StopVoice', '_lbl_8C107960'], ['_lbl_8C103DC0', '_lbl_8C107964'], ['_lbl_8C13B7E8', '_lbl_8C107968'], ['_sprintf', '_lbl_8C10796C'], ['_lbl_8C10369C', '_lbl_8C107970'], ['_SetSfdDislpaySize', '_lbl_8C107974'], ['_lbl_8C1687CC', '_lbl_8C107978'], ["h'4479C000", '_lbl_8C10797C']]);
INLINE_ASM(_func_8C107956, 0x36, "asm/nonmatching/./sdfunc/_func_8C107956.src");

INLINE_ASM(_PlayStopMovieEx, 0x32, "asm/nonmatching/./sdfunc/_PlayStopMovieEx.src");

// MERGE_LIST([['_StopMw', '_lbl_8C107BA0'], ['_bhReleaseFreeMemory', '_lbl_8C107BA4'], ['_AdxDef', '_lbl_8C107BA8'], ['_WakeupAdxStream', '_lbl_8C107BAC'], ['_MovieInfo', '_lbl_8C107B9C']]);
INLINE_ASM(_PlayStopMovie, 0x4, "asm/nonmatching/./sdfunc/_PlayStopMovie.src");

// MERGE_LIST([['_StopMw', '_lbl_8C107BA0'], ['_bhReleaseFreeMemory', '_lbl_8C107BA4'], ['_AdxDef', '_lbl_8C107BA8'], ['_WakeupAdxStream', '_lbl_8C107BAC'], ['_MovieInfo', '_lbl_8C107B9C']]);
INLINE_ASM(_CheckPlayEndMovie, 0x6, "asm/nonmatching/./sdfunc/_CheckPlayEndMovie.src");

// MERGE_LIST([['_lbl_8C327A06', '_lbl_8C107BB0']]);
INLINE_ASM(_GetTimeMoive, 0x12, "asm/nonmatching/./sdfunc/_GetTimeMoive.src");

// MERGE_LIST([['_lbl_8C327A06', '_lbl_8C107BB0'], ['_lbl_8C1034E8', '_lbl_8C107BB4']]);
INLINE_ASM(_WaitPrePlayMovie, 0x8a, "asm/nonmatching/./sdfunc/_WaitPrePlayMovie.src");

// MERGE_LIST([['_CurrentPortId', '_lbl_8C107BC0'], ['_lbl_8C327A3C', '_lbl_8C107BC4'], ['_lbl_8C1036F4', '_lbl_8C107BC8'], ['_MovieInfo', '_lbl_8C107B9C'], ['_lbl_8C103760', '_lbl_8C107BCC'], ['_lbl_8C103752', '_lbl_8C107BD0'], ['_OpenDriveTrayFlag', '_lbl_8C107BB8'], ['_CheckSoftResetKeyFlag', '_lbl_8C107BBC']]);
INLINE_ASM(_PlayMovieMain, 0xd4, "asm/nonmatching/./sdfunc/_PlayMovieMain.src");

// MERGE_LIST([['_CurrentPortId', '_lbl_8C107BC0'], ['_lbl_8C327A3C', '_lbl_8C107BC4'], ['_MovieInfo', '_lbl_8C107B9C'], ['_lbl_8C103740', '_lbl_8C107BDC'], ['_lbl_8C103760', '_lbl_8C107BCC'], ['_lbl_8C173810', '_lbl_8C107BD4'], ['_lbl_8C10377A', '_lbl_8C107BD8'], ['_OpenDriveTrayFlag', '_lbl_8C107BB8'], ['_CheckSoftResetKeyFlag', '_lbl_8C107BBC']]);
INLINE_ASM(_SetEventVibrationMode, 0x6, "asm/nonmatching/./sdfunc/_SetEventVibrationMode.src");

// MERGE_LIST([['_lbl_8C327A0C', '_lbl_8C107BE0']]);
INLINE_ASM(_func_8C107B3E, 0xba, "asm/nonmatching/./sdfunc/_func_8C107B3E.src");

// MERGE_LIST([['_lbl_8C327A0C', '_lbl_8C107BE0'], ['_sys', '_lbl_8C107BE4'], ["h'00400000", '_lbl_8C107BE8'], ['_lbl_8C16882C', '_lbl_8C107BEC'], ['_lbl_8C1688AC', '_lbl_8C107BF0'], ['_StartVibration', '_lbl_8C107BF4']]);
INLINE_ASM(_StartVibrationEx, 0x12, "asm/nonmatching/./sdfunc/_StartVibrationEx.src");

// MERGE_LIST([['_CurrentPortId', '_lbl_8C107C78']]);
INLINE_ASM(_StopVibrationBasic, 0x12, "asm/nonmatching/./sdfunc/_StopVibrationBasic.src");

// MERGE_LIST([['_StopVibration', '_lbl_8C107C7C']]);
INLINE_ASM(_StopVibrationEx, 0x6, "asm/nonmatching/./sdfunc/_StopVibrationEx.src");

// MERGE_LIST([['_CurrentPortId', '_lbl_8C107C78']]);
INLINE_ASM(_func_8C107C22, 0x8, "asm/nonmatching/./sdfunc/_func_8C107C22.src");

// MERGE_LIST([['_lbl_8C1688B4', '_lbl_8C107C80']]);
INLINE_ASM(_RequestAdjustDisplay, 0x12, "asm/nonmatching/./sdfunc/_RequestAdjustDisplay.src");

// MERGE_LIST([['_sys', '_lbl_8C107C84']]);
INLINE_ASM(_ExecAdjustDisplay, 0x2a, "asm/nonmatching/./sdfunc/_ExecAdjustDisplay.src");

// MERGE_LIST([['_lbl_8C1688B4', '_lbl_8C107C80'], ['_sys', '_lbl_8C107C84'], ['_lbl_8C17BD22', '_lbl_8C107C88']]);
INLINE_ASM(_InitPlayLogSystem, 0x4, "asm/nonmatching/./sdfunc/_InitPlayLogSystem.src");

INLINE_ASM(_func_8C107C6A, 0x4, "asm/nonmatching/./sdfunc/_func_8C107C6A.src");

INLINE_ASM(_ReadPlayLog, 0x4, "asm/nonmatching/./sdfunc/_ReadPlayLog.src");

INLINE_ASM(_WritePlayLog, 0x1a, "asm/nonmatching/./sdfunc/_WritePlayLog.src");



// MERGE_LIST([['_Pad', '_lbl_8C107DA0'], ['_lbl_8C327B1C', '_lbl_8C107DA4'], ["h'00020000", '_lbl_8C107DA8'], ["h'00010000", '_lbl_8C107DAC'], ['_lbl_8C327C3C', '_lbl_8C107DB0'], ['_CurrentPortId', '_lbl_8C107DB4'], ['_SoftResetFlag', '_lbl_8C107DB8'], ["h'00800120", 288], ["h'00000080", 128]]);


// MERGE_LIST([['_Pad', '_lbl_8C107DA0'], ['_lbl_8C327B1C', '_lbl_8C107DA4'], ["h'00020000", '_lbl_8C107DA8'], ["h'00010000", '_lbl_8C107DAC'], ['_lbl_8C327C3C', '_lbl_8C107DB0'], ['_CurrentPortId', '_lbl_8C107DB4'], ['_SoftResetFlag', '_lbl_8C107DB8'], ["h'00800120", 288], ["h'00000080", 128]]);
