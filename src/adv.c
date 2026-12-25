INLINE_ASM(_CallPlayerDeadVoice, 0x14, "asm/nonmatching/./adv/_CallPlayerDeadVoice.src");

// MERGE_LIST([['_lbl_8C1683E0', '_lbl_8C1239F0'], ['_PlayBgmEx2', '_lbl_8C1239F4']]);
INLINE_ASM(_CallSystemVoice, 0x24, "asm/nonmatching/./adv/_CallSystemVoice.src");

// MERGE_LIST([['_lbl_8C1683E0', '_lbl_8C1239F0'], ['_PlayVoiceEx2', '_lbl_8C1239F8']]);
INLINE_ASM(_GetSamurai, 0x3a, "asm/nonmatching/./adv/_GetSamurai.src");

// MERGE_LIST([['__divls', '_lbl_8C123A00'], ['__modls', '_lbl_8C1239FC']]);
INLINE_ASM(_InitAdvSystem, 0x52, "asm/nonmatching/./adv/_InitAdvSystem.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C123B40'], ['_lbl_8C1683E0', '_lbl_8C123B50']]);
INLINE_ASM(_ResetAdvSystem, 0xb6, "asm/nonmatching/./adv/_ResetAdvSystem.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C123B40'], ['_AdvWork', '_lbl_8C124020'], ["h'460CA000", '_lbl_8C124024'], ['_ExitApplication', '_lbl_8C123B44'], ['_njSetBackColor', '_lbl_8C123B48'], ['_njFogDisable', '_lbl_8C123B4C'], ["h'00B30094", 148], ["h'00B500B3", 179], ["h'009900B5", 181], ["h'00A70099", 153]]);
INLINE_ASM(_MountAdvAfs, 0xa, "asm/nonmatching/./adv/_MountAdvAfs.src");

// MERGE_LIST([['_lbl_8C1683E0', '_lbl_8C123B50'], ['_AdvWork', '_lbl_8C123B40']]);
INLINE_ASM(_func_8C123AD0, 0x4, "asm/nonmatching/./adv/_func_8C123AD0.src");

INLINE_ASM(_AdvGetResourcePtr, 0xa, "asm/nonmatching/./adv/_AdvGetResourcePtr.src");

INLINE_ASM(_AdvSetSoundMode, 0x20, "asm/nonmatching/./adv/_AdvSetSoundMode.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C123B40'], ["h'00A400A7", 167], ['_syCfgSetSoundMode', '_lbl_8C123B54']]);
INLINE_ASM(_AdvCheckSoftReset, 0x78, "asm/nonmatching/./adv/_AdvCheckSoftReset.src");

INLINE_ASM(_AdvPushRoomTexture, 0x64, "asm/nonmatching/./adv/_AdvPushRoomTexture.src");

// MERGE_LIST([["h'0001B17C", '_lbl_8C123CA0'], ['_bhCopyTexmem2MainmemSub', '_lbl_8C123CA4'], ['_njReleaseTexture', '_lbl_8C123CA8'], ["h'01B000A6", 166], ["h'010001B0", 432], ['_tbuf', '_lbl_8C123CAC'], ["h'04000100", 256], ['_bhGarbageTexture', '_lbl_8C123CB0'], ['_AdvWork', '_lbl_8C123C94'], ['_rom', '_lbl_8C123C98'], ['_sys', '_lbl_8C123C9C']]);
INLINE_ASM(_AdvPopRoomTexture, 0x3a, "asm/nonmatching/./adv/_AdvPopRoomTexture.src");

// MERGE_LIST([["h'0001B17C", '_lbl_8C123CA0'], ["h'01B000A6", 166], ["h'010001B0", 432], ['_AdvWork', '_lbl_8C123C94'], ['_bhCopyMainmem2Texmem', '_lbl_8C123CB4'], ['_rom', '_lbl_8C123C98'], ['_sys', '_lbl_8C123C9C']]);
INLINE_ASM(_AdvPushPaletteData, 0x26, "asm/nonmatching/./adv/_AdvPushPaletteData.src");

// MERGE_LIST([['_njMemCopy4', '_lbl_8C123CC0'], ['_njGetPaletteMode', '_lbl_8C123CC4'], ["h'00000400", 1024], ['_AdvWork', '_lbl_8C123C94'], ['_palbuf', '_lbl_8C123CB8'], ['_lbl_8C32F200', '_lbl_8C123CBC']]);
INLINE_ASM(_AdvPopPaletteData, 0x9a, "asm/nonmatching/./adv/_AdvPopPaletteData.src");

INLINE_ASM(_RequestAdvInsideFileEx, 0x48, "asm/nonmatching/./adv/_RequestAdvInsideFileEx.src");

// MERGE_LIST([['_GetInsideFileSize', '_lbl_8C123DD8'], ['_RequestReadInsideFile', '_lbl_8C123DE0'], ['_bhGetFreeMemory', '_lbl_8C123DDC'], ['_AdvWork', '_lbl_8C123DD4']]);
INLINE_ASM(_RequestAdvInsideFile, 0x4, "asm/nonmatching/./adv/_RequestAdvInsideFile.src");

INLINE_ASM(_FreeAdvMemoryEx, 0x36, "asm/nonmatching/./adv/_FreeAdvMemoryEx.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C123DD4'], ['_bhReleaseFreeMemory', '_lbl_8C123DE4']]);
INLINE_ASM(_AllFreeAdvMemory, 0x16, "asm/nonmatching/./adv/_AllFreeAdvMemory.src");

INLINE_ASM(_CheckReadEndAdvInsideFile, 0x1c, "asm/nonmatching/./adv/_CheckReadEndAdvInsideFile.src");

// MERGE_LIST([['_GetReadFileStatus', '_lbl_8C123DE8']]);
INLINE_ASM(_CheckReadEndAdvInsideFile2Ex, 0x46, "asm/nonmatching/./adv/_CheckReadEndAdvInsideFile2Ex.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C123DD4']]);
INLINE_ASM(_CheckReadEndAdvInsideFile2, 0x1e, "asm/nonmatching/./adv/_CheckReadEndAdvInsideFile2.src");

INLINE_ASM(_RequestAdvFade, 0x32, "asm/nonmatching/./adv/_RequestAdvFade.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C123EEC'], ["h'00FF0097", 151]]);
INLINE_ASM(_CheckAdvFade, 0x8, "asm/nonmatching/./adv/_CheckAdvFade.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C123EEC'], ["h'00FF0097", 151]]);
INLINE_ASM(_AdvDrawFadePolygon, 0x94, "asm/nonmatching/./adv/_AdvDrawFadePolygon.src");

// MERGE_LIST([["h'C0000000", '_lbl_8C123F00'], ["h'43F10000", '_lbl_8C123F04'], ["h'000000FF", 255], ["h'44208000", '_lbl_8C123F08'], ['_njDrawPolygon', '_lbl_8C123F0C'], ['_lbl_8C13E998', '_lbl_8C123EF0'], ['__quick_evn_mvn', '_lbl_8C123EF4'], ["h'43800000", '_lbl_8C123EF8'], ["h'4F000000", '_lbl_8C123EFC']]);
INLINE_ASM(_ExecuteAdvFadeEx, 0x82, "asm/nonmatching/./adv/_ExecuteAdvFadeEx.src");

// MERGE_LIST([["h'00980097", 151]]);
INLINE_ASM(_ExecuteAdvFade, 0x4, "asm/nonmatching/./adv/_ExecuteAdvFade.src");

INLINE_ASM(_StopAdvScreenSaver, 0x1e, "asm/nonmatching/./adv/_StopAdvScreenSaver.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C124020'], ["h'460CA000", '_lbl_8C124024']]);
INLINE_ASM(_ExecuteAdvScreenSaver, 0x74, "asm/nonmatching/./adv/_ExecuteAdvScreenSaver.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C124020'], ["h'3C23D70A", '_lbl_8C124028'], ["h'3F000000", '_lbl_8C12402C'], ["h'3D4CCCCD", '_lbl_8C124030'], ["h'8B900098", 152]]);
INLINE_ASM(_CheckAdvScreenSaverStopKey, 0x28, "asm/nonmatching/./adv/_CheckAdvScreenSaverStopKey.src");

// MERGE_LIST([['_Pad', '_lbl_8C124034']]);
INLINE_ASM(_AdvGetOkButton, 0x4a, "asm/nonmatching/./adv/_AdvGetOkButton.src");

INLINE_ASM(_AdvGetCancelButton, 0x22, "asm/nonmatching/./adv/_AdvGetCancelButton.src");

// MERGE_LIST([['_lbl_8C13E9B4', '_lbl_8C124130'], ['_sys', '_lbl_8C124138'], ['__quick_odd_mvn', '_lbl_8C124134']]);
INLINE_ASM(_SetPvrInfo, 0xa2, "asm/nonmatching/./adv/_SetPvrInfo.src");

// MERGE_LIST([['_lbl_8C13E9C0', '_lbl_8C124140'], ['_strncmp', '_lbl_8C124144'], ['_njSetTextureInfo', '_lbl_8C124148'], ["h'06000500", 1280], ["h'07000600", 1536], ['_njSetTextureName', '_lbl_8C12414C'], ["h'08000700", 1792], ["h'E9B40800", 2048], ["h'0000FF00", '_lbl_8C124150'], ["h'03FFFFFF", '_lbl_8C124154'], ["h'40000000", '_lbl_8C12413C']]);
INLINE_ASM(_TransPvpData, 0x9e, "asm/nonmatching/./adv/_TransPvpData.src");

// MERGE_LIST([['_njSetPaletteData', '_lbl_8C1243B4'], ['_njSetPaletteMode', '_lbl_8C1243B0']]);
INLINE_ASM(_AdvTransShadowPalette, 0x36, "asm/nonmatching/./adv/_AdvTransShadowPalette.src");

// MERGE_LIST([["h'FF000000", '_lbl_8C1243C0'], ['_bhReleaseFreeMemory', '_lbl_8C1243C4'], ['_njSetPaletteData', '_lbl_8C1243B4'], ['_bhGetFreeMemory', '_lbl_8C1243B8'], ["h'00FFFFFF", '_lbl_8C1243BC']]);
INLINE_ASM(_AdvEasyDrawWindow, 0x12e, "asm/nonmatching/./adv/_AdvEasyDrawWindow.src");

// MERGE_LIST([["h'40800000", '_lbl_8C1243C8'], ['_njDrawPolygon', '_lbl_8C1243CC'], ["h'C0800000", '_lbl_8C1243D0'], ["h'40400000", '_lbl_8C1243D4'], ["h'BA83126F", '_lbl_8C1243D8']]);
INLINE_ASM(_AdvEasyDrawTexture, 0x30, "asm/nonmatching/./adv/_AdvEasyDrawTexture.src");

// MERGE_LIST([['_njSetQuadTexture', '_lbl_8C1243E0'], ['_njQuadTextureEnd', '_lbl_8C1243E8'], ['_njQuadTextureStart', '_lbl_8C1243DC'], ['_njDrawQuadTexture', '_lbl_8C1243E4']]);
INLINE_ASM(_AdvEasyDrawTextureS, 0xc2, "asm/nonmatching/./adv/_AdvEasyDrawTextureS.src");

INLINE_ASM(_func_8C1243FC, 0x106, "asm/nonmatching/./adv/_func_8C1243FC.src");

// MERGE_LIST([['_AdvTexList', '_lbl_8C1246E0'], ['_njSetTexture', '_lbl_8C1246E4'], ['_njSetTextureNum', '_lbl_8C1246E8'], ['_lbl_8C199168', '_lbl_8C1246EC'], ["h'80000020", '_lbl_8C1246D8'], ["h'80000060", '_lbl_8C1246DC']]);
INLINE_ASM(_SetQuadPos, 0x1c, "asm/nonmatching/./adv/_SetQuadPos.src");

INLINE_ASM(_SetQuadUv2Ex, 0x70, "asm/nonmatching/./adv/_SetQuadUv2Ex.src");

// MERGE_LIST([['_AdvTexList', '_lbl_8C1246E0'], ["h'4F800000", '_lbl_8C1246F0']]);
INLINE_ASM(_SetQuadUv2, 0x10, "asm/nonmatching/./adv/_SetQuadUv2.src");

INLINE_ASM(_func_8C12459E, 0x7c, "asm/nonmatching/./adv/_func_8C12459E.src");

// MERGE_LIST([['_AdvTexList', '_lbl_8C1246E0'], ["h'4F800000", '_lbl_8C1246F0'], ["h'43800000", '_lbl_8C1246F4']]);
INLINE_ASM(_AdvDwawOnePictureEx, 0x5c, "asm/nonmatching/./adv/_AdvDwawOnePictureEx.src");

// MERGE_LIST([["h'44000000", '_lbl_8C124700'], ["h'44800000", '_lbl_8C124704'], ["h'3C23D70A", '_lbl_8C124708'], ['_Qtex', '_lbl_8C1246F8'], ['_njTextureFilterMode', '_lbl_8C1246FC']]);
INLINE_ASM(_AdvDwawOnePicture, 0x4, "asm/nonmatching/./adv/_AdvDwawOnePicture.src");

INLINE_ASM(_func_8C12467A, 0x9e, "asm/nonmatching/./adv/_func_8C12467A.src");

INLINE_ASM(_AdvEasySetupTextureBasic, 0xa0, "asm/nonmatching/./adv/_AdvEasySetupTextureBasic.src");

// MERGE_LIST([['_AdvTexPalBank', '_lbl_8C124860'], ['_AdvTexInfo', '_lbl_8C124864'], ['_AdvTexName', '_lbl_8C124868'], ["h'016000A3", 163], ["h'00990160", 352], ['_AdvWork', '_lbl_8C12485C']]);
INLINE_ASM(_AdvEasySetupTextureEx, 0x34, "asm/nonmatching/./adv/_AdvEasySetupTextureEx.src");

// MERGE_LIST([["h'00B30099", 153], ['_AdvWork', '_lbl_8C12485C']]);
INLINE_ASM(_AdvEasySetupTexture, 0x4, "asm/nonmatching/./adv/_AdvEasySetupTexture.src");

INLINE_ASM(_AdvEasySetTextureList, 0x1a, "asm/nonmatching/./adv/_AdvEasySetTextureList.src");

// MERGE_LIST([['_njSetTexture', '_lbl_8C124870'], ['_njSetTextureNum', '_lbl_8C124874'], ['_AdvTexList', '_lbl_8C12486C']]);
INLINE_ASM(_AdvEasyTransTextureBasic, 0x72, "asm/nonmatching/./adv/_AdvEasyTransTextureBasic.src");

INLINE_ASM(_AdvEasyTransTextureEx, 0x12, "asm/nonmatching/./adv/_AdvEasyTransTextureEx.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C12496C'], ["h'00B30099", 153]]);
INLINE_ASM(_AdvEasyTransTexture, 0x4, "asm/nonmatching/./adv/_AdvEasyTransTexture.src");

INLINE_ASM(_AdvEasyReleaseTextureEx, 0x36, "asm/nonmatching/./adv/_AdvEasyReleaseTextureEx.src");

// MERGE_LIST([["h'000000B3", 179], ['_njReleaseTexture', '_lbl_8C124974'], ['_AdvWork', '_lbl_8C12496C'], ['_AdvTexList', '_lbl_8C124970']]);
INLINE_ASM(_AdvEasyReleaseTexture, 0x4, "asm/nonmatching/./adv/_AdvEasyReleaseTexture.src");

INLINE_ASM(_AdvEasyReleaseAllTexture, 0x30, "asm/nonmatching/./adv/_AdvEasyReleaseAllTexture.src");

// MERGE_LIST([["h'000000B3", 179], ['_sys', '_lbl_8C12497C'], ['_AdvWork', '_lbl_8C12496C'], ['_njReleaseTextureAll', '_lbl_8C124978']]);
INLINE_ASM(_func_8C1248FC, 0x64, "asm/nonmatching/./adv/_func_8C1248FC.src");

// MERGE_LIST([['_lbl_8C19CA68', '_lbl_8C124980'], ['_syFree', '_lbl_8C124984'], ["h'4E4A544C", '_lbl_8C124988'], ["h'4E4A434D", '_lbl_8C12498C'], ["h'2A2A2A2A", '_lbl_8C124990']]);
INLINE_ASM(_AdvGetCurrentPort, 0x38, "asm/nonmatching/./adv/_AdvGetCurrentPort.src");

INLINE_ASM(_func_8C124998, 0x54, "asm/nonmatching/./adv/_func_8C124998.src");

// MERGE_LIST([["h'9214FF05", 65285], ['_buFindFirstFile', '_lbl_8C124A88'], ['_lbl_8C13E9D0', '_lbl_8C124A8C'], ['_buFindNextFile', '_lbl_8C124A90'], ['_strstr', '_lbl_8C124A94']]);
INLINE_ASM(_CheckConnectVmDrive, 0x52, "asm/nonmatching/./adv/_CheckConnectVmDrive.src");

// MERGE_LIST([['__divls', '_lbl_8C124A98'], ['_lbl_8C12F0A6', '_lbl_8C124AA4'], ['__modls', '_lbl_8C124A9C'], ['_lbl_8C1080FE', '_lbl_8C124AA0']]);
INLINE_ASM(_FindFirstVmDrive, 0x6a, "asm/nonmatching/./adv/_FindFirstVmDrive.src");

INLINE_ASM(_func_8C124AA8, 0x162, "asm/nonmatching/./adv/_func_8C124AA8.src");

// MERGE_LIST([["h'040000AD", 173], ['_buGetDiskFree', '_lbl_8C124CA4'], ['_lbl_8C12F2B2', '_lbl_8C124CA8'], ["h'00AD00AE", 174]]);
INLINE_ASM(_AdvEasyDispMessage, 0x14c, "asm/nonmatching/./adv/_AdvEasyDispMessage.src");

// MERGE_LIST([['_lbl_8C13DE2C', '_lbl_8C124E04'], ["h'43A00000", '_lbl_8C124E08'], ["h'41F00000", '_lbl_8C124E18'], ['_sys', '_lbl_8C124E0C'], ["h'0001B3E4", '_lbl_8C124E10'], ['_bhDispMessage', '_lbl_8C124E14'], ['_syFree', '_lbl_8C124E1C']]);
INLINE_ASM(_DispVmWarningMessage, 0x5c, "asm/nonmatching/./adv/_DispVmWarningMessage.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C124E20'], ['_lbl_8C327A3C', '_lbl_8C124E28'], ['_lbl_8C16F894', '_lbl_8C124E24'], ["h'43C80000", '_lbl_8C124E2C']]);
INLINE_ASM(_DefaultSetOption, 0x8a, "asm/nonmatching/./adv/_DefaultSetOption.src");

INLINE_ASM(_Adv_FirstWarningMessage, 0x402, "asm/nonmatching/./adv/_Adv_FirstWarningMessage.src");

// MERGE_LIST([["h'00000094", 148], ['_AllFreeAdvMemory', '_lbl_8C1252AC']]);
INLINE_ASM(_Adv_CapcomLogo, 0x1c4, "asm/nonmatching/./adv/_Adv_CapcomLogo.src");

// MERGE_LIST([["h'00800094", 148]]);
INLINE_ASM(_ResetFlushPlate, 0xe, "asm/nonmatching/./adv/_ResetFlushPlate.src");

// MERGE_LIST([['_AdvWork', '_lbl_8C1254B8'], ["h'00FF0080", 128]]);
INLINE_ASM(_FlushPlate, 0xb8, "asm/nonmatching/./adv/_FlushPlate.src");

INLINE_ASM(_DisplayTitleBg, 0x58, "asm/nonmatching/./adv/_DisplayTitleBg.src");

// MERGE_LIST([["h'42600000", '_lbl_8C1255A0'], ["h'44000000", '_lbl_8C1255A4'], ['_AdvEasyDrawTextureS', '_lbl_8C1255B8'], ["h'43C40000", '_lbl_8C1255A8'], ["h'42800000", '_lbl_8C1255AC'], ["h'43E40000", '_lbl_8C1255B0'], ["h'3E19999A", '_lbl_8C1255B4'], ["h'000000C0", 192], ['_lbl_8C329018', '_lbl_8C12559C']]);
INLINE_ASM(_DisplayPressStartPlate, 0xb8, "asm/nonmatching/./adv/_DisplayPressStartPlate.src");

INLINE_ASM(_DisplayGameModePlate, 0x226, "asm/nonmatching/./adv/_DisplayGameModePlate.src");

// MERGE_LIST([["h'4F000000", '_lbl_8C1259DC'], ["h'007F7F7F", '_lbl_8C1259E0'], ['_AdvEasyDrawTextureS', '_lbl_8C1259E4']]);
INLINE_ASM(_DisplayNewGamePlate, 0x24a, "asm/nonmatching/./adv/_DisplayNewGamePlate.src");

INLINE_ASM(_DisplayExtraGamePlate, 0x1ae, "asm/nonmatching/./adv/_DisplayExtraGamePlate.src");

// MERGE_LIST([["h'42800000", '_lbl_8C125C80'], ['_SetQuadPos', '_lbl_8C125C84'], ['_SetQuadUv2', '_lbl_8C125C88'], ["h'43A00000", '_lbl_8C125C8C'], ["h'43C00000", '_lbl_8C125C90'], ["h'44000000", '_lbl_8C125C94'], ["h'43900000", '_lbl_8C125C98'], ["h'43200000", '_lbl_8C125C9C'], ["h'4F000000", '_lbl_8C125CA0'], ["h'FF000000", '_lbl_8C125CA4'], ["h'3F000000", '_lbl_8C125CA8'], ["h'CF800000", '_lbl_8C125CAC'], ["h'007F7F7F", '_lbl_8C125CB0'], ['_AdvEasyDrawTextureS', '_lbl_8C125CB4'], ['_lbl_8C329058', '_lbl_8C125CB8'], ["h'00FFFFFF", '_lbl_8C125CBC'], ['_AdvWork', '_lbl_8C125C64'], ['_lbl_8C13EA44', '_lbl_8C125C68'], ['__quick_evn_mvn', '_lbl_8C125C6C'], ['_lbl_8C329018', '_lbl_8C125C70'], ["h'43800000", '_lbl_8C125C74'], ["h'42040000", '_lbl_8C125C78'], ["h'43B00000", '_lbl_8C125C7C']]);
INLINE_ASM(_FadeInPlate, 0x3c, "asm/nonmatching/./adv/_FadeInPlate.src");

// MERGE_LIST([["h'437F0000", '_lbl_8C125CC0'], ["h'42000000", '_lbl_8C125CC4'], ['_AdvWork', '_lbl_8C125C64']]);
INLINE_ASM(_FadeOutPlate, 0x96, "asm/nonmatching/./adv/_FadeOutPlate.src");

INLINE_ASM(_TitleCall, 0x70, "asm/nonmatching/./adv/_TitleCall.src");

INLINE_ASM(_func_8C125D38, 0x348, "asm/nonmatching/./adv/_func_8C125D38.src");

// MERGE_LIST([["h'00BC0095", 149], ["h'008C00BC", 188], ["h'009A008C", 140], ["h'0000009A", 154], ['_GetSamurai', '_lbl_8C1260BC'], ['_RequestAdvFade', '_lbl_8C1260C0'], ['_AdvGetCancelButton', '_lbl_8C1260C4']]);
INLINE_ASM(_CheckStartButton, 0x58, "asm/nonmatching/./adv/_CheckStartButton.src");

INLINE_ASM(_Adv_BioCvTitle, 0x640, "asm/nonmatching/./adv/_Adv_BioCvTitle.src");

INLINE_ASM(_ResetOptionMenuParam, 0x18c, "asm/nonmatching/./adv/_ResetOptionMenuParam.src");

// MERGE_LIST([['_SetUseVibrationUnit', '_lbl_8C126938'], ['_GetSoundMode', '_lbl_8C12693C']]);
INLINE_ASM(_DisplayOptionScrollPlate, 0xc8, "asm/nonmatching/./adv/_DisplayOptionScrollPlate.src");

INLINE_ASM(_DisplayOptionBg, 0x1f0, "asm/nonmatching/./adv/_DisplayOptionBg.src");

INLINE_ASM(_DisplayOptionPlateLevel0, 0x72c, "asm/nonmatching/./adv/_DisplayOptionPlateLevel0.src");

INLINE_ASM(_DisplayOptionPlateLevel1, 0x734, "asm/nonmatching/./adv/_DisplayOptionPlateLevel1.src");

// MERGE_LIST([["h'00B8008C", 140], ["h'016000B8", 184], ["h'06060160", 352], ['_SetQuadPos', '_lbl_8C127A1C'], ["h'C1300000", '_lbl_8C127A20'], ["h'C0C00000", '_lbl_8C127A24'], ['_SetQuadUv2', '_lbl_8C127A28'], ["h'3D3851EC", '_lbl_8C127A2C'], ['_AdvEasyDrawTexture', '_lbl_8C127A30'], ['_FlushPlate', '_lbl_8C127A34']]);
INLINE_ASM(_DisplayOptionPlateLevel2, 0x704, "asm/nonmatching/./adv/_DisplayOptionPlateLevel2.src");

INLINE_ASM(_DisplayOptionPlateLevel3, 0x360, "asm/nonmatching/./adv/_DisplayOptionPlateLevel3.src");

INLINE_ASM(_DisplayOptionPlate, 0x44, "asm/nonmatching/./adv/_DisplayOptionPlate.src");

INLINE_ASM(_Adv_GameOptionScreen, 0x51a, "asm/nonmatching/./adv/_Adv_GameOptionScreen.src");

// MERGE_LIST([["h'00A50095", 149], ["h'009C00A5", 165], ['_AdvEasyReleaseAllTexture', '_lbl_8C128A1C'], ['_AdvEasyReleaseTexture', '_lbl_8C128A20'], ['_AllFreeAdvMemory', '_lbl_8C128A24'], ['_AdvSetSoundMode', '_lbl_8C128A28']]);
INLINE_ASM(_func_8C12897E, 0xce, "asm/nonmatching/./adv/_func_8C12897E.src");

INLINE_ASM(_Adv_ChangeDiscScreen, 0x2fa, "asm/nonmatching/./adv/_Adv_ChangeDiscScreen.src");

// MERGE_LIST([["h'009E00A4", 164], ["h'0000009E", 158], ['_StopAdvScreenSaver', '_lbl_8C128D50'], ['_CheckAdvScreenSaverStopKey', '_lbl_8C128D54'], ['_AdvEasyReleaseTexture', '_lbl_8C128D58'], ['_AdvEasyReleaseAllTexture', '_lbl_8C128D5C'], ['_AllFreeAdvMemory', '_lbl_8C128D60'], ['_MountSoundAfs', '_lbl_8C128D64'], ["h'FFFDFFFF", '_lbl_8C128D68'], ["h'FFFEFFFF", '_lbl_8C128D6C']]);
INLINE_ASM(_Adv_SoundMuseum, 0x2a, "asm/nonmatching/./adv/_Adv_SoundMuseum.src");

