INLINE_ASM(_bhInitPlayer, 0x20e, "asm/nonmatching/./split2/_bhInitPlayer.src");

INLINE_ASM(_bhSetPlayer, 0x54a, "asm/nonmatching/./split2/_bhSetPlayer.src");

INLINE_ASM(_bhInitRoomChangePlayer, 0x2e0, "asm/nonmatching/./split2/_bhInitRoomChangePlayer.src");

INLINE_ASM(_bhResetPlayer, 0x2fa, "asm/nonmatching/./split2/_bhResetPlayer.src");

// MERGE_LIST([["h'02D80578", 1400], ["h'01F802D8", 728], ["h'008801F8", 504]]);
INLINE_ASM(_bhCheckMothEgg, 0x62, "asm/nonmatching/./split2/_bhCheckMothEgg.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C01BDC0'], ['_bhSetEnemy', '_lbl_8C01BDC4'], ['_plp', '_lbl_8C01BDC8'], ["h'08000000", '_lbl_8C01BDCC'], ["h'10000000", '_lbl_8C01BDD0'], ["h'00840088", 136], ["h'20000000", '_lbl_8C01BDD4'], ['_lbl_8C137528', '_lbl_8C01BDBC']]);
INLINE_ASM(_bhCheckSubPack, 0xa6, "asm/nonmatching/./split2/_bhCheckSubPack.src");

// MERGE_LIST([["h'08000000", '_lbl_8C01BE84'], ["h'F7FFFFFF", '_lbl_8C01BE88'], ["h'041C0090", 144]]);
INLINE_ASM(_bhStandPlayerMotion, 0x126, "asm/nonmatching/./split2/_bhStandPlayerMotion.src");

// MERGE_LIST([["h'008802E8", 744], ["h'03680088", 136], ["h'FEEF0368", 872], ["h'C96EFFFB", '_lbl_8C01BFEC'], ['_bhCalcModel', '_lbl_8C01BFFC'], ["h'FFFE7FFF", '_lbl_8C01BFF0'], ['_lbl_8C136B22', '_lbl_8C01BFF4'], ['_bhSetMotion', '_lbl_8C01BFF8']]);
INLINE_ASM(_bhKaidanPlayerMotion, 0x122, "asm/nonmatching/./split2/_bhKaidanPlayerMotion.src");

// MERGE_LIST([['_bhCheckFloorNum', '_lbl_8C01C114']]);
INLINE_ASM(_bhFixPositionXYZ, 0x3e, "asm/nonmatching/./split2/_bhFixPositionXYZ.src");

// MERGE_LIST([['_bhCalcFixOffset', '_lbl_8C01C118']]);
INLINE_ASM(_bhCheckPlayerKegaMotion, 0x150, "asm/nonmatching/./split2/_bhCheckPlayerKegaMotion.src");

INLINE_ASM(_bhCheckEvtTimer, 0x244, "asm/nonmatching/./split2/_bhCheckEvtTimer.src");

INLINE_ASM(_bhControlPlayer, 0xcfc, "asm/nonmatching/./split2/_bhControlPlayer.src");

INLINE_ASM(_bhCPM0_action, 0x5a0, "asm/nonmatching/./split2/_bhCPM0_action.src");

// MERGE_LIST([["h'02E80398", 920]]);
INLINE_ASM(_bhCPM2_act_std, 0x20a, "asm/nonmatching/./split2/_bhCPM2_act_std.src");

// MERGE_LIST([["h'03E002E8", 744], ["h'012C03E0", 992], ["h'0084012C", 300], ["h'03E40084", 132], ["h'11FC03E4", 996], ['_plp', '_lbl_8C01D928'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01D92C']]);
INLINE_ASM(_bhCPM2_act_srt, 0x248, "asm/nonmatching/./split2/_bhCPM2_act_srt.src");

// MERGE_LIST([["h'036C0080", 128], ["h'0084036C", 876], ["h'05500084", 132], ["h'02D80550", 1360], ["h'04C802D8", 728], ["h'05E804C8", 1224], ["h'02E805E8", 1512], ["h'E2BC02E8", 744], ['_bhSetWaterSplash', '_lbl_8C01DB60'], ['_bhSetWaterSplash3', '_lbl_8C01DB64'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01DB68']]);
INLINE_ASM(_bhCPM2_act_sta, 0x17c, "asm/nonmatching/./split2/_bhCPM2_act_sta.src");

// MERGE_LIST([["h'00000374", 884], ['_bhCheckPlayerKegaMotion', '_lbl_8C01DCF8'], ["h'000D0000", '_lbl_8C01DCE4'], ['_lbl_8C136B22', '_lbl_8C01DCE8'], ['_sys', '_lbl_8C01DCEC'], ["h'0001B0B0", '_lbl_8C01DCF0'], ["h'FFFEFFFF", '_lbl_8C01DCFC'], ['_plp', '_lbl_8C01DCF4'], ["h'02EC0080", 128], ["h'02E802EC", 748], ["h'036802E8", 744], ["h'03740368", 872]]);
INLINE_ASM(_bhCPM2_act_wlk, 0x4a4, "asm/nonmatching/./split2/_bhCPM2_act_wlk.src");

// MERGE_LIST([["h'040005E8", 1512], ["h'03980400", 1024], ["h'00880398", 920], ["h'02E80088", 136], ["h'000002E8", 744], ['_bhSetWaterSplash3', '_lbl_8C01E1A0'], ['_bhAddSpeed', '_lbl_8C01E1A4'], ["h'0001B0B0", '_lbl_8C01E1A8'], ["h'00010000", '_lbl_8C01E1AC'], ["h'00010080", '_lbl_8C01E1B0'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01E1B4']]);
INLINE_ASM(_bhCPM2_act_run, 0x53e, "asm/nonmatching/./split2/_bhCPM2_act_run.src");

// MERGE_LIST([["h'02000088", 136], ["h'00800200", 512], ["h'05500080", 128], ["h'02D80550", 1360], ["h'05E802D8", 728], ["h'02E805E8", 1512], ["h'000002E8", 744], ['_bhCheckFloorSound', '_lbl_8C01E6D0'], ['_CallPlayerFootStepSe', '_lbl_8C01E6D4'], ['_bhSetEffect', '_lbl_8C01E6D8'], ['_bhSetWaterSplash', '_lbl_8C01E6DC'], ['_bhSetWaterSplash3', '_lbl_8C01E6E0'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01E6E4']]);
INLINE_ASM(_bhCPM2_act_bak, 0x628, "asm/nonmatching/./split2/_bhCPM2_act_bak.src");

// MERGE_LIST([["h'05500080", 128], ["h'02D80550", 1360], ["h'05E802D8", 728], ["h'02E805E8", 1512], ["h'000002E8", 744], ['_bhSetWaterSplash', '_lbl_8C01ECF0'], ['_bhSetWaterSplash3', '_lbl_8C01ECF4'], ["h'00008000", '_lbl_8C01ECF8'], ['_bhAddSpeed', '_lbl_8C01ECFC'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01ED00']]);
INLINE_ASM(_bhCPM2_act_bk2, 0x658, "asm/nonmatching/./split2/_bhCPM2_act_bk2.src");

INLINE_ASM(_bhCPM2_act_kdu, 0x890, "asm/nonmatching/./split2/_bhCPM2_act_kdu.src");

INLINE_ASM(_bhCPM2_act_kdd, 0x6d0, "asm/nonmatching/./split2/_bhCPM2_act_kdd.src");

INLINE_ASM(_bhCPM2_act_dnu, 0x48c, "asm/nonmatching/./split2/_bhCPM2_act_dnu.src");

// MERGE_LIST([["h'0000C000", '_lbl_8C020780'], ["h'01200118", 280], ["h'02E80120", 288], ["h'036802E8", 744], ["h'01000368", 872], ["h'20000100", 256], ['_bhSetFloorNum', '_lbl_8C020774'], ['_rom', '_lbl_8C020778'], ['_lbl_8C136B22', '_lbl_8C02077C']]);
INLINE_ASM(_bhCPM2_act_dnd, 0x6a8, "asm/nonmatching/./split2/_bhCPM2_act_dnd.src");

// MERGE_LIST([["h'02E80120", 288], ["h'036802E8", 744], ["h'01000368", 872], ["h'00000100", 256], ['_rom', '_lbl_8C020E18'], ['_lbl_8C136B22', '_lbl_8C020E1C'], ["h'0000C000", '_lbl_8C020E20']]);
INLINE_ASM(_bhCPM2_act_psh, 0x3e4, "asm/nonmatching/./split2/_bhCPM2_act_psh.src");

// MERGE_LIST([["h'80000368", 872], ["h'035C8000", 32768], ["h'0384035C", 860], ["h'03800384", 900], ["h'00880380", 896], ["h'00000088", 136], ["h'EFFFFFFF", '_lbl_8C0211B0'], ["h'FFFEFF7F", '_lbl_8C0211B4'], ['_PlyInfo', '_lbl_8C0211B8']]);
INLINE_ASM(_bhCPM2_act_cro, 0x144, "asm/nonmatching/./split2/_bhCPM2_act_cro.src");

INLINE_ASM(_bhCPM2_act_hsu, 0x574, "asm/nonmatching/./split2/_bhCPM2_act_hsu.src");

INLINE_ASM(_bhCPM2_act_hsd, 0x568, "asm/nonmatching/./split2/_bhCPM2_act_hsd.src");

INLINE_ASM(_bhCPM2_act_rpsh, 0x368, "asm/nonmatching/./split2/_bhCPM2_act_rpsh.src");

// MERGE_LIST([["h'00880360", 864], ["h'04000088", 136], ["h'10000000", '_lbl_8C02218C'], ["h'00400000", '_lbl_8C022190'], ['_CallPlayerActionSe', '_lbl_8C022194'], ['_StartVibrationEx', '_lbl_8C022198'], ["h'0001B0B0", '_lbl_8C02219C'], ["h'EFFFFFFF", '_lbl_8C0221A0'], ["h'FFFF0000", '_lbl_8C0221A4'], ["h'FFFEFF7F", '_lbl_8C0221A8'], ["h'03680212", 530], ["h'035C0368", 872], ["h'036C035C", 860], ["h'0360036C", 876]]);
INLINE_ASM(_bhCPM1_act_atk, 0x1248, "asm/nonmatching/./split2/_bhCPM1_act_atk.src");

INLINE_ASM(_bhCPM2_act_wre, 0x1f0, "asm/nonmatching/./split2/_bhCPM2_act_wre.src");

// MERGE_LIST([["h'03E402E8", 744], ["h'4819999A", '_lbl_8C0235CC'], ["h'43B40000", '_lbl_8C0235D0'], ["h'0001B0B0", '_lbl_8C0235D4']]);
INLINE_ASM(_bhCPM2_act_atk, 0x14d4, "asm/nonmatching/./split2/_bhCPM2_act_atk.src");

INLINE_ASM(_bhCPM2_act_rld, 0x56a, "asm/nonmatching/./split2/_bhCPM2_act_rld.src");

// MERGE_LIST([["h'03EC0378", 888]]);
INLINE_ASM(_bhCPM2_act_knf, 0x116, "asm/nonmatching/./split2/_bhCPM2_act_knf.src");

// MERGE_LIST([["h'FF7F0378", 888]]);
INLINE_ASM(_bhCPM0_damage, 0x2bc, "asm/nonmatching/./split2/_bhCPM0_damage.src");

// MERGE_LIST([["h'0800036C", 876], ["h'00900800", 2048], ['_bhGetTransZ', '_lbl_8C0253D4'], ['_bhAddSpeed', '_lbl_8C0253D8'], ["h'01000000", '_lbl_8C0253DC'], ["h'00800000", '_lbl_8C0253E0'], ["h'FF7FFFFF", '_lbl_8C0253E4'], ["h'FFF7FFFF", '_lbl_8C0253E8']]);
INLINE_ASM(_bhCPM0_die, 0x5d4, "asm/nonmatching/./split2/_bhCPM0_die.src");

INLINE_ASM(_bhCPM0_nage, 0xfc, "asm/nonmatching/./split2/_bhCPM0_nage.src");

INLINE_ASM(_bhCPM0_enedam, 0xfc, "asm/nonmatching/./split2/_bhCPM0_enedam.src");

INLINE_ASM(_bhCPM0_enedie, 0xfe, "asm/nonmatching/./split2/_bhCPM0_enedie.src");

// MERGE_LIST([['_plp', '_lbl_8C025C40'], ['_sys', '_lbl_8C025C44'], ["h'C96FFFFF", '_lbl_8C025C48'], ["h'01000000", '_lbl_8C025C4C'], ["h'0002A6BC", '_lbl_8C025C5C'], ["h'01E002EC", 748], ["h'00800000", '_lbl_8C025C50'], ["h'02E801E0", 480], ["h'FF7F02E8", 744], ["h'FF7FFFFF", '_lbl_8C025C54'], ["h'0800FF7F", 65407], ["h'40000800", 2048], ["h'BFFF4000", 16384], ["h'FFF7FFFF", '_lbl_8C025C58'], ["h'0000BFFF", 49151]]);
INLINE_ASM(_bhCPM0_nothing, 0xbe, "asm/nonmatching/./split2/_bhCPM0_nothing.src");

// MERGE_LIST([["h'0000C000", '_lbl_8C025CE0'], ["h'00010000", '_lbl_8C025CE4'], ["h'036800DA", 218], ["h'C0000368", 872]]);
INLINE_ASM(_func_8C025CD8, 0x4, "asm/nonmatching/./split2/_func_8C025CD8.src");

INLINE_ASM(_func_8C025CDC, 0x71e, "asm/nonmatching/./split2/_func_8C025CDC.src");

// MERGE_LIST([["h'02D802EC", 748], ["h'011802D8", 728], ["h'5C710118", 280], ['_lbl_8C136AE4', '_lbl_8C0264A0']]);
INLINE_ASM(_func_8C0263FA, 0x10e, "asm/nonmatching/./split2/_func_8C0263FA.src");

// MERGE_LIST([["h'01E002EC", 748], ["h'040001E0", 480], ["h'05780400", 1024]]);
INLINE_ASM(_func_8C026508, 0x414, "asm/nonmatching/./split2/_func_8C026508.src");

INLINE_ASM(_bhCalcHair, 0x1be, "asm/nonmatching/./split2/_bhCalcHair.src");

INLINE_ASM(_bhGetTransZ, 0x2c, "asm/nonmatching/./split2/_bhGetTransZ.src");

// MERGE_LIST([['_sys', '_lbl_8C026B08'], ["h'0001B1A8", '_lbl_8C026B0C']]);
INLINE_ASM(_func_8C026B06, 0x2a, "asm/nonmatching/./split2/_func_8C026B06.src");

// MERGE_LIST([["h'06AC02F0", 752], ['_bhGetFreeMemory', '_lbl_8C026C1C'], ["h'03E406AC", 1708]]);
INLINE_ASM(_PlyPchMain, 0x33a, "asm/nonmatching/./split2/_PlyPchMain.src");

// MERGE_LIST([["h'06A80080", 128], ["h'02D806A8", 1704], ["h'010402D8", 728], ["h'00D00104", 260], ["h'01F800D0", 208], ["h'016801F8", 504], ["h'01200168", 360], ["h'00840120", 288], ["h'9F000084", 132]]);
INLINE_ASM(_MixSetToJointRot, 0x102, "asm/nonmatching/./split2/_MixSetToJointRot.src");

// MERGE_LIST([['_njRotateY', '_lbl_8C027000'], ['_njMultiMatrix', '_lbl_8C027004'], ["h'47800000", '_lbl_8C027008'], ["h'40C90FD8", '_lbl_8C02700C'], ['_atan2f', '_lbl_8C027010'], ['_asinf', '_lbl_8C027014'], ['_njSetMatrix', '_lbl_8C026FF8'], ['_njInvertMatrix', '_lbl_8C026FFC']]);
INLINE_ASM(_GetOneObjectMotion, 0xb0, "asm/nonmatching/./split2/_GetOneObjectMotion.src");

INLINE_ASM(_SetOneObjectMotion, 0x17c, "asm/nonmatching/./split2/_SetOneObjectMotion.src");

INLINE_ASM(_bhSearchEnemy, 0x242, "asm/nonmatching/./split2/_bhSearchEnemy.src");

// MERGE_LIST([['_sys', '_lbl_8C027494'], ["h'0001B130", '_lbl_8C027498'], ["h'02F00578", 1400]]);
INLINE_ASM(_SetLockOnDirection, 0x184, "asm/nonmatching/./split2/_SetLockOnDirection.src");

// MERGE_LIST([["h'03904000", 16384], ["h'00800390", 912], ["h'00840080", 128], ["h'00900084", 132], ["h'11F40090", 144]]);
INLINE_ASM(_bhCPM2_act_suw_pch, 0x2d2, "asm/nonmatching/./split2/_bhCPM2_act_suw_pch.src");

// MERGE_LIST([["h'02F002E8", 744], ["h'43B40000", '_lbl_8C0278D8'], ["h'4819999A", '_lbl_8C0278DC'], ["h'0001B0B0", '_lbl_8C0278E0']]);
INLINE_ASM(_bhCPM2_act_wsc_pch, 0x4, "asm/nonmatching/./split2/_bhCPM2_act_wsc_pch.src");

INLINE_ASM(_bhCPM2_act_atk_pch, 0xc44, "asm/nonmatching/./split2/_bhCPM2_act_atk_pch.src");

// MERGE_LIST([["h'02F003EC", 1004], ["h'041002F0", 752]]);
INLINE_ASM(_CheckGunHit, 0x160, "asm/nonmatching/./split2/_CheckGunHit.src");

INLINE_ASM(_func_8C0285D8, 0xbc, "asm/nonmatching/./split2/_func_8C0285D8.src");

INLINE_ASM(_bhArmIkMdk, 0x240, "asm/nonmatching/./split2/_bhArmIkMdk.src");

INLINE_ASM(_bhCPM2_act_scp, 0x904, "asm/nonmatching/./split2/_bhCPM2_act_scp.src");

INLINE_ASM(_bhGetFreeMemory, 0x70, "asm/nonmatching/./split2/_bhGetFreeMemory.src");

INLINE_ASM(_func_8C029248, 0x148, "asm/nonmatching/./split2/_func_8C029248.src");

INLINE_ASM(_func_8C029390, 0x120, "asm/nonmatching/./split2/_func_8C029390.src");

// MERGE_LIST([["h'0001B1C8", '_lbl_8C029500'], ["h'00400000", '_lbl_8C029504'], ["h'0001B120", '_lbl_8C029508'], ["h'00880084", 132], ["h'08700088", 136], ["h'01580870", 2160], ["h'00900158", 344], ["h'04DC0090", 144], ["h'09B804DC", 1244], ["h'0E9409B8", 2488], ["h'08900E94", 3732], ["h'03E40890", 2192], ["h'089403E4", 996], ["h'041C0894", 2196], ["h'0601041C", 1052], ["h'00000601", 1537], ['_sys', '_lbl_8C0294EC'], ['_plp', '_lbl_8C0294F0'], ["h'78280000", '_lbl_8C0294F4'], ["h'01000000", '_lbl_8C0294F8'], ['_njReleaseTexture', '_lbl_8C0294FC']]);
INLINE_ASM(_bhCalcLinkModel, 0x1f0, "asm/nonmatching/./split2/_bhCalcLinkModel.src");

INLINE_ASM(_bhSetFloorNum, 0x54, "asm/nonmatching/./split2/_bhSetFloorNum.src");

// MERGE_LIST([["h'11F80120", 288], ['_rom', '_lbl_8C0297A4']]);
INLINE_ASM(_bhCheckFloorNum, 0x38, "asm/nonmatching/./split2/_bhCheckFloorNum.src");

// MERGE_LIST([["h'11F80120", 288], ['_rom', '_lbl_8C0297A4']]);
INLINE_ASM(_bhAddSpeed, 0x48, "asm/nonmatching/./split2/_bhAddSpeed.src");

// MERGE_LIST([['_njSin', '_lbl_8C0297A8'], ['_njCos', '_lbl_8C0297AC']]);
INLINE_ASM(_bhGetFrameNum, 0x76, "asm/nonmatching/./split2/_bhGetFrameNum.src");

// MERGE_LIST([["h'42C80000", '_lbl_8C029908']]);
INLINE_ASM(_bhCalcLockEneYR, 0x14a, "asm/nonmatching/./split2/_bhCalcLockEneYR.src");

INLINE_ASM(_bhSearchNearEnemy, 0x2aa, "asm/nonmatching/./split2/_bhSearchNearEnemy.src");

// MERGE_LIST([["h'08000088", 136], ["h'00000800", 2048], ['_atan2f', '_lbl_8C029C90'], ["h'47800000", '_lbl_8C029C94'], ["h'40C90FD8", '_lbl_8C029C98']]);
INLINE_ASM(_bhSearchNearEnemyB, 0x1fe, "asm/nonmatching/./split2/_bhSearchNearEnemyB.src");

INLINE_ASM(_bhSearchNearEnemy2, 0x2a8, "asm/nonmatching/./split2/_bhSearchNearEnemy2.src");

INLINE_ASM(_bhSearchNextEnemy, 0x404, "asm/nonmatching/./split2/_bhSearchNextEnemy.src");

INLINE_ASM(_bhSearchPlayer, 0xfe, "asm/nonmatching/./split2/_bhSearchPlayer.src");

// MERGE_LIST([['_njUnitVector', '_lbl_8C02A5A0'], ['_atan2f', '_lbl_8C02A5A4'], ["h'47800000", '_lbl_8C02A5A8'], ["h'00008000", '_lbl_8C02A588'], ['_njUnitMatrix', '_lbl_8C02A58C'], ["h'40C90FD8", '_lbl_8C02A5AC'], ['_njRotateY', '_lbl_8C02A590'], ['_njCalcVector', '_lbl_8C02A594'], ['_njInnerProduct', '_lbl_8C02A598'], ['_plp', '_lbl_8C02A59C']]);
INLINE_ASM(_func_8C02A586, 0xdc, "asm/nonmatching/./split2/_func_8C02A586.src");

// MERGE_LIST([["h'015CFEA0", 65184], ["h'0158015C", 348], ["h'01540158", 344], ["h'00D40154", 340], ["h'00D800D4", 212], ["h'00DC00D8", 216], ["h'00E000DC", 220], ["h'00E400E0", 224], ["h'00E800E4", 228], ["h'00EC00E8", 232], ["h'015000EC", 236], ["h'00980150", 336], ["h'D70A0098", 152], ["h'3C23D70A", '_lbl_8C02A6A0'], ['_njScalor', '_lbl_8C02A6A4'], ['_rom', '_lbl_8C02A6A8'], ['_sys', '_lbl_8C02A6AC'], ["h'00028A90", '_lbl_8C02A6B0'], ['_lbl_8C02D1A6', '_lbl_8C02A6B4']]);
INLINE_ASM(_func_8C02A662, 0x11f4, "asm/nonmatching/./split2/_func_8C02A662.src");

// MERGE_LIST([["h'015C0090", 144], ["h'0088015C", 348], ["h'008C0094", 148], ["h'00940088", 136], ["h'0098008C", 140], ["h'009C0098", 152], ["h'0150009C", 156], ["h'00E00150", 336], ["h'040000E0", 224], ['_njScalor', '_lbl_8C02B8B0'], ['_lbl_8C02D1A0', '_lbl_8C02B8B4'], ['_sys', '_lbl_8C02B8B8'], ["h'00028A80", '_lbl_8C02B8BC'], ['__quick_odd_mvn', '_lbl_8C02B8C0'], ["h'00028A8C", '_lbl_8C02B8C4']]);
INLINE_ASM(_func_8C02B856, 0x19d6, "asm/nonmatching/./split2/_func_8C02B856.src");

// MERGE_LIST([["h'015C0154", 340], ["h'0160015C", 348], ["h'00000160", 352], ['_sys', '_lbl_8C02D244'], ["h'00028A80", '_lbl_8C02D248'], ['_lbl_8C02A662', '_lbl_8C02D254'], ["h'00028A84", '_lbl_8C02D258'], ["h'00028A88", '_lbl_8C02D25C']]);
INLINE_ASM(_func_8C02D22C, 0xdb4, "asm/nonmatching/./split2/_func_8C02D22C.src");

INLINE_ASM(_func_8C02DFE0, 0x184, "asm/nonmatching/./split2/_func_8C02DFE0.src");

INLINE_ASM(_bhCheckClipModel, 0xd8, "asm/nonmatching/./split2/_bhCheckClipModel.src");

INLINE_ASM(_bhCheckClipPoint, 0x80, "asm/nonmatching/./split2/_bhCheckClipPoint.src");

INLINE_ASM(_bhSetWaterSplash, 0x16c, "asm/nonmatching/./split2/_bhSetWaterSplash.src");

INLINE_ASM(_bhSetWaterSplash2, 0x144, "asm/nonmatching/./split2/_bhSetWaterSplash2.src");

INLINE_ASM(_bhSetWaterSplash3, 0x96, "asm/nonmatching/./split2/_bhSetWaterSplash3.src");

// MERGE_LIST([['_sys', '_lbl_8C02E6A0'], ["h'0001ED18", '_lbl_8C02E6A4'], ["h'0001ED24", '_lbl_8C02E6A8'], ["h'0001ED28", '_lbl_8C02E6AC'], ["h'0001ED38", '_lbl_8C02E6B0'], ["h'0001ED14", '_lbl_8C02E6B4'], ['_bhSetEffectTb', '_lbl_8C02E6B8'], ["h'C0004000", 16384], ["h'0000C000", 49152]]);
INLINE_ASM(_bhSetWaterSplash4, 0xba, "asm/nonmatching/./split2/_bhSetWaterSplash4.src");

INLINE_ASM(_bhSetGunFire, 0xe28, "asm/nonmatching/./split2/_bhSetGunFire.src");

// MERGE_LIST([["h'00000094", 148], ['_bhSetEffectTb', '_lbl_8C02F5C0']]);
INLINE_ASM(_bhSetYakkyou, 0x328, "asm/nonmatching/./split2/_bhSetYakkyou.src");

// MERGE_LIST([["h'0001ED20", '_lbl_8C02F89C'], ["h'0001ED24", '_lbl_8C02F8A0'], ["h'0001ED28", '_lbl_8C02F8A4'], ["h'04100001", '_lbl_8C02F8A8'], ["h'3F99999A", '_lbl_8C02F8AC'], ["h'0001ED2C", '_lbl_8C02F8B0'], ["h'0001ED14", '_lbl_8C02F8B4']]);
INLINE_ASM(_bhSetMagazine, 0x102, "asm/nonmatching/./split2/_bhSetMagazine.src");

// MERGE_LIST([["h'BF000000", '_lbl_8C02F9E8'], ['_bhSetEffectTb', '_lbl_8C02F9EC'], ["h'00022254", '_lbl_8C02F9F0']]);
INLINE_ASM(_bhSetLighterFire, 0x122, "asm/nonmatching/./split2/_bhSetLighterFire.src");

INLINE_ASM(_bhInitEvent, 0xa2, "asm/nonmatching/./split2/_bhInitEvent.src");

// MERGE_LIST([['_bhScd2Ptr', '_lbl_8C02FB80'], ['_lbl_8C323F00', '_lbl_8C02FB84'], ['_lbl_8C323F2C', '_lbl_8C02FB88'], ['_lbl_8C3257AC', '_lbl_8C02FB8C'], ['_lbl_8C323F94', '_lbl_8C02FB90'], ['_sys', '_lbl_8C02FB94'], ['_lbl_8C327CC0', '_lbl_8C02FB98'], ['_bhScenarioCheck', '_lbl_8C02FB9C'], ['_bhEventScheduler2', '_lbl_8C02FBA0'], ["h'13400134", 308], ["h'008C1340", 4928], ["h'0084008C", 140], ["h'02700084", 132], ["h'44680270", 624], ['_lbl_8C324468', '_lbl_8C02FB6C'], ['_SendSoundCommand', '_lbl_8C02FB70'], ['_bhControlEnemy', '_lbl_8C02FB74'], ['_rom', '_lbl_8C02FB78'], ['_lbl_8C323EF8', '_lbl_8C02FB7C']]);
INLINE_ASM(_func_8C02FAD2, 0x80, "asm/nonmatching/./split2/_func_8C02FAD2.src");

// MERGE_LIST([['_bhScd2Ptr', '_lbl_8C02FB80'], ['_bhEventScheduler2', '_lbl_8C02FBA0'], ["h'13400134", 308], ["h'008C1340", 4928], ['_lbl_8C323F00', '_lbl_8C02FB84'], ["h'0084008C", 140], ['_lbl_8C323F2C', '_lbl_8C02FB88'], ['_bhScenarioCheck', '_lbl_8C02FB9C'], ['_lbl_8C324468', '_lbl_8C02FB6C'], ['_lbl_8C3257AC', '_lbl_8C02FB8C'], ['_SendSoundCommand', '_lbl_8C02FB70'], ['_sys', '_lbl_8C02FB94'], ['_rom', '_lbl_8C02FB78'], ['_lbl_8C323EF8', '_lbl_8C02FB7C']]);
INLINE_ASM(_bhControlEvent, 0x52, "asm/nonmatching/./split2/_bhControlEvent.src");

INLINE_ASM(_bhEnd, 0xa, "asm/nonmatching/./split2/_bhEnd.src");

// MERGE_LIST([['_lbl_8C323F2C', '_lbl_8C02FC14']]);
INLINE_ASM(_bhIfelCk, 0x26, "asm/nonmatching/./split2/_bhIfelCk.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C02FC18'], ['_G_Sp', '_lbl_8C02FC1C'], ['_lbl_8C323F2C', '_lbl_8C02FC14']]);
INLINE_ASM(_bhElseCk, 0x20, "asm/nonmatching/./split2/_bhElseCk.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C02FC18'], ['_G_Sp', '_lbl_8C02FC1C'], ['_lbl_8C323F2C', '_lbl_8C02FC14']]);
INLINE_ASM(_bhEndif, 0x1c, "asm/nonmatching/./split2/_bhEndif.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C02FC18'], ['_G_Sp', '_lbl_8C02FC1C'], ['_lbl_8C323F2C', '_lbl_8C02FC14']]);
INLINE_ASM(_dm0, 0x4, "asm/nonmatching/./split2/_dm0.src");

INLINE_ASM(_func_8C02FC14, 0x14a, "asm/nonmatching/./split2/_func_8C02FC14.src");

INLINE_ASM(_func_8C02FD5E, 0xe50, "asm/nonmatching/./split2/_func_8C02FD5E.src");

INLINE_ASM(_func_8C030BAE, 0x10, "asm/nonmatching/./split2/_func_8C030BAE.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C030CE4']]);
INLINE_ASM(_func_8C030BBE, 0x10, "asm/nonmatching/./split2/_func_8C030BBE.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C030CE4']]);
INLINE_ASM(_bhCineSet, 0x114, "asm/nonmatching/./split2/_bhCineSet.src");

// MERGE_LIST([['_sys', '_lbl_8C030CF8'], ['_bhScePtr', '_lbl_8C030CE4'], ["h'0002A630", '_lbl_8C030CFC']]);
INLINE_ASM(_func_8C030CE2, 0xe06, "asm/nonmatching/./split2/_func_8C030CE2.src");

INLINE_ASM(_bhSetNextRoomBgm, 0x7c, "asm/nonmatching/./split2/_bhSetNextRoomBgm.src");

// MERGE_LIST([['_lbl_8C326260', '_lbl_8C031C20'], ['_bhScePtr', '_lbl_8C031C1C']]);
INLINE_ASM(_bhSetNextRoomBgSe, 0xb6, "asm/nonmatching/./split2/_bhSetNextRoomBgSe.src");

// MERGE_LIST([['_lbl_8C326260', '_lbl_8C031C20'], ['_bhScePtr', '_lbl_8C031C1C']]);
INLINE_ASM(_func_8C031C1A, 0x13a, "asm/nonmatching/./split2/_func_8C031C1A.src");

INLINE_ASM(_bhEneSetCk, 0x74, "asm/nonmatching/./split2/_bhEneSetCk.src");

// MERGE_LIST([["h'057801FF", 511], ["h'00880578", 1400], ["h'01100088", 136], ['_bhScePtr', '_lbl_8C031E8C'], ['_sys', '_lbl_8C031E90'], ['_rom', '_lbl_8C031E94'], ['_ene', '_lbl_8C031E98'], ["h'01000000", '_lbl_8C031E9C'], ["h'01FF0190", 400]]);
INLINE_ASM(_bhItmSetCk, 0xdc, "asm/nonmatching/./split2/_bhItmSetCk.src");

INLINE_ASM(_bhInitModelSet, 0x138, "asm/nonmatching/./split2/_bhInitModelSet.src");

// MERGE_LIST([["h'00E00088", 136]]);
INLINE_ASM(_bhEtcAtariSet2, 0x7e, "asm/nonmatching/./split2/_bhEtcAtariSet2.src");

// MERGE_LIST([['_rom', '_lbl_8C0320C8'], ['_bhScePtr', '_lbl_8C0320C4']]);
INLINE_ASM(_bhLightSet, 0x72, "asm/nonmatching/./split2/_bhLightSet.src");

INLINE_ASM(_bhWeaponSeCall, 0x25c, "asm/nonmatching/./split2/_bhWeaponSeCall.src");

INLINE_ASM(_bhYakkyouSet, 0xe8, "asm/nonmatching/./split2/_bhYakkyouSet.src");

// MERGE_LIST([['_plp', '_lbl_8C0324A0'], ['_rom', '_lbl_8C0324A4'], ['_ene', '_lbl_8C0324A8'], ["h'057803E4", 996], ["h'3EF40578", 1400], ['_bhScePtr', '_lbl_8C032490'], ["h'47800000", '_lbl_8C032494'], ["h'43B40000", '_lbl_8C032498'], ['_bhSetYakkyou', '_lbl_8C03249C']]);
INLINE_ASM(_bhFadeSet, 0xa0, "asm/nonmatching/./split2/_bhFadeSet.src");

INLINE_ASM(_bhRoomCaseNo, 0x1c, "asm/nonmatching/./split2/_bhRoomCaseNo.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C0325B8'], ['_sys', '_lbl_8C0325BC'], ["h'036C0087", 135]]);
INLINE_ASM(_bhFrameCheck, 0xa4, "asm/nonmatching/./split2/_bhFrameCheck.src");

// MERGE_LIST([["h'00008000", '_lbl_8C0325C0'], ['_plp', '_lbl_8C0325C4'], ['_rom', '_lbl_8C0325C8'], ['_ene', '_lbl_8C0325CC'], ["h'0578036C", 876], ["h'0001B1C8", '_lbl_8C0325D0'], ["h'04DC0578", 1400], ["h'02A804DC", 1244], ['_bhScePtr', '_lbl_8C0325B8'], ['_sys', '_lbl_8C0325BC']]);
INLINE_ASM(_bhCamInfoSet, 0x64, "asm/nonmatching/./split2/_bhCamInfoSet.src");

INLINE_ASM(_bhMaskSet, 0x50, "asm/nonmatching/./split2/_bhMaskSet.src");

// MERGE_LIST([['_bhSetMask', '_lbl_8C032740'], ["h'02E80578", 1400], ['_bhScePtr', '_lbl_8C032734'], ['_rom', '_lbl_8C032738'], ['_ene', '_lbl_8C03273C']]);
INLINE_ASM(_bhLipSet, 0x58, "asm/nonmatching/./split2/_bhLipSet.src");

// MERGE_LIST([['_bhSetLip', '_lbl_8C032744'], ["h'02E80578", 1400], ["h'3EF402E8", 744], ['_bhScePtr', '_lbl_8C032734'], ['_rom', '_lbl_8C032738'], ['_ene', '_lbl_8C03273C']]);
INLINE_ASM(_bhMaskStart, 0x62, "asm/nonmatching/./split2/_bhMaskStart.src");

// MERGE_LIST([["h'02E80578", 1400], ["h'3EF402E8", 744], ['_bhScePtr', '_lbl_8C032734'], ['_rom', '_lbl_8C032738'], ['_ene', '_lbl_8C03273C']]);
INLINE_ASM(_bhLipStart, 0x7a, "asm/nonmatching/./split2/_bhLipStart.src");

// MERGE_LIST([["h'02EC02E8", 744]]);
INLINE_ASM(_bhMutekiSetPl, 0x2e, "asm/nonmatching/./split2/_bhMutekiSetPl.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C032898'], ['_plp', '_lbl_8C03289C']]);
INLINE_ASM(_bhLookGsetPlStart, 0xe4, "asm/nonmatching/./split2/_bhLookGsetPlStart.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C032898'], ["h'000002EC", 748], ['_plp', '_lbl_8C03289C'], ["h'42C80000", '_lbl_8C0328A0']]);
INLINE_ASM(_bhLookGsetPlStop, 0x1c, "asm/nonmatching/./split2/_bhLookGsetPlStop.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C032898'], ["h'000002EC", 748], ['_plp', '_lbl_8C03289C']]);
INLINE_ASM(_bhSoundFadeOut, 0x1e, "asm/nonmatching/./split2/_bhSoundFadeOut.src");

INLINE_ASM(_bhDefModelSet, 0xb2, "asm/nonmatching/./split2/_bhDefModelSet.src");

// MERGE_LIST([['_plp', '_lbl_8C0329E0'], ['_rom', '_lbl_8C0329E4'], ['_ene', '_lbl_8C0329E8'], ['_sys', '_lbl_8C0329EC'], ["h'0001B1C8", '_lbl_8C0329F0'], ["h'04DC0578", 1400], ["h'02D804DC", 1244], ["h'04B402D8", 728], ['_bhScePtr', '_lbl_8C0329DC']]);
INLINE_ASM(_bhItmAspdSet, 0x34, "asm/nonmatching/./split2/_bhItmAspdSet.src");

// MERGE_LIST([['_sys', '_lbl_8C0329EC'], ["h'0001B1CC", '_lbl_8C0329F4'], ["h'02D804DC", 1244], ["h'008804B4", 1204], ['_bhScePtr', '_lbl_8C0329DC']]);
INLINE_ASM(_bhEffDispSet, 0x88, "asm/nonmatching/./split2/_bhEffDispSet.src");

// MERGE_LIST([["h'03BC0088", 136], ["h'FEFFFFFF", '_lbl_8C032B38']]);
INLINE_ASM(_bhEffAmbSet, 0xa2, "asm/nonmatching/./split2/_bhEffAmbSet.src");

// MERGE_LIST([['_rom', '_lbl_8C032B40'], ["h'3DCCCCCD", '_lbl_8C032B44'], ["h'4F800000", '_lbl_8C032B48'], ["h'03CC03BC", 956], ["h'03DC03CC", 972], ["h'057803DC", 988], ['_bhScePtr', '_lbl_8C032B3C']]);
INLINE_ASM(_bhObjLinkSetObjEne, 0x14c, "asm/nonmatching/./split2/_bhObjLinkSetObjEne.src");

// MERGE_LIST([["h'42C80000", '_lbl_8C032C80'], ["h'04DCFF7F", 65407]]);
INLINE_ASM(_bhObjLinkSetObjItem, 0x17c, "asm/nonmatching/./split2/_bhObjLinkSetObjItem.src");

INLINE_ASM(_bhObjLinkSetEneItem, 0x192, "asm/nonmatching/./split2/_bhObjLinkSetEneItem.src");

// MERGE_LIST([["h'0001B1CC", '_lbl_8C033044']]);
INLINE_ASM(_bhObjLinkSetEneEne, 0x14a, "asm/nonmatching/./split2/_bhObjLinkSetEneEne.src");

INLINE_ASM(_bhDelObjSe, 0x1e, "asm/nonmatching/./split2/_bhDelObjSe.src");

// MERGE_LIST([['_lbl_8C1063F0', '_lbl_8C033150'], ['_bhScePtr', '_lbl_8C03314C']]);
INLINE_ASM(_bhLightTypeSet, 0x3c, "asm/nonmatching/./split2/_bhLightTypeSet.src");

// MERGE_LIST([["h'000000E0", 224], ['_bhScePtr', '_lbl_8C03314C'], ['_rom', '_lbl_8C033154']]);
INLINE_ASM(_bhFogColorSet, 0xb6, "asm/nonmatching/./split2/_bhFogColorSet.src");

INLINE_ASM(_bhEffectSandSet, 0x1cc, "asm/nonmatching/./split2/_bhEffectSandSet.src");

// MERGE_LIST([['_lbl_8C056FEE', '_lbl_8C0333D8']]);
INLINE_ASM(_bhPlItemBlockCk, 0x15e, "asm/nonmatching/./split2/_bhPlItemBlockCk.src");

INLINE_ASM(_bhEffBloodSet, 0x152, "asm/nonmatching/./split2/_bhEffBloodSet.src");

INLINE_ASM(_bhEffBloodPoolSet, 0x178, "asm/nonmatching/./split2/_bhEffBloodPoolSet.src");

INLINE_ASM(_bhEffBloodPoolSet2, 0x174, "asm/nonmatching/./split2/_bhEffBloodPoolSet2.src");

// MERGE_LIST([["h'42C80000", '_lbl_8C033920'], ['_lbl_8C142398', '_lbl_8C033940'], ["h'47800000", '_lbl_8C033924'], ['_bhSetBloodPoolLnk', '_lbl_8C033944'], ["h'43B40000", '_lbl_8C033928'], ["h'00008000", '_lbl_8C03392C'], ["h'0000FFFF", '_lbl_8C033930'], ['_njSin', '_lbl_8C033934'], ['_lbl_8C1423D8', '_lbl_8C03393C'], ['_njCos', '_lbl_8C033938'], ['_bhScePtr', '_lbl_8C03391C']]);
INLINE_ASM(_bhCyoutenHenkeiSet, 0xd0, "asm/nonmatching/./split2/_bhCyoutenHenkeiSet.src");

// MERGE_LIST([["h'008400D8", 216], ["h'02D80578", 1400], ['_rom', '_lbl_8C033AB0'], ['_ene', '_lbl_8C033AB4'], ["h'00D802D8", 728]]);
INLINE_ASM(_bhCyoutenHenkeiStart, 0x50, "asm/nonmatching/./split2/_bhCyoutenHenkeiStart.src");

// MERGE_LIST([["h'447A0000", '_lbl_8C033AC0'], ["h'00980084", 132], ["h'00940098", 152], ["h'034C0094", 148], ["h'04DC034C", 844], ['_bhScePtr', '_lbl_8C033AB8'], ['_lbl_8C323F94', '_lbl_8C033ABC']]);
INLINE_ASM(_bhFixEventCamPly, 0x36, "asm/nonmatching/./split2/_bhFixEventCamPly.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C033AB8'], ["h'FFFDFFFF", '_lbl_8C033ACC'], ['_sys', '_lbl_8C033AC4'], ["h'00020000", '_lbl_8C033AC8']]);
INLINE_ASM(_bhObjLinkSetObjObj, 0x192, "asm/nonmatching/./split2/_bhObjLinkSetObjObj.src");

// MERGE_LIST([["h'0000FF7F", 65407], ["h'0001B1C8", '_lbl_8C033C34'], ["h'42C80000", '_lbl_8C033C38']]);
INLINE_ASM(_bhCamYureSet, 0xb8, "asm/nonmatching/./split2/_bhCamYureSet.src");

INLINE_ASM(_bhInitCamSet, 0x54, "asm/nonmatching/./split2/_bhInitCamSet.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C033D60'], ['_plp', '_lbl_8C033D64'], ['_sys', '_lbl_8C033D68'], ['_bhCheckCut', '_lbl_8C033D6C'], ['_bhControlCamera', '_lbl_8C033D70'], ['_bhControlLight', '_lbl_8C033D74']]);
INLINE_ASM(_bhMesDispEndSet, 0x34, "asm/nonmatching/./split2/_bhMesDispEndSet.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C033D60'], ['_sys', '_lbl_8C033D68'], ["h'0000FDFF", 65023], ["h'000289BC", '_lbl_8C033D78'], ["h'000289C0", '_lbl_8C033D7C']]);
INLINE_ASM(_bhPadCheck, 0x112, "asm/nonmatching/./split2/_bhPadCheck.src");

// MERGE_LIST([["h'00000200", 512], ["h'0001B0B8", '_lbl_8C033E44'], ["h'0000E000", '_lbl_8C033E48'], ["h'0001B0B0", '_lbl_8C033E4C']]);
INLINE_ASM(_bhTFrameCheck, 0x24, "asm/nonmatching/./split2/_bhTFrameCheck.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C033E50'], ['_lbl_8C3257AC', '_lbl_8C033E54']]);
INLINE_ASM(_bhEventTimerClr, 0x2a, "asm/nonmatching/./split2/_bhEventTimerClr.src");

INLINE_ASM(_bhCamCheck, 0x64, "asm/nonmatching/./split2/_bhCamCheck.src");

// MERGE_LIST([["h'00B400A4", 164], ["h'008C00B4", 180], ['_bhScePtr', '_lbl_8C033F54'], ['_sys', '_lbl_8C033F58'], ['_cam', '_lbl_8C033F5C']]);
INLINE_ASM(_bhRandamSet, 0x46, "asm/nonmatching/./split2/_bhRandamSet.src");

// MERGE_LIST([['_rand', '_lbl_8C033F60'], ["h'47000000", '_lbl_8C033F64'], ["h'42C80000", '_lbl_8C033F68'], ['_lbl_8C324468', '_lbl_8C033F6C'], ['__modls', '_lbl_8C033F70'], ["h'0000008C", 140], ['_bhScePtr', '_lbl_8C033F54']]);
INLINE_ASM(_bhEventSkipSet, 0x36, "asm/nonmatching/./split2/_bhEventSkipSet.src");

// MERGE_LIST([['_sys', '_lbl_8C033F58'], ["h'BFFFFFFF", '_lbl_8C033F78'], ['_bhScePtr', '_lbl_8C033F54'], ["h'40000000", '_lbl_8C033F74']]);
INLINE_ASM(_bhDelYakkyou, 0x48, "asm/nonmatching/./split2/_bhDelYakkyou.src");

INLINE_ASM(_bhObjAlphaSet, 0x92, "asm/nonmatching/./split2/_bhObjAlphaSet.src");

// MERGE_LIST([['_sys', '_lbl_8C0340E0'], ["h'0001B1C8", '_lbl_8C0340E4'], ["h'0001B1CC", '_lbl_8C0340E8'], ['_lbl_8C0FAD0C', '_lbl_8C0340EC'], ["h'000004DC", 1244], ['_bhScePtr', '_lbl_8C0340DC']]);
INLINE_ASM(_bhCyodanSet, 0x1ce, "asm/nonmatching/./split2/_bhCyodanSet.src");

// MERGE_LIST([['_bhSetEffParticle', '_lbl_8C0343A4'], ['_lbl_8C136C2E', '_lbl_8C0343A0']]);
INLINE_ASM(_bhHEffectSet, 0x1be, "asm/nonmatching/./split2/_bhHEffectSet.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C0343A8'], ["h'42C80000", '_lbl_8C0343AC'], ["h'47800000", '_lbl_8C0343B0'], ["h'43B40000", '_lbl_8C0343B4'], ['_bhSetEffectEvt', '_lbl_8C0343B8']]);
INLINE_ASM(_func_8C03439E, 0x11e, "asm/nonmatching/./split2/_func_8C03439E.src");

// MERGE_LIST([["h'02E404DC", 1244], ["h'FF7F02E4", 740], ["h'0000FF7F", 65407], ["h'E001000B", 11], ['_bhScePtr', '_lbl_8C0344EC'], ['_plp', '_lbl_8C0344F0'], ['_sys', '_lbl_8C0344F4'], ["h'0001B1C8", '_lbl_8C0344F8'], ["h'42C80000", '_lbl_8C0344FC']]);
INLINE_ASM(_bhEffPush, 0x14, "asm/nonmatching/./split2/_bhEffPush.src");

// MERGE_LIST([['_bhPushEffectWork', '_lbl_8C034500'], ['_bhScePtr', '_lbl_8C0344EC']]);
INLINE_ASM(_bhEffPop, 0x38, "asm/nonmatching/./split2/_bhEffPop.src");

INLINE_ASM(_bhAreaSearchObj, 0x192, "asm/nonmatching/./split2/_bhAreaSearchObj.src");

INLINE_ASM(_bhLightParameterCSet, 0x11e, "asm/nonmatching/./split2/_bhLightParameterCSet.src");

// MERGE_LIST([["h'012C0128", 296], ["h'0130012C", 300], ["h'00E00130", 304], ['_bhScePtr', '_lbl_8C034808'], ['_lbl_8C323F94', '_lbl_8C03480C'], ["h'42C80000", '_lbl_8C034810'], ["h'0110010C", 268], ["h'01140110", 272], ["h'01180114", 276], ["h'01240118", 280], ["h'01280124", 292]]);
INLINE_ASM(_bhLightParameterStart, 0x150, "asm/nonmatching/./split2/_bhLightParameterStart.src");

// MERGE_LIST([['_lbl_8C1975EC', '_lbl_8C034980'], ["h'01240120", 288], ["h'01100124", 292], ["h'01140110", 272], ["h'00980114", 276], ["h'012C0098", 152], ["h'0130012C", 300], ["h'011C0130", 304], ["h'3F94011C", 284], ['_lbl_8C323F94', '_lbl_8C03497C']]);
INLINE_ASM(_bhInitMidiSlotSet, 0x28, "asm/nonmatching/./split2/_bhInitMidiSlotSet.src");

// MERGE_LIST([['_CustomMidiSlotDef', '_lbl_8C034988'], ['_bhScePtr', '_lbl_8C034984']]);
INLINE_ASM(_bh3dSoundFlagSet, 0x60, "asm/nonmatching/./split2/_bh3dSoundFlagSet.src");

INLINE_ASM(_bhSoundVolumeSet, 0x56, "asm/nonmatching/./split2/_bhSoundVolumeSet.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C034AB0'], ['_SetUserSoundVolume', '_lbl_8C034AB4']]);
INLINE_ASM(_bhLightParameterSet, 0xda, "asm/nonmatching/./split2/_bhLightParameterSet.src");

INLINE_ASM(_bhEneSeOn, 0xa2, "asm/nonmatching/./split2/_bhEneSeOn.src");

// MERGE_LIST([["h'02D80578", 1400], ["h'3EF402D8", 728], ['_bhScePtr', '_lbl_8C034C08'], ['_rom', '_lbl_8C034C0C'], ['_ene', '_lbl_8C034C10'], ['_lbl_8C10611C', '_lbl_8C034C14']]);
INLINE_ASM(_bhEneSeOff, 0x24, "asm/nonmatching/./split2/_bhEneSeOff.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C034C08'], ['_lbl_8C10618A', '_lbl_8C034C18']]);
INLINE_ASM(_bhWalAtariSet2, 0x96, "asm/nonmatching/./split2/_bhWalAtariSet2.src");

INLINE_ASM(_bhFlrAtariSet2, 0x7e, "asm/nonmatching/./split2/_bhFlrAtariSet2.src");

// MERGE_LIST([['_rom', '_lbl_8C034DC0'], ['_bhScePtr', '_lbl_8C034DBC']]);
INLINE_ASM(_bhMotionPosSetEnePly, 0x13e, "asm/nonmatching/./split2/_bhMotionPosSetEnePly.src");

INLINE_ASM(_bhKageSwSet, 0xfc, "asm/nonmatching/./split2/_bhKageSwSet.src");

INLINE_ASM(_bhSoundPanSet, 0x56, "asm/nonmatching/./split2/_bhSoundPanSet.src");

// MERGE_LIST([['_SetUserSoundPan', '_lbl_8C034FF8'], ['_bhScePtr', '_lbl_8C034FF4']]);
INLINE_ASM(_bhInitPonySet, 0x68, "asm/nonmatching/./split2/_bhInitPonySet.src");

// MERGE_LIST([['_rom', '_lbl_8C035000'], ['_ene', '_lbl_8C035004'], ["h'05780080", 128], ["h'00000578", 1400], ['_bhScePtr', '_lbl_8C034FF4'], ['_plp', '_lbl_8C034FFC']]);
INLINE_ASM(_bhCyoutenHenkeiSetEX, 0xde, "asm/nonmatching/./split2/_bhCyoutenHenkeiSetEX.src");

// MERGE_LIST([['_rom', '_lbl_8C0350E4'], ['_ene', '_lbl_8C0350E8'], ["h'034C0084", 132], ["h'02D80578", 1400], ["h'00D802D8", 728], ["h'034800D8", 216], ["h'00840348", 840], ["h'0098034C", 844]]);
INLINE_ASM(_bhCyoutenHenkeiStartEX, 0x88, "asm/nonmatching/./split2/_bhCyoutenHenkeiStartEX.src");

INLINE_ASM(_bhEasySESet, 0x174, "asm/nonmatching/./split2/_bhEasySESet.src");

INLINE_ASM(_bhSoundFlagReSet, 0x14, "asm/nonmatching/./split2/_bhSoundFlagReSet.src");

// MERGE_LIST([['_Reset3dSoundFlag', '_lbl_8C035398'], ['_bhScePtr', '_lbl_8C035394']]);
INLINE_ASM(_bhEffUVSet, 0xaa, "asm/nonmatching/./split2/_bhEffUVSet.src");

// MERGE_LIST([["h'0001ED3C", '_lbl_8C0353A0'], ['_eff', '_lbl_8C0353A4'], ["h'43800000", '_lbl_8C0353A8'], ["h'045004DC", 1244], ["h'00880450", 1104], ['_bhScePtr', '_lbl_8C035394'], ['_sys', '_lbl_8C03539C']]);
INLINE_ASM(_bhPlayerChangeSet, 0x2c, "asm/nonmatching/./split2/_bhPlayerChangeSet.src");

// MERGE_LIST([['_sys', '_lbl_8C03539C'], ["h'0001B064", '_lbl_8C0353AC'], ['_bhScePtr', '_lbl_8C035394']]);
INLINE_ASM(_bhPlayerPoisonCk, 0x62, "asm/nonmatching/./split2/_bhPlayerPoisonCk.src");

INLINE_ASM(_bhAddObjSe, 0xca, "asm/nonmatching/./split2/_bhAddObjSe.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C035510'], ['_lbl_8C10638C', '_lbl_8C035518'], ["h'42C80000", '_lbl_8C035514']]);
INLINE_ASM(_bhRandTest, 0x62, "asm/nonmatching/./split2/_bhRandTest.src");

// MERGE_LIST([['_srand', '_lbl_8C035520'], ['_lbl_8C324468', '_lbl_8C035524'], ['_rand', '_lbl_8C035528'], ['_bhScePtr', '_lbl_8C035510'], ["h'47000000", '_lbl_8C03551C']]);
INLINE_ASM(_bhEvtComSet, 0x2a, "asm/nonmatching/./split2/_bhEvtComSet.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C035510'], ["h'00400000", '_lbl_8C035530'], ['_sys', '_lbl_8C03552C'], ["h'0002A6D0", '_lbl_8C035534']]);
INLINE_ASM(_func_8C03550E, 0xf26, "asm/nonmatching/./split2/_func_8C03550E.src");

INLINE_ASM(_bhHEffectSet2, 0x20c, "asm/nonmatching/./split2/_bhHEffectSet2.src");

INLINE_ASM(_bhObjDposCk, 0x172, "asm/nonmatching/./split2/_bhObjDposCk.src");

// MERGE_LIST([['_rom', '_lbl_8C036844'], ['_ene', '_lbl_8C036848'], ["h'01640578", 1400], ["h'02700164", 356]]);
INLINE_ASM(_bhItemGetGet, 0xda, "asm/nonmatching/./split2/_bhItemGetGet.src");

// MERGE_LIST([["h'08000000", '_lbl_8C0369E0'], ["h'08900270", 624], ["h'05780890", 2192]]);
INLINE_ASM(_bhEtcAtariEnePosSet, 0x16c, "asm/nonmatching/./split2/_bhEtcAtariEnePosSet.src");

INLINE_ASM(_bhEtcAtariEvtPosSet, 0xac, "asm/nonmatching/./split2/_bhEtcAtariEvtPosSet.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C036B68'], ['_rom', '_lbl_8C036B6C'], ['_sys', '_lbl_8C036B70'], ["h'0001B1CC", '_lbl_8C036B74'], ["h'04DC089C", 2204], ["h'040004DC", 1244]]);
INLINE_ASM(_bhRoomSoundCase, 0x1e, "asm/nonmatching/./split2/_bhRoomSoundCase.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C036B68'], ['_SetRoomSoundCaseNo', '_lbl_8C036B78']]);
INLINE_ASM(_bhItemPlToSBox, 0x80, "asm/nonmatching/./split2/_bhItemPlToSBox.src");

// MERGE_LIST([["h'03000400", 1024], ["h'02700300", 768], ["h'00C00270", 624], ["h'3EF400C0", 192], ['_bhScePtr', '_lbl_8C036B68'], ['_sys', '_lbl_8C036B70']]);
INLINE_ASM(_bhItemSBoxToIBox, 0x8a, "asm/nonmatching/./split2/_bhItemSBoxToIBox.src");

// MERGE_LIST([["h'00D00270", 624], ["h'3EF400D0", 208]]);
INLINE_ASM(_bhGrdPosSet, 0xc0, "asm/nonmatching/./split2/_bhGrdPosSet.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C036CC8'], ['_rom', '_lbl_8C036CCC'], ["h'42C80000", '_lbl_8C036CD0']]);
INLINE_ASM(_bhGrdPosMoveCSet, 0x166, "asm/nonmatching/./split2/_bhGrdPosMoveCSet.src");

INLINE_ASM(_bhGrdPosMoveStart, 0xf6, "asm/nonmatching/./split2/_bhGrdPosMoveStart.src");

// MERGE_LIST([["h'01100124", 292], ["h'01280110", 272], ["h'01140128", 296], ["h'00980114", 276], ["h'01340098", 152], ['_bhScePtr', '_lbl_8C036F2C'], ['_rom', '_lbl_8C036F30'], ['_lbl_8C323F94', '_lbl_8C036F34'], ['_lbl_8C197620', '_lbl_8C036F38'], ["h'01240120", 288]]);
INLINE_ASM(_bhEvtKill, 0x22, "asm/nonmatching/./split2/_bhEvtKill.src");

// MERGE_LIST([["h'3EF40134", 308], ['_bhScePtr', '_lbl_8C036F2C'], ['_lbl_8C32446C', '_lbl_8C036F3C']]);
INLINE_ASM(_bhReTryPointSet, 0x3a, "asm/nonmatching/./split2/_bhReTryPointSet.src");

INLINE_ASM(_bhPlyDposCk, 0xae, "asm/nonmatching/./split2/_bhPlyDposCk.src");

// MERGE_LIST([['_plp', '_lbl_8C037040'], ["h'00E00168", 360], ['_bhScePtr', '_lbl_8C037034'], ["h'43B40000", '_lbl_8C037038'], ["h'47800000", '_lbl_8C03703C']]);
INLINE_ASM(_bhPlItemLostEx, 0x13a, "asm/nonmatching/./split2/_bhPlItemLostEx.src");

INLINE_ASM(_bhCyodanSetEx, 0x2f2, "asm/nonmatching/./split2/_bhCyodanSetEx.src");

// MERGE_LIST([["h'0001B1C8", '_lbl_8C0374A0'], ['_bhSetEffParticleMk2', '_lbl_8C0374A4'], ["h'02D80578", 1400], ["h'04DC02D8", 728], ["h'008404DC", 1244], ['_sys', '_lbl_8C03749C'], ['_rom', '_lbl_8C037494'], ['_ene', '_lbl_8C037498']]);
INLINE_ASM(_bhArmsItemSet, 0xd6, "asm/nonmatching/./split2/_bhArmsItemSet.src");

// MERGE_LIST([["h'00840270", 624], ["h'3EF40084", 132]]);
INLINE_ASM(_bhItemGetGetEx, 0x118, "asm/nonmatching/./split2/_bhItemGetGetEx.src");

// MERGE_LIST([["h'02D80270", 624]]);
INLINE_ASM(_bhEffectSandSetMatsumoto, 0x32, "asm/nonmatching/./split2/_bhEffectSandSetMatsumoto.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C0376F8'], ['_lbl_8C057004', '_lbl_8C0376FC']]);
INLINE_ASM(_bhVoiceWait, 0x150, "asm/nonmatching/./split2/_bhVoiceWait.src");

// MERGE_LIST([['_sys', '_lbl_8C037840'], ["h'0001B1C8", '_lbl_8C037844'], ['_PlayVoiceEx', '_lbl_8C037848'], ["h'04DC0578", 1400], ["h'02D804DC", 1244], ["h'BFFF02D8", 728], ['_rom', '_lbl_8C037838'], ['_ene', '_lbl_8C03783C']]);
INLINE_ASM(_bhVoiceStart, 0x14, "asm/nonmatching/./split2/_bhVoiceStart.src");

// MERGE_LIST([['_ContinuePlayVoice', '_lbl_8C037850'], ['_bhScePtr', '_lbl_8C03784C']]);
INLINE_ASM(_bhGameOverSet, 0x22, "asm/nonmatching/./split2/_bhGameOverSet.src");

// MERGE_LIST([["h'0084BFFF", 49151], ['_sys', '_lbl_8C037840'], ['_bhScePtr', '_lbl_8C03784C'], ["h'0002A6BC", '_lbl_8C037854']]);
INLINE_ASM(_bhPlItemChangeM, 0x94, "asm/nonmatching/./split2/_bhPlItemChangeM.src");

INLINE_ASM(_bhEffBakuDrmSet, 0xac, "asm/nonmatching/./split2/_bhEffBakuDrmSet.src");

// MERGE_LIST([["h'42C80000", '_lbl_8C0379A8'], ['_bhSetExplosionEffect', '_lbl_8C0379AC'], ['_bhScePtr', '_lbl_8C0379A4']]);
INLINE_ASM(_bhPlItemTamaSet, 0x68, "asm/nonmatching/./split2/_bhPlItemTamaSet.src");

// MERGE_LIST([['_sys', '_lbl_8C0379B0'], ['_bhScePtr', '_lbl_8C0379A4'], ["h'00000270", 624], ["h'02700084", 132]]);
INLINE_ASM(_bhEffClearEvt, 0x14, "asm/nonmatching/./split2/_bhEffClearEvt.src");

// MERGE_LIST([['_bhClearEventEffect', '_lbl_8C0379B4'], ['_bhScePtr', '_lbl_8C0379A4']]);
INLINE_ASM(_bhEvtTimerSet, 0x3c, "asm/nonmatching/./split2/_bhEvtTimerSet.src");

INLINE_ASM(_bhEneLookFlgSet, 0x54, "asm/nonmatching/./split2/_bhEneLookFlgSet.src");

// MERGE_LIST([["h'EFFF0578", 1400], ['_bhScePtr', '_lbl_8C037B0C'], ['_rom', '_lbl_8C037B10'], ['_ene', '_lbl_8C037B14'], ["h'FFFF7FFF", '_lbl_8C037B18'], ["h'00008000", '_lbl_8C037B1C']]);
INLINE_ASM(_bhReturnTitleEvt, 0x2e, "asm/nonmatching/./split2/_bhReturnTitleEvt.src");

// MERGE_LIST([['_RequestAllStopSoundEx', '_lbl_8C037B20'], ["h'2E38EFFF", 61439], ['_bhReturnTitle', '_lbl_8C037B24'], ['_sys', '_lbl_8C037B28'], ['_bhScePtr', '_lbl_8C037B0C']]);
INLINE_ASM(_bhSyukanModeSet, 0x6a, "asm/nonmatching/./split2/_bhSyukanModeSet.src");

// MERGE_LIST([["h'20002E38", 11832], ["h'08002000", 8192], ['_sys', '_lbl_8C037B28'], ["h'041C0800", 2048], ['_bhScePtr', '_lbl_8C037B0C'], ["h'01000000", '_lbl_8C037B2C'], ['_cam', '_lbl_8C037B30'], ["h'FEFFFF3F", '_lbl_8C037B34']]);
INLINE_ASM(_bhExGameItemInit, 0x14, "asm/nonmatching/./split2/_bhExGameItemInit.src");

// MERGE_LIST([['_ExtraGameItemInit', '_lbl_8C037B38'], ['_bhScePtr', '_lbl_8C037B0C']]);
INLINE_ASM(_bhEneLifeSetM, 0x80, "asm/nonmatching/./split2/_bhEneLifeSetM.src");

INLINE_ASM(_bhEffSSizeSet, 0xce, "asm/nonmatching/./split2/_bhEffSSizeSet.src");

// MERGE_LIST([["h'03B803B4", 948], ["h'3EF403B8", 952], ['_bhScePtr', '_lbl_8C037C64'], ['_sys', '_lbl_8C037C68'], ["h'0001ED3C", '_lbl_8C037C6C'], ['_eff', '_lbl_8C037C70'], ["h'42C80000", '_lbl_8C037C74'], ["h'03B004DC", 1244], ["h'03B403B0", 944]]);
INLINE_ASM(_bhEffLinkOffsetSet, 0xde, "asm/nonmatching/./split2/_bhEffLinkOffsetSet.src");

INLINE_ASM(_bhRankingCall, 0x76, "asm/nonmatching/./split2/_bhRankingCall.src");

// MERGE_LIST([["h'00020000", '_lbl_8C037F20'], ['_njFogDisable', '_lbl_8C037F24'], ["h'FFFDFFFF", '_lbl_8C037F3C'], ['_njSetBackColor', '_lbl_8C037F28'], ['_lbl_8C1295E4', '_lbl_8C037F2C'], ["h'00702040", '_lbl_8C037F30'], ["h'0001B180", '_lbl_8C037F38'], ["h'0002A5F8", '_lbl_8C037F34'], ['_bhScePtr', '_lbl_8C037F18'], ['_sys', '_lbl_8C037F1C']]);
INLINE_ASM(_bhCallSysSe, 0x20, "asm/nonmatching/./split2/_bhCallSysSe.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C037F18'], ['_CallSystemSe', '_lbl_8C037F40']]);
INLINE_ASM(_bhSleep, 0x4c, "asm/nonmatching/./split2/_bhSleep.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C037F18'], ['_lbl_8C323F94', '_lbl_8C037F44']]);
INLINE_ASM(_bhSleeping, 0x2a, "asm/nonmatching/./split2/_bhSleeping.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C037F18'], ['_lbl_8C323F94', '_lbl_8C037F44']]);
INLINE_ASM(_bhWhile, 0x3a, "asm/nonmatching/./split2/_bhWhile.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C037F18'], ['_lbl_8C323F94', '_lbl_8C037F44']]);
INLINE_ASM(_bhEwhile, 0x60, "asm/nonmatching/./split2/_bhEwhile.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C037F18'], ['_bhScenarioJmpT', '_lbl_8C037F48'], ['_lbl_8C323F94', '_lbl_8C037F44']]);
INLINE_ASM(_bhEwhile2, 0x5c, "asm/nonmatching/./split2/_bhEwhile2.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C037F18'], ['_bhScenarioJmpT', '_lbl_8C037F48'], ['_lbl_8C323F94', '_lbl_8C037F44']]);
INLINE_ASM(_bhEvtNext, 0xc, "asm/nonmatching/./split2/_bhEvtNext.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C037F18']]);
INLINE_ASM(_bhComNext, 0xc, "asm/nonmatching/./split2/_bhComNext.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C037F18']]);
INLINE_ASM(_bhEvtEnd, 0x4a, "asm/nonmatching/./split2/_bhEvtEnd.src");

INLINE_ASM(_bhFor, 0x42, "asm/nonmatching/./split2/_bhFor.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C038000'], ['_lbl_8C323F94', '_lbl_8C037FFC'], ["h'00000094", 148]]);
INLINE_ASM(_bhNext, 0x50, "asm/nonmatching/./split2/_bhNext.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C038000'], ['_lbl_8C323F94', '_lbl_8C037FFC'], ["h'00000094", 148]]);
INLINE_ASM(_bhPlCtr, 0x26, "asm/nonmatching/./split2/_bhPlCtr.src");

INLINE_ASM(_Player_controll, 0x8a2, "asm/nonmatching/./split2/_Player_controll.src");

// MERGE_LIST([["h'02E80083", 131], ["h'013402E8", 744], ['_bhCheckFloorNum', '_lbl_8C03893C'], ['_bhStandPlayerMotion', '_lbl_8C038940']]);
INLINE_ASM(_bhObjCtr, 0x12, "asm/nonmatching/./split2/_bhObjCtr.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C038944']]);
INLINE_ASM(_Obj_controll, 0x98, "asm/nonmatching/./split2/_Obj_controll.src");

INLINE_ASM(_bhSubCtr, 0x12, "asm/nonmatching/./split2/_bhSubCtr.src");

// MERGE_LIST([['_bhScePtr', '_lbl_8C038A7C']]);
INLINE_ASM(_Sub_controll, 0x3e4, "asm/nonmatching/./split2/_Sub_controll.src");

// MERGE_LIST([["h'00010000", '_lbl_8C038D58']]);
INLINE_ASM(_bhCommonCtr, 0x1a, "asm/nonmatching/./split2/_bhCommonCtr.src");

INLINE_ASM(_Common_controll, 0x132e, "asm/nonmatching/./split2/_Common_controll.src");

// MERGE_LIST([["h'00800164", 356], ["h'00A80080", 128], ["h'47800000", '_lbl_8C03A1AC'], ["h'43B40000", '_lbl_8C03A1B0'], ['_lbl_8C03E8CA', '_lbl_8C03A1B4']]);
INLINE_ASM(_func_8C03A08E, 0x704, "asm/nonmatching/./split2/_func_8C03A08E.src");

// MERGE_LIST([['_lbl_8C03E8CA', '_lbl_8C03A7FC']]);
INLINE_ASM(_func_8C03A792, 0x42, "asm/nonmatching/./split2/_func_8C03A792.src");

// MERGE_LIST([["h'3F940164", 356], ["h'00980080", 128], ['_lbl_8C03E8CA', '_lbl_8C03A7FC']]);
INLINE_ASM(_func_8C03A7D4, 0x1dc, "asm/nonmatching/./split2/_func_8C03A7D4.src");

INLINE_ASM(_func_8C03A9B0, 0x18a, "asm/nonmatching/./split2/_func_8C03A9B0.src");

// MERGE_LIST([['_lbl_8C323F94', '_lbl_8C03AC40'], ["h'00CC009C", 156], ['_bhScePtr', '_lbl_8C03AC44'], ["h'42C80000", '_lbl_8C03AC48'], ['_lbl_8C03E8CA', '_lbl_8C03AC4C'], ["h'009C0080", 128]]);
INLINE_ASM(_func_8C03AB3A, 0x116, "asm/nonmatching/./split2/_func_8C03AB3A.src");

INLINE_ASM(_func_8C03AC50, 0x120, "asm/nonmatching/./split2/_func_8C03AC50.src");

INLINE_ASM(_func_8C03AD70, 0x338, "asm/nonmatching/./split2/_func_8C03AD70.src");

INLINE_ASM(_func_8C03B0A8, 0x6b0, "asm/nonmatching/./split2/_func_8C03B0A8.src");

INLINE_ASM(_func_8C03B758, 0x620, "asm/nonmatching/./split2/_func_8C03B758.src");

INLINE_ASM(_func_8C03BD78, 0x1400, "asm/nonmatching/./split2/_func_8C03BD78.src");

// MERGE_LIST([['_bhSetMotion', '_lbl_8C03D220'], ['_bhCalcModel', '_lbl_8C03D224'], ['_lbl_8C03E8CA', '_lbl_8C03D228']]);
INLINE_ASM(_func_8C03D178, 0x32, "asm/nonmatching/./split2/_func_8C03D178.src");

// MERGE_LIST([['_bhSetMotion', '_lbl_8C03D220'], ['_lbl_8C03E8CA', '_lbl_8C03D228'], ['_lbl_8C323F94', '_lbl_8C03D21C'], ['_bhCalcLinkModel', '_lbl_8C03D22C']]);
INLINE_ASM(_func_8C03D1AA, 0x96, "asm/nonmatching/./split2/_func_8C03D1AA.src");

// MERGE_LIST([['_lbl_8C03E8CA', '_lbl_8C03D39C'], ['_lbl_8C323F94', '_lbl_8C03D398']]);
INLINE_ASM(_func_8C03D240, 0x310, "asm/nonmatching/./split2/_func_8C03D240.src");

// MERGE_LIST([['_lbl_8C03E8CA', '_lbl_8C03D66C']]);
INLINE_ASM(_func_8C03D550, 0x128, "asm/nonmatching/./split2/_func_8C03D550.src");

INLINE_ASM(_func_8C03D678, 0x144, "asm/nonmatching/./split2/_func_8C03D678.src");

INLINE_ASM(_func_8C03D7BC, 0x104, "asm/nonmatching/./split2/_func_8C03D7BC.src");

// MERGE_LIST([['_lbl_8C03E8CA', '_lbl_8C03D900'], ["h'00800164", 356], ["h'00840080", 128], ["h'00850084", 132], ["h'00860085", 133], ["h'00810086", 134], ['_lbl_8C323F94', '_lbl_8C03D8F0'], ['_bhScePtr', '_lbl_8C03D8F4'], ["h'47800000", '_lbl_8C03D8F8'], ["h'43B40000", '_lbl_8C03D8FC']]);
INLINE_ASM(_func_8C03D8C0, 0x1016, "asm/nonmatching/./split2/_func_8C03D8C0.src");

// MERGE_LIST([["h'03680084", 132]]);
INLINE_ASM(_bhLoadWork, 0x1b0, "asm/nonmatching/./split2/_bhLoadWork.src");

// MERGE_LIST([["h'00800578", 1400], ["h'03840080", 128], ["h'00FC0384", 900], ["h'008400FC", 252], ["h'01000084", 132], ["h'03740100", 256], ["h'01040374", 884], ["h'04DC0104", 260], ["h'000004DC", 1244], ['_rom', '_lbl_8C03EAD0'], ['_ene', '_lbl_8C03EAD4'], ["h'0001B1C8", '_lbl_8C03EAD8'], ["h'0001B1CC", '_lbl_8C03EADC'], ["h'0001ED3C", '_lbl_8C03EAE0'], ['_eff', '_lbl_8C03EAE4']]);
INLINE_ASM(_bhLoadWorkEx, 0x1d2, "asm/nonmatching/./split2/_bhLoadWorkEx.src");

INLINE_ASM(_bhLoadWork2, 0xbc, "asm/nonmatching/./split2/_bhLoadWork2.src");

// MERGE_LIST([["h'04DC0134", 308], ['_lbl_8C324468', '_lbl_8C03EDC0'], ["h'008004DC", 1244], ['_sys', '_lbl_8C03EDC4'], ["h'009C0080", 128], ['_bhScePtr', '_lbl_8C03EDA8'], ["h'0001B1C8", '_lbl_8C03EDC8'], ['_lbl_8C323F94', '_lbl_8C03EDAC'], ['_plp', '_lbl_8C03EDB0'], ["h'00010000", '_lbl_8C03EDB4'], ['_rom', '_lbl_8C03EDB8'], ['_ene', '_lbl_8C03EDBC'], ["h'05780088", 136], ["h'01340578", 1400]]);
INLINE_ASM(_Event_init, 0xb8, "asm/nonmatching/./split2/_Event_init.src");

INLINE_ASM(_Event_exec, 0x40, "asm/nonmatching/./split2/_Event_exec.src");

// MERGE_LIST([["h'00000134", 308], ['_lbl_8C324468', '_lbl_8C03EEAC']]);
INLINE_ASM(_bhEventScheduler2, 0xc0, "asm/nonmatching/./split2/_bhEventScheduler2.src");

INLINE_ASM(_bhScenarioCheck, 0x50, "asm/nonmatching/./split2/_bhScenarioCheck.src");

// MERGE_LIST([['_G_Sp', '_lbl_8C03EFA0'], ['_bhScePtr', '_lbl_8C03EF90'], ['_rom', '_lbl_8C03EF94'], ['_lbl_8C323F2C', '_lbl_8C03EF98'], ['_bhScenarioJmpT', '_lbl_8C03EF9C']]);
INLINE_ASM(_func_8C03EF1C, 0xb0, "asm/nonmatching/./split2/_func_8C03EF1C.src");

// MERGE_LIST([["h'009003FF", 1023]]);
INLINE_ASM(_func_8C03EFCC, 0xcc, "asm/nonmatching/./split2/_func_8C03EFCC.src");

INLINE_ASM(_bhCPM0_event, 0x12, "asm/nonmatching/./split2/_bhCPM0_event.src");

// MERGE_LIST([['_plp', '_lbl_8C03F1B0'], ['_bhCPM0_event_tbl', '_lbl_8C03F1B4']]);
INLINE_ASM(_pl_smove00, 0x11e, "asm/nonmatching/./split2/_pl_smove00.src");

INLINE_ASM(_pl_smove01, 0x30e, "asm/nonmatching/./split2/_pl_smove01.src");

// MERGE_LIST([["h'036802E8", 744], ["h'03740368", 872], ["h'03800374", 884], ["h'05480380", 896], ["h'036C0548", 1352], ['_CallPlayerFootStepSe', '_lbl_8C03F52C'], ["h'FFDFFFFF", '_lbl_8C03F530']]);
INLINE_ASM(_pl_smove02, 0x39a, "asm/nonmatching/./split2/_pl_smove02.src");

INLINE_ASM(_pl_smove03, 0x360, "asm/nonmatching/./split2/_pl_smove03.src");

INLINE_ASM(_pl_smove04, 0x3a0, "asm/nonmatching/./split2/_pl_smove04.src");

INLINE_ASM(_pl_smove05, 0x12c, "asm/nonmatching/./split2/_pl_smove05.src");

INLINE_ASM(_pl_smove06, 0x25e, "asm/nonmatching/./split2/_pl_smove06.src");

// MERGE_LIST([["h'02D8036C", 876], ["h'05E802D8", 728], ["h'E8B005E8", 1512], ['_bhCheckFloorSound', '_lbl_8C04031C'], ['_CallPlayerFootStepSe', '_lbl_8C040320'], ['_bhAddSpeed', '_lbl_8C040324']]);
INLINE_ASM(_pl_smove07, 0x24a, "asm/nonmatching/./split2/_pl_smove07.src");

// MERGE_LIST([["h'02D8036C", 876], ["h'05E802D8", 728], ["h'038405E8", 1512], ['_bhCheckFloorSound', '_lbl_8C0405F4'], ['_CallPlayerFootStepSe', '_lbl_8C0405F8'], ['_bhAddSpeed', '_lbl_8C0405FC']]);
INLINE_ASM(_pl_smove08, 0x150, "asm/nonmatching/./split2/_pl_smove08.src");

INLINE_ASM(_bhSubpl, 0x2e, "asm/nonmatching/./split2/_bhSubpl.src");

// MERGE_LIST([['_Subpl_tbl', '_lbl_8C0407E8'], ["h'00008100", '_lbl_8C0407E4'], ['_bhCalcModel', '_lbl_8C0407EC']]);
INLINE_ASM(_init_subpl, 0x1a, "asm/nonmatching/./split2/_init_subpl.src");

// MERGE_LIST([['_subpl_init_tbl', '_lbl_8C0407F0']]);
INLINE_ASM(_em60_init, 0x9e, "asm/nonmatching/./split2/_em60_init.src");

// MERGE_LIST([["h'03DC0388", 904], ["h'01A002D8", 728], ["h'00008000", '_lbl_8C0407F4'], ["h'00C70374", 884], ["h'02D800C7", 199], ['_bhSetMotion', '_lbl_8C0407F8'], ["h'024001A0", 416], ["h'03880240", 576]]);
INLINE_ASM(_move_subpl, 0x12, "asm/nonmatching/./split2/_move_subpl.src");

// MERGE_LIST([['_subpl_mv_tbl', '_lbl_8C0407FC']]);
INLINE_ASM(_em_sce, 0x12, "asm/nonmatching/./split2/_em_sce.src");

// MERGE_LIST([['_subpl_mv01_tbl', '_lbl_8C040800'], ["h'810003DC", 988]]);
INLINE_ASM(_bhEne_Event, 0x12, "asm/nonmatching/./split2/_bhEne_Event.src");

// MERGE_LIST([['_subpl_mv01_tbl', '_lbl_8C040800'], ["h'810003DC", 988]]);
INLINE_ASM(_bhEne_Event2, 0x12, "asm/nonmatching/./split2/_bhEne_Event2.src");

// MERGE_LIST([["h'810003DC", 988], ['_subpl_mv00_tbl', '_lbl_8C040804']]);
INLINE_ASM(_mv00_subpl0, 0x86, "asm/nonmatching/./split2/_mv00_subpl0.src");

// MERGE_LIST([['_bhSetMotion', '_lbl_8C040944'], ["h'03780368", 872], ["h'FEFF0378", 888], ["h'0388FEFF", 65279], ["h'03740388", 904]]);
INLINE_ASM(_mv00_subpl0Ex, 0x4e, "asm/nonmatching/./split2/_mv00_subpl0Ex.src");

// MERGE_LIST([['_bhSetMotion', '_lbl_8C040944'], ["h'03780368", 872], ["h'0388FEFF", 65279], ["h'03740388", 904], ["h'03D40374", 884]]);
INLINE_ASM(_mv00_subpl1, 0xba, "asm/nonmatching/./split2/_mv00_subpl1.src");

INLINE_ASM(_mv00_subpl2, 0x2c, "asm/nonmatching/./split2/_mv00_subpl2.src");

// MERGE_LIST([["h'03780368", 872], ["h'03D40378", 888]]);
INLINE_ASM(_mv00_subpl2_0, 0x2a, "asm/nonmatching/./split2/_mv00_subpl2_0.src");

// MERGE_LIST([["h'03780368", 872], ["h'03D40378", 888]]);
INLINE_ASM(_mv00_subpl3, 0x82, "asm/nonmatching/./split2/_mv00_subpl3.src");

// MERGE_LIST([["h'03780368", 872], ["h'03D40378", 888], ["h'00B603D4", 980], ["h'03E000B6", 182], ["h'000003E0", 992], ["h'3C23D70A", '_lbl_8C040A4C'], ['_bhAddSpeed', '_lbl_8C040A50']]);
INLINE_ASM(_mv00_subpl3_0, 0x94, "asm/nonmatching/./split2/_mv00_subpl3_0.src");

// MERGE_LIST([["h'038803E0", 992], ["h'3C23D70A", '_lbl_8C040B88'], ['_bhAddSpeed', '_lbl_8C040B8C'], ["h'03780368", 872], ["h'03D40378", 888], ["h'00B603D4", 980], ["h'03E000B6", 182]]);
INLINE_ASM(_mv00_subpl5, 0x4e, "asm/nonmatching/./split2/_mv00_subpl5.src");

// MERGE_LIST([["h'01000388", 904], ["h'00010000", '_lbl_8C040B90'], ['_bhSetMotion', '_lbl_8C040B94'], ["h'03780368", 872], ["h'03D40378", 888]]);
INLINE_ASM(_mv00_subpl6, 0x5a, "asm/nonmatching/./split2/_mv00_subpl6.src");

// MERGE_LIST([["h'01000388", 904], ["h'00000100", 256], ["h'00010000", '_lbl_8C040B90'], ['_bhSetMotion', '_lbl_8C040B94'], ["h'03780368", 872], ["h'03D40378", 888]]);
INLINE_ASM(_mv00_subpl0_1, 0x64, "asm/nonmatching/./split2/_mv00_subpl0_1.src");

// MERGE_LIST([['_bhSetMotion', '_lbl_8C040CD0'], ["h'03780368", 872], ["h'03880378", 888], ["h'7E930388", 904]]);
INLINE_ASM(_bhSub_DirTarget, 0x5e, "asm/nonmatching/./split2/_bhSub_DirTarget.src");

// MERGE_LIST([["h'47800000", '_lbl_8C040CD8'], ['_lbl_8C132E28', '_lbl_8C040CE0'], ["h'40C90FD8", '_lbl_8C040CDC'], ['_atan2f', '_lbl_8C040CD4']]);
INLINE_ASM(_func_8C040C26, 0x76, "asm/nonmatching/./split2/_func_8C040C26.src");

// MERGE_LIST([['_lbl_8C132E28', '_lbl_8C040CE0'], ["h'816D7E93", 32403], ["h'0370816D", 33133], ['_atan2f', '_lbl_8C040CD4'], ["h'47800000", '_lbl_8C040CD8'], ["h'40C90FD8", '_lbl_8C040CDC']]);
INLINE_ASM(_mv00_subpl10, 0x32, "asm/nonmatching/./split2/_mv00_subpl10.src");

INLINE_ASM(_func_8C040CCE, 0x1a, "asm/nonmatching/./split2/_func_8C040CCE.src");

INLINE_ASM(_bhInitEnemy, 0xa, "asm/nonmatching/./split2/_bhInitEnemy.src");

// MERGE_LIST([['_ene', '_lbl_8C040DB8'], ["h'0002BC00", '_lbl_8C040DB4'], ['_npSetMemory', '_lbl_8C040DBC']]);
INLINE_ASM(_bhSetEnemy, 0x232, "asm/nonmatching/./split2/_bhSetEnemy.src");

INLINE_ASM(_bhCheckEneWorkNum, 0x30, "asm/nonmatching/./split2/_bhCheckEneWorkNum.src");

// MERGE_LIST([["h'05780080", 128], ["h'02E40578", 1400], ['_sys', '_lbl_8C040FD0'], ["h'0001B130", '_lbl_8C040FD4'], ['_ene', '_lbl_8C040FD8']]);
INLINE_ASM(_func_8C040F54, 0x4, "asm/nonmatching/./split2/_func_8C040F54.src");

INLINE_ASM(_func_8C040F58, 0x2e, "asm/nonmatching/./split2/_func_8C040F58.src");

// MERGE_LIST([['_ene', '_lbl_8C040FD8'], ["h'03AC02E4", 740], ["h'05780080", 128], ["h'02E40578", 1400]]);
INLINE_ASM(_bhControlEnemy, 0x11a, "asm/nonmatching/./split2/_bhControlEnemy.src");

// MERGE_LIST([["h'0001B134", '_lbl_8C0410E0'], ["h'00022274", '_lbl_8C0410F8'], ["h'01000000", '_lbl_8C0410E4'], ['_bhControlMask', '_lbl_8C0410E8'], ['_bhJumpEnemy', '_lbl_8C0410EC'], ['_bhEne_InitDamage', '_lbl_8C0410F0'], ["h'057802E4", 740], ["h'0001B130", '_lbl_8C0410FC'], ["h'00022278", '_lbl_8C0410F4'], ["h'02E40088", 136], ["h'B1340578", 1400]]);
INLINE_ASM(_bhEne00, 0x32c, "asm/nonmatching/./split2/_bhEne00.src");

INLINE_ASM(_bhEne56, 0x5bc, "asm/nonmatching/./split2/_bhEne56.src");

// MERGE_LIST([["h'03CC04DC", 1244], ["h'036C03CC", 972], ["h'A6E2036C", 876], ["h'0002A6E2", '_lbl_8C0419A4'], ["h'0001B1C8", '_lbl_8C0419A8'], ["h'3E4CCCCD", '_lbl_8C0419AC'], ["h'80000211", '_lbl_8C0419B0'], ['_CallSystemSe', '_lbl_8C0419B4'], ['_rand', '_lbl_8C0419B8'], ["h'47000000", '_lbl_8C0419BC'], ["h'3F4CCCCD", '_lbl_8C0419C0'], ["h'3DCCCCCD", '_lbl_8C0419C4'], ["h'00460000", '_lbl_8C0419C8'], ['_bhSetMotion', '_lbl_8C0419CC'], ['_bhCalcModel', '_lbl_8C0419D0']]);
INLINE_ASM(_bhDrawEnemy, 0x1ea, "asm/nonmatching/./split2/_bhDrawEnemy.src");

// MERGE_LIST([["h'02D80084", 132], ["h'057802D8", 728], ["h'00000578", 1400], ["h'3F19999A", '_lbl_8C041B98'], ['_npPushMdlstr2', '_lbl_8C041B9C'], ['_lbl_8C013258', '_lbl_8C041BA0'], ['_npPopMdlstr2', '_lbl_8C041BA4'], ['_sys', '_lbl_8C041BA8'], ["h'0001B130", '_lbl_8C041BAC']]);
INLINE_ASM(_bhDrawEneObject, 0x102, "asm/nonmatching/./split2/_bhDrawEneObject.src");

// MERGE_LIST([['_bhCheckClipModel', '_lbl_8C041CA0'], ['_npPushMdlstr2', '_lbl_8C041CA4'], ['_lbl_8C013258', '_lbl_8C041CA8'], ['_npPopMdlstr2', '_lbl_8C041CAC'], ["h'00022274", '_lbl_8C041CB0'], ["h'00840088", 136], ["h'02D80084", 132], ["h'227802D8", 728], ["h'00022278", '_lbl_8C041C98'], ['_bhCalcModel', '_lbl_8C041C9C']]);
INLINE_ASM(_func_8C041C74, 0xfc, "asm/nonmatching/./split2/_func_8C041C74.src");

// MERGE_LIST([['_lbl_8C013258', '_lbl_8C041DE0'], ['_npPopMdlstr2', '_lbl_8C041DE4'], ['_bhCheckClipModel', '_lbl_8C041DD8'], ['_sys', '_lbl_8C041DE8'], ["h'0001B130", '_lbl_8C041DEC'], ["h'00840088", 136], ["h'02D80084", 132], ["h'008C02D8", 728], ["h'0578008C", 140], ["h'00000578", 1400], ['_npPushMdlstr2', '_lbl_8C041DDC']]);
INLINE_ASM(_bhEne_CallocWork, 0x54, "asm/nonmatching/./split2/_bhEne_CallocWork.src");

// MERGE_LIST([['_sys', '_lbl_8C041DE8'], ["h'00B40000", '_lbl_8C041DF4'], ["h'0001B17C", '_lbl_8C041DF0']]);
INLINE_ASM(_bhEne_SetCallFunc, 0x38, "asm/nonmatching/./split2/_bhEne_SetCallFunc.src");

INLINE_ASM(_bhEne01_DmgCheckTypeDmmy, 0x4, "asm/nonmatching/./split2/_bhEne01_DmgCheckTypeDmmy.src");

INLINE_ASM(_bhEne01, 0x1270, "asm/nonmatching/./split2/_bhEne01.src");

INLINE_ASM(_bhEne01_DmgCheck, 0x630, "asm/nonmatching/./split2/_bhEne01_DmgCheck.src");

INLINE_ASM(_bhEne01_DmgCheckType00, 0x5b6, "asm/nonmatching/./split2/_bhEne01_DmgCheckType00.src");

// MERGE_LIST([["h'041C0100", 256], ["h'056C041C", 1052], ["h'0564056C", 1388], ["h'02000564", 1380], ["h'02E80200", 512], ['_rand', '_lbl_8C043CB4'], ['__modls', '_lbl_8C043CB8']]);
INLINE_ASM(_bhEne01_CheckExpHead, 0xce, "asm/nonmatching/./split2/_bhEne01_CheckExpHead.src");

// MERGE_LIST([["h'03EC0564", 1380], ["h'052003EC", 1004], ["h'02EC0520", 1312]]);
INLINE_ASM(_bhEne01_DmgCheckType02, 0x60, "asm/nonmatching/./split2/_bhEne01_DmgCheckType02.src");

INLINE_ASM(_bhEne01_DamageAdd, 0x220, "asm/nonmatching/./split2/_bhEne01_DamageAdd.src");

INLINE_ASM(_func_8C043FA4, 0xf6, "asm/nonmatching/./split2/_func_8C043FA4.src");

// MERGE_LIST([["h'042002E8", 744], ["h'00800420", 1056], ["h'00840080", 128], ["h'00880084", 132], ["h'008C0088", 136], ["h'02EC008C", 140]]);
INLINE_ASM(_bhEne01_DmgModeJumpCheck, 0x208, "asm/nonmatching/./split2/_bhEne01_DmgModeJumpCheck.src");

// MERGE_LIST([["h'03900368", 872], ["h'03D40390", 912], ["h'02E403D4", 980], ["h'00008000", '_lbl_8C04430C'], ['_bhEne01_ZulzulCheck', '_lbl_8C044310'], ['__divls', '_lbl_8C044314'], ["h'038002E8", 744], ["h'80000380", 896], ["h'03848000", 32768], ["h'03680384", 900]]);
INLINE_ASM(_bhEne01_CollCheck, 0x1aa, "asm/nonmatching/./split2/_bhEne01_CollCheck.src");

// MERGE_LIST([["h'00880084", 132], ["h'00800088", 136], ['_sys', '_lbl_8C0444C8'], ['_bhCheckFloorEffect', '_lbl_8C0444CC'], ["h'00100000", '_lbl_8C0444D0'], ['_bhCheckWater', '_lbl_8C0444D4']]);
INLINE_ASM(_bhEne01_CollCheckPush, 0x270, "asm/nonmatching/./split2/_bhEne01_CollCheckPush.src");

// MERGE_LIST([["h'02E8DFFF", 57343], ["h'155502E8", 744], ["h'053C1555", 5461], ["h'0544053C", 1340], ["h'02EC0544", 1348], ["h'008802EC", 748], ["h'05780088", 136], ["h'771C0578", 1400], ['_njSin', '_lbl_8C044724'], ['_njCos', '_lbl_8C044728'], ["h'0001B130", '_lbl_8C04472C']]);
INLINE_ASM(_bhEne01_EnemyHitChk, 0x7c, "asm/nonmatching/./split2/_bhEne01_EnemyHitChk.src");

INLINE_ASM(_bhEne01_CollCheckWall, 0x746, "asm/nonmatching/./split2/_bhEne01_CollCheckWall.src");

// MERGE_LIST([["h'02D802E8", 744], ["h'00CA02D8", 728]]);
INLINE_ASM(_bhEne01_InitType00, 0x42, "asm/nonmatching/./split2/_bhEne01_InitType00.src");

INLINE_ASM(_bhEne01_InitType02, 0x64, "asm/nonmatching/./split2/_bhEne01_InitType02.src");

// MERGE_LIST([["h'02E8041C", 1052], ["h'00CB02E8", 744], ["h'036800CB", 203], ["h'02E40368", 872], ["h'00CA02E4", 740]]);
INLINE_ASM(_bhEne01_InitType06, 0x88, "asm/nonmatching/./split2/_bhEne01_InitType06.src");

// MERGE_LIST([['_bhEne01_GetWalkMotion', '_lbl_8C045004'], ["h'02E8041C", 1052], ["h'00CB02E8", 744], ["h'036800CB", 203], ["h'02E40368", 872], ["h'00CA02E4", 740]]);
INLINE_ASM(_bhEne01_InitType10, 0x60, "asm/nonmatching/./split2/_bhEne01_InitType10.src");

INLINE_ASM(_bhEne01_InitType11, 0x42, "asm/nonmatching/./split2/_bhEne01_InitType11.src");

// MERGE_LIST([["h'00CA02E8", 744], ["h'036800CA", 202], ['_bhEne01_GetWalkMotion', '_lbl_8C0450D4'], ["h'00D50368", 872]]);
INLINE_ASM(_bhEne01_InitType15, 0x8e, "asm/nonmatching/./split2/_bhEne01_InitType15.src");

INLINE_ASM(_bhEne01_EneSearch, 0x16e, "asm/nonmatching/./split2/_bhEne01_EneSearch.src");

// MERGE_LIST([["h'FBFF02E8", 744], ["h'0400FBFF", 64511]]);
INLINE_ASM(_bhEne01_Brain00, 0x15c, "asm/nonmatching/./split2/_bhEne01_Brain00.src");

// MERGE_LIST([['_bhEne01_KaidanCheck', '_lbl_8C045440'], ["h'00200000", '_lbl_8C045444'], ["h'00400000", '_lbl_8C045448'], ['_bhClrUseKaidanFlag', '_lbl_8C04544C'], ["h'FBFF02E8", 744], ["h'0400FBFF", 64511], ['_bhCheckRoute', '_lbl_8C04543C']]);
INLINE_ASM(_bhEne01_Brain02, 0xae, "asm/nonmatching/./split2/_bhEne01_Brain02.src");

INLINE_ASM(_bhEne01_ActionModeCheck, 0x47c, "asm/nonmatching/./split2/_bhEne01_ActionModeCheck.src");

// MERGE_LIST([["h'041C02E8", 744], ["h'4000041C", 1052], ["h'60004000", 16384], ["h'00006000", 24576], ['_plp', '_lbl_8C04590C'], ['_ikou3', '_lbl_8C045910'], ["h'20000000", '_lbl_8C045914'], ["h'41700000", '_lbl_8C045918']]);
INLINE_ASM(_bhEne01_MVType00, 0x96, "asm/nonmatching/./split2/_bhEne01_MVType00.src");

// MERGE_LIST([["h'02EC02E8", 744], ["h'DFFFFFFF", '_lbl_8C0459A4'], ['_lbl_8C1468E4', '_lbl_8C0459A8']]);
INLINE_ASM(_bhEne01_MVType02, 0x100, "asm/nonmatching/./split2/_bhEne01_MVType02.src");

// MERGE_LIST([['_lbl_8C14690C', '_lbl_8C045AC0'], ["h'0AAA02E8", 744], ["h'02EC0AAA", 2730], ["h'DFFFFFFF", '_lbl_8C045AB0'], ["h'40B00000", '_lbl_8C045AB4'], ['_bhEne01_EatCheck', '_lbl_8C045AB8'], ["h'00010004", '_lbl_8C045ABC']]);
INLINE_ASM(_bhEne01_MV00, 0x228, "asm/nonmatching/./split2/_bhEne01_MV00.src");

// MERGE_LIST([["h'471C02E8", 744], ["h'03E0471C", 18204], ["h'00B403E0", 992], ["h'02EC00B4", 180], ["h'01011317", '_lbl_8C045D28'], ['_bhEne01_SePlay', '_lbl_8C045D2C'], ['__modls', '_lbl_8C045D30']]);
INLINE_ASM(_bhEne01_MV01, 0x3ec, "asm/nonmatching/./split2/_bhEne01_MV01.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'02E80412", 1042], ["h'00C803D4", 980], ["h'03E000C8", 200], ["h'00B403E0", 992], ["h'02EC00B4", 180], ['_bhEne_CheckDirWall', '_lbl_8C0460C8'], ['_ikou', '_lbl_8C0460CC'], ["h'01011317", '_lbl_8C0460D0'], ['_bhEne01_SePlay', '_lbl_8C0460D4'], ['__modls', '_lbl_8C0460D8']]);
INLINE_ASM(_bhEne01_MV02, 0x5da, "asm/nonmatching/./split2/_bhEne01_MV02.src");

INLINE_ASM(_bhEne01_MV03, 0x234, "asm/nonmatching/./split2/_bhEne01_MV03.src");

// MERGE_LIST([['_ikou3', '_lbl_8C046904'], ["h'41200000", '_lbl_8C046908'], ['_plp', '_lbl_8C04690C'], ["h'041C02E8", 744], ["h'02E81000", 4096], ["h'02EC041C", 1052]]);
INLINE_ASM(_bhEne01_MV04, 0xba8, "asm/nonmatching/./split2/_bhEne01_MV04.src");

// MERGE_LIST([["h'02E800FF", 255], ["h'03D802E8", 744], ["h'03D403D8", 984], ["h'036803D4", 980], ["h'03800368", 872], ["h'00800380", 896], ["h'02EC0080", 128], ['_bhEne_ChgMtn', '_lbl_8C04747C'], ["h'00040000", '_lbl_8C047480'], ['_rand', '_lbl_8C047484'], ['__modls', '_lbl_8C047488'], ["h'00100000", '_lbl_8C04748C'], ["h'FFDBFDBF", '_lbl_8C047490']]);
INLINE_ASM(_bhEne01_MV05, 0x340, "asm/nonmatching/./split2/_bhEne01_MV05.src");

INLINE_ASM(_bhEne01_MV06, 0xf8, "asm/nonmatching/./split2/_bhEne01_MV06.src");

// MERGE_LIST([["h'00040000", '_lbl_8C0478A0'], ['_rand', '_lbl_8C0478A4'], ["h'02E802EC", 748], ["h'00F902E8", 744], ['__modls', '_lbl_8C0478A8'], ["h'03D400F9", 249], ["h'038E03D4", 980], ['_plp', '_lbl_8C0478AC'], ["h'11C7038E", 910], ['_ikou3', '_lbl_8C0478B0'], ["h'000011C7", 4551], ["h'00010004", '_lbl_8C0478BC'], ["h'002D0000", '_lbl_8C047894'], ["h'40B00000", '_lbl_8C0478B4'], ['_bhEne_ChgMtn', '_lbl_8C047898'], ["h'FCFFFFFF", '_lbl_8C04789C'], ['_bhEne01_EatCheck', '_lbl_8C0478B8']]);
INLINE_ASM(_bhEne01_MV07, 0x178, "asm/nonmatching/./split2/_bhEne01_MV07.src");

INLINE_ASM(_bhEne01_MV08, 0x670, "asm/nonmatching/./split2/_bhEne01_MV08.src");

INLINE_ASM(_bhEne01_MV09, 0x15e, "asm/nonmatching/./split2/_bhEne01_MV09.src");

// MERGE_LIST([["h'02EC03D4", 980]]);
INLINE_ASM(_bhEne01_MV10, 0xf6, "asm/nonmatching/./split2/_bhEne01_MV10.src");

INLINE_ASM(_bhEne01_MV11, 0x1d8, "asm/nonmatching/./split2/_bhEne01_MV11.src");

// MERGE_LIST([["h'040002E8", 744], ["h'03DC0400", 1024], ["h'02EC03DC", 988], ["h'40A00000", '_lbl_8C0484A0'], ['_njSin', '_lbl_8C0484A4'], ['_njCos', '_lbl_8C0484A8'], ["h'3F000000", '_lbl_8C0484AC'], ['_en01_PersonalType', '_lbl_8C0484B0']]);
INLINE_ASM(_bhEne01_MV12, 0xdc, "asm/nonmatching/./split2/_bhEne01_MV12.src");

// MERGE_LIST([["h'FEFFFFFF", '_lbl_8C0485E0'], ["h'02000000", '_lbl_8C0485E4'], ['_lbl_8C1441FC', '_lbl_8C0485E8'], ["h'00E802E8", 744], ["h'020000E8", 232], ["h'04120200", 512], ["h'04000412", 1042], ["h'02EC0400", 1024], ['_bhEne_ChgMtn', '_lbl_8C0485DC']]);
INLINE_ASM(_bhEne01_MV14, 0xda, "asm/nonmatching/./split2/_bhEne01_MV14.src");

// MERGE_LIST([["h'00ED02E8", 744], ["h'02EC00ED", 237]]);
INLINE_ASM(_bhEne01_MV15, 0x2ec, "asm/nonmatching/./split2/_bhEne01_MV15.src");

// MERGE_LIST([["h'036C041C", 1052], ["h'02E8036C", 876], ["h'00D502E8", 744], ["h'03D400D5", 213], ["h'038003D4", 980], ["h'02EC0380", 896], ["h'00040000", '_lbl_8C048954'], ["h'02000000", '_lbl_8C048958']]);
INLINE_ASM(_bhEne01_MV16, 0x104, "asm/nonmatching/./split2/_bhEne01_MV16.src");

// MERGE_LIST([['_plp', '_lbl_8C048A80'], ['_ikou3', '_lbl_8C048A84'], ["h'FDFFFFFF", '_lbl_8C048A88'], ["h'01000000", '_lbl_8C048A8C'], ["h'038E02D8", 728], ["h'02E8038E", 910], ["h'02000000", '_lbl_8C048A90'], ["h'013602E8", 744], ["h'FCFFFFFF", '_lbl_8C048A94'], ["h'01370136", 310], ["h'40000137", 311]]);
INLINE_ASM(_bhEne01_NGType00, 0x7e, "asm/nonmatching/./split2/_bhEne01_NGType00.src");

INLINE_ASM(_bhEne01_NG00, 0x930, "asm/nonmatching/./split2/_bhEne01_NG00.src");

INLINE_ASM(_bhEne01_NG01, 0x4be, "asm/nonmatching/./split2/_bhEne01_NG01.src");

// MERGE_LIST([['_bhAddSpeed', '_lbl_8C049900'], ["h'3F000000", '_lbl_8C0498F8'], ["h'00008000", '_lbl_8C0498FC'], ["h'039003D4", 980], ["h'02E80390", 912], ["h'036C02E8", 744], ["h'0368036C", 876], ["h'03800368", 872], ["h'041C0380", 896], ["h'02EC041C", 1052]]);
INLINE_ASM(_bhEne01_NG02, 0x3b6, "asm/nonmatching/./split2/_bhEne01_NG02.src");

INLINE_ASM(_bhEne01_PlyDG00, 0x7b6, "asm/nonmatching/./split2/_bhEne01_PlyDG00.src");

// MERGE_LIST([["h'008802EC", 748], ["h'03EC0088", 136], ["h'036003EC", 1004], ["h'02E80360", 864], ["h'400002E8", 744], ["h'0001B0B0", '_lbl_8C04A45C'], ["h'FFF5BF7F", '_lbl_8C04A460']]);
INLINE_ASM(_func_8C04A3FA, 0x5a4, "asm/nonmatching/./split2/_func_8C04A3FA.src");

// MERGE_LIST([["h'03680084", 132], ["h'02E80368", 872], ["h'041602E8", 744], ["h'036C0416", 1046], ["h'0402036C", 876], ["h'03D40402", 1026], ["h'022203D4", 980], ["h'03900222", 546], ["h'63020390", 912], ['_bhEne_PlayerSePlay', '_lbl_8C04A9D4']]);
INLINE_ASM(_bhEne01_EnemyPushChk, 0x2a0, "asm/nonmatching/./split2/_bhEne01_EnemyPushChk.src");

// MERGE_LIST([["h'02E8DFFF", 57343], ["h'02EC02E8", 744], ["h'400002EC", 748], ["h'053C4000", 16384], ["h'0544053C", 1340], ["h'02000544", 1348], ["h'05780200", 512], ["h'46800578", 1400], ['_bhDGCdirCheck', '_lbl_8C04AC60'], ['_njSin', '_lbl_8C04AC64'], ['_njCos', '_lbl_8C04AC68'], ['_sys', '_lbl_8C04AC6C'], ["h'0001B130", '_lbl_8C04AC70']]);
INLINE_ASM(_bhEne01_DGType00, 0x3a, "asm/nonmatching/./split2/_bhEne01_DGType00.src");

INLINE_ASM(_bhEne01_DGType02, 0x12, "asm/nonmatching/./split2/_bhEne01_DGType02.src");

// MERGE_LIST([['_lbl_8C1469E0', '_lbl_8C04AD98']]);
INLINE_ASM(_bhEne01_DG00, 0xc8, "asm/nonmatching/./split2/_bhEne01_DG00.src");

// MERGE_LIST([["h'FCFFFFFF", '_lbl_8C04ADA0'], ["h'00040000", '_lbl_8C04ADA4'], ["h'02E802EC", 748], ["h'200002E8", 744], ["h'00DC2000", 8192], ["h'00DD00DC", 220], ["h'036800DD", 221], ["h'00DA0368", 872], ['_bhEne_ChgMtn', '_lbl_8C04AD9C']]);
INLINE_ASM(_bhEne01_DG01, 0x12c, "asm/nonmatching/./split2/_bhEne01_DG01.src");

// MERGE_LIST([['_ikou3', '_lbl_8C04AEE0'], ["h'FDFF6000", 24576], ["h'02ECFDFF", 65023], ["h'41700000", '_lbl_8C04AEDC'], ['_bhEne_ChgMtn', '_lbl_8C04AECC'], ['_plp', '_lbl_8C04AED8'], ["h'FCFFFFFF", '_lbl_8C04AED0'], ["h'00040000", '_lbl_8C04AED4'], ["h'02E800DB", 219], ["h'036C02E8", 744], ["h'0368036C", 876], ["h'60000368", 872]]);
INLINE_ASM(_bhEne01_DG02, 0x1c8, "asm/nonmatching/./split2/_bhEne01_DG02.src");

// MERGE_LIST([["h'FDFF02E8", 744], ["h'02ECFDFF", 65023]]);
INLINE_ASM(_bhEne01_DG03, 0x486, "asm/nonmatching/./split2/_bhEne01_DG03.src");

INLINE_ASM(_bhEne01_DG04, 0x6ac, "asm/nonmatching/./split2/_bhEne01_DG04.src");

// MERGE_LIST([["h'014302E8", 744], ["h'03800368", 872], ["h'02EC0380", 896], ["h'03680143", 323], ["h'01000000", '_lbl_8C04BBAC']]);
INLINE_ASM(_bhEne01_DG05, 0x118, "asm/nonmatching/./split2/_bhEne01_DG05.src");

// MERGE_LIST([["h'04DC02E8", 744], ["h'00100000", '_lbl_8C04BCE0'], ["h'04C304DC", 1244], ["h'008804C3", 1219], ["h'041C0088", 136], ["h'0368041C", 1052], ["h'03800368", 872], ["h'02EC0380", 896], ["h'00230000", '_lbl_8C04BCD0'], ['_bhEne_ChgMtn', '_lbl_8C04BCD4'], ["h'FCFFFFFF", '_lbl_8C04BCD8'], ["h'40000000", '_lbl_8C04BCDC']]);
INLINE_ASM(_bhEne01_DG06, 0x236, "asm/nonmatching/./split2/_bhEne01_DG06.src");

// MERGE_LIST([["h'00020000", '_lbl_8C04BF04'], ["h'00010004", '_lbl_8C04BF08'], ["h'400002E8", 744], ["h'011E4000", 16384], ["h'03D4011E", 286], ["h'02EC03D4", 980]]);
INLINE_ASM(_bhEne01_DG07, 0x3fa, "asm/nonmatching/./split2/_bhEne01_DG07.src");

INLINE_ASM(_bhEne01_DG08, 0x502, "asm/nonmatching/./split2/_bhEne01_DG08.src");

// MERGE_LIST([["h'02E80368", 872], ["h'038002E8", 744], ["h'041C0380", 896], ["h'02EC041C", 1052], ["h'FFBFFFFF", '_lbl_8C04C844'], ['_bhClrUseKaidanFlag', '_lbl_8C04C848'], ["h'00040000", '_lbl_8C04C84C']]);
INLINE_ASM(_bhEne01_DG09, 0x1f6, "asm/nonmatching/./split2/_bhEne01_DG09.src");

// MERGE_LIST([["h'02E80096", 150], ["h'015E02E8", 744], ["h'04DC015E", 350], ["h'04C304DC", 1244], ["h'036804C3", 1219], ["h'041C0368", 872], ["h'0380041C", 1052], ["h'02EC0380", 896], ["h'40000000", '_lbl_8C04CA1C']]);
INLINE_ASM(_bhEne01_DG10, 0x230, "asm/nonmatching/./split2/_bhEne01_DG10.src");

// MERGE_LIST([["h'02EC0380", 896], ["h'00040000", '_lbl_8C04CC28'], ["h'036802E8", 744], ["h'03800368", 872]]);
INLINE_ASM(_bhEne01_DG11, 0x122, "asm/nonmatching/./split2/_bhEne01_DG11.src");

// MERGE_LIST([["h'036C0368", 872], ["h'00E1036C", 876], ["h'00E300E1", 225], ["h'02E800E3", 227], ["h'038002E8", 744], ["h'02EC0380", 896], ['_bhEne_ChgMtn', '_lbl_8C04CD54'], ["h'00040000", '_lbl_8C04CD5C'], ["h'FCFFFFFF", '_lbl_8C04CD58']]);
INLINE_ASM(_bhEne01_DG14, 0x466, "asm/nonmatching/./split2/_bhEne01_DG14.src");

INLINE_ASM(_bhEne01_DG15, 0xc0, "asm/nonmatching/./split2/_bhEne01_DG15.src");

// MERGE_LIST([['_lbl_8C1444C0', '_lbl_8C04D2A0'], ['_bhEne_ChgMtn', '_lbl_8C04D2A4'], ["h'02E802EC", 748], ["h'00A002E8", 744], ["h'FCFFFFFF", '_lbl_8C04D2A8'], ["h'010000A0", 160], ["h'00040000", '_lbl_8C04D2AC'], ["h'04120100", 256], ["h'03D40412", 1042], ['_rand', '_lbl_8C04D2B0'], ["h'03D803D4", 980], ["h'200003D8", 984], ['__modls', '_lbl_8C04D2B4']]);
INLINE_ASM(_bhEne01_DG16, 0x204, "asm/nonmatching/./split2/_bhEne01_DG16.src");

// MERGE_LIST([["h'03800368", 872], ["h'02E80380", 896], ["h'02EC02E8", 744], ['_bhEne01_FlyingCap', '_lbl_8C04D4C8'], ["h'00040000", '_lbl_8C04D4CC']]);
INLINE_ASM(_bhEne01_DDType00, 0x12, "asm/nonmatching/./split2/_bhEne01_DDType00.src");

// MERGE_LIST([['_bhEne01_DieMode2W', '_lbl_8C04D4D0']]);
INLINE_ASM(_bhEne01_DDType02, 0x12, "asm/nonmatching/./split2/_bhEne01_DDType02.src");

// MERGE_LIST([['_bhEne01_DieMode2W', '_lbl_8C04D4D0']]);
INLINE_ASM(_bhEne01_DD00, 0x446, "asm/nonmatching/./split2/_bhEne01_DD00.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'009402E8", 744], ["h'03C80094", 148], ["h'038003C8", 968], ["h'02EC0380", 896], ["h'39D1B717", '_lbl_8C04D8C4'], ["h'3F000000", '_lbl_8C04D8C8'], ["h'BD23D70A", '_lbl_8C04D8CC']]);
INLINE_ASM(_bhEne01_DD01, 0x78, "asm/nonmatching/./split2/_bhEne01_DD01.src");

// MERGE_LIST([['_en01_BldTbl', '_lbl_8C04D960'], ['_bhSetBloodPoolLnk', '_lbl_8C04D964'], ["h'00000088", 136], ["h'00100000", '_lbl_8C04D95C']]);
INLINE_ASM(_bhEne01_DD02, 0x252, "asm/nonmatching/./split2/_bhEne01_DD02.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'009403D4", 980], ["h'03C80094", 148], ["h'02EC03C8", 968], ["h'3F000000", '_lbl_8C04DC18'], ["h'BD23D70A", '_lbl_8C04DC1C']]);
INLINE_ASM(_bhEne01_DD03, 0x48, "asm/nonmatching/./split2/_bhEne01_DD03.src");

// MERGE_LIST([["h'C2C80000", '_lbl_8C04DC20'], ["h'013D02EC", 748]]);
INLINE_ASM(_bhEne01_ChgWalkMtn, 0x168, "asm/nonmatching/./split2/_bhEne01_ChgWalkMtn.src");

// MERGE_LIST([["h'FCFFFFFF", '_lbl_8C04DD60'], ["h'00040000", '_lbl_8C04DD64'], ["h'00C80368", 872], ["h'00F000C8", 200], ["h'00F100F0", 240], ["h'02E800F1", 241], ["h'009402E8", 744], ["h'036C0094", 148], ["h'02E4036C", 876], ['_bhGetFrameNum', '_lbl_8C04DD58'], ['_bhEne_ChgMtn', '_lbl_8C04DD5C']]);
INLINE_ASM(_bhEne01_SetMtn, 0x3e4, "asm/nonmatching/./split2/_bhEne01_SetMtn.src");

// MERGE_LIST([["h'034C0084", 132], ["h'02E4034C", 844]]);
INLINE_ASM(_bhEne01_CheckMtnTbl, 0x428, "asm/nonmatching/./split2/_bhEne01_CheckMtnTbl.src");

INLINE_ASM(_bhEne01_KamiEffect, 0x98, "asm/nonmatching/./split2/_bhEne01_KamiEffect.src");

INLINE_ASM(_bhEne01_WaterEffect, 0x1de, "asm/nonmatching/./split2/_bhEne01_WaterEffect.src");

INLINE_ASM(_func_8C04E79A, 0x136, "asm/nonmatching/./split2/_func_8C04E79A.src");

INLINE_ASM(_bhEne01_NeckBloodEffect2, 0x238, "asm/nonmatching/./split2/_bhEne01_NeckBloodEffect2.src");

INLINE_ASM(_bhEne01_ExpHeadEffect, 0xe8, "asm/nonmatching/./split2/_bhEne01_ExpHeadEffect.src");

INLINE_ASM(_bhEne01_ExpHeadEffect2, 0xe4, "asm/nonmatching/./split2/_bhEne01_ExpHeadEffect2.src");

INLINE_ASM(_func_8C04ECD4, 0x240, "asm/nonmatching/./split2/_func_8C04ECD4.src");

// MERGE_LIST([["h'03C804DC", 1244], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'200003D0", 976], ["h'10002000", 8192], ['_njAddVector', '_lbl_8C04EFC0'], ['_eff', '_lbl_8C04EFC4'], ["h'00010000", '_lbl_8C04EFC8']]);
INLINE_ASM(_bhEne01_NikuhenEffect, 0xc8, "asm/nonmatching/./split2/_bhEne01_NikuhenEffect.src");

INLINE_ASM(_func_8C04EFDC, 0x298, "asm/nonmatching/./split2/_func_8C04EFDC.src");

INLINE_ASM(_func_8C04F274, 0x2f8, "asm/nonmatching/./split2/_func_8C04F274.src");

INLINE_ASM(_func_8C04F56C, 0x448, "asm/nonmatching/./split2/_func_8C04F56C.src");

INLINE_ASM(_bhEne01_PoisonEffect, 0x11c, "asm/nonmatching/./split2/_bhEne01_PoisonEffect.src");

INLINE_ASM(_bhEne01_LinkFireEffect, 0x204, "asm/nonmatching/./split2/_bhEne01_LinkFireEffect.src");

INLINE_ASM(_bhEne01_ChgTextID, 0xca, "asm/nonmatching/./split2/_bhEne01_ChgTextID.src");

INLINE_ASM(_bhEne01_SePlay, 0xb0, "asm/nonmatching/./split2/_bhEne01_SePlay.src");

// MERGE_LIST([["h'00100000", '_lbl_8C04FE80'], ["h'008802E8", 744], ["h'23030088", 136], ["h'0001130E", '_lbl_8C04FE84'], ["h'00002303", 8963], ["h'00010000", '_lbl_8C04FE68'], ["h'0001130F", '_lbl_8C04FE88'], ['_RequestEnemySe', '_lbl_8C04FE8C'], ['_lbl_8C146DEC', '_lbl_8C04FE6C'], ['_sys', '_lbl_8C04FE70'], ["h'0001B134", '_lbl_8C04FE74'], ['_ChechPlayEnemySe', '_lbl_8C04FE78'], ['_rand', '_lbl_8C04FE7C']]);
INLINE_ASM(_bhEne01_GetWalkMotion, 0xae, "asm/nonmatching/./split2/_bhEne01_GetWalkMotion.src");

// MERGE_LIST([["h'02E80578", 1400], ["h'00A002E8", 744], ["h'B13000A0", 160], ["h'0001B130", '_lbl_8C04FF4C'], ['_rand', '_lbl_8C04FF50'], ['__modls', '_lbl_8C04FF54']]);
INLINE_ASM(_bhEne01_FastCheck, 0x42, "asm/nonmatching/./split2/_bhEne01_FastCheck.src");

// MERGE_LIST([['_ene', '_lbl_8C04FF58'], ['_sys', '_lbl_8C04FF5C'], ["h'02E80578", 1400], ["h'0001B130", '_lbl_8C04FF4C']]);
INLINE_ASM(_bhEne01_CmnFlgCheck, 0x6c, "asm/nonmatching/./split2/_bhEne01_CmnFlgCheck.src");

// MERGE_LIST([["h'057802E8", 744], ["h'00800578", 1400], ["h'0001B130", '_lbl_8C05000C']]);
INLINE_ASM(_bhEne01_FastWalkCheck, 0x6e, "asm/nonmatching/./split2/_bhEne01_FastWalkCheck.src");

INLINE_ASM(_bhEne01_ZulzulCheck, 0x11e, "asm/nonmatching/./split2/_bhEne01_ZulzulCheck.src");

// MERGE_LIST([['_njSin', '_lbl_8C050160'], ["h'00010000", '_lbl_8C050180'], ['_njCos', '_lbl_8C050164'], ["h'3FC00000", '_lbl_8C050184'], ['_bhCollisionCheckLine', '_lbl_8C050168'], ['_bhGetHitCollisionNormal', '_lbl_8C05016C'], ['_atan2f', '_lbl_8C050170'], ["h'47800000", '_lbl_8C050174'], ["h'40C90FD8", '_lbl_8C050178'], ["h'00008000", '_lbl_8C05017C'], ["h'40A00000", '_lbl_8C05015C']]);
INLINE_ASM(_bhEne01_GakeotiCheck, 0x92, "asm/nonmatching/./split2/_bhEne01_GakeotiCheck.src");

// MERGE_LIST([["h'20001800", 6144], ['_kaidan_ang', '_lbl_8C050270'], ['_njSin', '_lbl_8C050274'], ['_njCos', '_lbl_8C050278'], ['_bhEne_AngleCheck', '_lbl_8C05027C']]);
INLINE_ASM(_bhEne01_DansaCheck, 0x84, "asm/nonmatching/./split2/_bhEne01_DansaCheck.src");

// MERGE_LIST([['_bhEne_EnemyAtariCheck', '_lbl_8C050280'], ["h'0000E000", '_lbl_8C050284'], ["h'00842000", 8192], ['_kaidan_ang', '_lbl_8C050270'], ['_njSin', '_lbl_8C050274'], ['_njCos', '_lbl_8C050278']]);
INLINE_ASM(_bhEne01_PoisonCheck, 0x1fc, "asm/nonmatching/./split2/_bhEne01_PoisonCheck.src");

// MERGE_LIST([["h'41500000", '_lbl_8C050508'], ["h'41200000", '_lbl_8C05050C'], ['_bhCollisionCheckLine', '_lbl_8C050510'], ["h'008802E8", 744]]);
INLINE_ASM(_bhEne01_EatCheck, 0x1c8, "asm/nonmatching/./split2/_bhEne01_EatCheck.src");

INLINE_ASM(_bhEne01_WormCheck, 0x18e, "asm/nonmatching/./split2/_bhEne01_WormCheck.src");

// MERGE_LIST([["h'057802E8", 744], ["h'20000578", 1400], ["h'40002000", 8192], ["h'00884000", 16384], ["h'041C0088", 136], ["h'0000041C", 1052], ["h'00400000", '_lbl_8C0507CC'], ["h'0001B130", '_lbl_8C0507D0'], ["h'41200000", '_lbl_8C0507D4'], ["h'41700000", '_lbl_8C0507D8'], ['_plp', '_lbl_8C0507DC'], ['_ikou3', '_lbl_8C0507E0'], ["h'80000000", '_lbl_8C0507E4']]);
INLINE_ASM(_bhEne01_KaidanCheck, 0x112, "asm/nonmatching/./split2/_bhEne01_KaidanCheck.src");

INLINE_ASM(_func_8C0508B0, 0x266, "asm/nonmatching/./split2/_func_8C0508B0.src");

// MERGE_LIST([["h'053C02E8", 744], ["h'02D8053C", 1340], ["h'03E002D8", 728], ["h'03C803E0", 992], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'008803D0", 976], ['_njUnitVector', '_lbl_8C050B54'], ['_lbl_8C04EFDC', '_lbl_8C050B58'], ["h'43FA0000", '_lbl_8C050B5C']]);
INLINE_ASM(_func_8C050B16, 0x80, "asm/nonmatching/./split2/_func_8C050B16.src");

// MERGE_LIST([['_lbl_8C04F274', '_lbl_8C050C44'], ["h'008C02E8", 744], ["h'1305008C", 140], ["h'02D81305", 4869]]);
INLINE_ASM(_bhEne01_CutHead, 0xc, "asm/nonmatching/./split2/_bhEne01_CutHead.src");

// MERGE_LIST([["h'008C02E8", 744]]);
INLINE_ASM(_bhEne01_FlyingCap, 0xae, "asm/nonmatching/./split2/_bhEne01_FlyingCap.src");

INLINE_ASM(_bhEne01_Dummy, 0x4, "asm/nonmatching/./split2/_bhEne01_Dummy.src");

INLINE_ASM(_bhEne01_Brain02B, 0x7e, "asm/nonmatching/./split2/_bhEne01_Brain02B.src");

// MERGE_LIST([['_bhCheckRoute', '_lbl_8C050D90'], ['_plp', '_lbl_8C050D8C'], ["h'00FF02E8", 744], ["h'0AAA00FF", 255]]);
INLINE_ASM(_bhEne01_MVType00B, 0x12, "asm/nonmatching/./split2/_bhEne01_MVType00B.src");

// MERGE_LIST([['_bhEne01_MoveMode2B', '_lbl_8C050D94']]);
INLINE_ASM(_bhEne01_MVType02B, 0xd4, "asm/nonmatching/./split2/_bhEne01_MVType02B.src");

INLINE_ASM(_bhEne01_MV13B, 0x64, "asm/nonmatching/./split2/_bhEne01_MV13B.src");

// MERGE_LIST([["h'010002E8", 744], ["h'04120100", 256], ["h'40000412", 1042], ['_bhEne_ChgMtn', '_lbl_8C050EB0'], ["h'FEFFFFFF", '_lbl_8C050EB4'], ["h'02000000", '_lbl_8C050EB8'], ['_ikou', '_lbl_8C050EBC']]);
INLINE_ASM(_bhEne01_NGType00B, 0x4e, "asm/nonmatching/./split2/_bhEne01_NGType00B.src");

// MERGE_LIST([['_plp', '_lbl_8C050EC0'], ["h'010002E8", 744], ['_bhCdirCheck', '_lbl_8C050EC4'], ['_bhEne01_NageMode2B', '_lbl_8C050EC8'], ["h'BFFF4000", 16384], ["h'02E4BFFF", 49151]]);
INLINE_ASM(_bhEne01_NG03B, 0x2b0, "asm/nonmatching/./split2/_bhEne01_NG03B.src");

// MERGE_LIST([["h'0380036C", 876], ["h'02E80380", 896], ["h'FF7F02E8", 744], ["h'041CFF7F", 65407], ["h'02E4041C", 1052], ['_lbl_8C04E79A', '_lbl_8C0511A0']]);
INLINE_ASM(_bhEne01_DGType00B, 0x12, "asm/nonmatching/./split2/_bhEne01_DGType00B.src");

// MERGE_LIST([['_lbl_8C146F6C', '_lbl_8C0511A4']]);
INLINE_ASM(_bhEne01_DGType02B, 0x12, "asm/nonmatching/./split2/_bhEne01_DGType02B.src");

// MERGE_LIST([['_lbl_8C146F94', '_lbl_8C0511A8']]);
INLINE_ASM(_bhEne01_DDType00B, 0x12, "asm/nonmatching/./split2/_bhEne01_DDType00B.src");

// MERGE_LIST([['_bhEne01_DieMode2B', '_lbl_8C0511AC']]);
INLINE_ASM(_bhEne01_DDType02B, 0x12, "asm/nonmatching/./split2/_bhEne01_DDType02B.src");

// MERGE_LIST([['_bhEne01_DieMode2B', '_lbl_8C0511AC']]);
INLINE_ASM(_bhEne01_DG05B, 0x29e, "asm/nonmatching/./split2/_bhEne01_DG05B.src");

INLINE_ASM(_bhEne01_DG09B, 0x3a6, "asm/nonmatching/./split2/_bhEne01_DG09B.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'041C03D4", 980], ["h'02E4041C", 1052], ['_bhEne_ChgMtn', '_lbl_8C051844'], ["h'FCFFFFFF", '_lbl_8C051848']]);
INLINE_ASM(_bhEne01_DG12B, 0xf4, "asm/nonmatching/./split2/_bhEne01_DG12B.src");

// MERGE_LIST([["h'03800368", 872], ["h'02E40380", 896]]);
INLINE_ASM(_bhEne01_DG13B, 0x8c, "asm/nonmatching/./split2/_bhEne01_DG13B.src");

// MERGE_LIST([['_bhEne01_SePlay', '_lbl_8C051980'], ["h'03800368", 872], ["h'02E40380", 896], ["h'02E802E4", 740], ["h'5EDE02E8", 744], ['_bhEne_ChgMtn', '_lbl_8C051974'], ["h'FCFFFFFF", '_lbl_8C051978'], ["h'01002314", '_lbl_8C05197C']]);
INLINE_ASM(_bhEne01_DD02B, 0x288, "asm/nonmatching/./split2/_bhEne01_DD02B.src");

// MERGE_LIST([["h'03C803D4", 980], ["h'02E803C8", 968], ["h'009402E8", 744], ["h'02E40094", 148], ["h'3A03126F", '_lbl_8C051C34'], ["h'3F000000", '_lbl_8C051C38'], ["h'BD23D70A", '_lbl_8C051C3C']]);
INLINE_ASM(_bhEne01_RotNeck, 0x92, "asm/nonmatching/./split2/_bhEne01_RotNeck.src");

INLINE_ASM(_bhEne01_SideRotNeck, 0xc0, "asm/nonmatching/./split2/_bhEne01_SideRotNeck.src");

// MERGE_LIST([["h'00008000", '_lbl_8C051D80'], ["h'00010000", '_lbl_8C051D84'], ["h'038E02D8", 728], ["h'071C038E", 910], ["h'0000071C", 1820], ['_NitenDir_ck', '_lbl_8C051D78'], ["h'0000FC72", '_lbl_8C051D7C']]);
INLINE_ASM(_func_8C051D00, 0x106, "asm/nonmatching/./split2/_func_8C051D00.src");

// MERGE_LIST([["h'0000FA50", '_lbl_8C051E80'], ["h'000091C7", '_lbl_8C051E84'], ["h'C0004000", 16384], ["h'11C7C000", 49152], ["h'05B011C7", 4551], ["h'0B6005B0", 1456], ["h'238E0B60", 2912], ["h'6E39238E", 9102], ["h'00006E39", 28217], ["h'00008000", '_lbl_8C051E78'], ["h'0000EE39", '_lbl_8C051E7C']]);
INLINE_ASM(_bhSearchPlayer2, 0x86, "asm/nonmatching/./split2/_bhSearchPlayer2.src");

INLINE_ASM(_bhEne01Parent, 0x12, "asm/nonmatching/./split2/_bhEne01Parent.src");

// MERGE_LIST([['_bhEne01Parent_Mode0', '_lbl_8C051F5C']]);
INLINE_ASM(_bhEne01Parent_Init, 0x1c, "asm/nonmatching/./split2/_bhEne01Parent_Init.src");

// MERGE_LIST([["h'00008000", '_lbl_8C051F60'], ["h'02E80088", 136]]);
INLINE_ASM(_func_8C051EBA, 0x18e, "asm/nonmatching/./split2/_func_8C051EBA.src");

// MERGE_LIST([["h'00200000", '_lbl_8C052080'], ["h'008802E8", 744], ["h'05780088", 136], ["h'00000578", 1400], ['_ene', '_lbl_8C052068'], ['_lbl_8C14708C', '_lbl_8C05206C'], ['_sys', '_lbl_8C052070'], ["h'0001B130", '_lbl_8C05207C'], ["h'FFDFFFFF", '_lbl_8C052074'], ["h'01000000", '_lbl_8C052078'], ["h'008500FF", 255], ["h'00860085", 133], ["h'02E80086", 134]]);
INLINE_ASM(_func_8C052048, 0x40, "asm/nonmatching/./split2/_func_8C052048.src");

INLINE_ASM(_func_8C052088, 0x54, "asm/nonmatching/./split2/_func_8C052088.src");

// MERGE_LIST([["h'00008000", '_lbl_8C052168'], ['_bhEne_CallocWork', '_lbl_8C05216C'], ["h'02E80088", 136], ["h'03D402E8", 744]]);
INLINE_ASM(_func_8C0520DC, 0x4, "asm/nonmatching/./split2/_func_8C0520DC.src");

INLINE_ASM(_func_8C0520E0, 0x12, "asm/nonmatching/./split2/_func_8C0520E0.src");

// MERGE_LIST([['_lbl_8C147018', '_lbl_8C052170']]);
INLINE_ASM(_func_8C0520F2, 0x43c, "asm/nonmatching/./split2/_func_8C0520F2.src");

// MERGE_LIST([["h'010002E8", 744], ["h'03D40100", 256], ["h'02E403D4", 980], ["h'C0800000", '_lbl_8C0525A4'], ["h'43FA0000", '_lbl_8C0525A8']]);
INLINE_ASM(_func_8C05252E, 0x6ce, "asm/nonmatching/./split2/_func_8C05252E.src");

// MERGE_LIST([["h'010003D4", 980], ["h'03E00100", 256], ["h'008803E0", 992], ["h'43FA0000", '_lbl_8C052C88'], ["h'03D402E8", 744], ["h'00980080", 128], ["h'02E80098", 152]]);
INLINE_ASM(_func_8C052BFC, 0x12, "asm/nonmatching/./split2/_func_8C052BFC.src");

// MERGE_LIST([['_lbl_8C147020', '_lbl_8C052C8C']]);
INLINE_ASM(_func_8C052C0E, 0x54, "asm/nonmatching/./split2/_func_8C052C0E.src");

// MERGE_LIST([["h'00008000", '_lbl_8C052C90'], ["h'03D402E8", 744], ['_bhEne_CallocWork', '_lbl_8C052C94'], ["h'00000088", 136]]);
INLINE_ASM(_func_8C052C62, 0x6, "asm/nonmatching/./split2/_func_8C052C62.src");

INLINE_ASM(_func_8C052C68, 0x34, "asm/nonmatching/./split2/_func_8C052C68.src");

INLINE_ASM(_func_8C052C9C, 0x23e, "asm/nonmatching/./split2/_func_8C052C9C.src");

// MERGE_LIST([["h'008802E8", 744]]);
INLINE_ASM(_func_8C052EDA, 0x12, "asm/nonmatching/./split2/_func_8C052EDA.src");

// MERGE_LIST([['_lbl_8C147034', '_lbl_8C052FE0']]);
INLINE_ASM(_func_8C052EEC, 0x52, "asm/nonmatching/./split2/_func_8C052EEC.src");

// MERGE_LIST([["h'00008000", '_lbl_8C052FE4'], ["h'008802E8", 744], ["h'02E40088", 136], ['_bhEne_CallocWork', '_lbl_8C052FE8']]);
INLINE_ASM(_func_8C052F3E, 0x4, "asm/nonmatching/./split2/_func_8C052F3E.src");

INLINE_ASM(_func_8C052F42, 0x12, "asm/nonmatching/./split2/_func_8C052F42.src");

// MERGE_LIST([['_lbl_8C147044', '_lbl_8C052FEC']]);
INLINE_ASM(_func_8C052F54, 0x3d0, "asm/nonmatching/./split2/_func_8C052F54.src");

// MERGE_LIST([["h'43FA0000", '_lbl_8C0533F8'], ["h'02E40100", 256], ["h'C1200000", '_lbl_8C0533FC']]);
INLINE_ASM(_func_8C053324, 0x3c, "asm/nonmatching/./split2/_func_8C053324.src");

// MERGE_LIST([["h'01000000", '_lbl_8C053400'], ["h'FEFFFFFF", '_lbl_8C053404'], ['_bhEne01Cap_Mode0', '_lbl_8C053408'], ['_bhCalcModel', '_lbl_8C05340C'], ["h'008802E4", 740], ["h'02E80088", 136]]);
INLINE_ASM(_bhEne01Cap_Init, 0x74, "asm/nonmatching/./split2/_bhEne01Cap_Init.src");

// MERGE_LIST([["h'00008000", '_lbl_8C053410'], ["h'02E80088", 136], ["h'008002E8", 744], ['_bhEne_CallocWork', '_lbl_8C053414'], ["h'00000080", 128]]);
INLINE_ASM(_bhEne01Cap_Move, 0x8, "asm/nonmatching/./split2/_bhEne01Cap_Move.src");

INLINE_ASM(_bhEne01Cap_Damage, 0x40, "asm/nonmatching/./split2/_bhEne01Cap_Damage.src");

INLINE_ASM(_bhEne01Cap_DG00, 0x320, "asm/nonmatching/./split2/_bhEne01Cap_DG00.src");

INLINE_ASM(_bhEne01Cap_DG01, 0x20e, "asm/nonmatching/./split2/_bhEne01Cap_DG01.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'02D803D4", 980], ["h'038802D8", 728], ["h'3F99999A", '_lbl_8C0539B0'], ["h'3FACCCCD", '_lbl_8C0539B4'], ['_njCalcPoint', '_lbl_8C0539B8'], ['_bhGetGroundPosition', '_lbl_8C0539BC'], ["h'3E4CCCCD", '_lbl_8C0539C0'], ["h'3ECCCCCD", '_lbl_8C0539C4']]);
INLINE_ASM(_bhEne01Worm, 0x8a, "asm/nonmatching/./split2/_bhEne01Worm.src");

INLINE_ASM(_bhEne01Worm_Init, 0xc8, "asm/nonmatching/./split2/_bhEne01Worm_Init.src");

// MERGE_LIST([["h'00010000", '_lbl_8C053B20'], ['_bhEne_CallocWork', '_lbl_8C053B24'], ["h'03740088", 136], ["h'00A80374", 884], ["h'02E800A8", 168], ["h'008002E8", 744], ["h'00840080", 128], ["h'02EC0084", 132], ["h'000002EC", 748], ["h'00008000", '_lbl_8C053B18'], ["h'FFEFFFFF", '_lbl_8C053B1C']]);
INLINE_ASM(_bhEne01Worm_Move, 0x12, "asm/nonmatching/./split2/_bhEne01Worm_Move.src");

// MERGE_LIST([['_bhEne01Worm_MoveMode', '_lbl_8C053B28']]);
INLINE_ASM(_bhEne01Worm_MV00, 0x4, "asm/nonmatching/./split2/_bhEne01Worm_MV00.src");

INLINE_ASM(_bhEne01Worm_MV01, 0x56e, "asm/nonmatching/./split2/_bhEne01Worm_MV01.src");

INLINE_ASM(_bhEne01Worm_MV02, 0x4d8, "asm/nonmatching/./split2/_bhEne01Worm_MV02.src");

// MERGE_LIST([["h'02EC036C", 876], ["h'234302EC", 748], ["h'00842343", 9027], ["h'03800084", 132], ["h'00880380", 896], ["h'03EC0088", 136], ["h'036003EC", 1004], ["h'02E40360", 864], ['_lbl_8C04F56C', '_lbl_8C05452C'], ['_bhEne01_SePlay', '_lbl_8C054530'], ["h'FFEFFFFF", '_lbl_8C054534'], ["h'0001B0B0", '_lbl_8C054538']]);
INLINE_ASM(_bhEne01Bom, 0xcc, "asm/nonmatching/./split2/_bhEne01Bom.src");

// MERGE_LIST([["h'03F002D8", 728], ['_njCalcPoint', '_lbl_8C05469C'], ["h'040803FC", 1020], ["h'02E40408", 1032], ["h'FEFFFFFF", '_lbl_8C054690'], ['_bhEne01Bom_Mode0', '_lbl_8C054694'], ['_bhCalcModel', '_lbl_8C054698'], ["h'03FC03F0", 1008]]);
INLINE_ASM(_bhEne01Bom_Init, 0x8e, "asm/nonmatching/./split2/_bhEne01Bom_Init.src");

// MERGE_LIST([["h'40400000", '_lbl_8C0546A0'], ["h'041C02E4", 740], ["h'00008020", '_lbl_8C0546A4'], ["h'0100041C", 1052], ["h'04200100", 256], ['_lbl_8C147094', '_lbl_8C0546A8'], ["h'040C0420", 1056], ["h'0084040C", 1036], ["h'FFFF0084", 132]]);
INLINE_ASM(_bhEne01Bom_Move, 0x102, "asm/nonmatching/./split2/_bhEne01Bom_Move.src");

// MERGE_LIST([["h'02E40084", 132], ['_njCalcPoint', '_lbl_8C0547E8'], ['_rom', '_lbl_8C0547EC'], ['_bhSetExplosion', '_lbl_8C0547F0'], ['_bhEne01_SePlay', '_lbl_8C0547F4'], ["h'008003E4", 996], ["h'02D80080", 128], ["h'012002D8", 728], ["h'13480120", 288], ["h'00841348", 4936]]);
INLINE_ASM(_func_8C054754, 0x220, "asm/nonmatching/./split2/_func_8C054754.src");

INLINE_ASM(_bhEne02, 0x98, "asm/nonmatching/./split2/_bhEne02.src");

// MERGE_LIST([['_bhEne02_CameraControl', '_lbl_8C054AA0'], ['_bhEne02_PlayerControl', '_lbl_8C054A9C'], ['_bhEne02_SandEffect', '_lbl_8C054A80'], ['_bhSetMotion', '_lbl_8C054A84'], ['_bhEne02_CallSE', '_lbl_8C054AA4'], ['_bhEne02_CheckWall', '_lbl_8C054A88'], ['_bhCalcModel', '_lbl_8C054A8C'], ['_bhEne_SetWeponAtr', '_lbl_8C054A98'], ["h'02E80388", 904], ["h'008C02E8", 744], ["h'41800000", '_lbl_8C054A90'], ["h'41200000", '_lbl_8C054A94'], ['_bhEne02_Mode0', '_lbl_8C054A78'], ["h'00100000", '_lbl_8C054A7C']]);
INLINE_ASM(_bhEne02_Init, 0x354, "asm/nonmatching/./split2/_bhEne02_Init.src");

INLINE_ASM(_func_8C054D60, 0x26c, "asm/nonmatching/./split2/_func_8C054D60.src");

// MERGE_LIST([["h'30F002E8", 744], ['_rand', '_lbl_8C055014'], ["h'40400000", '_lbl_8C055018'], ['_njSin', '_lbl_8C05501C'], ['_njCos', '_lbl_8C055020'], ["h'41F00000", '_lbl_8C055024'], ['_njScalor', '_lbl_8C055028'], ["h'41B80000", '_lbl_8C05502C']]);
INLINE_ASM(_bhEne02_Move, 0x6c, "asm/nonmatching/./split2/_bhEne02_Move.src");

INLINE_ASM(_bhEne02_MV00, 0x2e6, "asm/nonmatching/./split2/_bhEne02_MV00.src");

// MERGE_LIST([['_bhEne_SetSEPan', '_lbl_8C0553C4']]);
INLINE_ASM(_bhEne02_MV02, 0x7aa, "asm/nonmatching/./split2/_bhEne02_MV02.src");

// MERGE_LIST([["h'FFF7FFFF", '_lbl_8C055BB4']]);
INLINE_ASM(_bhEne02_MV03, 0x648, "asm/nonmatching/./split2/_bhEne02_MV03.src");

INLINE_ASM(_bhEne02_MV04, 0x460, "asm/nonmatching/./split2/_bhEne02_MV04.src");

// MERGE_LIST([["h'05440390", 912], ["h'036C0544", 1348], ["h'02E8036C", 876], ["h'036802E8", 744], ["h'00080000", '_lbl_8C05661C'], ["h'400CCCCD", '_lbl_8C056620'], ["h'3F99999A", '_lbl_8C056624']]);
INLINE_ASM(_bhEne02_MV05, 0x90, "asm/nonmatching/./split2/_bhEne02_MV05.src");

// MERGE_LIST([['_rand', '_lbl_8C056628'], ["h'47000000", '_lbl_8C05662C'], ["h'3F000000", '_lbl_8C056630'], ["h'00010000", '_lbl_8C056634'], ["h'03D40368", 872], ["h'000003D4", 980]]);
INLINE_ASM(_func_8C056600, 0x4, "asm/nonmatching/./split2/_func_8C056600.src");

INLINE_ASM(_bhEne02_DG00, 0x4, "asm/nonmatching/./split2/_bhEne02_DG00.src");

INLINE_ASM(_func_8C056608, 0x4, "asm/nonmatching/./split2/_func_8C056608.src");

INLINE_ASM(_func_8C05660C, 0x4, "asm/nonmatching/./split2/_func_8C05660C.src");

INLINE_ASM(_bhEne02_DG01, 0x18a, "asm/nonmatching/./split2/_bhEne02_DG01.src");

// MERGE_LIST([['_lbl_8C14981C', '_lbl_8C056884']]);
INLINE_ASM(_bhEne02_DD00, 0x758, "asm/nonmatching/./split2/_bhEne02_DD00.src");

// MERGE_LIST([["h'058C02E8", 744], ["h'0368058C", 1420], ["h'011A0000", '_lbl_8C056FA0'], ["h'012C0000", '_lbl_8C056FA4'], ["h'01400000", '_lbl_8C056FA8'], ["h'01610000", '_lbl_8C056FAC'], ["h'3F000000", '_lbl_8C056FB0'], ["h'FFF7FFFF", '_lbl_8C056FB4']]);
INLINE_ASM(_bhEne02_DD01, 0xfc, "asm/nonmatching/./split2/_bhEne02_DD01.src");

// MERGE_LIST([["h'02E8036C", 876], ["h'057802E8", 744], ["h'40866666", '_lbl_8C0570A8'], ["h'FFF7FFFF", '_lbl_8C0570AC']]);
INLINE_ASM(_func_8C056FEE, 0x966, "asm/nonmatching/./split2/_func_8C056FEE.src");

INLINE_ASM(_bhEne02_SetSandSpr, 0xdc, "asm/nonmatching/./split2/_bhEne02_SetSandSpr.src");

// MERGE_LIST([["h'0001ED28", '_lbl_8C057A80'], ["h'0001ED2C", '_lbl_8C057A84'], ["h'0001ED34", '_lbl_8C057A88'], ["h'0001ED14", '_lbl_8C057A8C'], ['_bhSetEffectTb', '_lbl_8C057A90'], ["h'3F000000", '_lbl_8C057A94'], ['_eff', '_lbl_8C057A98'], ['_njSin', '_lbl_8C057A9C'], ['_njCos', '_lbl_8C057AA0'], ['_rand', '_lbl_8C057AA4'], ["h'47000000", '_lbl_8C057AA8'], ["h'3E99999A", '_lbl_8C057AAC'], ["h'3F19999A", '_lbl_8C057AB0'], ["h'04DC00FD", 253], ["h'03C804DC", 1244], ["h'03D003C8", 968], ["h'03CC03D0", 976], ["h'036C03CC", 972], ['_sys', '_lbl_8C057A74'], ["h'0001ED18", '_lbl_8C057A78'], ["h'0001ED24", '_lbl_8C057A7C']]);
INLINE_ASM(_bhEne02_SandEffect, 0x112, "asm/nonmatching/./split2/_bhEne02_SandEffect.src");

// MERGE_LIST([['_njRotateY', '_lbl_8C057BAC'], ['_njCalcVector', '_lbl_8C057BB0']]);
INLINE_ASM(_bhEne02_SandEffectP, 0x20e, "asm/nonmatching/./split2/_bhEne02_SandEffectP.src");

INLINE_ASM(_bhEne02_PlayerControl, 0x5e4, "asm/nonmatching/./split2/_bhEne02_PlayerControl.src");

INLINE_ASM(_bhEne02_DamageInit, 0xe8, "asm/nonmatching/./split2/_bhEne02_DamageInit.src");

INLINE_ASM(_bhEne02_SetSandParticle, 0xc4, "asm/nonmatching/./split2/_bhEne02_SetSandParticle.src");

// MERGE_LIST([['_lbl_8C137CAC', '_lbl_8C058580'], ['_sys', '_lbl_8C058584'], ["h'0001ED18", '_lbl_8C058588'], ["h'0001ED1A", '_lbl_8C05858C'], ["h'0001ED24", '_lbl_8C058590'], ["h'0001ED28", '_lbl_8C058594'], ["h'0001ED14", '_lbl_8C058598'], ['_bhSetEffectTb', '_lbl_8C05859C'], ['_eff', '_lbl_8C0585A0'], ["h'41000000", '_lbl_8C0585A4'], ["h'3F19999A", '_lbl_8C0585A8'], ["h'04DC00FE", 254], ["h'03C804DC", 1244], ["h'03CC03C8", 968], ["h'03B003CC", 972], ["h'03C003B0", 944], ["h'008803C0", 960], ['_lbl_8C137C94', '_lbl_8C058578'], ['__quick_evn_mvn', '_lbl_8C05857C']]);
INLINE_ASM(_bhEne02_CheckWall, 0xe0, "asm/nonmatching/./split2/_bhEne02_CheckWall.src");

INLINE_ASM(_bhEne02_CameraControl, 0x148, "asm/nonmatching/./split2/_bhEne02_CameraControl.src");

INLINE_ASM(_bhEne02_WarpCheck, 0x100, "asm/nonmatching/./split2/_bhEne02_WarpCheck.src");

INLINE_ASM(_bhEne02_FallingRock, 0x1a0, "asm/nonmatching/./split2/_bhEne02_FallingRock.src");

INLINE_ASM(_bhEne02_CallSE, 0x1cc, "asm/nonmatching/./split2/_bhEne02_CallSE.src");

INLINE_ASM(_bhEne02_HitMark, 0x37c, "asm/nonmatching/./split2/_bhEne02_HitMark.src");

INLINE_ASM(_bhEne02sub, 0x12, "asm/nonmatching/./split2/_bhEne02sub.src");

// MERGE_LIST([['_bhEne02sub_Mode0', '_lbl_8C059020']]);
INLINE_ASM(_bhEne02sub_Init, 0x3e, "asm/nonmatching/./split2/_bhEne02sub_Init.src");

// MERGE_LIST([["h'03D40084", 132], ["h'41A00000", '_lbl_8C059028'], ["h'41200000", '_lbl_8C059024']]);
INLINE_ASM(_bhEne02sub_Move, 0x12, "asm/nonmatching/./split2/_bhEne02sub_Move.src");

// MERGE_LIST([['_bhEne02sub_MoveMode2', '_lbl_8C05902C']]);
INLINE_ASM(_bhEne02sub_MV00, 0x4, "asm/nonmatching/./split2/_bhEne02sub_MV00.src");

INLINE_ASM(_bhEne02sub_MV01, 0xac, "asm/nonmatching/./split2/_bhEne02sub_MV01.src");

// MERGE_LIST([["h'41800000", '_lbl_8C059040'], ["h'41200000", '_lbl_8C059024'], ['_lbl_8C149824', '_lbl_8C059038'], ['_bhEne_GetShapeCnt', '_lbl_8C05903C'], ["h'00008000", '_lbl_8C059030'], ["h'3DCCCCCD", '_lbl_8C059034'], ["h'03D40084", 132], ["h'02E403D4", 980], ["h'034C02E4", 740], ["h'985C034C", 844]]);
INLINE_ASM(_bhEne02sub_MV02, 0xc2, "asm/nonmatching/./split2/_bhEne02sub_MV02.src");

// MERGE_LIST([["h'41200000", '_lbl_8C059144'], ['_lbl_8C149844', '_lbl_8C059148'], ['_bhEne_GetShapeCnt', '_lbl_8C05914C'], ["h'41800000", '_lbl_8C059150'], ["h'03D40084", 132], ["h'034C03D4", 980], ["h'02E4034C", 844]]);
INLINE_ASM(_bhEne02sub_MV03, 0x186, "asm/nonmatching/./split2/_bhEne02sub_MV03.src");

// MERGE_LIST([['_bhEne_AttackHitCheck', '_lbl_8C059280'], ["h'00010004", '_lbl_8C059284'], ["h'00010000", '_lbl_8C059288'], ["h'3ECCCCCD", '_lbl_8C05928C'], ['_lbl_8C056FEE', '_lbl_8C059290'], ["h'3DCCCCCD", '_lbl_8C059294'], ["h'041C0088", 136], ["h'03CC041C", 1052], ["h'03D403CC", 972], ["h'008403D4", 980], ["h'02E40084", 132], ['_plp', '_lbl_8C059278'], ["h'40A00000", '_lbl_8C05927C']]);
INLINE_ASM(_bhEne02sub_MV04, 0x13a, "asm/nonmatching/./split2/_bhEne02sub_MV04.src");

INLINE_ASM(_bhEne03, 0x2a4, "asm/nonmatching/./split2/_bhEne03.src");

INLINE_ASM(_bhEne03_Init, 0x592, "asm/nonmatching/./split2/_bhEne03_Init.src");

// MERGE_LIST([['_lbl_8C26D5E0', '_lbl_8C059C00'], ['_lbl_8C14AB24', '_lbl_8C059C04'], ['_lbl_8C14AA6C', '_lbl_8C059C08'], ['_bhEne03_HideParts', '_lbl_8C059C0C'], ['_bhEne03_SetModelFlg', '_lbl_8C059C10'], ["h'0000FFFB", '_lbl_8C059C14'], ["h'02000000", '_lbl_8C059C18'], ["h'010204DC", 1244], ["h'08000102", 258], ["h'00880800", 2048], ["h'040C0088", 136], ["h'0000040C", 1036], ["h'41000000", '_lbl_8C059BF0'], ["h'41100000", '_lbl_8C059BF4'], ['_lbl_8C14A1CA', '_lbl_8C059BF8'], ['_bhSetShadow', '_lbl_8C059BFC']]);
INLINE_ASM(_bhEne03_Brain, 0x66, "asm/nonmatching/./split2/_bhEne03_Brain.src");

INLINE_ASM(_bhEne03_BR00, 0x34a, "asm/nonmatching/./split2/_bhEne03_BR00.src");

// MERGE_LIST([["h'41400000", '_lbl_8C059FEC'], ['_njSqrt', '_lbl_8C059FE8'], ["h'772802E8", 744]]);
INLINE_ASM(_bhEne03_BR01, 0x362, "asm/nonmatching/./split2/_bhEne03_BR01.src");

// MERGE_LIST([["h'555502E8", 744], ['_bhEne03_CheckJumpSpace', '_lbl_8C05A374']]);
INLINE_ASM(_bhEne03_BR02, 0xc8, "asm/nonmatching/./split2/_bhEne03_BR02.src");

INLINE_ASM(_bhEne03_Move, 0x46, "asm/nonmatching/./split2/_bhEne03_Move.src");

// MERGE_LIST([['_bhEne03_DamageInit', '_lbl_8C05A490'], ['_bhEne03_MoveMode2', '_lbl_8C05A494']]);
INLINE_ASM(_bhEne03_MV00, 0xce, "asm/nonmatching/./split2/_bhEne03_MV00.src");

INLINE_ASM(_bhEne03_MV01, 0x214, "asm/nonmatching/./split2/_bhEne03_MV01.src");

INLINE_ASM(_bhEne03_MV02, 0xaa, "asm/nonmatching/./split2/_bhEne03_MV02.src");

// MERGE_LIST([["h'03D40368", 872], ["h'033303D4", 980], ["h'03900333", 819], ["h'02E80390", 912], ["h'30F002E8", 744], ['_rand', '_lbl_8C05A7CC'], ['__modls', '_lbl_8C05A7D0'], ["h'00008000", '_lbl_8C05A7D4'], ['_njRotateY', '_lbl_8C05A7D8']]);
INLINE_ASM(_bhEne03_MV03, 0x1e2, "asm/nonmatching/./split2/_bhEne03_MV03.src");

// MERGE_LIST([['_lbl_8C06163C', '_lbl_8C05AA08'], ['_bhEne03_DirTarget', '_lbl_8C05AA0C'], ['_njRotateY', '_lbl_8C05AA10'], ["h'03D802E8", 744], ["h'033303D8", 984], ["h'03900333", 819], ["h'03D40390", 912], ["h'036803D4", 980]]);
INLINE_ASM(_bhEne03_MV04, 0xe0, "asm/nonmatching/./split2/_bhEne03_MV04.src");

INLINE_ASM(_bhEne03_MV05, 0x274, "asm/nonmatching/./split2/_bhEne03_MV05.src");

// MERGE_LIST([["h'02E80080", 128], ["h'00E802E8", 744], ["h'02EC00E8", 232]]);
INLINE_ASM(_bhEne03_MV06, 0x1c4, "asm/nonmatching/./split2/_bhEne03_MV06.src");

// MERGE_LIST([['_njRotateY', '_lbl_8C05AE9C'], ["h'039003D4", 980], ['__divls', '_lbl_8C05AE98'], ["h'02E80390", 912], ["h'036802E8", 744], ['_asinf', '_lbl_8C05AE94']]);
INLINE_ASM(_bhEne03_MV07, 0x284, "asm/nonmatching/./split2/_bhEne03_MV07.src");

// MERGE_LIST([["h'036802E8", 744], ["h'02EC0368", 872], ["h'008002EC", 748], ["h'00E80080", 128], ["h'000000E8", 232], ['_bhEne03_MakeMatrix', '_lbl_8C05B110'], ["h'FE7FFFFF", '_lbl_8C05B114'], ["h'FFCFFFFF", '_lbl_8C05B118'], ["h'3ECCCCCD", '_lbl_8C05B11C'], ['_bhEne03_GoAHead', '_lbl_8C05B120'], ["h'FFF7FFFF", '_lbl_8C05B124']]);
INLINE_ASM(_bhEne03_MV08, 0x1f6, "asm/nonmatching/./split2/_bhEne03_MV08.src");

INLINE_ASM(_bhEne03_MV09, 0xfe, "asm/nonmatching/./split2/_bhEne03_MV09.src");

INLINE_ASM(_bhEne03_MV10, 0x7e, "asm/nonmatching/./split2/_bhEne03_MV10.src");

// MERGE_LIST([["h'03D40368", 872], ["h'036C03D4", 980], ["h'8000036C", 876], ["h'00008000", '_lbl_8C05B490'], ["h'00340000", '_lbl_8C05B494'], ["h'00370000", '_lbl_8C05B498'], ['_bhEne03_Acid', '_lbl_8C05B49C']]);
INLINE_ASM(_bhEne03_MV11, 0x248, "asm/nonmatching/./split2/_bhEne03_MV11.src");

// MERGE_LIST([["h'011802E8", 744], ["h'03D40118", 280], ["h'02EC03D4", 980], ["h'008002EC", 748], ["h'11F80080", 128], ['_rom', '_lbl_8C05B6EC'], ["h'3EA8F5C3", '_lbl_8C05B6F0']]);
INLINE_ASM(_bhEne03_MV12, 0x4, "asm/nonmatching/./split2/_bhEne03_MV12.src");

INLINE_ASM(_bhEne03_MV13, 0x4, "asm/nonmatching/./split2/_bhEne03_MV13.src");

INLINE_ASM(_bhEne03_MV14, 0x23a, "asm/nonmatching/./split2/_bhEne03_MV14.src");

// MERGE_LIST([["h'011802E8", 744], ["h'03680118", 280], ["h'03D40368", 872], ["h'11F803D4", 980], ['_rom', '_lbl_8C05B928'], ["h'3EA8F5C3", '_lbl_8C05B92C']]);
INLINE_ASM(_bhEne03_MV15, 0x2d2, "asm/nonmatching/./split2/_bhEne03_MV15.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'008003D4", 980], ["h'00000080", 128], ["h'3EA8F5C3", '_lbl_8C05BBD4']]);
INLINE_ASM(_bhEne03_MV16, 0x14c, "asm/nonmatching/./split2/_bhEne03_MV16.src");

// MERGE_LIST([["h'038003D4", 980], ["h'00010000", '_lbl_8C05BD40'], ["h'036C0380", 896], ["h'3EA8F5C3", '_lbl_8C05BD44'], ["h'03D8036C", 876], ["h'0FA403D8", 984], ["h'00800FA4", 4004], ["h'80000080", 128], ["h'00008000", '_lbl_8C05BD2C'], ["h'4F800000", '_lbl_8C05BD30'], ["h'47800000", '_lbl_8C05BD34'], ['_bhEne03_MakeMatrix', '_lbl_8C05BD3C'], ['_njRotateX', '_lbl_8C05BD38'], ["h'02E80368", 872], ["h'03D402E8", 744]]);
INLINE_ASM(_bhEne03_MV17, 0x1da, "asm/nonmatching/./split2/_bhEne03_MV17.src");

// MERGE_LIST([['_lbl_8C06163C', '_lbl_8C05BF88'], ['_bhEne03_DirTarget', '_lbl_8C05BF8C'], ['_njRotateY', '_lbl_8C05BF90'], ["h'03D802E8", 744], ["h'060B03D8", 984], ["h'0390060B", 1547], ["h'03D40390", 912], ["h'036803D4", 980]]);
INLINE_ASM(_bhEne03_MV18, 0x296, "asm/nonmatching/./split2/_bhEne03_MV18.src");

// MERGE_LIST([["h'02EC03D4", 980], ["h'02E802EC", 748], ["h'00E802E8", 744], ["h'036800E8", 232], ["h'FFF7FFFF", '_lbl_8C05C1E8']]);
INLINE_ASM(_bhEne03_MV19, 0x322, "asm/nonmatching/./split2/_bhEne03_MV19.src");

INLINE_ASM(_bhEne03_Nage, 0x12, "asm/nonmatching/./split2/_bhEne03_Nage.src");

// MERGE_LIST([['_bhEne03_NageMode2', '_lbl_8C05C584']]);
INLINE_ASM(_bhEne03_NG00, 0x68e, "asm/nonmatching/./split2/_bhEne03_NG00.src");

// MERGE_LIST([["h'03DC03C8", 968], ["h'03D003DC", 988], ["h'02E803D0", 976], ["h'039002E8", 744], ["h'77BC0390", 912], ['_bhArcTan2', '_lbl_8C05CB9C'], ['__divls', '_lbl_8C05CBA0']]);
INLINE_ASM(_bhEne03_NG01, 0x6b0, "asm/nonmatching/./split2/_bhEne03_NG01.src");

INLINE_ASM(_bhEne03_Damage, 0xde, "asm/nonmatching/./split2/_bhEne03_Damage.src");

// MERGE_LIST([["h'041C03EC", 1004], ["h'A944041C", 1052], ["h'057402E8", 744], ['_lbl_8C14A944', '_lbl_8C05D2E4'], ['_lbl_8C14A74C', '_lbl_8C05D2E8'], ['_bhEne_CalcDamage', '_lbl_8C05D2EC'], ["h'056C0080", 128], ['_bhEne03_DGDirCheck', '_lbl_8C05D2F0'], ["h'03E40564", 1380], ['_plp', '_lbl_8C05D2F4'], ["h'008003E4", 996], ['_bhEne03_HitMark', '_lbl_8C05D2F8'], ["h'02E8056C", 1388], ['_bhEne03_DamageMode2', '_lbl_8C05D2FC'], ["h'03EC0574", 1396]]);
INLINE_ASM(_bhEne03_DG00, 0x4, "asm/nonmatching/./split2/_bhEne03_DG00.src");

INLINE_ASM(_bhEne03_DG01, 0xa4, "asm/nonmatching/./split2/_bhEne03_DG01.src");

// MERGE_LIST([["h'00010000", '_lbl_8C05D3A0'], ["h'00008000", '_lbl_8C05D39C'], ["h'000003D4", 980], ["h'03D40368", 872]]);
INLINE_ASM(_bhEne03_DG02, 0x28a, "asm/nonmatching/./split2/_bhEne03_DG02.src");

// MERGE_LIST([["h'036803D4", 980], ["h'98780368", 872], ['_lbl_8C149878', '_lbl_8C05D66C'], ['_bhEne03_AddNullTrans', '_lbl_8C05D670'], ["h'40C00000", '_lbl_8C05D674'], ["h'41800000", '_lbl_8C05D678']]);
INLINE_ASM(_bhEne03_DG03, 0x94, "asm/nonmatching/./split2/_bhEne03_DG03.src");

INLINE_ASM(_bhEne03_DG04, 0x27a, "asm/nonmatching/./split2/_bhEne03_DG04.src");

// MERGE_LIST([["h'03D403D8", 984], ["h'036803D4", 980], ['_bhEne_SetBloodEffect4', '_lbl_8C05D9A4']]);
INLINE_ASM(_bhEne03_DG05, 0x4, "asm/nonmatching/./split2/_bhEne03_DG05.src");

INLINE_ASM(_bhEne03_DG06, 0x76, "asm/nonmatching/./split2/_bhEne03_DG06.src");

// MERGE_LIST([["h'00000368", 872], ["h'036803D4", 980], ["h'00010000", '_lbl_8C05D9AC'], ["h'00008000", '_lbl_8C05D9A8']]);
INLINE_ASM(_bhEne03_DG07, 0x1f4, "asm/nonmatching/./split2/_bhEne03_DG07.src");

// MERGE_LIST([["h'02E81000", 4096], ["h'036802E8", 744], ["h'00800368", 872], ["h'03D40080", 128], ["h'65DC03D4", 980], ['_njMultiMatrix', '_lbl_8C05DB90'], ['_njGetMatrix', '_lbl_8C05DB94'], ['_bhEne03_MakeMatrix', '_lbl_8C05DB98'], ["h'00008000", '_lbl_8C05DB9C'], ["h'00010000", '_lbl_8C05DBA0'], ["h'3EA8F5C3", '_lbl_8C05DBA4']]);
INLINE_ASM(_bhEne03_DG08, 0xb8, "asm/nonmatching/./split2/_bhEne03_DG08.src");

// MERGE_LIST([["h'03D40368", 872], ["h'800003D4", 980], ["h'00008000", '_lbl_8C05DCEC'], ["h'00010000", '_lbl_8C05DCF0'], ['_lbl_8C149BC0', '_lbl_8C05DCF4'], ['_bhEne03_AddNullTrans', '_lbl_8C05DCF8']]);
INLINE_ASM(_bhEne03_DG09, 0x96, "asm/nonmatching/./split2/_bhEne03_DG09.src");

// MERGE_LIST([["h'03D40368", 872], ["h'800003D4", 980], ["h'00008000", '_lbl_8C05DCEC'], ["h'00010000", '_lbl_8C05DCF0'], ['_bhEne03_AddNullTrans', '_lbl_8C05DCF8'], ['_spmh_026', '_lbl_8C05DCFC']]);
INLINE_ASM(_bhEne03_DG10, 0x324, "asm/nonmatching/./split2/_bhEne03_DG10.src");

// MERGE_LIST([["h'036803D4", 980], ["h'9E0C0368", 872], ['_spmh_026', '_lbl_8C05E01C'], ['_bhEne03_AddNullTrans', '_lbl_8C05E020'], ["h'00008000", '_lbl_8C05E024'], ["h'00010000", '_lbl_8C05E028']]);
INLINE_ASM(_bhEne03_DG11, 0x426, "asm/nonmatching/./split2/_bhEne03_DG11.src");

// MERGE_LIST([["h'036803D4", 980], ["h'41800000", '_lbl_8C05E4D4']]);
INLINE_ASM(_bhEne03_DG12, 0x420, "asm/nonmatching/./split2/_bhEne03_DG12.src");

INLINE_ASM(_bhEne03_Die, 0x12, "asm/nonmatching/./split2/_bhEne03_Die.src");

// MERGE_LIST([['_bhEne03_DeadMode2', '_lbl_8C05E978']]);
INLINE_ASM(_bhEne03_DD00, 0x166, "asm/nonmatching/./split2/_bhEne03_DD00.src");

INLINE_ASM(_bhEne03_DD01, 0x41e, "asm/nonmatching/./split2/_bhEne03_DD01.src");

// MERGE_LIST([["h'40C00000", '_lbl_8C05EE00'], ["h'41800000", '_lbl_8C05EE04'], ['_lbl_8C14A26C', '_lbl_8C05EDF8'], ['_bhEne_BloodPool', '_lbl_8C05EDFC'], ["h'03D402E8", 744], ["h'038003D4", 980], ["h'F5C30380", 896], ["h'3EA8F5C3", '_lbl_8C05EDF0'], ['_bhArcTan2', '_lbl_8C05EDF4']]);
INLINE_ASM(_bhEne03_DD02, 0x2d2, "asm/nonmatching/./split2/_bhEne03_DD02.src");

INLINE_ASM(_bhEne03_DD03, 0x214, "asm/nonmatching/./split2/_bhEne03_DD03.src");

// MERGE_LIST([["h'03840368", 872], ['_bhEne_EraseArrow', '_lbl_8C05F350']]);
INLINE_ASM(_bhEne03_DD04, 0x366, "asm/nonmatching/./split2/_bhEne03_DD04.src");

// MERGE_LIST([["h'008003D4", 980], ["h'03680080", 128], ["h'41800000", '_lbl_8C05F718']]);
INLINE_ASM(_bhEne03_DD05, 0xb2, "asm/nonmatching/./split2/_bhEne03_DD05.src");

// MERGE_LIST([['_bhArcTan2', '_lbl_8C05F720'], ['_lbl_8C14A26C', '_lbl_8C05F724'], ['_bhEne_BloodPool', '_lbl_8C05F728'], ["h'008003D4", 980], ["h'03680080", 128], ["h'03800368", 872], ["h'02E80380", 896], ["h'053C02E8", 744], ["h'00008000", '_lbl_8C05F71C']]);
INLINE_ASM(_bhEne03_DGDirCheck, 0x78, "asm/nonmatching/./split2/_bhEne03_DGDirCheck.src");

INLINE_ASM(_bhEne03_SearchPlayer, 0x160, "asm/nonmatching/./split2/_bhEne03_SearchPlayer.src");

INLINE_ASM(_bhEne03_DirTarget, 0x78, "asm/nonmatching/./split2/_bhEne03_DirTarget.src");

// MERGE_LIST([['_njCalcPoint', '_lbl_8C05F9E0'], ['_bhArcTan2', '_lbl_8C05F9E4'], ['_lbl_8C132E28', '_lbl_8C05F9E8'], ["h'02D802E8", 744], ['_njSetMatrix', '_lbl_8C05F9D8'], ['_njInvertMatrix', '_lbl_8C05F9DC']]);
INLINE_ASM(_bhEne03_GoAHead, 0x56, "asm/nonmatching/./split2/_bhEne03_GoAHead.src");

// MERGE_LIST([["h'02D802E8", 744]]);
INLINE_ASM(_bhEne03_GetPartsPos, 0xaa, "asm/nonmatching/./split2/_bhEne03_GetPartsPos.src");

INLINE_ASM(_bhEne03_MakeMatrix, 0x11c, "asm/nonmatching/./split2/_bhEne03_MakeMatrix.src");

INLINE_ASM(_bhEne03_HidePartsSub0, 0x26, "asm/nonmatching/./split2/_bhEne03_HidePartsSub0.src");

INLINE_ASM(_bhEne03_HidePartsSub1, 0x28, "asm/nonmatching/./split2/_bhEne03_HidePartsSub1.src");

INLINE_ASM(_bhEne03_HideParts, 0x42, "asm/nonmatching/./split2/_bhEne03_HideParts.src");

INLINE_ASM(_bhEne03_CollisionWalls, 0x396, "asm/nonmatching/./split2/_bhEne03_CollisionWalls.src");

INLINE_ASM(_bhEne03_GetWall, 0x88, "asm/nonmatching/./split2/_bhEne03_GetWall.src");

// MERGE_LIST([["h'4479C000", '_lbl_8C060070'], ["h'009802E8", 744], ['_bhCollisionCheckLine', '_lbl_8C060074']]);
INLINE_ASM(_bhEne03_Collision, 0x166, "asm/nonmatching/./split2/_bhEne03_Collision.src");

// MERGE_LIST([["h'00980400", 1024]]);
INLINE_ASM(_bhEne03_Collision2, 0x16e, "asm/nonmatching/./split2/_bhEne03_Collision2.src");

// MERGE_LIST([["h'D3590400", 1024]]);
INLINE_ASM(_func_8C0602A6, 0x296, "asm/nonmatching/./split2/_func_8C0602A6.src");

INLINE_ASM(_func_8C06053C, 0x52, "asm/nonmatching/./split2/_func_8C06053C.src");

// MERGE_LIST([["h'3C23D70A", '_lbl_8C0605B8'], ['__quick_odd_mvn', '_lbl_8C0605B4']]);
INLINE_ASM(_func_8C06058E, 0xea, "asm/nonmatching/./split2/_func_8C06058E.src");

INLINE_ASM(_func_8C060678, 0x41c, "asm/nonmatching/./split2/_func_8C060678.src");

INLINE_ASM(_func_8C060A94, 0x376, "asm/nonmatching/./split2/_func_8C060A94.src");

// MERGE_LIST([["h'D36E009C", 156]]);
INLINE_ASM(_bhEne03_CollisionBoxEdge, 0x306, "asm/nonmatching/./split2/_bhEne03_CollisionBoxEdge.src");

INLINE_ASM(_bhEne03_CollisionBoxEdge2, 0x374, "asm/nonmatching/./split2/_bhEne03_CollisionBoxEdge2.src");

// MERGE_LIST([["h'000002E8", 744], ['_bhCollisionCheckLine', '_lbl_8C0614D0'], ['_bhEne03_GetWall', '_lbl_8C0614D4']]);
INLINE_ASM(_bhEne03_CollisionLine, 0x58, "asm/nonmatching/./split2/_bhEne03_CollisionLine.src");

INLINE_ASM(_bhEne03_CollisionLine2, 0x70, "asm/nonmatching/./split2/_bhEne03_CollisionLine2.src");

// MERGE_LIST([['_njSubVector', '_lbl_8C061600'], ["h'02D802E8", 744], ["h'3C23D70A", '_lbl_8C0615F4'], ['_njAddVector', '_lbl_8C0615F8'], ['_bhCollisionCheckLine', '_lbl_8C0615FC']]);
INLINE_ASM(_bhEne03_SetModelFlg, 0x26, "asm/nonmatching/./split2/_bhEne03_SetModelFlg.src");

// MERGE_LIST([["h'035C02D8", 728], ["h'036C035C", 860]]);
INLINE_ASM(_bhEne03_AddNullTrans, 0x4e, "asm/nonmatching/./split2/_bhEne03_AddNullTrans.src");

// MERGE_LIST([["h'0000036C", 876], ["h'02D802E8", 744], ['_njCalcVector', '_lbl_8C061604']]);
INLINE_ASM(_func_8C0615C0, 0x24, "asm/nonmatching/./split2/_func_8C0615C0.src");

INLINE_ASM(_func_8C0615E4, 0x58, "asm/nonmatching/./split2/_func_8C0615E4.src");

INLINE_ASM(_func_8C06163C, 0x8, "asm/nonmatching/./split2/_func_8C06163C.src");

INLINE_ASM(_bhEne03_DiveSpace, 0x12c, "asm/nonmatching/./split2/_bhEne03_DiveSpace.src");

// MERGE_LIST([["h'0001B130", '_lbl_8C0617C0'], ['_bhGetGroundPosition', '_lbl_8C0617C4'], ["h'C1200000", '_lbl_8C0617C8'], ['_sys', '_lbl_8C0617BC'], ["h'40A00000", '_lbl_8C0617CC'], ['_bhCheckWallType', '_lbl_8C0617D0'], ["h'00000578", 1400], ["h'41200000", '_lbl_8C0617B8']]);
INLINE_ASM(_bhEne03_GetWallDir, 0x6c, "asm/nonmatching/./split2/_bhEne03_GetWallDir.src");

INLINE_ASM(_bhEne03_DamageInit, 0x5f8, "asm/nonmatching/./split2/_bhEne03_DamageInit.src");

// MERGE_LIST([["h'02EC02E8", 744], ["h'000002EC", 748], ['_bhEne03_DamageMode2', '_lbl_8C061EAC']]);
INLINE_ASM(_func_8C061DD4, 0x4, "asm/nonmatching/./split2/_func_8C061DD4.src");

INLINE_ASM(_bhEne03_CheckJumpSpace, 0x240, "asm/nonmatching/./split2/_bhEne03_CheckJumpSpace.src");

INLINE_ASM(_bhEne03_PlayerControl, 0x678, "asm/nonmatching/./split2/_bhEne03_PlayerControl.src");

INLINE_ASM(_bhEne03_CallSE, 0x268, "asm/nonmatching/./split2/_bhEne03_CallSE.src");

INLINE_ASM(_bhEne03_Acid, 0x298, "asm/nonmatching/./split2/_bhEne03_Acid.src");

INLINE_ASM(_bhEne03_HitMark, 0x314, "asm/nonmatching/./split2/_bhEne03_HitMark.src");

INLINE_ASM(_bhEne03s, 0x12, "asm/nonmatching/./split2/_bhEne03s.src");

// MERGE_LIST([['_bhEne03s_Mode0', '_lbl_8C062F8C']]);
INLINE_ASM(_bhEne03s_Init, 0x4e, "asm/nonmatching/./split2/_bhEne03s_Init.src");

// MERGE_LIST([["h'3E99999A", '_lbl_8C062F90'], ["h'ACA000D4", 212], ['_bhEne_CallocWork', '_lbl_8C062F94'], ["h'00D402E8", 744]]);
INLINE_ASM(_func_8C062F04, 0xa88, "asm/nonmatching/./split2/_func_8C062F04.src");

INLINE_ASM(_func_8C06398C, 0x320, "asm/nonmatching/./split2/_func_8C06398C.src");

INLINE_ASM(_bhEne04_DmmyBrain, 0x4, "asm/nonmatching/./split2/_bhEne04_DmmyBrain.src");

INLINE_ASM(_bhEne04, 0xec, "asm/nonmatching/./split2/_bhEne04.src");

INLINE_ASM(_bhEne04_MainLoop, 0xc0, "asm/nonmatching/./split2/_bhEne04_MainLoop.src");

INLINE_ASM(_bhEne04_SetCollision, 0xc8, "asm/nonmatching/./split2/_bhEne04_SetCollision.src");

INLINE_ASM(_bhEne04_DmgChk, 0x1f4, "asm/nonmatching/./split2/_bhEne04_DmgChk.src");

INLINE_ASM(_bhEne04_ChgDmgMode, 0xc0, "asm/nonmatching/./split2/_bhEne04_ChgDmgMode.src");

// MERGE_LIST([['_lbl_8C14B1D8', '_lbl_8C064240'], ["h'00100000", '_lbl_8C064244'], ['_bhEne04_ChgMtn', '_lbl_8C064248'], ["h'FFEFFFFF", '_lbl_8C06424C'], ["h'00020000", '_lbl_8C064250'], ["h'02E803E4", 996], ["h'041C02E8", 744], ["h'0564041C", 1052], ["h'05740564", 1380]]);
INLINE_ASM(_bhEne04_DamageAdd, 0x202, "asm/nonmatching/./split2/_bhEne04_DamageAdd.src");

// MERGE_LIST([['_bhEne_SetDFireEffect', '_lbl_8C064484'], ['_lbl_8C0B5B84', '_lbl_8C064488'], ["h'02E80520", 1312], ["h'041602E8", 744]]);
INLINE_ASM(_bhEne04_PlayerControl, 0x34, "asm/nonmatching/./split2/_bhEne04_PlayerControl.src");

// MERGE_LIST([['_bhEne04_PlyDmgMode', '_lbl_8C064490'], ["h'00040000", '_lbl_8C06448C'], ["h'041602E8", 744]]);
INLINE_ASM(_bhEne04_PlayerLink, 0x9a, "asm/nonmatching/./split2/_bhEne04_PlayerLink.src");

INLINE_ASM(_func_8C0644A8, 0x2ec, "asm/nonmatching/./split2/_func_8C0644A8.src");

INLINE_ASM(_bhEne04_Init, 0x1d2, "asm/nonmatching/./split2/_bhEne04_Init.src");

// MERGE_LIST([["h'017802E8", 744], ["h'040C0178", 376], ["h'0800040C", 1036], ["h'00840800", 2048], ["h'FBFF0084", 132], ["h'02D8FBFF", 64511], ["h'035002D8", 728], ["h'03580350", 848], ["h'00880358", 856], ['_lbl_8C14B620', '_lbl_8C064A24'], ["h'40C00000", '_lbl_8C064A28'], ['_lbl_8C14B1D0', '_lbl_8C064A2C'], ['_bhSetShadow', '_lbl_8C064A30'], ["h'FFB2B2B2", '_lbl_8C064A34'], ['_npSetAllMatColor', '_lbl_8C064A38']]);
INLINE_ASM(_func_8C064966, 0x80, "asm/nonmatching/./split2/_func_8C064966.src");

// MERGE_LIST([["h'000080A1", '_lbl_8C064A40'], ["h'FF7F035C", 860], ['_rom', '_lbl_8C064A44'], ['_bhSetEnemy', '_lbl_8C064A48'], ['__quick_evn_mvn', '_lbl_8C064A4C'], ["h'035002D8", 728], ["h'02E40088", 136], ["h'02E002E4", 740], ['_npSetMemoryL', '_lbl_8C064A3C'], ["h'015802E0", 736], ["h'035C0158", 344]]);
INLINE_ASM(_bhEne04_Move, 0x6e, "asm/nonmatching/./split2/_bhEne04_Move.src");

INLINE_ASM(_bhEne04_Nage, 0x20, "asm/nonmatching/./split2/_bhEne04_Nage.src");

// MERGE_LIST([["h'FF7F02E8", 744], ["h'02D8FF7F", 65407], ['_bhEne04_NageType', '_lbl_8C064B38']]);
INLINE_ASM(_bhEne04_Damage, 0x20, "asm/nonmatching/./split2/_bhEne04_Damage.src");

// MERGE_LIST([["h'FF7F02E8", 744], ["h'02D8FF7F", 65407], ['_bhEne04_DamageType', '_lbl_8C064B3C']]);
INLINE_ASM(_bhEne04_Die, 0x20, "asm/nonmatching/./split2/_bhEne04_Die.src");

// MERGE_LIST([["h'FF7F02E8", 744], ["h'02D8FF7F", 65407], ['_bhEne04_DieType', '_lbl_8C064B40']]);
INLINE_ASM(_bhEne04_MVType00, 0x228, "asm/nonmatching/./split2/_bhEne04_MVType00.src");

INLINE_ASM(_bhEne04_MVType01, 0xb8, "asm/nonmatching/./split2/_bhEne04_MVType01.src");

// MERGE_LIST([["h'000002E8", 744], ['_plp', '_lbl_8C064E24'], ['_njDistanceP2P', '_lbl_8C064E28'], ['_bhEne_EnemyAtariCheck', '_lbl_8C064E2C'], ['_bhEne04_MoveMode2', '_lbl_8C064E30'], ["h'02E802D8", 728]]);
INLINE_ASM(_bhEne04_MVType02, 0xa4, "asm/nonmatching/./split2/_bhEne04_MVType02.src");

INLINE_ASM(_func_8C064E38, 0x150, "asm/nonmatching/./split2/_func_8C064E38.src");

// MERGE_LIST([["h'00A002E8", 744], ["h'FF7FFFFF", '_lbl_8C065024']]);
INLINE_ASM(_bhEne04_AtariCheck, 0x1b6, "asm/nonmatching/./split2/_bhEne04_AtariCheck.src");

// MERGE_LIST([["h'00029C9C", '_lbl_8C065140'], ['_rand', '_lbl_8C065144'], ['_kaidan_ang', '_lbl_8C065148'], ['_sys', '_lbl_8C06514C'], ['_lbl_8C14B948', '_lbl_8C065150']]);
INLINE_ASM(_bhEne04_AtariCheck2, 0x1b2, "asm/nonmatching/./split2/_bhEne04_AtariCheck2.src");

// MERGE_LIST([["h'00A00080", 128], ['_rand', '_lbl_8C065388'], ['__modls', '_lbl_8C06538C'], ['_kaidan_ang', '_lbl_8C065390']]);
INLINE_ASM(_bhEne04_EnemyAtariCheck2, 0xc6, "asm/nonmatching/./split2/_bhEne04_EnemyAtariCheck2.src");

INLINE_ASM(_bhEne04_EneSearch, 0xd2, "asm/nonmatching/./split2/_bhEne04_EneSearch.src");

INLINE_ASM(_bhEne04_Brain, 0xa8, "asm/nonmatching/./split2/_bhEne04_Brain.src");

// MERGE_LIST([['_plp', '_lbl_8C0655A0'], ["h'42480000", '_lbl_8C0655A4'], ['_bhCheckRoute', '_lbl_8C0655A8'], ['_bhEne04_BrainMode2', '_lbl_8C0655AC'], ["h'300002E8", 744]]);
INLINE_ASM(_bhEne04_Brain00, 0x90, "asm/nonmatching/./split2/_bhEne04_Brain00.src");

INLINE_ASM(_bhEne04_Brain01, 0x90, "asm/nonmatching/./split2/_bhEne04_Brain01.src");

INLINE_ASM(_bhEne04_Brain02, 0x2a2, "asm/nonmatching/./split2/_bhEne04_Brain02.src");

// MERGE_LIST([["h'DFFF02E8", 744], ["h'1800DFFF", 57343], ["h'10001800", 6144], ["h'041C1000", 4096], ["h'41000000", '_lbl_8C065920'], ["h'41700000", '_lbl_8C065924'], ['_plp', '_lbl_8C065928'], ['_ikou3', '_lbl_8C06592C'], ['_bhEne04_KaidanCheck', '_lbl_8C065930'], ["h'00020000", '_lbl_8C065934']]);
INLINE_ASM(_bhEne04_Brain04, 0x12e, "asm/nonmatching/./split2/_bhEne04_Brain04.src");

INLINE_ASM(_bhEne04_Brain06, 0x12c, "asm/nonmatching/./split2/_bhEne04_Brain06.src");

INLINE_ASM(_bhEne04_MV00, 0x13a, "asm/nonmatching/./split2/_bhEne04_MV00.src");

INLINE_ASM(_bhEne04_MV01, 0x1f8, "asm/nonmatching/./split2/_bhEne04_MV01.src");

// MERGE_LIST([["h'3DA3D70A", '_lbl_8C065F00'], ['_bhAddSpeed', '_lbl_8C065F04'], ['__modls', '_lbl_8C065F08'], ["h'01012302", '_lbl_8C065F0C'], ['_bhEne04_SePlay', '_lbl_8C065F10'], ["h'03D40412", 1042], ["h'03DC03D4", 980], ["h'050003DC", 988]]);
INLINE_ASM(_bhEne04_MV02, 0x4f0, "asm/nonmatching/./split2/_bhEne04_MV02.src");

// MERGE_LIST([["h'02E80410", 1040], ["h'008402E8", 744], ["h'03D80084", 132], ["h'03D403D8", 984], ["h'238E03D4", 980], ["h'471C238E", 9102], ["h'0600471C", 18204], ['_bhEne04_SpeedUp', '_lbl_8C0663D4'], ["h'00008000", '_lbl_8C0663D8'], ['__modls', '_lbl_8C0663DC'], ['_NitenDir_ck', '_lbl_8C0663E0'], ["h'41700000", '_lbl_8C0663E4'], ['_bhEne04_RunMotion', '_lbl_8C0663E8']]);
INLINE_ASM(_bhEne04_MV03, 0x1ae, "asm/nonmatching/./split2/_bhEne04_MV03.src");

INLINE_ASM(_bhEne04_MV04, 0xd0, "asm/nonmatching/./split2/_bhEne04_MV04.src");

// MERGE_LIST([["h'BFFFFFFF", '_lbl_8C066620'], ["h'FDFFFFFF", '_lbl_8C066624'], ["h'02D802E8", 744], ["h'020002D8", 728], ["h'11FC0200", 512], ['_plp', '_lbl_8C06660C'], ['_bhEne04_ChgMtn', '_lbl_8C066610'], ["h'40000000", '_lbl_8C066614'], ['_ikou3', '_lbl_8C066618'], ["h'02000000", '_lbl_8C06661C']]);
INLINE_ASM(_bhEne04_MV05, 0x15c, "asm/nonmatching/./split2/_bhEne04_MV05.src");

INLINE_ASM(_bhEne04_MV06, 0x224, "asm/nonmatching/./split2/_bhEne04_MV06.src");

INLINE_ASM(_bhEne04_MV07, 0x59e, "asm/nonmatching/./split2/_bhEne04_MV07.src");

// MERGE_LIST([["h'00008000", '_lbl_8C066F80'], ['_bhEne04_SpeedDown', '_lbl_8C066F84'], ['_rom', '_lbl_8C066F88'], ['_bhEne04_ChgMtn', '_lbl_8C066F8C'], ["h'03D402E8", 744], ["h'012003D4", 980], ["h'01000120", 288], ["h'02D80100", 256], ["h'080002D8", 728]]);
INLINE_ASM(_bhEne04_MV08, 0x528, "asm/nonmatching/./split2/_bhEne04_MV08.src");

// MERGE_LIST([["h'03D40480", 1152], ["h'02E803D4", 980], ["h'008402E8", 744], ["h'05000084", 132], ["h'FB000500", 1280], ["h'0410FB00", 64256], ["h'8E660410", 1040], ['_bhEne04_ChgMtn', '_lbl_8C067458'], ["h'3DA3D70A", '_lbl_8C06745C'], ["h'3DCCCCCD", '_lbl_8C067460'], ['_bhEne04_SpeedUp', '_lbl_8C067464'], ['_bhEne04_RunMotion', '_lbl_8C067468'], ["h'3D8F5C29", '_lbl_8C06746C'], ['_bhEne04_SpeedDown', '_lbl_8C067470']]);
INLINE_ASM(_bhEne04_MV09, 0x148, "asm/nonmatching/./split2/_bhEne04_MV09.src");

// MERGE_LIST([["h'0412FDDE", 64990], ["h'02E80412", 1042], ["h'036C02E8", 744], ["h'041C036C", 876], ["h'0410041C", 1052], ["h'08000410", 1040], ["h'03D80800", 2048], ["h'CFFF03D8", 984], ["h'BFFFCFFF", 53247], ["h'8E66BFFF", 49151], ['_bhEne04_ChgMtn', '_lbl_8C0675A4'], ["h'40000000", '_lbl_8C0675A8'], ['_plp', '_lbl_8C0675AC'], ['_bhEne04_PlyDamageCheck', '_lbl_8C0675B0'], ["h'02000000", '_lbl_8C0675B4'], ["h'BFFFFFFF", '_lbl_8C0675B8'], ['_rand', '_lbl_8C0675BC'], ['__modls', '_lbl_8C0675C0'], ["h'3F19999A", '_lbl_8C0675C4']]);
INLINE_ASM(_bhEne04_MV10, 0x12a, "asm/nonmatching/./split2/_bhEne04_MV10.src");

// MERGE_LIST([["h'3F19999A", '_lbl_8C067700'], ['_plp', '_lbl_8C067704'], ["h'0390036C", 876], ["h'04100390", 912], ["h'02E80410", 1040], ["h'080002E8", 744], ["h'03D80800", 2048], ["h'CFFF03D8", 984], ["h'BFFFCFFF", 53247], ["h'0000BFFF", 49151], ['_bhEne04_ChgMtn', '_lbl_8C0676DC'], ['__divls', '_lbl_8C0676E0'], ["h'3F99999A", '_lbl_8C0676E4'], ["h'3DCCCCCD", '_lbl_8C0676E8'], ['_bhEne04_SpeedUp', '_lbl_8C0676EC'], ['_bhAddSpeed', '_lbl_8C0676F0'], ["h'02000000", '_lbl_8C0676F4'], ['_rand', '_lbl_8C0676F8'], ['__modls', '_lbl_8C0676FC']]);
INLINE_ASM(_bhEne04_MV11, 0x2fc, "asm/nonmatching/./split2/_bhEne04_MV11.src");

INLINE_ASM(_bhEne04_MV12, 0x108, "asm/nonmatching/./split2/_bhEne04_MV12.src");

INLINE_ASM(_bhEne04_Escape, 0x268, "asm/nonmatching/./split2/_bhEne04_Escape.src");

INLINE_ASM(_bhEne04_NGType00, 0x4a, "asm/nonmatching/./split2/_bhEne04_NGType00.src");

// MERGE_LIST([['_plp', '_lbl_8C067DA0'], ['_bhCdirCheck', '_lbl_8C067DA4'], ['_bhEne04_NageMode2', '_lbl_8C067DA8'], ["h'020002E8", 744], ["h'FDFF0200", 512], ["h'0000FDFF", 65023]]);
INLINE_ASM(_bhEne04_NG00, 0x2a6, "asm/nonmatching/./split2/_bhEne04_NG00.src");

// MERGE_LIST([["h'02E802D8", 728], ["h'036C02E8", 744], ["h'0380036C", 876], ["h'00000380", 896], ["h'02000000", '_lbl_8C068028'], ['_njUnitMatrix', '_lbl_8C06802C'], ['_njTranslate', '_lbl_8C068030'], ['_njRotateXYZ', '_lbl_8C068034'], ["h'3FD115BE", '_lbl_8C068038'], ["h'BFE73C04", '_lbl_8C06803C'], ['_njCalcPoint', '_lbl_8C068040'], ["h'FFF7FFFF", '_lbl_8C068044'], ["h'02100000", '_lbl_8C068048']]);
INLINE_ASM(_bhEne04_NG01, 0x11e, "asm/nonmatching/./split2/_bhEne04_NG01.src");

// MERGE_LIST([["h'00080000", '_lbl_8C068180'], ["h'02000000", '_lbl_8C068184'], ["h'02E80120", 288], ["h'FBF3FFFF", '_lbl_8C068188'], ["h'02D802E8", 744], ["h'010002D8", 728], ['_rom', '_lbl_8C068170'], ['_plp', '_lbl_8C068174'], ['_NitenDir_ck', '_lbl_8C068178'], ["h'00040000", '_lbl_8C06817C']]);
INLINE_ASM(_bhEne04_DGType00, 0x12, "asm/nonmatching/./split2/_bhEne04_DGType00.src");

// MERGE_LIST([['_bhEne04_DamageMode2', '_lbl_8C06818C']]);
INLINE_ASM(_bhEne04_DG00, 0x322, "asm/nonmatching/./split2/_bhEne04_DG00.src");

// MERGE_LIST([["h'01200368", 872], ["h'036C0120", 288], ["h'0380036C", 876], ["h'041C0380", 896], ["h'02E8041C", 1052], ["h'11F802E8", 744], ['_rom', '_lbl_8C068494'], ["h'02100000", '_lbl_8C068498']]);
INLINE_ASM(_bhEne04_DG01, 0x35e, "asm/nonmatching/./split2/_bhEne04_DG01.src");

// MERGE_LIST([["h'038003D4", 980], ["h'01000380", 896], ["h'02E80100", 256], ["h'036C02E8", 744], ["h'0080036C", 876], ["h'041C0080", 128], ["h'0000041C", 1052], ['_bhAddSpeed', '_lbl_8C0687E8'], ["h'00008000", '_lbl_8C0687EC'], ["h'02100000", '_lbl_8C0687F0']]);
INLINE_ASM(_bhEne04_DDType00, 0x12, "asm/nonmatching/./split2/_bhEne04_DDType00.src");

// MERGE_LIST([['_bhEne04_DieMode2', '_lbl_8C0687F4']]);
INLINE_ASM(_bhEne04_DD00, 0x62, "asm/nonmatching/./split2/_bhEne04_DD00.src");

// MERGE_LIST([['_lbl_8C14B6A8', '_lbl_8C068908'], ['_bhSetBloodPoolLnk', '_lbl_8C06890C']]);
INLINE_ASM(_bhEne04_PlyDG00, 0x248, "asm/nonmatching/./split2/_bhEne04_PlyDG00.src");

INLINE_ASM(_bhEne04_PlyDG01, 0x1cc, "asm/nonmatching/./split2/_bhEne04_PlyDG01.src");

// MERGE_LIST([["h'0401036C", 876], ["h'02E80401", 1025], ["h'020002E8", 744], ["h'03800200", 512], ["h'00880380", 896], ['_bhEne_PlayerSePlay', '_lbl_8C068CB0'], ["h'00011308", '_lbl_8C068CB4']]);
INLINE_ASM(_bhEne04_PlyDamageCheck, 0x14a, "asm/nonmatching/./split2/_bhEne04_PlyDamageCheck.src");

// MERGE_LIST([["h'4630041C", 1052], ['_bhCdirCheck', '_lbl_8C068DB4'], ['_plp', '_lbl_8C068DB8'], ['_lbl_8C137E5C', '_lbl_8C068DBC'], ['__quick_odd_mvn', '_lbl_8C068DC0'], ['_bhEne_HitCheckParts', '_lbl_8C068DC4'], ["h'BFC00000", '_lbl_8C068DC8'], ["h'00008000", '_lbl_8C068DCC'], ["h'3FC00000", '_lbl_8C068DD0'], ['_bhEne_SetBlood2', '_lbl_8C068DD4'], ['_bhEne_SetVibration', '_lbl_8C068DD8']]);
INLINE_ASM(_bhEne04_SpeedUp, 0x18, "asm/nonmatching/./split2/_bhEne04_SpeedUp.src");

INLINE_ASM(_bhEne04_SpeedDown, 0x18, "asm/nonmatching/./split2/_bhEne04_SpeedDown.src");

INLINE_ASM(_func_8C068DB2, 0xb4, "asm/nonmatching/./split2/_func_8C068DB2.src");

// MERGE_LIST([["h'036802E8", 744], ["h'03780368", 872], ["h'03800378", 888], ['_lbl_8C137E68', '_lbl_8C068EAC'], ['__quick_odd_mvn', '_lbl_8C068EB0'], ['_lbl_8C137E74', '_lbl_8C068EB4'], ["h'00008000", '_lbl_8C068EB8']]);
INLINE_ASM(_bhEne04_ChgMtn, 0x62, "asm/nonmatching/./split2/_bhEne04_ChgMtn.src");

INLINE_ASM(_bhEne04_SetMtn, 0x242, "asm/nonmatching/./split2/_bhEne04_SetMtn.src");

// MERGE_LIST([["h'02D80368", 872], ["h'035C02D8", 728], ["h'C07210AA", '_lbl_8C0691A0']]);
INLINE_ASM(_bhEne04_CheckMtnTbl, 0xe6, "asm/nonmatching/./split2/_bhEne04_CheckMtnTbl.src");

INLINE_ASM(_bhEne04_KaidanCheck, 0xe2, "asm/nonmatching/./split2/_bhEne04_KaidanCheck.src");

// MERGE_LIST([['_bhSetUseKaidanFlag', '_lbl_8C0693E4'], ["h'03D402E8", 744]]);
INLINE_ASM(_bhEne04_ShakeWire, 0xe4, "asm/nonmatching/./split2/_bhEne04_ShakeWire.src");

// MERGE_LIST([['_lbl_8C137E80', '_lbl_8C0693E8'], ['_quick_mvn', '_lbl_8C0693EC'], ['_njSin', '_lbl_8C0693F0'], ['_njCos', '_lbl_8C0693F4'], ["h'039003D4", 980], ["h'00800390", 912], ["h'02D80080", 128]]);
INLINE_ASM(_bhEne04_RotNeck, 0x2c, "asm/nonmatching/./split2/_bhEne04_RotNeck.src");

INLINE_ASM(_func_8C0693E2, 0xb6, "asm/nonmatching/./split2/_func_8C0693E2.src");

// MERGE_LIST([['_plp', '_lbl_8C0694E0'], ['_NitenDir_ck', '_lbl_8C0694E4'], ["h'00008000", '_lbl_8C0694E8'], ["h'020002E8", 744], ["h'04000200", 512], ["h'01000400", 1024], ["h'F0000100", 256], ["h'1000F000", 61440], ["h'00001000", 4096]]);
INLINE_ASM(_bhEne04_SePlay, 0x28, "asm/nonmatching/./split2/_bhEne04_SePlay.src");

// MERGE_LIST([['_sys', '_lbl_8C0694F0'], ["h'0001B134", '_lbl_8C0694F4'], ["h'00010000", '_lbl_8C0694EC'], ['_RequestEnemySe', '_lbl_8C0694F8']]);
INLINE_ASM(_func_8C0694C0, 0x40, "asm/nonmatching/./split2/_func_8C0694C0.src");

INLINE_ASM(_func_8C069500, 0x78, "asm/nonmatching/./split2/_func_8C069500.src");

// MERGE_LIST([["h'01000088", 136], ["h'04200100", 256], ["h'03740420", 1056], ["h'00840374", 884], ["h'02E40084", 132], ["h'40800000", '_lbl_8C0695B0'], ["h'0088041C", 1052]]);
INLINE_ASM(_func_8C069578, 0x36, "asm/nonmatching/./split2/_func_8C069578.src");

INLINE_ASM(_func_8C0695AE, 0x1c2, "asm/nonmatching/./split2/_func_8C0695AE.src");

// MERGE_LIST([['_bhEne05_SetWeponAtr', '_lbl_8C069800'], ["h'08000000", '_lbl_8C069804'], ['_lbl_8C0718C4', '_lbl_8C069808'], ['_bhEne05_CheckWall', '_lbl_8C0697F8'], ['_bhEne05_FloorCollision', '_lbl_8C0697F4'], ['_bhCalcModel', '_lbl_8C0697FC']]);
INLINE_ASM(_bhEne05_Init, 0x35a, "asm/nonmatching/./split2/_bhEne05_Init.src");

// MERGE_LIST([["h'02E8040C", 1036], ["h'057802E8", 744], ["h'02DC0578", 1400], ["h'012002DC", 732], ["h'02EC0120", 288], ["h'DDCC02EC", 748], ['_lbl_8C14DDCC', '_lbl_8C069AE8'], ['_ene', '_lbl_8C069AEC'], ["h'0001B130", '_lbl_8C069AF0'], ["h'FFFEFFFB", '_lbl_8C069AF4']]);
INLINE_ASM(_bhEne05_Brain, 0x32, "asm/nonmatching/./split2/_bhEne05_Brain.src");

INLINE_ASM(_bhEne05_BR00, 0xa1c, "asm/nonmatching/./split2/_bhEne05_BR00.src");

// MERGE_LIST([["h'155502E8", 744], ["h'03681555", 5461], ["h'00000368", 872], ["h'3F400000", '_lbl_8C06A530'], ['_bhEne05_CheckHikkaki', '_lbl_8C06A534'], ["h'41A00000", '_lbl_8C06A538'], ['_plp', '_lbl_8C06A53C'], ['_bhEne_CheckDirTarget', '_lbl_8C06A540'], ['_rand', '_lbl_8C06A544'], ["h'47000000", '_lbl_8C06A548'], ["h'3F000000", '_lbl_8C06A54C'], ['_bhEne05_CheckJump', '_lbl_8C06A550']]);
INLINE_ASM(_bhEne05_BR01, 0x4, "asm/nonmatching/./split2/_bhEne05_BR01.src");

INLINE_ASM(_bhEne05_BR02, 0xe, "asm/nonmatching/./split2/_bhEne05_BR02.src");

INLINE_ASM(_func_8C06A52A, 0xc6, "asm/nonmatching/./split2/_func_8C06A52A.src");

// MERGE_LIST([['_bhEne05_DeadMode2', '_lbl_8C06A680'], ["h'036802E8", 744], ['_bhEne05_SearchPlayer', '_lbl_8C06A66C'], ['_bhEne05_InitDamage', '_lbl_8C06A670'], ["h'BFFFFFFF", '_lbl_8C06A674'], ['_lbl_8C14DECC', '_lbl_8C06A678'], ['_bhEne05_DamageMode2', '_lbl_8C06A67C']]);
INLINE_ASM(_bhEne05_MV00, 0xa0, "asm/nonmatching/./split2/_bhEne05_MV00.src");

INLINE_ASM(_bhEne05_MV01, 0x498, "asm/nonmatching/./split2/_bhEne05_MV01.src");

// MERGE_LIST([["h'41A00000", '_lbl_8C06AB84'], ['_plp', '_lbl_8C06AB88'], ['_bhEne_DirTarget', '_lbl_8C06AB8C'], ["h'02E803D8", 984], ["h'03D40666", 1638], ["h'03D803DC", 988], ["h'066602E8", 744], ["h'036803D4", 980]]);
INLINE_ASM(_bhEne05_MV02, 0x1fc, "asm/nonmatching/./split2/_bhEne05_MV02.src");

// MERGE_LIST([["h'036802E8", 744], ["h'41700000", '_lbl_8C06ADBC']]);
INLINE_ASM(_bhEne05_MV03, 0x396, "asm/nonmatching/./split2/_bhEne05_MV03.src");

// MERGE_LIST([["h'03D84000", 16384], ["h'03D403D8", 984], ["h'036803D4", 980], ["h'2E280368", 872], ['_lbl_8C132E28', '_lbl_8C06B108'], ["h'BFFFFFFF", '_lbl_8C06B10C'], ["h'0000CCCC", '_lbl_8C06B110'], ["h'0000B333", '_lbl_8C06B114']]);
INLINE_ASM(_bhEne05_MV04, 0x4, "asm/nonmatching/./split2/_bhEne05_MV04.src");

INLINE_ASM(_bhEne05_MV05, 0x516, "asm/nonmatching/./split2/_bhEne05_MV05.src");

// MERGE_LIST([["h'40000088", 136], ["h'02E84000", 16384], ["h'03D402E8", 744], ["h'038403D4", 980], ["h'00040384", 900], ["h'00010004", '_lbl_8C06B60C'], ['_lbl_8C132E28', '_lbl_8C06B610'], ["h'3F333333", '_lbl_8C06B614'], ['_njScalor', '_lbl_8C06B618'], ["h'3F19999A", '_lbl_8C06B61C'], ['_bhEne05_DustEffect', '_lbl_8C06B620'], ["h'BFFFFFFF", '_lbl_8C06B624']]);
INLINE_ASM(_bhEne05_MV06, 0x392, "asm/nonmatching/./split2/_bhEne05_MV06.src");

// MERGE_LIST([["h'03D40368", 872], ["h'000003D4", 980]]);
INLINE_ASM(_bhEne05_MV07, 0x56a, "asm/nonmatching/./split2/_bhEne05_MV07.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'999A03D4", 980], ["h'3F19999A", '_lbl_8C06BEFC']]);
INLINE_ASM(_bhEne05_MV08, 0x1ee, "asm/nonmatching/./split2/_bhEne05_MV08.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'800002E8", 744]]);
INLINE_ASM(_bhEne05_MV09, 0x366, "asm/nonmatching/./split2/_bhEne05_MV09.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'038403D4", 980], ["h'00000384", 900], ["h'3F333333", '_lbl_8C06C44C'], ['_njScalor', '_lbl_8C06C450'], ["h'3F19999A", '_lbl_8C06C454'], ['_bhEne05_DustEffect', '_lbl_8C06C458']]);
INLINE_ASM(_bhEne05_MV10, 0x166, "asm/nonmatching/./split2/_bhEne05_MV10.src");

// MERGE_LIST([["h'0088036C", 876], ["h'FFEFFFFF", '_lbl_8C06C5C0'], ["h'03D40088", 136], ["h'3F000000", '_lbl_8C06C5C4'], ["h'000003D4", 980], ["h'FFFBFFFF", '_lbl_8C06C5A8'], ["h'00010000", '_lbl_8C06C5AC'], ["h'FDFFFFFF", '_lbl_8C06C5B0'], ["h'02000000", '_lbl_8C06C5B4'], ["h'00008000", '_lbl_8C06C5B8'], ['_bhCheckFloorNum', '_lbl_8C06C5BC'], ["h'02E80368", 872], ["h'036C02E8", 744]]);
INLINE_ASM(_bhEne05_MV11, 0x8a, "asm/nonmatching/./split2/_bhEne05_MV11.src");

// MERGE_LIST([["h'036C0368", 872], ["h'02E8036C", 876], ["h'00040000", '_lbl_8C06C6AC'], ["h'0000E666", '_lbl_8C06C6B0'], ["h'00010000", '_lbl_8C06C6B4'], ["h'008C0000", '_lbl_8C06C6B8'], ["h'0000B333", '_lbl_8C06C6BC']]);
INLINE_ASM(_bhEne05_MV12, 0x340, "asm/nonmatching/./split2/_bhEne05_MV12.src");

// MERGE_LIST([['_njCalcVector', '_lbl_8C06C980'], ["h'4111999A", '_lbl_8C06C984'], ["h'41C8CCCD", '_lbl_8C06C988'], ["h'00380000", '_lbl_8C06C98C'], ["h'00040030", '_lbl_8C06C990'], ["h'02000000", '_lbl_8C06C994'], ["h'FBFFFFFF", '_lbl_8C06C998'], ["h'EFFFFFFF", '_lbl_8C06C99C'], ["h'DFFFFFFF", '_lbl_8C06C9A0'], ['_bhCheckFloorNum', '_lbl_8C06C9A4'], ["h'FFEFFFFF", '_lbl_8C06C9A8'], ['_bhGetGroundPosition', '_lbl_8C06C9AC'], ["h'02E80368", 872], ["h'008802E8", 744], ["h'74080088", 136], ['_njUnitMatrix', '_lbl_8C06C978'], ['_njRotateY', '_lbl_8C06C97C']]);
INLINE_ASM(_bhEne05_MV13, 0x378, "asm/nonmatching/./split2/_bhEne05_MV13.src");

INLINE_ASM(_bhEne05_MV14, 0x5c, "asm/nonmatching/./split2/_bhEne05_MV14.src");

// MERGE_LIST([["h'03800368", 872], ["h'00000380", 896], ["h'00040000", '_lbl_8C06CD50'], ["h'00010000", '_lbl_8C06CD54'], ['_bhGetGroundPosition', '_lbl_8C06CD58'], ['_bhCheckFloorNum', '_lbl_8C06CD5C']]);
INLINE_ASM(_bhEne05_MV15, 0x2b2, "asm/nonmatching/./split2/_bhEne05_MV15.src");

// MERGE_LIST([["h'000003D4", 980], ['_lbl_8C132E28', '_lbl_8C06D004'], ["h'001A0000", '_lbl_8C06D008'], ['_plp', '_lbl_8C06D00C'], ['_bhEne_CheckDirTarget', '_lbl_8C06D010'], ["h'41800000", '_lbl_8C06D014'], ["h'BFFFFFFF", '_lbl_8C06D018'], ["h'0000CCCC", '_lbl_8C06D01C'], ["h'40000088", 136], ["h'03D84000", 16384], ["h'036C03D8", 984], ["h'0E38036C", 876], ["h'02E80E38", 3640], ["h'036802E8", 744], ["h'03D40368", 872]]);
INLINE_ASM(_bhEne05_MV16, 0xc0, "asm/nonmatching/./split2/_bhEne05_MV16.src");

// MERGE_LIST([["h'0380036C", 876], ["h'03D40380", 896], ["h'000003D4", 980], ["h'00040000", '_lbl_8C06D0C8'], ["h'0000B333", '_lbl_8C06D0CC'], ["h'00010000", '_lbl_8C06D0D0'], ['_rand', '_lbl_8C06D0D4'], ["h'47000000", '_lbl_8C06D0D8'], ["h'41A00000", '_lbl_8C06D0DC'], ["h'036C0368", 872]]);
INLINE_ASM(_bhEne05_MV17, 0x27c, "asm/nonmatching/./split2/_bhEne05_MV17.src");

// MERGE_LIST([["h'036C03D8", 984], ["h'0E38036C", 876], ["h'03680E38", 3640], ["h'03D40368", 872], ["h'000003D4", 980], ["h'001A0000", '_lbl_8C06D328'], ['_plp', '_lbl_8C06D32C'], ['_bhEne_CheckDirTarget', '_lbl_8C06D330'], ["h'BFFFFFFF", '_lbl_8C06D334'], ["h'0000CCCC", '_lbl_8C06D338']]);
INLINE_ASM(_bhEne05_Nage, 0x4, "asm/nonmatching/./split2/_bhEne05_Nage.src");

INLINE_ASM(_func_8C06D31A, 0x4, "asm/nonmatching/./split2/_func_8C06D31A.src");

INLINE_ASM(_func_8C06D31E, 0x46a, "asm/nonmatching/./split2/_func_8C06D31E.src");

// MERGE_LIST([["h'02E80368", 872], ["h'008002E8", 744], ["h'00000080", 128], ["h'00040000", '_lbl_8C06D7AC'], ["h'01000000", '_lbl_8C06D7B0'], ['_bhEne05_DamageMode2', '_lbl_8C06D7B4']]);
INLINE_ASM(_bhEne05_DG00, 0x11e, "asm/nonmatching/./split2/_bhEne05_DG00.src");

// MERGE_LIST([["h'000003D4", 980], ['_bhEne_AddNullTrans', '_lbl_8C06D8E0'], ["h'FFFBFFFF", '_lbl_8C06D8C4'], ['_hu_017', '_lbl_8C06D8E4'], ["h'00008000", '_lbl_8C06D8C8'], ["h'FF3FFFFF", '_lbl_8C06D8E8'], ["h'00010000", '_lbl_8C06D8CC'], ["h'00C00000", '_lbl_8C06D8D0'], ['_lbl_8C14BA5C', '_lbl_8C06D8DC'], ["h'00080000", '_lbl_8C06D8D4'], ['_bhEne05_DustEffect', '_lbl_8C06D8D8'], ["h'036C0368", 872], ["h'03D4036C", 876]]);
INLINE_ASM(_bhEne05_DG01, 0x4, "asm/nonmatching/./split2/_bhEne05_DG01.src");

INLINE_ASM(_bhEne05_DG02, 0xb0, "asm/nonmatching/./split2/_bhEne05_DG02.src");

// MERGE_LIST([["h'03D40368", 872], ["h'000003D4", 980], ["h'00040000", '_lbl_8C06DA10'], ["h'00008000", '_lbl_8C06DA14'], ["h'00010000", '_lbl_8C06DA18']]);
INLINE_ASM(_bhEne05_DG03, 0x80, "asm/nonmatching/./split2/_bhEne05_DG03.src");

// MERGE_LIST([["h'03D40368", 872], ["h'000003D4", 980], ["h'00040000", '_lbl_8C06DA10'], ["h'00008000", '_lbl_8C06DA14'], ["h'00010000", '_lbl_8C06DA18']]);
INLINE_ASM(_bhEne05_DG04, 0xa8, "asm/nonmatching/./split2/_bhEne05_DG04.src");

// MERGE_LIST([["h'036C0368", 872], ["h'03D4036C", 876], ["h'000003D4", 980], ["h'00008000", '_lbl_8C06DACC'], ["h'00010000", '_lbl_8C06DAD0']]);
INLINE_ASM(_bhEne05_DG05, 0x1ec, "asm/nonmatching/./split2/_bhEne05_DG05.src");

// MERGE_LIST([["h'0E3802E8", 744], ["h'03680E38", 3640], ["h'00000368", 872], ["h'3F400000", '_lbl_8C06DCA4'], ['_bhEne05_CheckHikkaki', '_lbl_8C06DCA8'], ["h'41A00000", '_lbl_8C06DCAC'], ['_plp', '_lbl_8C06DCB0'], ['_bhEne_CheckDirTarget', '_lbl_8C06DCB4'], ["h'40000000", '_lbl_8C06DCB8']]);
INLINE_ASM(_bhEne05_DG06, 0x1c2, "asm/nonmatching/./split2/_bhEne05_DG06.src");

INLINE_ASM(_bhEne05_DG07, 0x1ce, "asm/nonmatching/./split2/_bhEne05_DG07.src");

// MERGE_LIST([["h'036803D4", 980], ["h'C2780368", 872], ['_hu_017', '_lbl_8C06E034'], ['_bhEne_AddNullTrans', '_lbl_8C06E038'], ["h'FF3FFFFF", '_lbl_8C06E03C']]);
INLINE_ASM(_bhEne05_DG08, 0x250, "asm/nonmatching/./split2/_bhEne05_DG08.src");

// MERGE_LIST([["h'038403D4", 980], ["h'FEFF0384", 900], ["h'0368FEFF", 65279], ["h'036C0368", 872], ["h'02E8036C", 876], ["h'000002E8", 744], ["h'00040000", '_lbl_8C06E290'], ["h'40A00000", '_lbl_8C06E294'], ["h'00080000", '_lbl_8C06E298']]);
INLINE_ASM(_bhEne05_DG09, 0x27c, "asm/nonmatching/./split2/_bhEne05_DG09.src");

// MERGE_LIST([["h'038403D4", 980], ["h'FEFF0384", 900], ["h'0368FEFF", 65279], ["h'036C0368", 872], ["h'02E8036C", 876], ["h'000002E8", 744], ["h'00040000", '_lbl_8C06E514'], ["h'40A00000", '_lbl_8C06E518'], ["h'00100000", '_lbl_8C06E51C']]);
INLINE_ASM(_bhEne05_DG10, 0x44a, "asm/nonmatching/./split2/_bhEne05_DG10.src");

// MERGE_LIST([["h'036803D4", 980], ["h'02E80368", 872], ['_hu_017', '_lbl_8C06E9C8'], ['_bhEne_AddNullTrans', '_lbl_8C06E9CC']]);
INLINE_ASM(_bhEne05_DG11, 0x278, "asm/nonmatching/./split2/_bhEne05_DG11.src");

// MERGE_LIST([["h'02E803D4", 980], ['_hu_017', '_lbl_8C06ECA0'], ['_bhEne_AddNullTrans', '_lbl_8C06ECA4'], ["h'FF3FFFFF", '_lbl_8C06ECA8']]);
INLINE_ASM(_bhEne05_DG12, 0x3a6, "asm/nonmatching/./split2/_bhEne05_DG12.src");

// MERGE_LIST([["h'036803D4", 980], ["h'C2780368", 872], ['_hu_017', '_lbl_8C06EF60'], ['_bhEne_AddNullTrans', '_lbl_8C06EF64'], ["h'FF3FFFFF", '_lbl_8C06EF68']]);
INLINE_ASM(_bhEne05_DG13, 0x236, "asm/nonmatching/./split2/_bhEne05_DG13.src");

// MERGE_LIST([["h'02D803D4", 980], ['_hu_016', '_lbl_8C06F244'], ['_bhEne_AddNullTrans', '_lbl_8C06F248'], ["h'FF3FFFFF", '_lbl_8C06F24C']]);
INLINE_ASM(_bhEne05_ChainDamage, 0xbc, "asm/nonmatching/./split2/_bhEne05_ChainDamage.src");

// MERGE_LIST([["h'00003333", 13107], ["h'43B40000", '_lbl_8C06F260'], ['_lbl_8C14DF84', '_lbl_8C06F264'], ['_lbl_8C070928', '_lbl_8C06F268'], ["h'41400000", '_lbl_8C06F258'], ['_bhEne05_SetMotionFlg', '_lbl_8C06F26C'], ["h'FEFFFFFF", '_lbl_8C06F270'], ['_rand', '_lbl_8C06F250'], ["h'47000000", '_lbl_8C06F254'], ["h'008002D8", 728], ["h'02E80080", 128], ["h'037802E8", 744], ["h'33330378", 888], ["h'47800000", '_lbl_8C06F25C']]);
INLINE_ASM(_bhEne05_Die, 0x54, "asm/nonmatching/./split2/_bhEne05_Die.src");

INLINE_ASM(_bhEne05_DD00, 0x1ae, "asm/nonmatching/./split2/_bhEne05_DD00.src");

// MERGE_LIST([["h'03D40368", 872], ["h'038003D4", 980], ["h'036C0380", 896], ['_lbl_8C14CF14', '_lbl_8C06F4BC'], ['_bhEne_BloodPool', '_lbl_8C06F4C0'], ["h'0000B333", '_lbl_8C06F4C4'], ['_rand', '_lbl_8C06F4C8'], ["h'47000000", '_lbl_8C06F4CC'], ["h'43160000", '_lbl_8C06F4D0'], ["h'FF3FFFFF", '_lbl_8C06F4D4']]);
INLINE_ASM(_bhEne05_DD01, 0x22e, "asm/nonmatching/./split2/_bhEne05_DD01.src");

INLINE_ASM(_bhEne05_DD02, 0x188, "asm/nonmatching/./split2/_bhEne05_DD02.src");

// MERGE_LIST([['_lbl_8C14CF14', '_lbl_8C06F800'], ['_bhEne_BloodPool', '_lbl_8C06F804']]);
INLINE_ASM(_bhEne05_DD03, 0x1b8, "asm/nonmatching/./split2/_bhEne05_DD03.src");

INLINE_ASM(_bhEne05_DD04, 0x440, "asm/nonmatching/./split2/_bhEne05_DD04.src");

// MERGE_LIST([["h'00010000", '_lbl_8C06FE80'], ["h'0000B333", '_lbl_8C06FE84'], ['_rand', '_lbl_8C06FE88'], ["h'47000000", '_lbl_8C06FE8C'], ["h'43160000", '_lbl_8C06FE90'], ["h'FF3FFFFF", '_lbl_8C06FE94'], ["h'036C0380", 896], ["h'036803D4", 980], ["h'03800368", 872]]);
INLINE_ASM(_bhEne05_DD05, 0x26e, "asm/nonmatching/./split2/_bhEne05_DD05.src");

// MERGE_LIST([["h'038003D4", 980], ["h'03680380", 896], ['_rand', '_lbl_8C070138'], ["h'47000000", '_lbl_8C07013C'], ["h'43160000", '_lbl_8C070140'], ["h'FF3FFFFF", '_lbl_8C070144']]);
INLINE_ASM(_bhEne05_DD06, 0x168, "asm/nonmatching/./split2/_bhEne05_DD06.src");

// MERGE_LIST([["h'43160000", '_lbl_8C0702BC'], ["h'038003D4", 980], ["h'02E80380", 896], ["h'47000000", '_lbl_8C0702B8'], ['_rand', '_lbl_8C0702B4']]);
INLINE_ASM(_bhEne05_DD07, 0x3b0, "asm/nonmatching/./split2/_bhEne05_DD07.src");

// MERGE_LIST([["h'036803D4", 980], ["h'03800368", 872], ["h'036C0380", 896], ["h'00010000", '_lbl_8C070614'], ["h'0000B333", '_lbl_8C070618'], ['_rand', '_lbl_8C07061C'], ["h'47000000", '_lbl_8C070620'], ["h'43160000", '_lbl_8C070624']]);
INLINE_ASM(_bhEne05_DD08, 0x278, "asm/nonmatching/./split2/_bhEne05_DD08.src");

// MERGE_LIST([["h'038003D4", 980], ["h'02E80380", 896], ['_rand', '_lbl_8C0708C4'], ["h'47000000", '_lbl_8C0708C8'], ["h'43160000", '_lbl_8C0708CC'], ["h'FF3FFFFF", '_lbl_8C0708D0']]);
INLINE_ASM(_bhEne05_SearchPlayer, 0x156, "asm/nonmatching/./split2/_bhEne05_SearchPlayer.src");

// MERGE_LIST([["h'03E002E8", 744], ["h'02D803E0", 992]]);
INLINE_ASM(_func_8C070928, 0x2a, "asm/nonmatching/./split2/_func_8C070928.src");

// MERGE_LIST([["h'2FE602D8", 728]]);
INLINE_ASM(_bhEne05_SetMotionFlg, 0x56, "asm/nonmatching/./split2/_bhEne05_SetMotionFlg.src");

INLINE_ASM(_bhEne05_FixedLegPos, 0x1a0, "asm/nonmatching/./split2/_bhEne05_FixedLegPos.src");

INLINE_ASM(_bhEne05_CheckWall, 0x3e8, "asm/nonmatching/./split2/_bhEne05_CheckWall.src");

// MERGE_LIST([['_njCalcVector', '_lbl_8C070F60'], ['_njRotateY', '_lbl_8C070F5C'], ['_njUnitMatrix', '_lbl_8C070F58']]);
INLINE_ASM(_bhEne05_CheckLeaningWall, 0x1a0, "asm/nonmatching/./split2/_bhEne05_CheckLeaningWall.src");

INLINE_ASM(_bhEne05_FloorCollision, 0x110, "asm/nonmatching/./split2/_bhEne05_FloorCollision.src");

INLINE_ASM(_bhEne05_SetWeponAtr, 0x88, "asm/nonmatching/./split2/_bhEne05_SetWeponAtr.src");

INLINE_ASM(_bhEne05_InitDamage, 0x48c, "asm/nonmatching/./split2/_bhEne05_InitDamage.src");

// MERGE_LIST([["h'C000A000", 40960], ["h'02E8C000", 49152], ["h'800002E8", 744], ["h'03908000", 32768], ["h'036C0390", 912], ['_njSin', '_lbl_8C071768'], ['_njCos', '_lbl_8C07176C'], ['_bhEne_CheckEventAtr', '_lbl_8C071770'], ["h'02000000", '_lbl_8C071774']]);
INLINE_ASM(_bhEne05_WaterEffect, 0x1aa, "asm/nonmatching/./split2/_bhEne05_WaterEffect.src");

// MERGE_LIST([['_njUnitMatrix', '_lbl_8C0718A0'], ['_njRotateY', '_lbl_8C0718A4'], ['_bhSetEffectTb', '_lbl_8C0718C0'], ['_njCalcVector', '_lbl_8C0718A8'], ["h'0001ED18", '_lbl_8C0718AC'], ["h'0001ED20", '_lbl_8C0718B0'], ["h'0001ED14", '_lbl_8C0718BC'], ["h'0001ED24", '_lbl_8C0718B4'], ["h'0001ED28", '_lbl_8C0718B8']]);
INLINE_ASM(_func_8C07189E, 0x1b4, "asm/nonmatching/./split2/_func_8C07189E.src");

// MERGE_LIST([["h'0001ED2C", '_lbl_8C071B00'], ["h'0001ED14", '_lbl_8C071B04'], ['_bhSetEffectTb', '_lbl_8C071B08'], ['_eff', '_lbl_8C071B0C'], ["h'04DC0103", 259], ["h'008804DC", 1244], ["h'02D80088", 136], ["h'011802D8", 728], ["h'04B00118", 280], ["h'11F404B0", 1200], ['_sys', '_lbl_8C071AE8'], ["h'0001ED18", '_lbl_8C071AEC'], ["h'0001ED20", '_lbl_8C071AF0'], ["h'0001ED24", '_lbl_8C071AF4'], ["h'0001ED28", '_lbl_8C071AF8'], ["h'3F000000", '_lbl_8C071AFC']]);
INLINE_ASM(_func_8C071A52, 0x4, "asm/nonmatching/./split2/_func_8C071A52.src");

INLINE_ASM(_bhEne05_CheckJump, 0x39a, "asm/nonmatching/./split2/_bhEne05_CheckJump.src");

INLINE_ASM(_bhEne05_CheckBackAttack, 0x244, "asm/nonmatching/./split2/_bhEne05_CheckBackAttack.src");

// MERGE_LIST([["h'44000578", 1400], ['_bhCheckWallType', '_lbl_8C07209C'], ["h'42200000", '_lbl_8C0720A0'], ['_njSqrt', '_lbl_8C0720A4'], ['_sys', '_lbl_8C0720A8'], ["h'0001B130", '_lbl_8C0720AC'], ['_njAddVector', '_lbl_8C0720B0']]);
INLINE_ASM(_bhEne05_CheckHikkaki, 0x8c, "asm/nonmatching/./split2/_bhEne05_CheckHikkaki.src");

INLINE_ASM(_bhEne05_CheckPlyRoute, 0xcc, "asm/nonmatching/./split2/_bhEne05_CheckPlyRoute.src");

// MERGE_LIST([['_njAddVector', '_lbl_8C0721E0'], ["h'05644400", 17408], ['_plp', '_lbl_8C0721CC'], ['_bhCollisionCheckLine3', '_lbl_8C0721D0'], ["h'3DCCCCCD", '_lbl_8C0721D4'], ['_bhCheckWallType', '_lbl_8C0721D8'], ["h'41C80000", '_lbl_8C0721DC']]);
INLINE_ASM(_bhEne05_HitMark, 0x37e, "asm/nonmatching/./split2/_bhEne05_HitMark.src");

// MERGE_LIST([["h'008402D8", 728], ["h'04000084", 132], ["h'10100400", 1024], ["h'FF201010", '_lbl_8C072514'], ['_npSetAllMatColor', '_lbl_8C072518']]);
INLINE_ASM(_bhEne05_DustEffect, 0x4, "asm/nonmatching/./split2/_bhEne05_DustEffect.src");

INLINE_ASM(_func_8C07250E, 0x22a, "asm/nonmatching/./split2/_func_8C07250E.src");

INLINE_ASM(_bhEne05s, 0x8e, "asm/nonmatching/./split2/_bhEne05s.src");

// MERGE_LIST([['_njCalcVector', '_lbl_8C072850'], ["h'02E80340", 832], ['_bhEne05s_Mode0', '_lbl_8C07284C'], ['_bhEne03_Collision', '_lbl_8C072854']]);
INLINE_ASM(_bhEne05s_Init, 0x3a, "asm/nonmatching/./split2/_bhEne05s_Init.src");

// MERGE_LIST([['_bhEne_CallocWork', '_lbl_8C072858'], ["h'DF8802E8", 744]]);
INLINE_ASM(_bhEne05s_Move, 0x12, "asm/nonmatching/./split2/_bhEne05s_Move.src");

// MERGE_LIST([['_bhEne05s_MoveMode2', '_lbl_8C07285C']]);
INLINE_ASM(_bhEne05s_MV00, 0x4, "asm/nonmatching/./split2/_bhEne05s_MV00.src");

INLINE_ASM(_bhEne05s_MV01, 0x2b4, "asm/nonmatching/./split2/_bhEne05s_MV01.src");

// MERGE_LIST([["h'03D80340", 832], ["h'03D403D8", 984], ["h'02E403D4", 980], ["h'40A00000", '_lbl_8C072B1C'], ['_bhEne_SetBloodEffect4', '_lbl_8C072B20']]);
INLINE_ASM(_bhEne05s_MV02, 0x1a2, "asm/nonmatching/./split2/_bhEne05s_MV02.src");

INLINE_ASM(_bhEne05s_FloorCollision, 0x100, "asm/nonmatching/./split2/_bhEne05s_FloorCollision.src");

INLINE_ASM(_bhEne06, 0xec, "asm/nonmatching/./split2/_bhEne06.src");

INLINE_ASM(_bhEne06_Init, 0x34c, "asm/nonmatching/./split2/_bhEne06_Init.src");

INLINE_ASM(_func_8C0731A4, 0x12, "asm/nonmatching/./split2/_func_8C0731A4.src");

// MERGE_LIST([['_lbl_8C14E44C', '_lbl_8C0732AC']]);
INLINE_ASM(_func_8C0731B6, 0x136, "asm/nonmatching/./split2/_func_8C0731B6.src");

INLINE_ASM(_func_8C0732EC, 0x32, "asm/nonmatching/./split2/_func_8C0732EC.src");

// MERGE_LIST([["h'41A00000", '_lbl_8C073420'], ['_bhEne06_SearchPlayer', '_lbl_8C07341C'], ["h'036802E8", 744]]);
INLINE_ASM(_bhEne06_Move, 0x56, "asm/nonmatching/./split2/_bhEne06_Move.src");

// MERGE_LIST([['_lbl_8C074ADC', '_lbl_8C073428'], ['_bhEne06_MoveMode2', '_lbl_8C073424']]);
INLINE_ASM(_bhEne06_MV00, 0x130, "asm/nonmatching/./split2/_bhEne06_MV00.src");

// MERGE_LIST([["h'42B40000", '_lbl_8C073558'], ["h'03D803D4", 980]]);
INLINE_ASM(_bhEne06_MV01, 0x22c, "asm/nonmatching/./split2/_bhEne06_MV01.src");

INLINE_ASM(_bhEne06_MV02, 0x3e2, "asm/nonmatching/./split2/_bhEne06_MV02.src");

// MERGE_LIST([["h'036802E8", 744], ['_bhEne06_SetRinpunEffect', '_lbl_8C073B48'], ["h'41F00000", '_lbl_8C073B4C']]);
INLINE_ASM(_bhEne06_MV03, 0x396, "asm/nonmatching/./split2/_bhEne06_MV03.src");

// MERGE_LIST([["h'000002E8", 744], ['_bhEne06_SetRinpunEffect', '_lbl_8C073E7C']]);
INLINE_ASM(_bhEne06_MV04, 0x4, "asm/nonmatching/./split2/_bhEne06_MV04.src");

INLINE_ASM(_bhEne06_MV05, 0x220, "asm/nonmatching/./split2/_bhEne06_MV05.src");

// MERGE_LIST([["h'03D4F1C8", 61896], ["h'039003D4", 980], ["h'00000390", 912], ['__divls', '_lbl_8C074098'], ['_njSin', '_lbl_8C07409C'], ['_njCos', '_lbl_8C0740A0']]);
INLINE_ASM(_bhEne06_MV06, 0x4, "asm/nonmatching/./split2/_bhEne06_MV06.src");

INLINE_ASM(_bhEne06_MV07, 0x4, "asm/nonmatching/./split2/_bhEne06_MV07.src");

INLINE_ASM(_bhEne06_MV08, 0x1ac, "asm/nonmatching/./split2/_bhEne06_MV08.src");

INLINE_ASM(_bhEne06_MV09, 0x24e, "asm/nonmatching/./split2/_bhEne06_MV09.src");

// MERGE_LIST([["h'03DC02E8", 744], ["h'000003DC", 988], ["h'00012302", '_lbl_8C0744A8'], ['_bhEne_CallSE', '_lbl_8C0744AC']]);
INLINE_ASM(_bhEne06_MV10, 0x25c, "asm/nonmatching/./split2/_bhEne06_MV10.src");

// MERGE_LIST([["h'03DC02E8", 744], ["h'230203DC", 988], ["h'00012302", '_lbl_8C074710'], ['_bhEne_CallSE', '_lbl_8C074714']]);
INLINE_ASM(_bhEne06_Nage, 0x12, "asm/nonmatching/./split2/_bhEne06_Nage.src");

// MERGE_LIST([['_lbl_8C14E47C', '_lbl_8C074718']]);
INLINE_ASM(_func_8C0746DC, 0x400, "asm/nonmatching/./split2/_func_8C0746DC.src");

// MERGE_LIST([['_rom', '_lbl_8C074B94'], ['_lbl_8C14E054', '_lbl_8C074B98'], ['_bhSetEnemy', '_lbl_8C074B9C']]);
INLINE_ASM(_func_8C074ADC, 0x866, "asm/nonmatching/./split2/_func_8C074ADC.src");

// MERGE_LIST([['_lbl_8C14E488', '_lbl_8C075358']]);
INLINE_ASM(_func_8C075342, 0x2ee, "asm/nonmatching/./split2/_func_8C075342.src");

// MERGE_LIST([["h'02E80368", 872], ["h'03D402E8", 744], ["h'038003D4", 980], ["h'CCCD0380", 896], ["h'3E4CCCCD", '_lbl_8C075668'], ['_lbl_8C14E09C', '_lbl_8C07566C'], ['_bhEne_BloodPool', '_lbl_8C075670']]);
INLINE_ASM(_func_8C075630, 0x2d2, "asm/nonmatching/./split2/_func_8C075630.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'038003D4", 980], ["h'CCCD0380", 896], ["h'3E4CCCCD", '_lbl_8C075938'], ['_lbl_8C14E09C', '_lbl_8C07593C'], ['_bhEne_BloodPool', '_lbl_8C075940']]);
INLINE_ASM(_func_8C075902, 0x2e2, "asm/nonmatching/./split2/_func_8C075902.src");

INLINE_ASM(_func_8C075BE4, 0xc2, "asm/nonmatching/./split2/_func_8C075BE4.src");

// MERGE_LIST([["h'02E802D8", 728], ["h'008802E8", 744], ["h'03800088", 136], ["h'23000380", 896], ["h'036C2300", 8960], ['_lbl_8C14E048', '_lbl_8C075D50'], ["h'00008000", '_lbl_8C075D54'], ['_bhEne_CallSE', '_lbl_8C075D58']]);
INLINE_ASM(_bhEne06_DD04, 0x4a, "asm/nonmatching/./split2/_bhEne06_DD04.src");

// MERGE_LIST([['_bhEne_BloodPool', '_lbl_8C075D60'], ["h'00008000", '_lbl_8C075D54'], ["h'E048036C", 876], ['_lbl_8C14E09C', '_lbl_8C075D5C']]);
INLINE_ASM(_bhEne06_SearchPlayer, 0x7c, "asm/nonmatching/./split2/_bhEne06_SearchPlayer.src");

INLINE_ASM(_bhEne06_CollisionWalls, 0x1ec, "asm/nonmatching/./split2/_bhEne06_CollisionWalls.src");

INLINE_ASM(_bhEne06_FloorCollision, 0xf8, "asm/nonmatching/./split2/_bhEne06_FloorCollision.src");

INLINE_ASM(_bhEne06_CheckLeaningWall, 0x168, "asm/nonmatching/./split2/_bhEne06_CheckLeaningWall.src");

INLINE_ASM(_bhEne06_AvoidWall, 0x4d4, "asm/nonmatching/./split2/_bhEne06_AvoidWall.src");

// MERGE_LIST([["h'000003CC", 972], ["h'C0A00000", '_lbl_8C0766BC'], ['_bhCheckWallType', '_lbl_8C0766C0']]);
INLINE_ASM(_bhEne06_PlayerControl, 0x1b4, "asm/nonmatching/./split2/_bhEne06_PlayerControl.src");

INLINE_ASM(_bhEne06_SetRinpunEffect, 0x1ac, "asm/nonmatching/./split2/_bhEne06_SetRinpunEffect.src");

INLINE_ASM(_bhEne06_HitMark, 0x318, "asm/nonmatching/./split2/_bhEne06_HitMark.src");

INLINE_ASM(_bhEne06_DeadCheck, 0x1a2, "asm/nonmatching/./split2/_bhEne06_DeadCheck.src");

INLINE_ASM(_func_8C076EA6, 0x91e, "asm/nonmatching/./split2/_func_8C076EA6.src");

INLINE_ASM(_bhEne07, 0x114, "asm/nonmatching/./split2/_bhEne07.src");

INLINE_ASM(_bhEne07_Init, 0x2fc, "asm/nonmatching/./split2/_bhEne07_Init.src");

// MERGE_LIST([['_lbl_8C14E620', '_lbl_8C077BF8'], ["h'02E8040C", 1036], ["h'000002E8", 744], ["h'4479C000", '_lbl_8C077BEC'], ['_bhCollisionCheckLine', '_lbl_8C077BF0'], ["h'00500000", '_lbl_8C077BF4']]);
INLINE_ASM(_bhEne07_Brain, 0x2c, "asm/nonmatching/./split2/_bhEne07_Brain.src");

INLINE_ASM(_bhEne07_BR00, 0x310, "asm/nonmatching/./split2/_bhEne07_BR00.src");

// MERGE_LIST([["h'008802EC", 748], ["h'02E80088", 136], ["h'010002E8", 744], ["h'0001B134", '_lbl_8C077FD4'], ["h'00010004", '_lbl_8C077FD8'], ["h'00010000", '_lbl_8C077FDC']]);
INLINE_ASM(_bhEne07_BR01, 0x6e, "asm/nonmatching/./split2/_bhEne07_BR01.src");

// MERGE_LIST([['_plp', '_lbl_8C077FE0'], ["h'00400000", '_lbl_8C077FE4'], ['_sys', '_lbl_8C077FE8'], ['_rand', '_lbl_8C077FEC'], ["h'010002E8", 744], ["h'012C0100", 256], ["h'47000000", '_lbl_8C077FF0'], ["h'0000012C", 300], ["h'43960000", '_lbl_8C077FF4']]);
INLINE_ASM(_bhEne07_Move, 0x82, "asm/nonmatching/./split2/_bhEne07_Move.src");

INLINE_ASM(_bhEne07_MV00, 0x150, "asm/nonmatching/./split2/_bhEne07_MV00.src");

INLINE_ASM(_bhEne07_MV01, 0x178, "asm/nonmatching/./split2/_bhEne07_MV01.src");

INLINE_ASM(_bhEne07_MV02, 0x290, "asm/nonmatching/./split2/_bhEne07_MV02.src");

INLINE_ASM(_bhEne07_MV03, 0x9c, "asm/nonmatching/./split2/_bhEne07_MV03.src");

// MERGE_LIST([['_bhEne_DirTarget', '_lbl_8C078640'], ["h'03D40368", 872], ["h'071C03D4", 980], ["h'8000071C", 1820], ["h'00008000", '_lbl_8C078628'], ["h'00100000", '_lbl_8C07862C'], ['_rand', '_lbl_8C078630'], ["h'47000000", '_lbl_8C078634'], ["h'427C0000", '_lbl_8C078638'], ['_plp', '_lbl_8C07863C']]);
INLINE_ASM(_bhEne07_MV04, 0x302, "asm/nonmatching/./split2/_bhEne07_MV04.src");

// MERGE_LIST([['_lbl_8C07AF08', '_lbl_8C078918']]);
INLINE_ASM(_bhEne07_MV05, 0x21a, "asm/nonmatching/./split2/_bhEne07_MV05.src");

// MERGE_LIST([["h'03D403CC", 972], ["h'02E803D4", 980], ["h'BE99999A", '_lbl_8C078BE0']]);
INLINE_ASM(_bhEne07_MV06, 0x4, "asm/nonmatching/./split2/_bhEne07_MV06.src");

INLINE_ASM(_bhEne07_MV07, 0x4, "asm/nonmatching/./split2/_bhEne07_MV07.src");

INLINE_ASM(_bhEne07_MV08, 0x166, "asm/nonmatching/./split2/_bhEne07_MV08.src");

// MERGE_LIST([["h'00000390", 912], ["h'41000000", '_lbl_8C078CBC'], ["h'039002E8", 744]]);
INLINE_ASM(_bhEne07_Nage, 0x12, "asm/nonmatching/./split2/_bhEne07_Nage.src");

// MERGE_LIST([['_bhEne07_NageMode2', '_lbl_8C078CC0']]);
INLINE_ASM(_bhEne07_NG00, 0x34c, "asm/nonmatching/./split2/_bhEne07_NG00.src");

INLINE_ASM(_bhEne07_NG01, 0x3dc, "asm/nonmatching/./split2/_bhEne07_NG01.src");

INLINE_ASM(_bhEne07_Damage, 0x2c4, "asm/nonmatching/./split2/_bhEne07_Damage.src");

INLINE_ASM(_func_8C07967C, 0x4, "asm/nonmatching/./split2/_func_8C07967C.src");

INLINE_ASM(_bhEne07_Die, 0x12, "asm/nonmatching/./split2/_bhEne07_Die.src");

// MERGE_LIST([['_bhEne07_DeadMode2', '_lbl_8C0796D4']]);
INLINE_ASM(_bhEne07_DD00, 0x398, "asm/nonmatching/./split2/_bhEne07_DD00.src");

// MERGE_LIST([["h'038003D4", 980], ["h'02E80380", 896], ["h'E5E002E8", 744], ['_lbl_8C14E5E0', '_lbl_8C079A70'], ['_bhEne_BloodPool', '_lbl_8C079A74'], ["h'3E4CCCCD", '_lbl_8C079A78']]);
INLINE_ASM(_bhEne07_DD01, 0x3a4, "asm/nonmatching/./split2/_bhEne07_DD01.src");

// MERGE_LIST([["h'038003D4", 980], ["h'02E80380", 896], ["h'E5E002E8", 744], ['_lbl_8C14E5E0', '_lbl_8C079E14'], ['_bhEne_BloodPool', '_lbl_8C079E18'], ["h'3E4CCCCD", '_lbl_8C079E1C']]);
INLINE_ASM(_bhEne07_DD02, 0x4a6, "asm/nonmatching/./split2/_bhEne07_DD02.src");

// MERGE_LIST([["h'038003D4", 980], ["h'02E80380", 896], ["h'000002E8", 744], ['_lbl_8C14E5E0', '_lbl_8C07A2BC'], ['_bhEne_BloodPool', '_lbl_8C07A2C0'], ["h'3E4CCCCD", '_lbl_8C07A2C4']]);
INLINE_ASM(_bhEne07_DD03, 0x4a8, "asm/nonmatching/./split2/_bhEne07_DD03.src");

// MERGE_LIST([["h'038003D4", 980], ["h'02E80380", 896], ["h'000002E8", 744], ['_lbl_8C14E5E0', '_lbl_8C07A75C'], ['_bhEne_BloodPool', '_lbl_8C07A760'], ["h'3E4CCCCD", '_lbl_8C07A764']]);
INLINE_ASM(_bhEne07_DD04, 0x2ec, "asm/nonmatching/./split2/_bhEne07_DD04.src");

// MERGE_LIST([["h'02E80368", 872], ["h'03D402E8", 744], ["h'038003D4", 980], ["h'23080380", 896], ["h'00012308", '_lbl_8C07AA48'], ['_bhEne_CallSE', '_lbl_8C07AA4C'], ["h'3E4CCCCD", '_lbl_8C07AA50'], ["h'00010000", '_lbl_8C07AA54'], ['_lbl_8C14E5E0', '_lbl_8C07AA58'], ['_bhEne_BloodPool', '_lbl_8C07AA5C']]);
INLINE_ASM(_bhEne07_DD05, 0x2f8, "asm/nonmatching/./split2/_bhEne07_DD05.src");

// MERGE_LIST([["h'02E80368", 872], ["h'03D402E8", 744], ["h'038003D4", 980], ["h'02D80380", 896], ["h'00012308", '_lbl_8C07AD5C'], ['_bhEne_CallSE', '_lbl_8C07AD60'], ["h'3E4CCCCD", '_lbl_8C07AD64'], ["h'00010000", '_lbl_8C07AD68'], ['_lbl_8C14E5E0', '_lbl_8C07AD6C'], ['_bhEne_BloodPool', '_lbl_8C07AD70']]);
INLINE_ASM(_bhEne07_DD06, 0x78, "asm/nonmatching/./split2/_bhEne07_DD06.src");

INLINE_ASM(_bhEne07_SearchPlayer, 0x86, "asm/nonmatching/./split2/_bhEne07_SearchPlayer.src");

// MERGE_LIST([['_plp', '_lbl_8C07AEE8'], ['_njSqrt', '_lbl_8C07AEF0'], ["h'400002E8", 744], ['_bhCollisionCheckLine', '_lbl_8C07AEEC']]);
INLINE_ASM(_bhEne07_CollisionWalls, 0x66, "asm/nonmatching/./split2/_bhEne07_CollisionWalls.src");

// MERGE_LIST([['_bhEne03_Collision', '_lbl_8C07AEF4']]);
INLINE_ASM(_bhEne07_FloorCollision, 0x7c, "asm/nonmatching/./split2/_bhEne07_FloorCollision.src");

// MERGE_LIST([["h'3F666666", '_lbl_8C07AF00'], ["h'400002E8", 744], ["h'FFDFFFFF", '_lbl_8C07AF04'], ["h'11FC4000", 16384], ['_bhCollisionCheckLine2', '_lbl_8C07AEF8'], ['_bhGetHitCollisionNormal', '_lbl_8C07AEFC']]);
INLINE_ASM(_bhEne07_CheckLeaningWall, 0x4, "asm/nonmatching/./split2/_bhEne07_CheckLeaningWall.src");

INLINE_ASM(_func_8C07AEE4, 0x252, "asm/nonmatching/./split2/_func_8C07AEE4.src");

INLINE_ASM(_bhEne07_AvoidWall, 0x520, "asm/nonmatching/./split2/_bhEne07_AvoidWall.src");

// MERGE_LIST([["h'02D803CC", 972], ['_bhCheckWallType', '_lbl_8C07B6F0']]);
INLINE_ASM(_bhEne07_PlayerBloodEffect, 0xb2, "asm/nonmatching/./split2/_bhEne07_PlayerBloodEffect.src");

INLINE_ASM(_bhEne07_PlayerControl, 0x284, "asm/nonmatching/./split2/_bhEne07_PlayerControl.src");

INLINE_ASM(_bhEne07_ObjEdge, 0x1d0, "asm/nonmatching/./split2/_bhEne07_ObjEdge.src");

INLINE_ASM(_bhEne07_CalcAtariOffset, 0x104, "asm/nonmatching/./split2/_bhEne07_CalcAtariOffset.src");

INLINE_ASM(_bhEne08, 0x44, "asm/nonmatching/./split2/_bhEne08.src");

// MERGE_LIST([['_bhCalcModel', '_lbl_8C07BDA0'], ["h'03740388", 904], ['_bhEne08_Mode0', '_lbl_8C07BD8C'], ['_bhSetMotion', '_lbl_8C07BD90'], ["h'40A00000", '_lbl_8C07BD94'], ['_bhEne03_Collision', '_lbl_8C07BD98'], ['_bhEne_CheckEnemiesBall', '_lbl_8C07BD9C']]);
INLINE_ASM(_bhEne08_Init, 0x92, "asm/nonmatching/./split2/_bhEne08_Init.src");

// MERGE_LIST([["h'00008018", '_lbl_8C07BDA4'], ["h'00840374", 884], ["h'40400000", '_lbl_8C07BDA8'], ["h'03D80084", 132], ["h'E6B403D8", 984], ["h'00010000", '_lbl_8C07BDAC'], ['_rand', '_lbl_8C07BDB0'], ["h'40A00000", '_lbl_8C07BD94'], ["h'47000000", '_lbl_8C07BDB4'], ["h'3F000000", '_lbl_8C07BDB8']]);
INLINE_ASM(_func_8C07BD36, 0x12, "asm/nonmatching/./split2/_func_8C07BD36.src");

// MERGE_LIST([['_lbl_8C14E6CC', '_lbl_8C07BDBC']]);
INLINE_ASM(_func_8C07BD48, 0x4, "asm/nonmatching/./split2/_func_8C07BD48.src");

INLINE_ASM(_bhEne08_Move, 0x12, "asm/nonmatching/./split2/_bhEne08_Move.src");

// MERGE_LIST([['_bhEne08_MoveMode2', '_lbl_8C07BDC0']]);
INLINE_ASM(_bhEne08_MV00, 0x310, "asm/nonmatching/./split2/_bhEne08_MV00.src");

// MERGE_LIST([["h'03D80390", 912], ["h'000003D8", 984], ['_njCos', '_lbl_8C07C0A0'], ['_bhCollisionCheckLine', '_lbl_8C07C0A4'], ['_bhGetHitCollisionNormal', '_lbl_8C07C0A8'], ['_njUnitVector', '_lbl_8C07C0AC'], ['_njUnitMatrix', '_lbl_8C07C0B0'], ['_njRotateY', '_lbl_8C07C0B4'], ['_njCalcVector', '_lbl_8C07C0B8'], ['_asinf', '_lbl_8C07C0BC']]);
INLINE_ASM(_bhEne08_MV01, 0x320, "asm/nonmatching/./split2/_bhEne08_MV01.src");

// MERGE_LIST([['_njUnitVector', '_lbl_8C07C400'], ['_njUnitMatrix', '_lbl_8C07C404'], ['_bhCollisionCheckLine', '_lbl_8C07C3F8'], ['_njRotateY', '_lbl_8C07C408'], ['_bhGetHitCollisionNormal', '_lbl_8C07C3FC'], ['_njCalcVector', '_lbl_8C07C40C'], ['_asinf', '_lbl_8C07C410'], ["h'039003D8", 984], ["h'03680390", 912]]);
INLINE_ASM(_bhEne08_MV02, 0x12e, "asm/nonmatching/./split2/_bhEne08_MV02.src");

// MERGE_LIST([["h'3C23D70A", '_lbl_8C07C4E0'], ['__divls', '_lbl_8C07C4E4'], ["h'036C0368", 872], ["h'03D4036C", 876], ["h'039003D4", 980], ["h'B3330390", 912], ["h'0000B333", '_lbl_8C07C4D0'], ["h'3F75C28F", '_lbl_8C07C4DC'], ["h'3DCCCCCD", '_lbl_8C07C4D4'], ['_bhAddSpeed', '_lbl_8C07C4D8']]);
INLINE_ASM(_bhEne08_Nage, 0x4, "asm/nonmatching/./split2/_bhEne08_Nage.src");

INLINE_ASM(_bhEne08_Damage, 0x4, "asm/nonmatching/./split2/_bhEne08_Damage.src");

INLINE_ASM(_bhEne08_Die, 0x4, "asm/nonmatching/./split2/_bhEne08_Die.src");

INLINE_ASM(_bhEne09_DmmyBrain, 0x24, "asm/nonmatching/./split2/_bhEne09_DmmyBrain.src");

// MERGE_LIST([["h'113573FF", 29695], ["h'923434EC", 13548]]);
INLINE_ASM(_bhEne09, 0x11e, "asm/nonmatching/./split2/_bhEne09.src");

// MERGE_LIST([["h'02E80578", 1400], ["h'080002E8", 744], ['_bhEne09_CollChkArm', '_lbl_8C07C688'], ["h'0001B130", '_lbl_8C07C68C'], ["h'05780080", 128]]);
INLINE_ASM(_bhEne09_MainLoop, 0x38, "asm/nonmatching/./split2/_bhEne09_MainLoop.src");

// MERGE_LIST([["h'080002E8", 744], ["h'00000800", 2048], ['_bhEne09_Mode0', '_lbl_8C07C690'], ['_plp', '_lbl_8C07C694'], ['_bhEne09_SetMtn', '_lbl_8C07C698']]);
INLINE_ASM(_bhEne09_PlayerControl, 0x66, "asm/nonmatching/./split2/_bhEne09_PlayerControl.src");

INLINE_ASM(_bhEne09_CalcEnemy, 0x11c, "asm/nonmatching/./split2/_bhEne09_CalcEnemy.src");

INLINE_ASM(_func_8C07C7C4, 0x4b8, "asm/nonmatching/./split2/_func_8C07C7C4.src");

// MERGE_LIST([["h'40800000", '_lbl_8C07CCFC'], ["h'02D802E8", 744], ["h'008C02D8", 728]]);
INLINE_ASM(_func_8C07CC7C, 0x6, "asm/nonmatching/./split2/_func_8C07CC7C.src");

INLINE_ASM(_bhEne09_Init, 0x2f2, "asm/nonmatching/./split2/_bhEne09_Init.src");

// MERGE_LIST([["h'02D802E8", 744], ["h'016C02D8", 728], ["h'00A4016C", 364], ["h'017800A4", 164], ["h'00D80178", 376], ["h'008400D8", 216], ["h'03440084", 132], ["h'00DC0344", 836], ["h'034800DC", 220], ["h'040C0348", 840], ["h'0800040C", 1036], ["h'FBFF0800", 2048], ["h'0350FBFF", 64511], ["h'03580350", 848], ["h'FAD40358", 856], ['_lbl_8C14FAD4', '_lbl_8C07CFAC'], ['_lbl_8C14FBEC', '_lbl_8C07CFB0'], ['_bhSetShadow', '_lbl_8C07CFB4'], ["h'FFB2B2B2", '_lbl_8C07CFB8'], ['_npSetAllMatColor', '_lbl_8C07CFBC'], ['_bhSetMotion', '_lbl_8C07CFC0']]);
INLINE_ASM(_bhEne09_Move, 0x12, "asm/nonmatching/./split2/_bhEne09_Move.src");

// MERGE_LIST([['_bhEne09_MoveType', '_lbl_8C07CFC4']]);
INLINE_ASM(_bhEne09_Damage, 0x46, "asm/nonmatching/./split2/_bhEne09_Damage.src");

INLINE_ASM(_bhEne09_Nage, 0x8, "asm/nonmatching/./split2/_bhEne09_Nage.src");

// MERGE_LIST([['_bhEne09_NageType', '_lbl_8C07D0C8']]);
INLINE_ASM(_bhEne09_Die, 0x8, "asm/nonmatching/./split2/_bhEne09_Die.src");

// MERGE_LIST([['_bhEne09_DieType', '_lbl_8C07D0CC']]);
INLINE_ASM(_bhEne09_DmgCheck, 0x224, "asm/nonmatching/./split2/_bhEne09_DmgCheck.src");

INLINE_ASM(_bhEne09_ChgDmgMode, 0x1ee, "asm/nonmatching/./split2/_bhEne09_ChgDmgMode.src");

// MERGE_LIST([["h'03E002E8", 744], ["h'056403E0", 992], ["h'036C0564", 1380], ["h'0100230F", '_lbl_8C07D418'], ['_bhEne09_SePlay', '_lbl_8C07D41C'], ["h'0100230E", '_lbl_8C07D420'], ["h'00100000", '_lbl_8C07D424'], ['_rand', '_lbl_8C07D428'], ['__modls', '_lbl_8C07D42C']]);
INLINE_ASM(_bhEne09_ExDmgCheck, 0x186, "asm/nonmatching/./split2/_bhEne09_ExDmgCheck.src");

// MERGE_LIST([["h'00010000", '_lbl_8C07D648'], ["h'041C0390", 912], ["h'039002E8", 744]]);
INLINE_ASM(_bhEne09_DamageAdd, 0x24e, "asm/nonmatching/./split2/_bhEne09_DamageAdd.src");

// MERGE_LIST([["h'02E80520", 1312], ["h'02D802E8", 744], ['_lbl_8C14FBF4', '_lbl_8C07D8D8'], ['_bhEne_SetDFireEffect', '_lbl_8C07D8DC'], ['_lbl_8C0B5B84', '_lbl_8C07D8E0']]);
INLINE_ASM(_bhEne09_PlayerLink, 0x14e, "asm/nonmatching/./split2/_bhEne09_PlayerLink.src");

INLINE_ASM(_bhEne09_MVType00, 0x4e, "asm/nonmatching/./split2/_bhEne09_MVType00.src");

// MERGE_LIST([["h'471C02E8", 744], ['_plp', '_lbl_8C07DA58'], ['_njDistanceP2P', '_lbl_8C07DA5C'], ['_bhEne09_MoveMode2', '_lbl_8C07DA60']]);
INLINE_ASM(_bhEne09_MVType09, 0x50, "asm/nonmatching/./split2/_bhEne09_MVType09.src");

// MERGE_LIST([["h'471C02E8", 744], ['_plp', '_lbl_8C07DA58'], ['_njDistanceP2P', '_lbl_8C07DA5C'], ['_bhEne09_MV10', '_lbl_8C07DA64']]);
INLINE_ASM(_func_8C07D9AE, 0x10da, "asm/nonmatching/./split2/_func_8C07D9AE.src");

// MERGE_LIST([["h'03D400C8", 200], ["h'02D803D4", 980], ["h'016C02D8", 728], ["h'02E8016C", 364], ["h'00A402E8", 744], ["h'471C00A4", 164], ["h'1000471C", 18204], ['_bhSearchPlayer', '_lbl_8C07EAFC']]);
INLINE_ASM(_bhEne09_MV01, 0x10a, "asm/nonmatching/./split2/_bhEne09_MV01.src");

// MERGE_LIST([['_lbl_8C0B6228', '_lbl_8C07EBE0'], ['_rand', '_lbl_8C07EBE4'], ["h'FE94016C", 364], ["h'0412FE94", 65172], ["h'03680412", 1042], ['_bhEne_CheckDirWall2', '_lbl_8C07EBDC']]);
INLINE_ASM(_bhEne09_MV02, 0x8, "asm/nonmatching/./split2/_bhEne09_MV02.src");

INLINE_ASM(_bhEne09_MV03, 0x1e0, "asm/nonmatching/./split2/_bhEne09_MV03.src");

// MERGE_LIST([["h'016CDFFF", 57343], ["h'036C0368", 872], ["h'02E8036C", 876], ["h'008002E8", 744], ["h'DFFF0080", 128]]);
INLINE_ASM(_bhEne09_MV04, 0x4d0, "asm/nonmatching/./split2/_bhEne09_MV04.src");

// MERGE_LIST([["h'0100036C", 876]]);
INLINE_ASM(_bhEne09_MV05, 0x84e, "asm/nonmatching/./split2/_bhEne09_MV05.src");

// MERGE_LIST([["h'02E8036C", 876], ["h'300002E8", 744], ["h'03D43000", 12288], ["h'041203D4", 980], ["h'FF7F0412", 1042], ["h'016CFF7F", 65407], ['_njCos', '_lbl_8C07FAE8'], ["h'00008000", '_lbl_8C07FAEC'], ['_bhAddSpeed', '_lbl_8C07FAF0'], ['_njSin', '_lbl_8C07FAF4'], ["h'3E19999A", '_lbl_8C07FAF8'], ['_plp', '_lbl_8C07FAFC'], ['_ikou', '_lbl_8C07FB00'], ["h'FFFEFFFF", '_lbl_8C07FB04']]);
INLINE_ASM(_bhEne09_MV06, 0x4e4, "asm/nonmatching/./split2/_bhEne09_MV06.src");

// MERGE_LIST([["h'02D803D4", 980], ["h'03D802D8", 728], ["h'02E803D8", 984], ["h'010002E8", 744], ["h'00000100", 256], ['_rand', '_lbl_8C07FFB4'], ['__modls', '_lbl_8C07FFB8'], ["h'FFFF7FFF", '_lbl_8C07FFBC']]);
INLINE_ASM(_bhEne09_MV07, 0x2d0, "asm/nonmatching/./split2/_bhEne09_MV07.src");

// MERGE_LIST([["h'02E8036C", 876], ["h'FEFF02E8", 744], ["h'0390FEFF", 65279], ["h'0000A000", '_lbl_8C0802CC'], ['_bhEne_SetVibration', '_lbl_8C0802D0'], ["h'00012307", '_lbl_8C0802D4'], ['_bhEne09_SePlay', '_lbl_8C0802D8'], ['_rand', '_lbl_8C0802DC'], ['__modls', '_lbl_8C0802E0']]);
INLINE_ASM(_bhEne09_MV08, 0xf8, "asm/nonmatching/./split2/_bhEne09_MV08.src");

// MERGE_LIST([["h'03D40390", 912], ["h'02E803D4", 980], ["h'FFFF0000", '_lbl_8C080418'], ['__divls', '_lbl_8C08041C']]);
INLINE_ASM(_bhEne09_MV09, 0xfc, "asm/nonmatching/./split2/_bhEne09_MV09.src");

INLINE_ASM(_bhEne09_MV10, 0x23c, "asm/nonmatching/./split2/_bhEne09_MV10.src");

// MERGE_LIST([["h'0390036C", 876], ["h'02D80390", 912], ["h'016C02D8", 728], ["h'009C016C", 364], ["h'02E8009C", 156], ["h'03D402E8", 744], ["h'038403D4", 980], ["h'FEFF0384", 900], ["h'0000FEFF", 65279], ['__divls', '_lbl_8C0806B4'], ["h'40800000", '_lbl_8C0806B8'], ['_lbl_8C14FFA4', '_lbl_8C0806BC'], ['_bhCheckFloorNum', '_lbl_8C0806C0'], ["h'FFFF7FFF", '_lbl_8C0806C4']]);
INLINE_ASM(_bhEne09_MV11, 0x24e, "asm/nonmatching/./split2/_bhEne09_MV11.src");

// MERGE_LIST([["h'02D80390", 912], ["h'016C02D8", 728], ["h'009C016C", 364], ["h'02E8009C", 156], ["h'03D402E8", 744], ["h'038403D4", 980], ["h'FEFF0384", 900], ["h'2960FEFF", 65279], ['__divls', '_lbl_8C080910'], ["h'40800000", '_lbl_8C080914'], ['_lbl_8C150284', '_lbl_8C080918'], ["h'FFFF7FFF", '_lbl_8C08091C'], ['_bhCheckFloorNum', '_lbl_8C080920'], ["h'0390036C", 876]]);
INLINE_ASM(_bhEne09_MV12, 0x286, "asm/nonmatching/./split2/_bhEne09_MV12.src");

INLINE_ASM(_bhEne09_MV13, 0x1f8, "asm/nonmatching/./split2/_bhEne09_MV13.src");

INLINE_ASM(_bhEne09_MV14, 0x3d2, "asm/nonmatching/./split2/_bhEne09_MV14.src");

// MERGE_LIST([["h'02E8036C", 876], ["h'03D402E8", 744], ["h'FF7F03D4", 980], ["h'BFFFFF7F", 65407], ["h'0080BFFF", 49151], ["h'01000080", 128], ["h'03680100", 256], ["h'04000368", 872], ["h'FFFF7FFF", '_lbl_8C081158'], ["h'3FB33333", '_lbl_8C08115C'], ["h'3E19999A", '_lbl_8C081160'], ["h'BED46541", '_lbl_8C081164'], ["h'BECCCCCD", '_lbl_8C081168'], ['_bhAddSpeed', '_lbl_8C08116C']]);
INLINE_ASM(_bhEne09_NGType00, 0x7c, "asm/nonmatching/./split2/_bhEne09_NGType00.src");

// MERGE_LIST([["h'FBFF02E8", 744], ["h'036CFBFF", 64511], ['_bhEne09_NageMode2', '_lbl_8C081294']]);
INLINE_ASM(_bhEne09_NG00, 0x80, "asm/nonmatching/./split2/_bhEne09_NG00.src");

// MERGE_LIST([["h'FBFF02E8", 744], ["h'0380036C", 876], ["h'FEFF0380", 896], ["h'0080FEFF", 65279], ["h'041C0080", 128], ["h'FFDFFFFF", '_lbl_8C081298'], ["h'FFBFFFFF", '_lbl_8C08129C']]);
INLINE_ASM(_bhEne09_NG01, 0x122, "asm/nonmatching/./split2/_bhEne09_NG01.src");

// MERGE_LIST([['_bhEne_ChgMtn', '_lbl_8C0813E0'], ["h'1FFFFFFF", '_lbl_8C0813E4'], ["h'00040000", '_lbl_8C0813E8'], ["h'008002E8", 744], ["h'036C0080", 128], ["h'041C036C", 876], ["h'FEFF041C", 1052], ["h'02ECFEFF", 65279]]);
INLINE_ASM(_bhEne09_PlyDG00, 0x3c6, "asm/nonmatching/./split2/_bhEne09_PlyDG00.src");

// MERGE_LIST([["h'008803D4", 980], ["h'03EC0088", 136], ["h'041C03EC", 1004], ["h'02E8041C", 1052], ["h'040002E8", 744], ["h'0001B0B0", '_lbl_8C0817C0'], ["h'FFFEFFFF", '_lbl_8C0817C4'], ["h'00040000", '_lbl_8C0817C8'], ["h'FFBFFFFF", '_lbl_8C0817CC']]);
INLINE_ASM(_bhEne09_PlyDG01, 0x3fe, "asm/nonmatching/./split2/_bhEne09_PlyDG01.src");

INLINE_ASM(_bhEne09_PlyNageCheck, 0x1cc, "asm/nonmatching/./split2/_bhEne09_PlyNageCheck.src");

// MERGE_LIST([['_bhEne09_SePlay', '_lbl_8C081D80'], ['_bhEne_SetVibration', '_lbl_8C081D84'], ["h'0000C000", '_lbl_8C081D78'], ["h'05300520", 1312], ["h'05340530", 1328], ["h'05380534", 1332], ["h'041C0538", 1336], ["h'00012307", '_lbl_8C081D7C'], ["h'4000041C", 1052], ["h'009C4000", 16384], ['_bhEne_HitCheckParts', '_lbl_8C081D70'], ['_NitenDir_ck', '_lbl_8C081D74']]);
INLINE_ASM(_bhEne09_DGType00, 0x12, "asm/nonmatching/./split2/_bhEne09_DGType00.src");

// MERGE_LIST([['_bhEne09_DamageMode2', '_lbl_8C081D88']]);
INLINE_ASM(_bhEne09_DG00, 0x276, "asm/nonmatching/./split2/_bhEne09_DG00.src");

// MERGE_LIST([["h'03D402D8", 728], ["h'02E803D4", 980], ["h'009C02E8", 744], ["h'40C00000", '_lbl_8C081FF0']]);
INLINE_ASM(_bhEne09_DG01, 0x28c, "asm/nonmatching/./split2/_bhEne09_DG01.src");

// MERGE_LIST([["h'03D402D8", 728], ["h'02E803D4", 980], ["h'009C02E8", 744], ["h'40C00000", '_lbl_8C08227C']]);
INLINE_ASM(_bhEne09_DG02, 0x284, "asm/nonmatching/./split2/_bhEne09_DG02.src");

// MERGE_LIST([["h'009C02E8", 744], ["h'40C00000", '_lbl_8C08250C'], ["h'03D402D8", 728], ["h'02E803D4", 980]]);
INLINE_ASM(_bhEne09_DG03, 0x33e, "asm/nonmatching/./split2/_bhEne09_DG03.src");

// MERGE_LIST([["h'016C02D8", 728], ["h'03D4016C", 364], ["h'02E803D4", 980], ["h'039002E8", 744], ["h'00000390", 912], ["h'40C00000", '_lbl_8C0827C8'], ['__divls', '_lbl_8C0827CC'], ['_njUnitMatrix', '_lbl_8C0827D0'], ['_njTranslate', '_lbl_8C0827D4'], ['_njRotateY', '_lbl_8C0827D8'], ['_lbl_8C14FF18', '_lbl_8C0827DC'], ['_njCalcPoint', '_lbl_8C0827E0']]);
INLINE_ASM(_bhEne09_DG04, 0x2e2, "asm/nonmatching/./split2/_bhEne09_DG04.src");

INLINE_ASM(_bhEne09_DG05, 0x4c6, "asm/nonmatching/./split2/_bhEne09_DG05.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'012003D4", 980], ["h'00000120", 288], ['_njCos', '_lbl_8C082F68'], ['_bhAddSpeed', '_lbl_8C082F6C'], ['_njSin', '_lbl_8C082F70'], ["h'3E6B851F", '_lbl_8C082F74']]);
INLINE_ASM(_bhEne09_DG06, 0x2c0, "asm/nonmatching/./split2/_bhEne09_DG06.src");

// MERGE_LIST([["h'200002E8", 744], ["h'02D82000", 8192], ["h'016C02D8", 728], ["h'009C016C", 364], ["h'03D4009C", 156], ["h'038003D4", 980], ["h'01000380", 896], ["h'041C0100", 256], ["h'2040041C", 1052], ["h'75C82040", 8256], ['_njCos', '_lbl_8C083230'], ["h'00008000", '_lbl_8C083234'], ['_bhAddSpeed', '_lbl_8C083238'], ["h'40A00000", '_lbl_8C08323C'], ["h'FFFE3F7F", '_lbl_8C083240']]);
INLINE_ASM(_bhEne09_DG07, 0x240, "asm/nonmatching/./split2/_bhEne09_DG07.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'038003D4", 980], ["h'01000380", 896], ["h'041C0100", 256], ["h'2040041C", 1052], ["h'3F7F2040", 8256], ["h'FFFE3F7F", '_lbl_8C083470']]);
INLINE_ASM(_bhEne09_DG08, 0x32a, "asm/nonmatching/./split2/_bhEne09_DG08.src");

INLINE_ASM(_bhEne09_DG09, 0x318, "asm/nonmatching/./split2/_bhEne09_DG09.src");

INLINE_ASM(_bhEne09_DG10, 0x108, "asm/nonmatching/./split2/_bhEne09_DG10.src");

// MERGE_LIST([["h'02E80368", 872], ["h'036C02E8", 744], ["h'0380036C", 876], ["h'00000380", 896], ['_bhEne_ChgMtn', '_lbl_8C083BAC'], ["h'000F0000", '_lbl_8C083BB0'], ["h'00100000", '_lbl_8C083BB4'], ["h'1FFFFFFF", '_lbl_8C083BB8'], ["h'FFFF3E7F", '_lbl_8C083BBC']]);
INLINE_ASM(_bhEne09_DDType00, 0x34, "asm/nonmatching/./split2/_bhEne09_DDType00.src");

INLINE_ASM(_bhEne09_DD00, 0x134, "asm/nonmatching/./split2/_bhEne09_DD00.src");

INLINE_ASM(_func_8C083CF8, 0x100, "asm/nonmatching/./split2/_func_8C083CF8.src");

INLINE_ASM(_bhEne09_CollChkArm, 0x194, "asm/nonmatching/./split2/_bhEne09_CollChkArm.src");

INLINE_ASM(_bhEne09_CollChkArm2, 0x23e, "asm/nonmatching/./split2/_bhEne09_CollChkArm2.src");

// MERGE_LIST([["h'057803F0", 1008], ["h'00000578", 1400], ["h'00012307", '_lbl_8C08424C'], ['_bhEne09_SePlay', '_lbl_8C084250'], ['_bhEne_SetVibration', '_lbl_8C084254'], ['_ene', '_lbl_8C084258'], ['_sys', '_lbl_8C08425C'], ["h'0001B130", '_lbl_8C084260'], ['_bhCheckWallType', '_lbl_8C084264']]);
INLINE_ASM(_func_8C0841CA, 0xa2, "asm/nonmatching/./split2/_func_8C0841CA.src");

INLINE_ASM(_func_8C08426C, 0xd0, "asm/nonmatching/./split2/_func_8C08426C.src");

// MERGE_LIST([["h'40C90FD8", '_lbl_8C0843C0'], ['_njSin', '_lbl_8C0843C4'], ['_njCos', '_lbl_8C0843C8'], ['_njSqrt', '_lbl_8C0843B4'], ['_atan2f', '_lbl_8C0843B8'], ["h'47800000", '_lbl_8C0843BC']]);
INLINE_ASM(_func_8C08433C, 0x29c, "asm/nonmatching/./split2/_func_8C08433C.src");

// MERGE_LIST([["h'FE500170", 368]]);
INLINE_ASM(_func_8C0845D8, 0x380, "asm/nonmatching/./split2/_func_8C0845D8.src");

INLINE_ASM(_func_8C084958, 0x1ee, "asm/nonmatching/./split2/_func_8C084958.src");

// MERGE_LIST([["h'036C009C", 156]]);
INLINE_ASM(_bhEne09_ChkDiffAngle, 0x12, "asm/nonmatching/./split2/_bhEne09_ChkDiffAngle.src");

// MERGE_LIST([["h'00008000", '_lbl_8C084C28'], ["h'00010000", '_lbl_8C084C2C']]);
INLINE_ASM(_bhEne09_SetMtn, 0x35c, "asm/nonmatching/./split2/_bhEne09_SetMtn.src");

// MERGE_LIST([["h'03E002E8", 744], ["h'036803E0", 992], ["h'02D80368", 872], ["h'035C02D8", 728], ["h'FFEFFFFF", '_lbl_8C084F30']]);
INLINE_ASM(_bhEne09_MtnTblPlay, 0x252, "asm/nonmatching/./split2/_bhEne09_MtnTblPlay.src");

// MERGE_LIST([["h'62D60368", 872], ['_bhEne_SetVibration', '_lbl_8C085130']]);
INLINE_ASM(_bhEne09_SePlay, 0x3e, "asm/nonmatching/./split2/_bhEne09_SePlay.src");

INLINE_ASM(_bhEne09_SetSmokeEffect, 0x190, "asm/nonmatching/./split2/_bhEne09_SetSmokeEffect.src");

INLINE_ASM(_bhEne10, 0x326, "asm/nonmatching/./split2/_bhEne10.src");

// MERGE_LIST([["h'008802E8", 744], ['_njSqrt', '_lbl_8C0856AC'], ['_plp', '_lbl_8C0856B0'], ['_atan2f', '_lbl_8C0856B4'], ["h'47800000", '_lbl_8C0856B8'], ["h'40C90FD8", '_lbl_8C0856BC']]);
INLINE_ASM(_func_8C0855FA, 0x65a, "asm/nonmatching/./split2/_func_8C0855FA.src");

// MERGE_LIST([["h'3E0F5C29", '_lbl_8C085C5C']]);
INLINE_ASM(_bhEne10_Damage, 0x4, "asm/nonmatching/./split2/_bhEne10_Damage.src");

INLINE_ASM(_bhEne10_Die, 0x4, "asm/nonmatching/./split2/_bhEne10_Die.src");

INLINE_ASM(_func_8C085C5C, 0x1ba, "asm/nonmatching/./split2/_func_8C085C5C.src");

// MERGE_LIST([["h'02E80340", 832], ["h'184802E8", 744], ['_plp', '_lbl_8C085EB4'], ['_bhEne11_CameraSet', '_lbl_8C085EB8'], ['_njUnitMatrix', '_lbl_8C085EBC'], ['_njTranslate', '_lbl_8C085EC0'], ['_njMultiMatrix', '_lbl_8C085EC4'], ['_bhCalcModel', '_lbl_8C085EC8']]);
INLINE_ASM(_bhEne11_Init, 0x1ce, "asm/nonmatching/./split2/_bhEne11_Init.src");

// MERGE_LIST([["h'400002E8", 744], ["h'01054000", 16384], ["h'04DC0105", 261], ["h'03DC04DC", 1244], ["h'035003DC", 988], ["h'20000350", 848], ['_njRotateX', '_lbl_8C086038'], ["h'0001ED18", '_lbl_8C08603C'], ["h'0001ED14", '_lbl_8C086040'], ['_bhSetEffectTb', '_lbl_8C086044'], ['_eff', '_lbl_8C086048'], ['_bhEne11_MoveNearWall', '_lbl_8C08604C'], ["h'00080000", '_lbl_8C086050']]);
INLINE_ASM(_bhEne11_Brain, 0x8, "asm/nonmatching/./split2/_bhEne11_Brain.src");

// MERGE_LIST([['_bhEne11_BrainType', '_lbl_8C086054']]);
INLINE_ASM(_bhEne11_BR00, 0xa2, "asm/nonmatching/./split2/_bhEne11_BR00.src");

// MERGE_LIST([["h'03DC02E8", 744], ["h'03D403DC", 988]]);
INLINE_ASM(_bhEne11_Move, 0x24, "asm/nonmatching/./split2/_bhEne11_Move.src");

// MERGE_LIST([['_bhEne11_MoveMode2', '_lbl_8C086120']]);
INLINE_ASM(_bhEne11_MV00, 0x44, "asm/nonmatching/./split2/_bhEne11_MV00.src");

// MERGE_LIST([["h'000003D4", 980]]);
INLINE_ASM(_bhEne11_MV01, 0x1b6, "asm/nonmatching/./split2/_bhEne11_MV01.src");

// MERGE_LIST([["h'03D402E8", 744], ['_bhEne_SetSEPan', '_lbl_8C086360']]);
INLINE_ASM(_bhEne11_MV02, 0x94, "asm/nonmatching/./split2/_bhEne11_MV02.src");

// MERGE_LIST([['_bhEne_SetSEPan', '_lbl_8C086360'], ["h'3E4CCCCD", '_lbl_8C086364'], ["h'00011300", '_lbl_8C086368'], ['_sys', '_lbl_8C08636C'], ["h'0001B134", '_lbl_8C086370'], ['_ChechPlayEnemySe', '_lbl_8C086374'], ['_bhEne_CallSE', '_lbl_8C086378'], ["h'779203D4", 980]]);
INLINE_ASM(_bhEne11_MV03, 0x164, "asm/nonmatching/./split2/_bhEne11_MV03.src");

// MERGE_LIST([["h'03D403D8", 984], ['_plp', '_lbl_8C0865B0']]);
INLINE_ASM(_bhEne11_MV04, 0x17a, "asm/nonmatching/./split2/_bhEne11_MV04.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'130002E8", 744], ["h'00011300", '_lbl_8C086644'], ['_sys', '_lbl_8C086648'], ['_bhEne_SetSEPan', '_lbl_8C086658'], ["h'0001B134", '_lbl_8C08664C'], ['_ChechPlayEnemySe', '_lbl_8C086650'], ['_bhEne_CallSE', '_lbl_8C086654']]);
INLINE_ASM(_bhEne11_MV05, 0x19e, "asm/nonmatching/./split2/_bhEne11_MV05.src");

INLINE_ASM(_bhEne11_MV06, 0x1b8, "asm/nonmatching/./split2/_bhEne11_MV06.src");

// MERGE_LIST([["h'03D803DC", 988], ["h'03D403D8", 984], ["h'02E803D4", 980], ["h'230202E8", 744], ['_plp', '_lbl_8C0869A4'], ["h'00011300", '_lbl_8C0869A8'], ['_sys', '_lbl_8C0869AC'], ["h'0001B134", '_lbl_8C0869B0'], ['_ChechPlayEnemySe', '_lbl_8C0869B4'], ['_bhEne_CallSE', '_lbl_8C0869B8'], ['_bhEne_SetSEPan', '_lbl_8C0869BC']]);
INLINE_ASM(_bhEne11_MV07, 0x4c, "asm/nonmatching/./split2/_bhEne11_MV07.src");

INLINE_ASM(_bhEne11_MV08, 0x24, "asm/nonmatching/./split2/_bhEne11_MV08.src");

INLINE_ASM(_bhEne11_MV09, 0x1b2, "asm/nonmatching/./split2/_bhEne11_MV09.src");

// MERGE_LIST([["h'813C02E8", 744]]);
INLINE_ASM(_bhEne11_CollisionWalls, 0x8c, "asm/nonmatching/./split2/_bhEne11_CollisionWalls.src");

// MERGE_LIST([['_lbl_8C13813C', '_lbl_8C086CA0'], ['__quick_odd_mvn', '_lbl_8C086CA4'], ['_njCalcVector', '_lbl_8C086CA8'], ['_bhEne03_Collision', '_lbl_8C086CAC'], ["h'813C02E8", 744]]);
INLINE_ASM(_bhEne11_CollisionBoxEdge2, 0x3d6, "asm/nonmatching/./split2/_bhEne11_CollisionBoxEdge2.src");

INLINE_ASM(_bhEne11_CameraSet, 0x170, "asm/nonmatching/./split2/_bhEne11_CameraSet.src");

INLINE_ASM(_bhEne11_MoveNearWall, 0xa6, "asm/nonmatching/./split2/_bhEne11_MoveNearWall.src");

// MERGE_LIST([["h'C479C000", '_lbl_8C087280'], ['_njSetMatrix', '_lbl_8C087284'], ['_njCalcVector', '_lbl_8C087288'], ['_bhCollisionCheckLine', '_lbl_8C08728C'], ["h'038E02E8", 744]]);
INLINE_ASM(_bhEne11_LightControl, 0x70, "asm/nonmatching/./split2/_bhEne11_LightControl.src");

INLINE_ASM(_func_8C08727E, 0x422, "asm/nonmatching/./split2/_func_8C08727E.src");

INLINE_ASM(_bhEne12, 0xfc, "asm/nonmatching/./split2/_bhEne12.src");

INLINE_ASM(_bhEne12_Init, 0x1c0, "asm/nonmatching/./split2/_bhEne12_Init.src");

INLINE_ASM(_bhEne12_Brain, 0x12, "asm/nonmatching/./split2/_bhEne12_Brain.src");

// MERGE_LIST([['_bhEne12_BrainType', '_lbl_8C087A68']]);
INLINE_ASM(_bhEne12_BR00, 0x2f0, "asm/nonmatching/./split2/_bhEne12_BR00.src");

// MERGE_LIST([['_rand', '_lbl_8C087CF8'], ["h'41700000", '_lbl_8C087CFC'], ["h'00AC02E8", 744], ["h'036800AC", 172]]);
INLINE_ASM(_bhEne12_Move, 0x38, "asm/nonmatching/./split2/_bhEne12_Move.src");

// MERGE_LIST([['_bhEne12_MoveMode2', '_lbl_8C087D00'], ['_bhEne12_InitDamage', '_lbl_8C087D04']]);
INLINE_ASM(_bhEne12_MV00, 0xe4, "asm/nonmatching/./split2/_bhEne12_MV00.src");

// MERGE_LIST([["h'00001C71", 7281], ['_plp', '_lbl_8C087DA4'], ['_njSqrt', '_lbl_8C087DA8'], ["h'41100000", '_lbl_8C087DAC'], ['_bhEne_CheckDirTarget', '_lbl_8C087DB0']]);
INLINE_ASM(_bhEne12_MV01, 0x1a8, "asm/nonmatching/./split2/_bhEne12_MV01.src");

// MERGE_LIST([["h'03D0027D", 637], ["h'039003D0", 976], ["h'15550390", 912], ["h'03681555", 5461], ["h'40A00000", '_lbl_8C087FC8'], ['_plp', '_lbl_8C087FCC'], ['_bhEne_CheckDirTarget', '_lbl_8C087FD0']]);
INLINE_ASM(_bhEne12_MV02, 0x20a, "asm/nonmatching/./split2/_bhEne12_MV02.src");

INLINE_ASM(_bhEne12_MV03, 0x2da, "asm/nonmatching/./split2/_bhEne12_MV03.src");

// MERGE_LIST([["h'03D00111", 273], ["h'039003D0", 976], ["h'01C75555", 21845], ["h'55550390", 912], ["h'036C027D", 637], ["h'027D01C7", 455], ["h'0000036C", 876], ['_bhEne_CheckDirTarget', '_lbl_8C088454'], ["h'00050000", '_lbl_8C088458'], ['_bhEne12_SetFireBintaEffect', '_lbl_8C08845C'], ["h'000A0000", '_lbl_8C088460'], ["h'00140000", '_lbl_8C088464']]);
INLINE_ASM(_bhEne12_MV04, 0x4aa, "asm/nonmatching/./split2/_bhEne12_MV04.src");

// MERGE_LIST([['_bhEne_DirTarget', '_lbl_8C088900'], ['_bhEne_CheckDirTarget', '_lbl_8C088904'], ["h'00050000", '_lbl_8C088908'], ['_bhEne12_SetFireBintaEffect', '_lbl_8C08890C'], ["h'000A0000", '_lbl_8C088910'], ["h'00140000", '_lbl_8C088914'], ['_bhCheckRoute', '_lbl_8C0888FC'], ["h'03C803D0", 976], ["h'011103C8", 968], ["h'03900111", 273], ["h'55550390", 912], ["h'01C75555", 21845], ["h'027D01C7", 455], ["h'036C027D", 637], ["h'0368036C", 876], ['_bhEne12_AvoidWall', '_lbl_8C0888F8']]);
INLINE_ASM(_bhEne12_MV05, 0x4, "asm/nonmatching/./split2/_bhEne12_MV05.src");

INLINE_ASM(_bhEne12_MV06, 0x6c, "asm/nonmatching/./split2/_bhEne12_MV06.src");

INLINE_ASM(_bhEne12_MV07, 0xbc, "asm/nonmatching/./split2/_bhEne12_MV07.src");

// MERGE_LIST([["h'00000360", 864], ["h'00010000", '_lbl_8C088A40'], ['_lbl_8C1534B2', '_lbl_8C088A24'], ['_sys', '_lbl_8C088A44'], ['_bhEne_GetPartsPos', '_lbl_8C088A28'], ["h'40A00000", '_lbl_8C088A2C'], ['_bhGetGroundPosition', '_lbl_8C088A30'], ["h'00040000", '_lbl_8C088A34'], ["h'00100000", '_lbl_8C088A38'], ["h'FFF7FFFF", '_lbl_8C088A3C'], ["h'01000384", 900], ["h'03600100", 256]]);
INLINE_ASM(_bhEne12_Nage, 0x12, "asm/nonmatching/./split2/_bhEne12_Nage.src");

// MERGE_LIST([['_bhEne12_NageMode2', '_lbl_8C088A48']]);
INLINE_ASM(_bhEne12_NG00, 0x34e, "asm/nonmatching/./split2/_bhEne12_NG00.src");

// MERGE_LIST([["h'03E403DC", 988]]);
INLINE_ASM(_bhEne12_Damage, 0x6a, "asm/nonmatching/./split2/_bhEne12_Damage.src");

// MERGE_LIST([["h'03680574", 1396], ['_lbl_8C153758', '_lbl_8C088E04'], ['_lbl_8C153560', '_lbl_8C088E08'], ['_bhEne_CalcDamage', '_lbl_8C088E0C'], ['_lbl_8C154338', '_lbl_8C088E10'], ["h'008003E4", 996], ["h'056C0080", 128], ["h'041C056C", 1388], ["h'0574041C", 1052]]);
INLINE_ASM(_bhEne12_DG00, 0x1e8, "asm/nonmatching/./split2/_bhEne12_DG00.src");

// MERGE_LIST([["h'036C0368", 872], ["h'02E8036C", 876], ["h'038002E8", 744], ["h'00400000", '_lbl_8C089048']]);
INLINE_ASM(_bhEne12_Die, 0x12, "asm/nonmatching/./split2/_bhEne12_Die.src");

// MERGE_LIST([['_bhEne12_DieMode2', '_lbl_8C08904C']]);
INLINE_ASM(_bhEne12_DD00, 0xc8, "asm/nonmatching/./split2/_bhEne12_DD00.src");

INLINE_ASM(_bhEne12_InitDamage, 0x8c, "asm/nonmatching/./split2/_bhEne12_InitDamage.src");

// MERGE_LIST([['_lbl_8C153758', '_lbl_8C089140'], ['_lbl_8C153560', '_lbl_8C089144'], ['_bhEne_CalcDamage', '_lbl_8C089148'], ["h'00400000", '_lbl_8C08914C'], ["h'008003E4", 996], ["h'056C0080", 128], ["h'041C056C", 1388], ["h'0574041C", 1052], ["h'05640574", 1396], ["h'03600564", 1380]]);
INLINE_ASM(_bhEne12_LookPlayaer, 0x44c, "asm/nonmatching/./split2/_bhEne12_LookPlayaer.src");

INLINE_ASM(_bhEne12_HitMark, 0x324, "asm/nonmatching/./split2/_bhEne12_HitMark.src");

// MERGE_LIST([['_bhEne_SetAcidEffect', '_lbl_8C0898F8'], ["h'03600520", 1312]]);
INLINE_ASM(_func_8C089864, 0x4, "asm/nonmatching/./split2/_func_8C089864.src");

INLINE_ASM(_bhEne12_FixedLegPos, 0x108, "asm/nonmatching/./split2/_bhEne12_FixedLegPos.src");

// MERGE_LIST([["h'02E80384", 900], ["h'008002E8", 744], ['_lbl_8C1534C2', '_lbl_8C0899F0'], ['_lbl_8C1534BA', '_lbl_8C0899F4'], ['_bhCalcFixOffset', '_lbl_8C0899F8']]);
INLINE_ASM(_bhEne12_PlayerControl, 0x47c, "asm/nonmatching/./split2/_bhEne12_PlayerControl.src");

INLINE_ASM(_bhEne12_FlameLiquid, 0x1e4, "asm/nonmatching/./split2/_bhEne12_FlameLiquid.src");

INLINE_ASM(_bhEne12_Acid, 0x214, "asm/nonmatching/./split2/_bhEne12_Acid.src");

// MERGE_LIST([["h'03D003CC", 972], ["h'02D803D0", 976]]);
INLINE_ASM(_bhEne12_CheckWall, 0xac, "asm/nonmatching/./split2/_bhEne12_CheckWall.src");

INLINE_ASM(_bhEne12_Blood, 0x1bc, "asm/nonmatching/./split2/_bhEne12_Blood.src");

INLINE_ASM(_bhEne12_AvoidWall, 0xbe, "asm/nonmatching/./split2/_bhEne12_AvoidWall.src");

// MERGE_LIST([['_bhCollisionCheckLine', '_lbl_8C08A560'], ["h'41200000", '_lbl_8C08A564'], ['_plp', '_lbl_8C08A55C'], ['_bhCheckWallType', '_lbl_8C08A568']]);
INLINE_ASM(_bhEne12_CallSE, 0x29e, "asm/nonmatching/./split2/_bhEne12_CallSE.src");

INLINE_ASM(_bhEne12_SetFireBintaEffect, 0x414, "asm/nonmatching/./split2/_bhEne12_SetFireBintaEffect.src");

INLINE_ASM(_bhEne13, 0x3c, "asm/nonmatching/./split2/_bhEne13.src");

// MERGE_LIST([['_bhEne13_Mode0', '_lbl_8C08AC64'], ['_bhSetMotion', '_lbl_8C08AC68'], ['_bhCalcModel', '_lbl_8C08AC6C'], ['_bhEne13_CameraControl', '_lbl_8C08AC70'], ['_bhEne13_PlayerControl', '_lbl_8C08AC74'], ["h'008C0388", 904]]);
INLINE_ASM(_bhEne13_Init, 0x67a, "asm/nonmatching/./split2/_bhEne13_Init.src");

// MERGE_LIST([["h'02E402E8", 744], ["h'03C40578", 1400], ["h'03C803C4", 964], ["h'03CC03C8", 968], ["h'B13003CC", 972], ["h'0001B130", '_lbl_8C08B290'], ["h'057802E4", 740]]);
INLINE_ASM(_bhEne13_Brain, 0x26, "asm/nonmatching/./split2/_bhEne13_Brain.src");

INLINE_ASM(_bhEne13_BR00, 0x2b4, "asm/nonmatching/./split2/_bhEne13_BR00.src");

INLINE_ASM(_bhEne13_BR01, 0x1a4, "asm/nonmatching/./split2/_bhEne13_BR01.src");

INLINE_ASM(_bhEne13_Move, 0x790, "asm/nonmatching/./split2/_bhEne13_Move.src");

INLINE_ASM(_bhEne13_Finish, 0xe6, "asm/nonmatching/./split2/_bhEne13_Finish.src");

INLINE_ASM(_bhEne13_ScaleModel, 0x54, "asm/nonmatching/./split2/_bhEne13_ScaleModel.src");

INLINE_ASM(_bhEne13_StoreObject, 0xd2, "asm/nonmatching/./split2/_bhEne13_StoreObject.src");

// MERGE_LIST([["h'1D7002D8", 728], ['_bhEne_CallocWork', '_lbl_8C08C0AC']]);
INLINE_ASM(_bhEne13_RestoreObject, 0xac, "asm/nonmatching/./split2/_bhEne13_RestoreObject.src");

INLINE_ASM(_bhEne13_PutAttacker, 0x11a, "asm/nonmatching/./split2/_bhEne13_PutAttacker.src");

// MERGE_LIST([['_njRotateY', '_lbl_8C08C2C4'], ['_njCalcVector', '_lbl_8C08C2C8'], ["h'03D002E8", 744]]);
INLINE_ASM(_bhEne13_Tentacle, 0x42, "asm/nonmatching/./split2/_bhEne13_Tentacle.src");

// MERGE_LIST([["h'03D002E8", 744], ["h'008003D0", 976]]);
INLINE_ASM(_bhEne13_GetHatchNo, 0xa, "asm/nonmatching/./split2/_bhEne13_GetHatchNo.src");

// MERGE_LIST([["h'03D002E8", 744], ["h'03D80080", 128]]);
INLINE_ASM(_bhEne13_GetTentaNo, 0xa, "asm/nonmatching/./split2/_bhEne13_GetTentaNo.src");

// MERGE_LIST([["h'000003D8", 984], ["h'03D002E8", 744]]);
INLINE_ASM(_bhEne13_GetChild, 0x1a, "asm/nonmatching/./split2/_bhEne13_GetChild.src");

INLINE_ASM(_func_8C08C2C2, 0x138, "asm/nonmatching/./split2/_func_8C08C2C2.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'000003D4", 980], ["h'47000000", '_lbl_8C08C408'], ['_rand', '_lbl_8C08C40C'], ['_cam', '_lbl_8C08C410'], ["h'00080000", '_lbl_8C08C414'], ["h'3C23D70A", '_lbl_8C08C418'], ["h'3F666666", '_lbl_8C08C41C']]);
INLINE_ASM(_func_8C08C3FA, 0x26, "asm/nonmatching/./split2/_func_8C08C3FA.src");

INLINE_ASM(_bhEne13_SelectTentacle, 0x5e, "asm/nonmatching/./split2/_bhEne13_SelectTentacle.src");

// MERGE_LIST([['_plp', '_lbl_8C08C500'], ['_bhArcTan2', '_lbl_8C08C504'], ['_rand', '_lbl_8C08C508'], ["h'47000000", '_lbl_8C08C50C'], ["h'3F666666", '_lbl_8C08C510'], ["h'EAAB1555", 5461], ["h'FF7CEAAB", 60075]]);
INLINE_ASM(_bhEne13_PlayerControl, 0x536, "asm/nonmatching/./split2/_bhEne13_PlayerControl.src");

INLINE_ASM(_func_8C08C9B4, 0xa1e, "asm/nonmatching/./split2/_func_8C08C9B4.src");

INLINE_ASM(_func_8C08D3D2, 0x11a, "asm/nonmatching/./split2/_func_8C08D3D2.src");

INLINE_ASM(_bhEne14_Init, 0x1c4, "asm/nonmatching/./split2/_bhEne14_Init.src");

// MERGE_LIST([["h'08000578", 1400], ["h'00880800", 2048], ["h'040C0088", 136], ["h'0384040C", 1036], ["h'0001B134", '_lbl_8C08D768'], ["h'40C00000", '_lbl_8C08D76C'], ['_lbl_8C1543F6', '_lbl_8C08D770'], ['_bhSetShadow', '_lbl_8C08D774'], ['_lbl_8C1549A4', '_lbl_8C08D778'], ['_lbl_8C08EA50', '_lbl_8C08D77C']]);
INLINE_ASM(_bhEne14_Brain, 0x12, "asm/nonmatching/./split2/_bhEne14_Brain.src");

// MERGE_LIST([['_bhEne14_BrainType', '_lbl_8C08D780']]);
INLINE_ASM(_bhEne14_BR00, 0x4, "asm/nonmatching/./split2/_bhEne14_BR00.src");

INLINE_ASM(_bhEne14_BR01, 0x4, "asm/nonmatching/./split2/_bhEne14_BR01.src");

INLINE_ASM(_bhEne14_Move, 0x1ba8, "asm/nonmatching/./split2/_bhEne14_Move.src");

// MERGE_LIST([["h'0574041C", 1052], ["h'02D80574", 1396]]);
INLINE_ASM(_bhEne14_Acid, 0x2a6, "asm/nonmatching/./split2/_bhEne14_Acid.src");

INLINE_ASM(_bhEne14_SetMotion, 0x108, "asm/nonmatching/./split2/_bhEne14_SetMotion.src");

// MERGE_LIST([["h'02D80384", 900], ["h'036802D8", 728], ["h'035C0368", 872], ["h'036C035C", 860], ["h'0000036C", 876], ['_lbl_8C138314', '_lbl_8C08F66C'], ['__quick_evn_mvn', '_lbl_8C08F670'], ['_lbl_8C138324', '_lbl_8C08F674']]);
INLINE_ASM(_bhEne14_CheckWall, 0x60, "asm/nonmatching/./split2/_bhEne14_CheckWall.src");

INLINE_ASM(_bhEne14_PlayerControl, 0x164, "asm/nonmatching/./split2/_bhEne14_PlayerControl.src");

// MERGE_LIST([["h'FFFEFFFB", '_lbl_8C08F884'], ["h'008803EC", 1004], ["h'FFFEFFFF", '_lbl_8C08F888'], ["h'03EC0080", 128], ["h'03680088", 136], ["h'0360036C", 876], ["h'00800360", 864]]);
INLINE_ASM(_bhEne14_CallSE, 0xbc, "asm/nonmatching/./split2/_bhEne14_CallSE.src");

INLINE_ASM(_target_direction, 0x68, "asm/nonmatching/./split2/_target_direction.src");

// MERGE_LIST([["h'47800000", '_lbl_8C08F984'], ["h'43B40000", '_lbl_8C08F988'], ['_plp', '_lbl_8C08F98C'], ['_NitenDir_ck', '_lbl_8C08F990'], ["h'43340000", '_lbl_8C08F994'], ["h'C3B40000", '_lbl_8C08F998'], ["h'C3340000", '_lbl_8C08F99C']]);
INLINE_ASM(_target_distance, 0x34, "asm/nonmatching/./split2/_target_distance.src");

// MERGE_LIST([['_njDistanceP2P', '_lbl_8C08F9A0'], ["h'008002D8", 728], ['_plp', '_lbl_8C08F98C']]);
INLINE_ASM(_GetLocalEneNo, 0x7c, "asm/nonmatching/./split2/_GetLocalEneNo.src");

INLINE_ASM(_func_8C08F9B8, 0x172, "asm/nonmatching/./split2/_func_8C08F9B8.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C08FBA0'], ["h'05200100", 256], ["h'3BA3D70A", '_lbl_8C08FB9C'], ['_lbl_8C13837C', '_lbl_8C08FB8C'], ['_sprintf', '_lbl_8C08FB90'], ['_njDistanceP2P', '_lbl_8C08FB98'], ['_write', '_lbl_8C08FB94']]);
INLINE_ASM(_func_8C08FB2A, 0x17a, "asm/nonmatching/./split2/_func_8C08FB2A.src");

// MERGE_LIST([["h'00000520", 1312], ['_njTranslate', '_lbl_8C08FCC4'], ['_njRotateXYZ', '_lbl_8C08FCC8'], ['_njInvertMatrix', '_lbl_8C08FCCC'], ['_njCalcPoint', '_lbl_8C08FCD0'], ["h'052002D8", 728]]);
INLINE_ASM(_SetMtnSE, 0x86, "asm/nonmatching/./split2/_SetMtnSE.src");

// MERGE_LIST([["h'0388036C", 876], ["h'036C0368", 872]]);
INLINE_ASM(_bhEne15, 0x1b2, "asm/nonmatching/./split2/_bhEne15.src");

INLINE_ASM(_Init, 0x294, "asm/nonmatching/./split2/_Init.src");

INLINE_ASM(_Move, 0x44, "asm/nonmatching/./split2/_Move.src");

// MERGE_LIST([["h'03D803D4", 980], ["h'03D403DC", 988], ['_Move_func', '_lbl_8C09027C'], ["h'041203D8", 984]]);
INLINE_ASM(_Stand, 0x110, "asm/nonmatching/./split2/_Stand.src");

INLINE_ASM(_func_8C0902C4, 0x30a, "asm/nonmatching/./split2/_func_8C0902C4.src");

// MERGE_LIST([["h'8000C000", 49152], ["h'40008000", 32768], ["h'03E04000", 16384], ["h'03DC03E0", 992], ["h'041203DC", 988], ["h'03D40412", 1042], ["h'014703D4", 980], ["h'00008000", '_lbl_8C090620'], ["h'41B00000", '_lbl_8C090624'], ['_plp', '_lbl_8C090628'], ['_ReqMtn', '_lbl_8C09062C']]);
INLINE_ASM(_CloseTurn, 0xec, "asm/nonmatching/./split2/_CloseTurn.src");

// MERGE_LIST([["h'071CF8E4", 63716], ["h'03DC071C", 1820], ["h'041203DC", 988], ["h'05B00412", 1042], ["h'014705B0", 1456], ["h'40E00000", '_lbl_8C09074C'], ['_plp', '_lbl_8C090750'], ["h'41100000", '_lbl_8C090758'], ['_ReqMtn', '_lbl_8C090754']]);
INLINE_ASM(_Chase, 0x42, "asm/nonmatching/./split2/_Chase.src");

// MERGE_LIST([["h'41C80000", '_lbl_8C090760'], ["h'05B00412", 1042], ["h'00000147", 327], ['_plp', '_lbl_8C090750'], ['_ReqMtn', '_lbl_8C090754'], ['_ikou', '_lbl_8C09075C']]);
INLINE_ASM(___goalAng, 0x78, "asm/nonmatching/./split2/___goalAng.src");

INLINE_ASM(__goalAng, 0x2e, "asm/nonmatching/./split2/__goalAng.src");

// MERGE_LIST([['_atan2f', '_lbl_8C090868'], ["h'47800000", '_lbl_8C09086C'], ["h'40C90FD8", '_lbl_8C090870']]);
INLINE_ASM(__goalAng2, 0x38, "asm/nonmatching/./split2/__goalAng2.src");

// MERGE_LIST([['_atan2f', '_lbl_8C090868'], ["h'47800000", '_lbl_8C09086C'], ['_njAddVector', '_lbl_8C090874'], ["h'40C90FD8", '_lbl_8C090870']]);
INLINE_ASM(_KeepFar, 0xb2, "asm/nonmatching/./split2/_KeepFar.src");

INLINE_ASM(_Attack, 0xff4, "asm/nonmatching/./split2/_Attack.src");

INLINE_ASM(_Throw, 0x4b8, "asm/nonmatching/./split2/_Throw.src");

INLINE_ASM(_Damage, 0xc0, "asm/nonmatching/./split2/_Damage.src");

// MERGE_LIST([['_bhEne15_RotChar', '_lbl_8C091E60'], ["h'036C0368", 872], ["h'02E8036C", 876], ["h'400002E8", 744], ["h'038E4000", 16384], ["h'0091038E", 910], ["h'04120091", 145], ["h'03D80412", 1042], ["h'02D803D8", 984]]);
INLINE_ASM(_Die, 0x128, "asm/nonmatching/./split2/_Die.src");

// MERGE_LIST([['_sys', '_lbl_8C091FC0'], ["h'01000000", '_lbl_8C091FC4'], ["h'00800000", '_lbl_8C091FC8'], ["h'FF7FFFFF", '_lbl_8C091FCC'], ["h'FFF7FFFF", '_lbl_8C091FD0'], ["h'03800368", 872], ["h'FF7F0380", 896], ["h'0800FF7F", 65407], ["h'040C0800", 2048]]);
INLINE_ASM(_NearestCapsule, 0x1dc, "asm/nonmatching/./split2/_NearestCapsule.src");

INLINE_ASM(_CheckDamage, 0x654, "asm/nonmatching/./split2/_CheckDamage.src");

INLINE_ASM(_GetRelay, 0x12c, "asm/nonmatching/./split2/_GetRelay.src");

INLINE_ASM(_SetMtn, 0x112, "asm/nonmatching/./split2/_SetMtn.src");

// MERGE_LIST([["h'03880368", 872], ["h'19990388", 904], ["h'00001999", 6553], ["h'FDFFFFFF", '_lbl_8C0929B8'], ['_bhSetMotion', '_lbl_8C0929A8'], ["h'47800000", '_lbl_8C0929AC'], ["h'00010000", '_lbl_8C0929B0'], ["h'02000000", '_lbl_8C0929B4'], ["h'4CCC02E8", 744], ["h'03744CCC", 19660], ["h'036C0374", 884], ["h'0368036C", 876]]);
INLINE_ASM(_ReqMtn, 0x18, "asm/nonmatching/./split2/_ReqMtn.src");

INLINE_ASM(_func_8C0929A6, 0xa8, "asm/nonmatching/./split2/_func_8C0929A6.src");

// MERGE_LIST([["h'00000368", 872], ['_plp', '_lbl_8C092B04'], ["h'412C2196", '_lbl_8C092B1C'], ["h'00010000", '_lbl_8C092B08'], ['_bhSetMotion', '_lbl_8C092B0C'], ["h'02000000", '_lbl_8C092B10'], ["h'FDFFFFFF", '_lbl_8C092B14'], ["h'412AC155", '_lbl_8C092B18'], ["h'03743333", 13107], ["h'03680374", 884]]);
INLINE_ASM(_VacumeToPoint, 0x90, "asm/nonmatching/./split2/_VacumeToPoint.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C092B20'], ['_njSubVector', '_lbl_8C092B24'], ['_njScalor', '_lbl_8C092B28'], ['_njUnitVector', '_lbl_8C092B2C'], ['_njAddVector', '_lbl_8C092B30']]);
INLINE_ASM(_LockLeg, 0xfc, "asm/nonmatching/./split2/_LockLeg.src");

// MERGE_LIST([["h'036C0368", 872], ["h'03F0036C", 876]]);
INLINE_ASM(_bhEne15_AttackPlayerCC, 0x1d6, "asm/nonmatching/./split2/_bhEne15_AttackPlayerCC.src");

INLINE_ASM(_bhEne15_AttackPlayerBC, 0x204, "asm/nonmatching/./split2/_bhEne15_AttackPlayerBC.src");

INLINE_ASM(_bhEne15_AttackPlayerSS, 0xfa, "asm/nonmatching/./split2/_bhEne15_AttackPlayerSS.src");

// MERGE_LIST([["h'40C90FD8", '_lbl_8C093120'], ["h'02D80168", 360], ["h'47800000", '_lbl_8C093124'], ["h'052802D8", 728], ["h'052C0528", 1320], ['_atan2f', '_lbl_8C093128'], ["h'053C052C", 1324], ["h'0520053C", 1340], ['__quick_odd_mvn', '_lbl_8C09312C'], ["h'05300520", 1312], ["h'04340530", 1328], ["h'041C0434", 1076], ["h'0101041C", 1052], ['_plp', '_lbl_8C093118'], ['_njCollisionCheckSS', '_lbl_8C09311C']]);
INLINE_ASM(_SetSmoke, 0x9e, "asm/nonmatching/./split2/_SetSmoke.src");

INLINE_ASM(_SpecialAttack, 0x10c, "asm/nonmatching/./split2/_SpecialAttack.src");

INLINE_ASM(__bhEne_SetPoison, 0x2e0, "asm/nonmatching/./split2/__bhEne_SetPoison.src");

INLINE_ASM(__bhEne_SetPoison2, 0x128, "asm/nonmatching/./split2/__bhEne_SetPoison2.src");

INLINE_ASM(_bhEne_SetPoison, 0x17c, "asm/nonmatching/./split2/_bhEne_SetPoison.src");

INLINE_ASM(_PoisonAttack, 0x138, "asm/nonmatching/./split2/_PoisonAttack.src");

INLINE_ASM(_AddWindForce, 0xc2, "asm/nonmatching/./split2/_AddWindForce.src");

// MERGE_LIST([['_njCos', '_lbl_8C093A60'], ["h'00022268", '_lbl_8C093A64'], ['_njSubVector', '_lbl_8C093A68'], ['_njAddVector', '_lbl_8C093A6C'], ["h'045803C8", 968], ['_sys', '_lbl_8C093A54'], ["h'00022260", '_lbl_8C093A58'], ['_njSin', '_lbl_8C093A5C']]);
INLINE_ASM(_bhEff_E15_Poison, 0x6a2, "asm/nonmatching/./split2/_bhEff_E15_Poison.src");

// MERGE_LIST([["h'04700458", 1112], ["h'04880470", 1136], ["h'04A00488", 1160], ["h'02D804A0", 1184], ["h'00FFFFFF", '_lbl_8C09410C'], ["h'00FF03D4", 980], ["h'045800FF", 255]]);
INLINE_ASM(_bhEne15_RotChar, 0x40, "asm/nonmatching/./split2/_bhEne15_RotChar.src");

// MERGE_LIST([["h'80000000", '_lbl_8C094110'], ["h'00008000", '_lbl_8C094114']]);
INLINE_ASM(_AbleToFall, 0x64, "asm/nonmatching/./split2/_AbleToFall.src");

INLINE_ASM(__DrivePlayer, 0x1b0, "asm/nonmatching/./split2/__DrivePlayer.src");

// MERGE_LIST([["h'3F666666", '_lbl_8C094360'], ["h'053C0540", 1344], ["h'4000053C", 1340]]);
INLINE_ASM(_DrivePlayer, 0x238, "asm/nonmatching/./split2/_DrivePlayer.src");

INLINE_ASM(_FallingPlayer, 0x13c, "asm/nonmatching/./split2/_FallingPlayer.src");

INLINE_ASM(_SlidePlayer, 0x2c0, "asm/nonmatching/./split2/_SlidePlayer.src");

INLINE_ASM(_StandupPlayer, 0xc0, "asm/nonmatching/./split2/_StandupPlayer.src");

// MERGE_LIST([["h'03600368", 872], ["h'01180360", 864], ["h'00880118", 280], ["h'02E80088", 136], ["h'200002E8", 744], ['_plp', '_lbl_8C0949EC'], ["h'000C0000", '_lbl_8C0949F0'], ['_SetPlyMtn', '_lbl_8C0949F4'], ["h'FFCEFFFB", '_lbl_8C0949F8'], ["h'FFFAFB7F", '_lbl_8C0949FC']]);
INLINE_ASM(_HoldPlayer, 0xec, "asm/nonmatching/./split2/_HoldPlayer.src");

// MERGE_LIST([['_njSubVector', '_lbl_8C094B60'], ['_njAddVector', '_lbl_8C094B64'], ['_ikou', '_lbl_8C094B68'], ['_njSin', '_lbl_8C094B6C'], ['_njCos', '_lbl_8C094B70'], ['_njUnitVector', '_lbl_8C094B74'], ['_VacumeToPoint', '_lbl_8C094B78'], ["h'02D82000", 8192], ["h'02D002D8", 728], ['__quick_odd_mvn', '_lbl_8C094B5C']]);
INLINE_ASM(_FlyingPlayer, 0x8e, "asm/nonmatching/./split2/_FlyingPlayer.src");

// MERGE_LIST([['_njCalcPoint', '_lbl_8C094B80'], ['_njSubVector', '_lbl_8C094B60'], ['_plp', '_lbl_8C094B84'], ['_njAddVector', '_lbl_8C094B64'], ['__quick_odd_mvn', '_lbl_8C094B5C'], ["h'02D002D8", 728], ["h'2C9802D0", 720], ['_1754', '_lbl_8C094B7C']]);
INLINE_ASM(_FallDiePlayer, 0xd2, "asm/nonmatching/./split2/_FallDiePlayer.src");

// MERGE_LIST([["h'FFCEFFFB", '_lbl_8C094CA0'], ["h'FFFEFB7F", '_lbl_8C094CA4'], ['_CallPlayerVoice', '_lbl_8C094CA8'], ['_StartVibrationEx', '_lbl_8C094CAC'], ["h'FEE70360", 864], ["h'0088FEE7", 65255], ['_sys', '_lbl_8C094CB0'], ["h'04010088", 136], ["h'02E80401", 1025], ["h'400002E8", 744], ["h'036C4000", 16384]]);
INLINE_ASM(_DiePlayer, 0x7e, "asm/nonmatching/./split2/_DiePlayer.src");

// MERGE_LIST([['_CallPlayerVoice', '_lbl_8C094CA8'], ['_sys', '_lbl_8C094CB0'], ['_plp', '_lbl_8C094CB4'], ["h'02E80401", 1025], ["h'400002E8", 744], ["h'036C4000", 16384], ["h'0380036C", 876], ["h'00000380", 896]]);
INLINE_ASM(_ChangeAmbient, 0xa8, "asm/nonmatching/./split2/_ChangeAmbient.src");

INLINE_ASM(_SetMince, 0x182, "asm/nonmatching/./split2/_SetMince.src");

INLINE_ASM(_CoreInit, 0xce, "asm/nonmatching/./split2/_CoreInit.src");

// MERGE_LIST([["h'0084FE87", 65159], ["h'034C0084", 132], ["h'00B2034C", 844], ["h'00D800B2", 178], ["h'00DC00D8", 216], ["h'00E000DC", 220], ["h'02D800E0", 224], ["h'034402D8", 728], ["h'03480344", 836], ["h'00000348", 840]]);
INLINE_ASM(_CoreMove, 0x110, "asm/nonmatching/./split2/_CoreMove.src");

// MERGE_LIST([["h'43160000", '_lbl_8C0950E0'], ["h'AB850348", 840], ["h'03D4034C", 844], ["h'00E003D4", 980], ["h'00DC00E0", 224], ["h'4326AB85", '_lbl_8C0950DC'], ["h'034400DC", 220], ["h'00D80344", 836], ["h'034800D8", 216]]);
INLINE_ASM(_CoreDie, 0x3e6, "asm/nonmatching/./split2/_CoreDie.src");

// MERGE_LIST([["h'05340530", 1328], ["h'05380534", 1332], ["h'F93C0538", 1336], ['_GetLocalEneNo', '_lbl_8C0954C0'], ["h'8000020A", '_lbl_8C0954C4'], ['_RequestEnemySe', '_lbl_8C0954C8']]);
INLINE_ASM(_bhEne53, 0x58, "asm/nonmatching/./split2/_bhEne53.src");

INLINE_ASM(_bhEne16, 0x48, "asm/nonmatching/./split2/_bhEne16.src");

// MERGE_LIST([["h'02E80388", 904], ["h'010E02E8", 744], ['_bhEne16_Mode0', '_lbl_8C095614'], ['_bhSetMotion', '_lbl_8C095618'], ['_bhCalcModel', '_lbl_8C09561C']]);
INLINE_ASM(_bhEne16_Init, 0xe8, "asm/nonmatching/./split2/_bhEne16_Init.src");

// MERGE_LIST([['_bhEne_CallocWork', '_lbl_8C095620'], ['_sys', '_lbl_8C095624'], ["h'0001ED18", '_lbl_8C095628'], ["h'010E02E8", 744], ["h'04DC010E", 270], ["h'0001ED14", '_lbl_8C09562C'], ["h'008404DC", 1244], ["h'03D40084", 132], ['_bhSetEffectTb', '_lbl_8C095630'], ["h'5B1403D4", 980], ['_eff', '_lbl_8C095634'], ['_bhEff_E16_LaserSight', '_lbl_8C095638'], ["h'00008000", '_lbl_8C09563C']]);
INLINE_ASM(_bhEne16_Brain, 0x44, "asm/nonmatching/./split2/_bhEne16_Brain.src");

INLINE_ASM(_bhEne16_BR00, 0x4c, "asm/nonmatching/./split2/_bhEne16_BR00.src");

// MERGE_LIST([['_bhCheckFloorEnemy', '_lbl_8C095758'], ['_plp', '_lbl_8C095754']]);
INLINE_ASM(_bhEne16_Move, 0x24, "asm/nonmatching/./split2/_bhEne16_Move.src");

// MERGE_LIST([['_bhEne16_MoveMode2', '_lbl_8C09575C']]);
INLINE_ASM(_bhEne16_MV00, 0x16, "asm/nonmatching/./split2/_bhEne16_MV00.src");

// MERGE_LIST([["h'FF6802E8", 744]]);
INLINE_ASM(_bhEne16_MV01, 0x16, "asm/nonmatching/./split2/_bhEne16_MV01.src");

// MERGE_LIST([["h'FF6802E8", 744]]);
INLINE_ASM(_bhEne16_MV02, 0x890, "asm/nonmatching/./split2/_bhEne16_MV02.src");

INLINE_ASM(_bhEne16_GetEffNum, 0xa, "asm/nonmatching/./split2/_bhEne16_GetEffNum.src");

// MERGE_LIST([["h'2C9802E8", 744]]);
INLINE_ASM(_bhEne16_GetEffPos, 0x8, "asm/nonmatching/./split2/_bhEne16_GetEffPos.src");

// MERGE_LIST([["h'2C9802E8", 744]]);
INLINE_ASM(_func_8C095F82, 0x82, "asm/nonmatching/./split2/_func_8C095F82.src");

INLINE_ASM(_bhEne17_DmmyBrain, 0x4, "asm/nonmatching/./split2/_bhEne17_DmmyBrain.src");

INLINE_ASM(_func_8C096008, 0x4, "asm/nonmatching/./split2/_func_8C096008.src");

INLINE_ASM(_func_8C09600C, 0x4, "asm/nonmatching/./split2/_func_8C09600C.src");

INLINE_ASM(_func_8C096010, 0x4, "asm/nonmatching/./split2/_func_8C096010.src");

INLINE_ASM(_func_8C096014, 0x4, "asm/nonmatching/./split2/_func_8C096014.src");

INLINE_ASM(_bhEne17, 0x12c, "asm/nonmatching/./split2/_bhEne17.src");

// MERGE_LIST([["h'C18B3333", '_lbl_8C0961A0'], ['_njCalcPoint', '_lbl_8C0961A4'], ['_bhEne17_CameraControl', '_lbl_8C096198'], ['_lbl_8C0D97D4', '_lbl_8C0961A8'], ["h'04200100", 256], ["h'DFFFFFFF", '_lbl_8C0961AC'], ["h'02F002E8", 744], ["h'02E80420", 1056], ["h'02D802F0", 752], ['_bhEne17_SetLight', '_lbl_8C0961B0'], ['_bhEne17_PlyDG01', '_lbl_8C096194'], ["h'01002309", '_lbl_8C0961B4'], ['_bhEne17_SePlay', '_lbl_8C0961B8'], ["h'20000000", '_lbl_8C09619C']]);
INLINE_ASM(_bhEne17_EneToPlyDist, 0x80, "asm/nonmatching/./split2/_bhEne17_EneToPlyDist.src");

INLINE_ASM(_func_8C0961C4, 0x5c4, "asm/nonmatching/./split2/_func_8C0961C4.src");

INLINE_ASM(_func_8C096788, 0x1b8, "asm/nonmatching/./split2/_func_8C096788.src");

// MERGE_LIST([["h'02E80368", 872], ['_bhEne17_SePlay', '_lbl_8C096974']]);
INLINE_ASM(_func_8C096940, 0x88, "asm/nonmatching/./split2/_func_8C096940.src");

// MERGE_LIST([['_bhCheckWall', '_lbl_8C096A9C'], ['_bhCheckWallType', '_lbl_8C096A94'], ['_bhCheckDansa', '_lbl_8C096A98'], ["h'016802E8", 744]]);
INLINE_ASM(_bhEne17_CalcEnemy, 0xe4, "asm/nonmatching/./split2/_bhEne17_CalcEnemy.src");

INLINE_ASM(_bhEne17_Init, 0x1d2, "asm/nonmatching/./split2/_bhEne17_Init.src");

// MERGE_LIST([["h'080002E8", 744], ["h'03500800", 2048], ["h'03580350", 848], ["h'00D80358", 856], ["h'034400D8", 216], ["h'00DC0344", 836], ["h'034800DC", 220], ["h'040C0348", 840], ["h'0388040C", 1036], ["h'00880388", 904], ["h'40A00000", '_lbl_8C096D2C'], ['_lbl_8C155B3C', '_lbl_8C096D30'], ['_bhSetShadow', '_lbl_8C096D34'], ['_lbl_8C155FB4', '_lbl_8C096D38'], ['_bhEne17_InitType', '_lbl_8C096D3C'], ['_bhSetMotion', '_lbl_8C096D40']]);
INLINE_ASM(_bhEne17_InitType00, 0x4, "asm/nonmatching/./split2/_bhEne17_InitType00.src");

INLINE_ASM(_bhEne17_SetLinkWork, 0x80, "asm/nonmatching/./split2/_bhEne17_SetLinkWork.src");

// MERGE_LIST([["h'02E002E4", 740], ["h'015802E0", 736], ['_npSetMemoryL', '_lbl_8C096D44'], ["h'02D80158", 344], ["h'035C02D8", 728], ["h'000080A1", '_lbl_8C096D48'], ["h'0000035C", 860], ['_rom', '_lbl_8C096D4C'], ['_bhSetEnemy', '_lbl_8C096D50'], ['__quick_evn_mvn', '_lbl_8C096D54'], ["h'02E40088", 136]]);
INLINE_ASM(_bhEne17_Move, 0x5a, "asm/nonmatching/./split2/_bhEne17_Move.src");

INLINE_ASM(_bhEne17_Damage, 0x8, "asm/nonmatching/./split2/_bhEne17_Damage.src");

// MERGE_LIST([['_bhEne17_DamageType', '_lbl_8C096E88']]);
INLINE_ASM(_bhEne17_Nage, 0x4, "asm/nonmatching/./split2/_bhEne17_Nage.src");

INLINE_ASM(_bhEne17_Die, 0x4, "asm/nonmatching/./split2/_bhEne17_Die.src");

INLINE_ASM(_bhEne17_Brain, 0x80, "asm/nonmatching/./split2/_bhEne17_Brain.src");

// MERGE_LIST([["h'040000FF", 255], ['_plp', '_lbl_8C096E8C'], ['_bhCheckRoute', '_lbl_8C096E90'], ['_bhEne17_BrainMode2', '_lbl_8C096E94'], ["h'00FF02E8", 744]]);
INLINE_ASM(_bhEne17_Brain00, 0xb8, "asm/nonmatching/./split2/_bhEne17_Brain00.src");

INLINE_ASM(_bhEne17_MVType00, 0x24, "asm/nonmatching/./split2/_bhEne17_MVType00.src");

// MERGE_LIST([['_bhEne17_MoveMode2', '_lbl_8C096FC0']]);
INLINE_ASM(_bhEne17_MV00, 0x10c, "asm/nonmatching/./split2/_bhEne17_MV00.src");

INLINE_ASM(_bhEne17_MV01, 0x8e, "asm/nonmatching/./split2/_bhEne17_MV01.src");

// MERGE_LIST([["h'020003D4", 980], ['_ikou3', '_lbl_8C0970A0'], ["h'02E80200", 512], ["h'200002E8", 744], ["h'00002000", 8192], ["h'001E0000", '_lbl_8C097088'], ['_bhEne_ChgMtn', '_lbl_8C09708C'], ["h'00040000", '_lbl_8C097090'], ['_ikou', '_lbl_8C097094'], ['_plp', '_lbl_8C097098'], ["h'41B00000", '_lbl_8C09709C']]);
INLINE_ASM(_bhEne17_MV02, 0xca, "asm/nonmatching/./split2/_bhEne17_MV02.src");

// MERGE_LIST([["h'036C02D8", 728], ["h'00B0036C", 876], ["h'008800B0", 176], ["h'00000088", 136], ["h'00BC0000", '_lbl_8C097168'], ['_bhEne_ChgMtn', '_lbl_8C09716C'], ["h'00040000", '_lbl_8C097170'], ['_plp', '_lbl_8C097174'], ["h'02000000", '_lbl_8C09717C'], ['_ikou', '_lbl_8C097178'], ["h'02E80380", 896], ["h'03D402E8", 744], ["h'02D803D4", 980]]);
INLINE_ASM(_bhEne17_MV03, 0x240, "asm/nonmatching/./split2/_bhEne17_MV03.src");

// MERGE_LIST([["h'00A80090", 144], ["h'02E800A8", 168], ["h'041C02E8", 744], ["h'0094041C", 1052], ["h'00DC0094", 148], ["h'036C00DC", 220], ["h'0138036C", 876], ["h'00800138", 312], ["h'00000080", 128], ["h'42200000", '_lbl_8C097398'], ["h'C1A00000", '_lbl_8C09739C'], ['_plp', '_lbl_8C0973A0'], ["h'41C00000", '_lbl_8C0973A4']]);
INLINE_ASM(_bhEne17_MV04, 0xd0, "asm/nonmatching/./split2/_bhEne17_MV04.src");

// MERGE_LIST([["h'02E80080", 128], ["h'036C02E8", 744], ["h'5EDE036C", 876], ['_bhEne_ChgMtn', '_lbl_8C09746C'], ["h'00040000", '_lbl_8C097470'], ['_plp', '_lbl_8C097474']]);
INLINE_ASM(_bhEne17_MV05, 0x1b8, "asm/nonmatching/./split2/_bhEne17_MV05.src");

INLINE_ASM(_bhEne17_MV06, 0xce, "asm/nonmatching/./split2/_bhEne17_MV06.src");

// MERGE_LIST([["h'02E80400", 1024], ["h'03D402E8", 744], ["h'FBFF03D4", 980], ["h'0088FBFF", 64511], ["h'03D80088", 136], ["h'5EDE03D8", 984], ['_bhEne_ChgMtn', '_lbl_8C09770C'], ["h'BFFFFFFF", '_lbl_8C097710'], ["h'41C00000", '_lbl_8C097714'], ['_plp', '_lbl_8C097718']]);
INLINE_ASM(_bhEne17_DGType00, 0x12, "asm/nonmatching/./split2/_bhEne17_DGType00.src");

// MERGE_LIST([['_bhEne17_DamageMode2', '_lbl_8C09771C']]);
INLINE_ASM(_bhEne17_DG00, 0x22a, "asm/nonmatching/./split2/_bhEne17_DG00.src");

// MERGE_LIST([["h'02E803E4", 996], ["h'036C02E8", 744]]);
INLINE_ASM(_bhEne17_PlyDG00, 0x24e, "asm/nonmatching/./split2/_bhEne17_PlyDG00.src");

INLINE_ASM(_bhEne17_PlyDG01, 0x2e2, "asm/nonmatching/./split2/_bhEne17_PlyDG01.src");

// MERGE_LIST([['_sys', '_lbl_8C097E80'], ["h'0001B0B0", '_lbl_8C097E84'], ["h'FFFEFFFF", '_lbl_8C097E88'], ['_plp', '_lbl_8C097E8C'], ['_njUnitMatrix', '_lbl_8C097E90'], ['_njTranslate', '_lbl_8C097E94'], ['_njRotateXYZ', '_lbl_8C097E98'], ['_njCalcPoint', '_lbl_8C097E9C'], ["h'00000368", 872], ["h'FFDFFFFF", '_lbl_8C097E7C'], ["h'02D8036C", 876], ["h'008802D8", 728], ["h'03EC0088", 136], ["h'036003EC", 1004], ["h'03680360", 864]]);
INLINE_ASM(_bhEne17_PlayerDGCheck, 0x2be, "asm/nonmatching/./split2/_bhEne17_PlayerDGCheck.src");

INLINE_ASM(_func_8C0980EC, 0x1f2, "asm/nonmatching/./split2/_func_8C0980EC.src");

// MERGE_LIST([["h'02D80088", 136], ["h'011802D8", 728], ["h'04B00118", 280], ["h'03C804B0", 1200], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'03D403D0", 976], ["h'000003D4", 980], ["h'0001ED14", '_lbl_8C098318'], ['_bhSetEffectTb', '_lbl_8C09831C']]);
INLINE_ASM(_bhEne17_SePlay, 0x52, "asm/nonmatching/./split2/_bhEne17_SePlay.src");

INLINE_ASM(_bhEne17_CameraControl, 0xa4, "asm/nonmatching/./split2/_bhEne17_CameraControl.src");

INLINE_ASM(_bhEne17_AfterimageAxEffect, 0x14c, "asm/nonmatching/./split2/_bhEne17_AfterimageAxEffect.src");

INLINE_ASM(_bhEne17_SetSmokeEffect, 0x1e0, "asm/nonmatching/./split2/_bhEne17_SetSmokeEffect.src");

INLINE_ASM(_bhEne17_SetSmokeEffect2, 0x184, "asm/nonmatching/./split2/_bhEne17_SetSmokeEffect2.src");

INLINE_ASM(_bhEne17_SetSmokeEffect3, 0x174, "asm/nonmatching/./split2/_bhEne17_SetSmokeEffect3.src");

INLINE_ASM(_bhEne17_SetLight, 0x7c, "asm/nonmatching/./split2/_bhEne17_SetLight.src");

INLINE_ASM(_bhEne17LArm, 0x5c, "asm/nonmatching/./split2/_bhEne17LArm.src");

// MERGE_LIST([['_bhCalcModel', '_lbl_8C098BA0'], ["h'80000000", '_lbl_8C098BA4'], ["h'40000000", '_lbl_8C098BA8'], ["h'02D802E4", 740], ["h'008802D8", 728], ['_bhEne17LArm_Mode0', '_lbl_8C098B9C']]);
INLINE_ASM(_bhEne17LArm_Init, 0x72, "asm/nonmatching/./split2/_bhEne17LArm_Init.src");

// MERGE_LIST([["h'00008000", '_lbl_8C098BAC'], ["h'02D802E4", 740], ["h'02EC0088", 136], ["h'013802EC", 748], ["h'01800138", 312], ["h'00000180", 384]]);
INLINE_ASM(_bhEne17LArm_Move, 0x4, "asm/nonmatching/./split2/_bhEne17LArm_Move.src");

INLINE_ASM(_bhEne17RArm, 0x1e, "asm/nonmatching/./split2/_bhEne17RArm.src");

// MERGE_LIST([['_bhEne17RArm_Mode0', '_lbl_8C098BB0'], ['_bhCalcModel', '_lbl_8C098BA0']]);
INLINE_ASM(_bhEne17RArm_Init, 0x26, "asm/nonmatching/./split2/_bhEne17RArm_Init.src");

// MERGE_LIST([["h'02EC0088", 136], ["h'00008000", '_lbl_8C098BAC']]);
INLINE_ASM(_bhEne17RArm_Move, 0x4, "asm/nonmatching/./split2/_bhEne17RArm_Move.src");

INLINE_ASM(_func_8C098B8E, 0x2da, "asm/nonmatching/./split2/_func_8C098B8E.src");

INLINE_ASM(_bhEne18, 0x3c, "asm/nonmatching/./split2/_bhEne18.src");

// MERGE_LIST([['_bhCalcModel', '_lbl_8C098F80'], ["h'008802E4", 740], ["h'02E80088", 136], ["h'008402E8", 744], ['_bhEne18_Mode0', '_lbl_8C098F78'], ["h'01000000", '_lbl_8C098F7C']]);
INLINE_ASM(_bhEne18_Init, 0x588, "asm/nonmatching/./split2/_bhEne18_Init.src");

// MERGE_LIST([["h'03F403F0", 1008], ["h'03F803F4", 1012], ["h'03FC03F8", 1016], ["h'040003FC", 1020], ["h'04040400", 1024], ["h'00800404", 1028], ["h'02D80080", 128], ["h'C1100000", '_lbl_8C0994E4']]);
INLINE_ASM(_func_8C09942C, 0x4, "asm/nonmatching/./split2/_func_8C09942C.src");

INLINE_ASM(_bhEne18_Move, 0x12, "asm/nonmatching/./split2/_bhEne18_Move.src");

// MERGE_LIST([['_bhEne18_MoveMode2', '_lbl_8C0994E8']]);
INLINE_ASM(_bhEne18_MV00, 0x2e, "asm/nonmatching/./split2/_bhEne18_MV00.src");

// MERGE_LIST([["h'008402D8", 728], ["h'03D40084", 132]]);
INLINE_ASM(_bhEne18_MV01, 0xbe, "asm/nonmatching/./split2/_bhEne18_MV01.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'008403D4", 980]]);
INLINE_ASM(_bhEne18_MV02, 0x1be, "asm/nonmatching/./split2/_bhEne18_MV02.src");

// MERGE_LIST([["h'034C02E8", 744], ["h'03D4034C", 844], ["h'03D803D4", 980], ["h'02E403D8", 984], ["h'008402E4", 740], ["h'80000084", 132], ["h'453B8000", '_lbl_8C099724'], ['_bhEne13_PutAttacker', '_lbl_8C099728']]);
INLINE_ASM(_bhEne18_MV03, 0x4, "asm/nonmatching/./split2/_bhEne18_MV03.src");

INLINE_ASM(_bhEne18_MV04, 0x200, "asm/nonmatching/./split2/_bhEne18_MV04.src");

// MERGE_LIST([["h'034C02E8", 744], ["h'03D4034C", 844], ["h'03DC03D4", 980], ["h'00840091", 145], ["h'03D80084", 132], ["h'02E403DC", 988], ["h'453B8000", '_lbl_8C0999B8'], ['_bhEne13_Tentacle', '_lbl_8C0999BC'], ["h'009102E4", 740]]);
INLINE_ASM(_bhEne18_MV05, 0x1e4, "asm/nonmatching/./split2/_bhEne18_MV05.src");

// MERGE_LIST([["h'034C03D4", 980], ["h'02E8034C", 844], ["h'03DC02E8", 744], ["h'02E403DC", 988], ["h'008402E4", 740], ["h'02D80084", 132], ['_lbl_8C157900', '_lbl_8C099B24'], ['_bhEne_GetShapeCnt', '_lbl_8C099B28'], ["h'41200000", '_lbl_8C099B2C'], ["h'447A0000", '_lbl_8C099B30'], ["h'44FA0000", '_lbl_8C099B34'], ["h'453B8000", '_lbl_8C099B38'], ['_bhEne13_Tentacle', '_lbl_8C099B3C']]);
INLINE_ASM(_bhEne18_Nage, 0x4, "asm/nonmatching/./split2/_bhEne18_Nage.src");

INLINE_ASM(_bhEne18_Damage, 0x4, "asm/nonmatching/./split2/_bhEne18_Damage.src");

INLINE_ASM(_bhEne18_Die, 0x46, "asm/nonmatching/./split2/_bhEne18_Die.src");

INLINE_ASM(_func_8C099B22, 0x3d8, "asm/nonmatching/./split2/_func_8C099B22.src");

// MERGE_LIST([["h'05740520", 1312], ["h'04200574", 1396], ['_bhEne_SetAcidEffect', '_lbl_8C099F38']]);
INLINE_ASM(_func_8C099EFA, 0x14, "asm/nonmatching/./split2/_func_8C099EFA.src");

// MERGE_LIST([["h'6F560420", 1056]]);
INLINE_ASM(_func_8C099F0E, 0x11c, "asm/nonmatching/./split2/_func_8C099F0E.src");

// MERGE_LIST([['_njUnitVector', '_lbl_8C09A02C']]);
INLINE_ASM(_func_8C09A02A, 0xd4, "asm/nonmatching/./split2/_func_8C09A02A.src");

// MERGE_LIST([["h'02F002E8", 744], ["h'01D402F0", 752], ["h'013601D4", 468], ["h'008C0136", 310], ["h'01E8008C", 140], ["h'015D01E8", 488], ["h'02D8015D", 349], ["h'01DC02D8", 728], ["h'01E001DC", 476], ["h'01E401E0", 480], ["h'01F801E4", 484], ['_sys', '_lbl_8C09A13C'], ["h'20000000", '_lbl_8C09A140'], ['_bhSetRapEff', '_lbl_8C09A144'], ["h'10000000", '_lbl_8C09A148'], ['_bhEne19_TyBloodSet', '_lbl_8C09A14C'], ["h'80000000", '_lbl_8C09A150'], ['_bhEne19_SetLeftClaw', '_lbl_8C09A154'], ['_bhEne19_Mode0', '_lbl_8C09A158']]);
INLINE_ASM(_bhEne19_Init, 0x366, "asm/nonmatching/./split2/_bhEne19_Init.src");

INLINE_ASM(_bhEne19_Move, 0x1a2, "asm/nonmatching/./split2/_bhEne19_Move.src");

// MERGE_LIST([['_lbl_8C09DD72', '_lbl_8C09A680']]);
INLINE_ASM(_bhEne19_Damage, 0x4, "asm/nonmatching/./split2/_bhEne19_Damage.src");

INLINE_ASM(_bhEne19_Die, 0xe, "asm/nonmatching/./split2/_bhEne19_Die.src");

// MERGE_LIST([["h'02E80380", 896]]);
INLINE_ASM(_bhEne19_Event, 0x78, "asm/nonmatching/./split2/_bhEne19_Event.src");

INLINE_ASM(_bhEne19_Br00, 0x460, "asm/nonmatching/./split2/_bhEne19_Br00.src");

INLINE_ASM(_func_8C09AAF0, 0x8d0, "asm/nonmatching/./split2/_func_8C09AAF0.src");

INLINE_ASM(_func_8C09B3C0, 0x4f4, "asm/nonmatching/./split2/_func_8C09B3C0.src");

// MERGE_LIST([["h'01A00380", 896], ["h'155501A0", 416]]);
INLINE_ASM(_bhEne19_Mv00, 0x4, "asm/nonmatching/./split2/_bhEne19_Mv00.src");

INLINE_ASM(_bhEne19_Mv01, 0x4, "asm/nonmatching/./split2/_bhEne19_Mv01.src");

INLINE_ASM(_bhEne19_Mv02, 0x14, "asm/nonmatching/./split2/_bhEne19_Mv02.src");

INLINE_ASM(_bhEne19_Mv03, 0x4, "asm/nonmatching/./split2/_bhEne19_Mv03.src");

INLINE_ASM(_bhEne19_Mv04a, 0x12, "asm/nonmatching/./split2/_bhEne19_Mv04a.src");

INLINE_ASM(_bhEne19_Mv04b, 0x34, "asm/nonmatching/./split2/_bhEne19_Mv04b.src");

// MERGE_LIST([["h'01441555", 5461], ["h'00B60144", 324], ["h'014800B6", 182], ["h'01470148", 328], ["h'2FE60147", 327]]);
INLINE_ASM(_bhEne19_Mv05, 0x34, "asm/nonmatching/./split2/_bhEne19_Mv05.src");

// MERGE_LIST([["h'01441555", 5461], ["h'00B60144", 324], ["h'014800B6", 182], ["h'01470148", 328], ["h'2FE60147", 327]]);
INLINE_ASM(_bhEne19_Mv06, 0x4, "asm/nonmatching/./split2/_bhEne19_Mv06.src");

INLINE_ASM(_bhEne19_Mv07, 0x14e, "asm/nonmatching/./split2/_bhEne19_Mv07.src");

INLINE_ASM(_bhEne19_Mv08, 0x160, "asm/nonmatching/./split2/_bhEne19_Mv08.src");

INLINE_ASM(_bhEne19_Mv09, 0x168, "asm/nonmatching/./split2/_bhEne19_Mv09.src");

INLINE_ASM(_bhEne19_Mv10, 0x1d2, "asm/nonmatching/./split2/_bhEne19_Mv10.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C09BFD0'], ['_njSubVector', '_lbl_8C09BFD4'], ['_rySetEffBlood', '_lbl_8C09BFD8']]);
INLINE_ASM(_bhEne19_Mv11, 0x46, "asm/nonmatching/./split2/_bhEne19_Mv11.src");

// MERGE_LIST([['_plp', '_lbl_8C09BFE0'], ['_bhEne19_PlySetDamage', '_lbl_8C09BFE4'], ["h'01540150", 336], ["h'2C980154", 340], ["h'40800000", '_lbl_8C09BFDC']]);
INLINE_ASM(_bhEne19_Mv12, 0x68, "asm/nonmatching/./split2/_bhEne19_Mv12.src");

INLINE_ASM(_bhEne19_Mv13, 0x2c0, "asm/nonmatching/./split2/_bhEne19_Mv13.src");

INLINE_ASM(_bhEne19_Mv14, 0x2e4, "asm/nonmatching/./split2/_bhEne19_Mv14.src");

INLINE_ASM(_bhEne19_Mv15, 0x26, "asm/nonmatching/./split2/_bhEne19_Mv15.src");

// MERGE_LIST([["h'00010000", '_lbl_8C09C69C']]);
INLINE_ASM(_bhEne19_Mv16, 0x26, "asm/nonmatching/./split2/_bhEne19_Mv16.src");

// MERGE_LIST([["h'00010000", '_lbl_8C09C69C']]);
INLINE_ASM(_bhEne19_Mv17, 0x2c, "asm/nonmatching/./split2/_bhEne19_Mv17.src");

// MERGE_LIST([["h'00040000", '_lbl_8C09C6A0'], ["h'FEFF0100", 256]]);
INLINE_ASM(_bhEne19_Mv18, 0x22, "asm/nonmatching/./split2/_bhEne19_Mv18.src");

// MERGE_LIST([["h'FDFF0200", 512], ["h'0200FEFF", 65279]]);
INLINE_ASM(_bhEne19_Mv19, 0x14, "asm/nonmatching/./split2/_bhEne19_Mv19.src");

// MERGE_LIST([["h'0200FEFF", 65279]]);
INLINE_ASM(_bhEne19_Mv20, 0x2a, "asm/nonmatching/./split2/_bhEne19_Mv20.src");

// MERGE_LIST([["h'FEFF0100", 256], ["h'0000FDFF", 65023], ["h'00010000", '_lbl_8C09C69C']]);
INLINE_ASM(_bhEne19_ActionSearch, 0x66, "asm/nonmatching/./split2/_bhEne19_ActionSearch.src");

INLINE_ASM(_bhEne19_ActionChange, 0x136, "asm/nonmatching/./split2/_bhEne19_ActionChange.src");

// MERGE_LIST([["h'03840380", 896], ["h'01840384", 900], ["h'00010000", '_lbl_8C09C8A0'], ["h'47800000", '_lbl_8C09C8A4'], ["h'FFFC7FFF", '_lbl_8C09C8A8'], ["h'00080000", '_lbl_8C09C8AC'], ["h'00008000", '_lbl_8C09C8B0']]);
INLINE_ASM(_bhEne19_ActionMain, 0x1bc, "asm/nonmatching/./split2/_bhEne19_ActionMain.src");

INLINE_ASM(_bhEne19_TargetAnalyze, 0x224, "asm/nonmatching/./split2/_bhEne19_TargetAnalyze.src");

// MERGE_LIST([["h'15552000", 8192], ["h'55551555", 5461], ["h'6AAA5555", 21845], ["h'02D86AAA", 27306], ["h'013002D8", 728], ["h'EFFF0130", 304], ["h'0198EFFF", 61439], ["h'10000198", 408], ["h'01901000", 4096], ["h'10020190", 400], ["h'010C1002", 4098], ["h'01000000", '_lbl_8C09CC28'], ["h'02000000", '_lbl_8C09CC2C'], ["h'04000000", '_lbl_8C09CC30'], ["h'08000000", '_lbl_8C09CC34'], ['__quick_odd_mvn', '_lbl_8C09CC38']]);
INLINE_ASM(_bhEne19_PositonFix, 0x170, "asm/nonmatching/./split2/_bhEne19_PositonFix.src");

INLINE_ASM(_bhEne19_HeadTurn, 0xd4, "asm/nonmatching/./split2/_bhEne19_HeadTurn.src");

INLINE_ASM(_bhEne19_AttackHitCheck, 0x110, "asm/nonmatching/./split2/_bhEne19_AttackHitCheck.src");

INLINE_ASM(_bhEne19_CalcEnemy, 0xac, "asm/nonmatching/./split2/_bhEne19_CalcEnemy.src");

INLINE_ASM(_bhEne19_DmgCheck, 0x254, "asm/nonmatching/./split2/_bhEne19_DmgCheck.src");

INLINE_ASM(_bhEne19_SetDmgEffect, 0x426, "asm/nonmatching/./split2/_bhEne19_SetDmgEffect.src");

// MERGE_LIST([["h'052002D8", 728], ["h'00000520", 1312], ['_lbl_8C138B0C', '_lbl_8C09D738'], ['_rySetEffBlood', '_lbl_8C09D73C']]);
INLINE_ASM(_bhEne19_CollisionCircle2Oval, 0x130, "asm/nonmatching/./split2/_bhEne19_CollisionCircle2Oval.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C09D7FC']]);
INLINE_ASM(_bhEne19_TyBloodSet, 0x1ae, "asm/nonmatching/./split2/_bhEne19_TyBloodSet.src");

// MERGE_LIST([["h'02D8012F", 303], ["h'051002D8", 728], ["h'02080510", 1296], ['_sys', '_lbl_8C09D994'], ["h'0001ED14", '_lbl_8C09D998'], ["h'0001ED20", '_lbl_8C09D99C'], ['__quick_odd_mvn', '_lbl_8C09D9A0'], ["h'0001ED24", '_lbl_8C09D9A4'], ['_bhGetGroundPosition', '_lbl_8C09D9A8'], ["h'BF000000", '_lbl_8C09D9AC'], ["h'0001ED28", '_lbl_8C09D9B0'], ["h'0001ED2C", '_lbl_8C09D9B4'], ["h'0001ED34", '_lbl_8C09D9B8'], ["h'3F000000", '_lbl_8C09D9BC'], ['_bhSetEffectTb', '_lbl_8C09D9C0']]);
INLINE_ASM(_func_8C09D938, 0x8c, "asm/nonmatching/./split2/_func_8C09D938.src");

INLINE_ASM(_bhEne19_SoundSet, 0x2d4, "asm/nonmatching/./split2/_bhEne19_SoundSet.src");

INLINE_ASM(_bhEne19_MtnAttrbuteGet, 0x30, "asm/nonmatching/./split2/_bhEne19_MtnAttrbuteGet.src");

// MERGE_LIST([["h'036C0368", 872], ["h'0088036C", 876]]);
INLINE_ASM(_bhEne19_PlySetDamage, 0xaa, "asm/nonmatching/./split2/_bhEne19_PlySetDamage.src");

// MERGE_LIST([["h'00040000", '_lbl_8C09DDE0'], ['_StartVibrationEx', '_lbl_8C09DDE4'], ["h'08000088", 136], ["h'041C0800", 2048], ["h'4000041C", 1052], ["h'01584000", 16384], ["h'008C0158", 344], ["h'014C008C", 140], ["h'0004014C", 332], ["h'00010004", '_lbl_8C09DDD4'], ["h'FFFBFFFF", '_lbl_8C09DDD8'], ['_lbl_8C138E5C', '_lbl_8C09DDDC']]);
INLINE_ASM(_func_8C09DD72, 0xcdc, "asm/nonmatching/./split2/_func_8C09DD72.src");

// MERGE_LIST([["h'0000036C", 876], ['__divls', '_lbl_8C09EA58']]);
INLINE_ASM(_bhEne_PlyActionChange, 0xc2, "asm/nonmatching/./split2/_bhEne_PlyActionChange.src");

// MERGE_LIST([["h'0378036C", 876], ["h'03740378", 888], ["h'00FF0374", 884], ["h'03E400FF", 255], ["h'43808081", '_lbl_8C09EB90'], ["h'00010000", '_lbl_8C09EB94'], ["h'036C035C", 860]]);
INLINE_ASM(_bhEne_CalcCombRate, 0x30, "asm/nonmatching/./split2/_bhEne_CalcCombRate.src");

// MERGE_LIST([["h'056C03E4", 996], ["h'019C056C", 1388], ['__divls', '_lbl_8C09EB98']]);
INLINE_ASM(_bhEne19_CheckDmgLvl0, 0xb0, "asm/nonmatching/./split2/_bhEne19_CheckDmgLvl0.src");

// MERGE_LIST([["h'019C0564", 1380], ["h'041C019C", 412]]);
INLINE_ASM(_bhEne19_CheckDmgLvl1, 0xb4, "asm/nonmatching/./split2/_bhEne19_CheckDmgLvl1.src");

INLINE_ASM(_func_8C09ECA4, 0x74, "asm/nonmatching/./split2/_func_8C09ECA4.src");

// MERGE_LIST([['_En19CombWepTbl', '_lbl_8C09EDE4'], ['__divls', '_lbl_8C09EDE8'], ["h'056C019C", 412], ["h'041C056C", 1388], ["h'0564041C", 1052], ["h'01380564", 1380]]);
INLINE_ASM(_bhEne19_SetLeftClaw, 0x6e, "asm/nonmatching/./split2/_bhEne19_SetLeftClaw.src");

// MERGE_LIST([["h'00008000", '_lbl_8C09EDEC'], ["h'008C0138", 312], ["h'02D8008C", 140], ['_bhSetRapEff', '_lbl_8C09EDF0']]);
INLINE_ASM(_bhEne19_SetClawPlane, 0x72, "asm/nonmatching/./split2/_bhEne19_SetClawPlane.src");

INLINE_ASM(_bhEne20, 0x30, "asm/nonmatching/./split2/_bhEne20.src");

// MERGE_LIST([['_bhEne20_Mode0', '_lbl_8C09EF40'], ["h'02E80388", 904], ['_bhCalcModel', '_lbl_8C09EF48'], ['_bhSetMotion', '_lbl_8C09EF44']]);
INLINE_ASM(_bhEne20_Init, 0xcc, "asm/nonmatching/./split2/_bhEne20_Init.src");

// MERGE_LIST([["h'40C90FD8", '_lbl_8C09EF60'], ["h'00010000", '_lbl_8C09EF64'], ["h'47800000", '_lbl_8C09EF5C'], ['_bhEne_CallocWork', '_lbl_8C09EF4C'], ["h'00008000", '_lbl_8C09EF50'], ["h'03684000", 16384], ["h'041C02E8", 744], ["h'428C0000", '_lbl_8C09EF54'], ["h'4000041C", 1052], ['_atan2f', '_lbl_8C09EF58'], ["h'03500368", 872], ["h'00840350", 848], ["h'818C0084", 132]]);
INLINE_ASM(_func_8C09EEF4, 0x4, "asm/nonmatching/./split2/_func_8C09EEF4.src");

INLINE_ASM(_bhEne20_Move, 0x20, "asm/nonmatching/./split2/_bhEne20_Move.src");

// MERGE_LIST([['_bhEne20_MoveMode2', '_lbl_8C09EF68']]);
INLINE_ASM(_bhEne20_MV00, 0xd0, "asm/nonmatching/./split2/_bhEne20_MV00.src");

// MERGE_LIST([["h'03D40368", 872], ["h'800003D4", 980], ["h'00008000", '_lbl_8C09F088'], ['_rand', '_lbl_8C09F08C'], ['__modls', '_lbl_8C09F090']]);
INLINE_ASM(_bhEne20_MV01, 0xca, "asm/nonmatching/./split2/_bhEne20_MV01.src");

INLINE_ASM(_bhEne20_MV02, 0x88, "asm/nonmatching/./split2/_bhEne20_MV02.src");

// MERGE_LIST([["h'03D40368", 872], ["h'000003D4", 980], ["h'00008000", '_lbl_8C09F1C8'], ['_rand', '_lbl_8C09F1CC'], ['__modls', '_lbl_8C09F1D0'], ['_bhAddSpeed', '_lbl_8C09F1D4']]);
INLINE_ASM(_bhEne20_MV03, 0x9e, "asm/nonmatching/./split2/_bhEne20_MV03.src");

INLINE_ASM(_bhEne20_MV04, 0x8c, "asm/nonmatching/./split2/_bhEne20_MV04.src");

// MERGE_LIST([["h'03D40368", 872], ["h'800003D4", 980], ["h'00008000", '_lbl_8C09F2F4'], ['_bhAddSpeed', '_lbl_8C09F2F8']]);
INLINE_ASM(_bhEne20_MV05, 0x98, "asm/nonmatching/./split2/_bhEne20_MV05.src");

INLINE_ASM(_bhEne20_MV06, 0xb0, "asm/nonmatching/./split2/_bhEne20_MV06.src");

// MERGE_LIST([["h'000003D4", 980], ["h'00008000", '_lbl_8C09F3CC'], ["h'03D40368", 872]]);
INLINE_ASM(_bhEne20_MV07, 0xbc, "asm/nonmatching/./split2/_bhEne20_MV07.src");

// MERGE_LIST([["h'03D40368", 872], ["h'2FE603D4", 980]]);
INLINE_ASM(_bhEne20_Nage, 0x4, "asm/nonmatching/./split2/_bhEne20_Nage.src");

INLINE_ASM(_bhEne20_Damage, 0x4, "asm/nonmatching/./split2/_bhEne20_Damage.src");

INLINE_ASM(_bhEne20_Die, 0x4, "asm/nonmatching/./split2/_bhEne20_Die.src");

INLINE_ASM(_func_8C09F474, 0x176, "asm/nonmatching/./split2/_func_8C09F474.src");

// MERGE_LIST([["h'FE8702E8", 744]]);
INLINE_ASM(_bhEne21_Init, 0x26a, "asm/nonmatching/./split2/_bhEne21_Init.src");

INLINE_ASM(_func_8C09F854, 0xba, "asm/nonmatching/./split2/_func_8C09F854.src");

// MERGE_LIST([['_lbl_8C132E28', '_lbl_8C09F9A0'], ["h'471C02E8", 744], ["h'0088471C", 18204], ['_plp', '_lbl_8C09F98C'], ['_njSqrt', '_lbl_8C09F990'], ['_atan2f', '_lbl_8C09F994'], ["h'47800000", '_lbl_8C09F998'], ["h'40C90FD8", '_lbl_8C09F99C']]);
INLINE_ASM(_func_8C09F90E, 0x9b4, "asm/nonmatching/./split2/_func_8C09F90E.src");

// MERGE_LIST([['_lbl_8C1582EC', '_lbl_8C0A0368']]);
INLINE_ASM(_bhEne21_NG00, 0x274, "asm/nonmatching/./split2/_bhEne21_NG00.src");

// MERGE_LIST([["h'057802E8", 744], ["h'03D40578", 1400], ["h'042003D4", 980], ["h'0001B130", '_lbl_8C0A05F4']]);
INLINE_ASM(_bhEne21_Damage, 0x98, "asm/nonmatching/./split2/_bhEne21_Damage.src");

// MERGE_LIST([['_bhEne_CallSE', '_lbl_8C0A0600'], ["h'3F333333", '_lbl_8C0A0604'], ["h'035C0420", 1056], ["h'2302035C", 860], ["h'041C2302", 8962], ["h'0000041C", 1052], ["h'3ECCCCCD", '_lbl_8C0A05F8'], ['_bhEne_SetBloodEffect2', '_lbl_8C0A05FC']]);
INLINE_ASM(_func_8C0A05CE, 0x4, "asm/nonmatching/./split2/_func_8C0A05CE.src");

INLINE_ASM(_bhEne21_Die, 0x3a, "asm/nonmatching/./split2/_bhEne21_Die.src");

INLINE_ASM(_bhEne21_DD00, 0x120, "asm/nonmatching/./split2/_bhEne21_DD00.src");

INLINE_ASM(_bhEne21_PlayerControl, 0x238, "asm/nonmatching/./split2/_bhEne21_PlayerControl.src");

INLINE_ASM(_bhEne21_AllWayWallCheck, 0x1a2, "asm/nonmatching/./split2/_bhEne21_AllWayWallCheck.src");

// MERGE_LIST([["h'00008000", '_lbl_8C0A0BA0']]);
INLINE_ASM(_bhEne21_SetSparkEff, 0x3c2, "asm/nonmatching/./split2/_bhEne21_SetSparkEff.src");

// MERGE_LIST([["h'800002D8", 728], ["h'04DC8000", 32768], ["h'008804DC", 1244], ["h'01180088", 136], ["h'04B00118", 280], ["h'04A404B0", 1200], ["h'0001ED20", '_lbl_8C0A0F68'], ["h'0001ED28", '_lbl_8C0A0F6C'], ["h'0001ED24", '_lbl_8C0A0F70'], ["h'0001ED14", '_lbl_8C0A0F74'], ['_bhSetEffectTb', '_lbl_8C0A0F78'], ['_eff', '_lbl_8C0A0F7C']]);
INLINE_ASM(_bhEff_E21_Spark, 0x288, "asm/nonmatching/./split2/_bhEff_E21_Spark.src");

INLINE_ASM(_bhEne21_SetMarkEff, 0xc2, "asm/nonmatching/./split2/_bhEne21_SetMarkEff.src");

// MERGE_LIST([["h'0001ED24", '_lbl_8C0A12A0'], ["h'3DCCCCCD", '_lbl_8C0A129C'], ["h'008804DC", 1244], ["h'01180088", 136], ["h'0001ED28", '_lbl_8C0A12A4'], ["h'04B00118", 280], ["h'04A404B0", 1200], ["h'0001ED14", '_lbl_8C0A12A8'], ['_bhSetEffectTb', '_lbl_8C0A12AC'], ['_sys', '_lbl_8C0A1290'], ['_eff', '_lbl_8C0A12B0'], ["h'0001ED18", '_lbl_8C0A1294'], ["h'0001ED20", '_lbl_8C0A1298'], ["h'02D8018C", 396], ["h'400002D8", 728], ["h'04DC4000", 16384]]);
INLINE_ASM(_bhEff_E21_Mark, 0x1c6, "asm/nonmatching/./split2/_bhEff_E21_Mark.src");

INLINE_ASM(_bhEne22_DmmyBrain, 0x4, "asm/nonmatching/./split2/_bhEne22_DmmyBrain.src");

INLINE_ASM(_func_8C0A13DC, 0x4, "asm/nonmatching/./split2/_func_8C0A13DC.src");

INLINE_ASM(_func_8C0A13E0, 0x4, "asm/nonmatching/./split2/_func_8C0A13E0.src");

INLINE_ASM(_bhEne22, 0x12e, "asm/nonmatching/./split2/_bhEne22.src");

// MERGE_LIST([["h'04200100", 256], ["h'02D80420", 1056], ["h'012002D8", 728], ["h'00D80120", 288], ["h'03F000D8", 216], ["h'03F403F0", 1008], ["h'03F803F4", 1012], ["h'028803F8", 1016], ["h'03FC0288", 648], ["h'040003FC", 1020], ["h'04040400", 1024], ["h'04080404", 1028], ["h'02E80408", 1032], ["h'000002E8", 744], ['_bhEne22_PlyDG01', '_lbl_8C0A1550'], ['_bhCalcModel', '_lbl_8C0A1554'], ["h'40B00000", '_lbl_8C0A1558'], ['_bhEne22_CtrLight', '_lbl_8C0A155C']]);
INLINE_ASM(_bhEne22_MainLoop, 0x56, "asm/nonmatching/./split2/_bhEne22_MainLoop.src");

INLINE_ASM(_bhEne22_DmgChk, 0xc0, "asm/nonmatching/./split2/_bhEne22_DmgChk.src");

INLINE_ASM(_bhEne22_ChgDmgMode, 0x124, "asm/nonmatching/./split2/_bhEne22_ChgDmgMode.src");

INLINE_ASM(_bhEne22_DamageAdd, 0x124, "asm/nonmatching/./split2/_bhEne22_DamageAdd.src");

INLINE_ASM(_func_8C0A1870, 0x4f8, "asm/nonmatching/./split2/_func_8C0A1870.src");

INLINE_ASM(_bhEne22_Init, 0x184, "asm/nonmatching/./split2/_bhEne22_Init.src");

// MERGE_LIST([["h'41000000", '_lbl_8C0A1F00'], ['_lbl_8C1592C8', '_lbl_8C0A1F04'], ['_bhSetShadow', '_lbl_8C0A1F08'], ['_lbl_8C158CB0', '_lbl_8C0A1F0C'], ['_bhEne22_InitType', '_lbl_8C0A1F10'], ["h'080002E8", 744], ["h'03500800", 2048], ["h'00840350", 848], ["h'03580084", 132], ["h'040C0358", 856], ["h'0000040C", 1036], ["h'40800000", '_lbl_8C0A1EFC']]);
INLINE_ASM(_bhEne22_InitType00, 0x4, "asm/nonmatching/./split2/_bhEne22_InitType00.src");

INLINE_ASM(_func_8C0A1EF0, 0x108, "asm/nonmatching/./split2/_func_8C0A1EF0.src");

// MERGE_LIST([["h'02E802D8", 728], ['_bhEne22_SetLight', '_lbl_8C0A2040'], ["h'11FC02E8", 744], ['_plp', '_lbl_8C0A2024'], ["h'01012302", '_lbl_8C0A2044'], ['_njDistanceP2P', '_lbl_8C0A2028'], ['_bhEne22_SePlay', '_lbl_8C0A2048'], ['_bhEne22_DamageType', '_lbl_8C0A204C'], ['_bhEne22_MoveType', '_lbl_8C0A202C'], ['_bhEne22_SetElectricShockEffect', '_lbl_8C0A2030'], ['_rand', '_lbl_8C0A2034'], ["h'C80460E2", 24802], ['__modls', '_lbl_8C0A2038'], ["h'40A00000", '_lbl_8C0A203C']]);
INLINE_ASM(_bhEne22_Nage, 0x4, "asm/nonmatching/./split2/_bhEne22_Nage.src");

INLINE_ASM(_bhEne22_Damage, 0x12, "asm/nonmatching/./split2/_bhEne22_Damage.src");

// MERGE_LIST([['_bhEne22_DamageType', '_lbl_8C0A204C']]);
INLINE_ASM(_bhEne22_Die, 0x46, "asm/nonmatching/./split2/_bhEne22_Die.src");

INLINE_ASM(_bhEne22_PlyerHitCheck, 0x1c8, "asm/nonmatching/./split2/_bhEne22_PlyerHitCheck.src");

// MERGE_LIST([['_bhEne22_SetLight', '_lbl_8C0A2300'], ["h'02E8041C", 1052], ['_bhEne22_SetElectricShockEffect2', '_lbl_8C0A22F0'], ["h'01012302", '_lbl_8C0A22F8'], ['_bhEne22_SetElectricShockEffect', '_lbl_8C0A22F4'], ['_bhEne22_SePlay', '_lbl_8C0A22FC']]);
INLINE_ASM(_bhEne22_EneSearch, 0xa2, "asm/nonmatching/./split2/_bhEne22_EneSearch.src");

// MERGE_LIST([["h'471C02E8", 744], ['_bhSearchPlayer', '_lbl_8C0A2304'], ["h'4860471C", 18204]]);
INLINE_ASM(_bhEne22_Brain, 0x4e, "asm/nonmatching/./split2/_bhEne22_Brain.src");

INLINE_ASM(_bhEne22_Brain00, 0x114, "asm/nonmatching/./split2/_bhEne22_Brain00.src");

INLINE_ASM(_bhEne22_Brain01, 0x54, "asm/nonmatching/./split2/_bhEne22_Brain01.src");

// MERGE_LIST([['_plp', '_lbl_8C0A2548'], ['_bhEne22_SetTrgPos', '_lbl_8C0A2550'], ['_bhEne22_AreaCheck', '_lbl_8C0A254C'], ["h'11FC02E8", 744]]);
INLINE_ASM(_bhEne22_Brain02, 0x74, "asm/nonmatching/./split2/_bhEne22_Brain02.src");

// MERGE_LIST([["h'11FC02E8", 744], ['_plp', '_lbl_8C0A2548'], ['_bhEne22_AreaCheck', '_lbl_8C0A254C'], ['_bhEne22_SetTrgPos', '_lbl_8C0A2550'], ["h'00040000", '_lbl_8C0A2554']]);
INLINE_ASM(_bhEne22_Brain04, 0x20, "asm/nonmatching/./split2/_bhEne22_Brain04.src");

// MERGE_LIST([["h'41A00000", '_lbl_8C0A2558'], ["h'00010000", '_lbl_8C0A255C'], ["h'11FC02E8", 744]]);
INLINE_ASM(_bhEne22_MVType00, 0x24, "asm/nonmatching/./split2/_bhEne22_MVType00.src");

// MERGE_LIST([['_bhEne22_MoveMode2', '_lbl_8C0A2560']]);
INLINE_ASM(_bhEne22_MV00, 0x100, "asm/nonmatching/./split2/_bhEne22_MV00.src");

// MERGE_LIST([['__modls', '_lbl_8C0A2680'], ["h'02000000", '_lbl_8C0A2684'], ["h'01012306", '_lbl_8C0A2688'], ["h'03D402E8", 744], ['_bhEne22_SePlay', '_lbl_8C0A268C'], ["h'400003D4", 980], ["h'BFFF4000", 16384], ["h'03D8BFFF", 49151], ["h'03DC03D8", 984], ["h'5EDE03DC", 988], ['_bhEne_ChgMtn', '_lbl_8C0A2678'], ['_rand', '_lbl_8C0A267C']]);
INLINE_ASM(_bhEne22_MV01, 0x2d4, "asm/nonmatching/./split2/_bhEne22_MV01.src");

INLINE_ASM(_bhEne22_MV02, 0x628, "asm/nonmatching/./split2/_bhEne22_MV02.src");

// MERGE_LIST([["h'03D80390", 912], ["h'03D403D8", 984], ["h'038403D4", 980], ["h'04120384", 900], ["h'00000412", 1042], ['__modls', '_lbl_8C0A2F54'], ['_bhAddSpeed', '_lbl_8C0A2F58']]);
INLINE_ASM(_bhEne22_MV03, 0x4, "asm/nonmatching/./split2/_bhEne22_MV03.src");

INLINE_ASM(_bhEne22_MV04, 0x23a, "asm/nonmatching/./split2/_bhEne22_MV04.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'03D802E8", 744], ["h'008803D8", 984], ["h'041C0088", 136], ["h'036C041C", 1052], ["h'EFFF036C", 876], ["h'0000EFFF", 61439], ["h'41C00000", '_lbl_8C0A3190'], ["h'40800000", '_lbl_8C0A3194'], ["h'00020000", '_lbl_8C0A3198'], ["h'C1000000", '_lbl_8C0A319C'], ['_plp', '_lbl_8C0A31A0'], ["h'80000000", '_lbl_8C0A31A4'], ['_bhEne22_SetElectricShockEffect2', '_lbl_8C0A31A8'], ["h'01012302", '_lbl_8C0A31AC'], ['_bhEne22_SePlay', '_lbl_8C0A31B0'], ["h'FFFDFFFF", '_lbl_8C0A31B4']]);
INLINE_ASM(_bhEne22_MV05, 0x4, "asm/nonmatching/./split2/_bhEne22_MV05.src");

INLINE_ASM(_bhEne22_MV06, 0xce, "asm/nonmatching/./split2/_bhEne22_MV06.src");

// MERGE_LIST([["h'036C03D8", 984], ["h'FDDE036C", 876], ["h'02E8FDDE", 64990], ["h'020002E8", 744], ["h'03D40200", 512], ["h'5EDE03D4", 980], ['_bhEne_ChgMtn', '_lbl_8C0A326C']]);
INLINE_ASM(_bhEne22_DGType00, 0x12, "asm/nonmatching/./split2/_bhEne22_DGType00.src");

// MERGE_LIST([['_bhEne22_DamageMode2', '_lbl_8C0A3270']]);
INLINE_ASM(_bhEne22_DG00, 0xd2, "asm/nonmatching/./split2/_bhEne22_DG00.src");

// MERGE_LIST([['_bhAddSpeed', '_lbl_8C0A3380'], ["h'036C02E8", 744], ["h'0200036C", 876], ["h'01800200", 512], ["h'5EDE0180", 384], ['_bhEne_ChgMtn', '_lbl_8C0A3374'], ["h'3F19999A", '_lbl_8C0A3378'], ['_ikou', '_lbl_8C0A337C']]);
INLINE_ASM(_bhEne22_DG01, 0x10a, "asm/nonmatching/./split2/_bhEne22_DG01.src");

// MERGE_LIST([["h'038402E8", 744], ["h'036C0384", 900], ["h'0100036C", 876], ['_rand', '_lbl_8C0A3478']]);
INLINE_ASM(_bhEne22_DG02, 0x4, "asm/nonmatching/./split2/_bhEne22_DG02.src");

INLINE_ASM(_bhEne22_DDType00, 0x12, "asm/nonmatching/./split2/_bhEne22_DDType00.src");

// MERGE_LIST([['_bhEne22_DieMode2', '_lbl_8C0A347C']]);
INLINE_ASM(_bhEne22_DD00, 0xc4, "asm/nonmatching/./split2/_bhEne22_DD00.src");

// MERGE_LIST([["h'02000000", '_lbl_8C0A35C0'], ["h'036803D4", 980], ["h'036C0368", 872], ["h'3F4CCCCD", '_lbl_8C0A35B4'], ["h'3C23D70A", '_lbl_8C0A35B8'], ['_bhAddSpeed', '_lbl_8C0A35BC']]);
INLINE_ASM(_bhEne22_DD01, 0x4, "asm/nonmatching/./split2/_bhEne22_DD01.src");

INLINE_ASM(_bhEne22_PlyDG00, 0x14e, "asm/nonmatching/./split2/_bhEne22_PlyDG00.src");

// MERGE_LIST([["h'03D4036C", 876], ["h'008803D4", 980], ["h'03EC0088", 136], ["h'62D603EC", 1004], ['_bhEne_SetVibration', '_lbl_8C0A3698'], ["h'FFDFFFFF", '_lbl_8C0A369C'], ['_sys', '_lbl_8C0A36A0'], ["h'0001B0B0", '_lbl_8C0A36A4'], ["h'FFFEFFFF", '_lbl_8C0A36A8'], ['_plp', '_lbl_8C0A36AC']]);
INLINE_ASM(_bhEne22_PlyDG01, 0x31a, "asm/nonmatching/./split2/_bhEne22_PlyDG01.src");

// MERGE_LIST([["h'02D8036C", 876], ["h'008802D8", 728], ["h'03EC0088", 136], ["h'036003EC", 1004], ["h'03680360", 864], ["h'02E80368", 872], ["h'FFDFFFFF", '_lbl_8C0A39BC'], ['_sys', '_lbl_8C0A39C0'], ["h'0001B0B0", '_lbl_8C0A39C4'], ["h'FFFEFFFF", '_lbl_8C0A39C8'], ['_plp', '_lbl_8C0A39CC'], ['_njUnitMatrix', '_lbl_8C0A39D0'], ['_njTranslate', '_lbl_8C0A39D4'], ['_njRotateXYZ', '_lbl_8C0A39D8'], ['_njCalcPoint', '_lbl_8C0A39DC']]);
INLINE_ASM(_bhEne22_SetMtn, 0xe4, "asm/nonmatching/./split2/_bhEne22_SetMtn.src");

// MERGE_LIST([["h'02D802E8", 744], ["h'008802D8", 728], ["h'03680088", 136], ["h'035C0368", 872], ["h'FDFFFFFF", '_lbl_8C0A3AD4'], ["h'20000000", '_lbl_8C0A3AD8'], ["h'00100000", '_lbl_8C0A3ADC']]);
INLINE_ASM(_bhEne22_CheckMtnTbl, 0x9c, "asm/nonmatching/./split2/_bhEne22_CheckMtnTbl.src");

INLINE_ASM(_bhEne22_GetTranslateMtn, 0xf4, "asm/nonmatching/./split2/_bhEne22_GetTranslateMtn.src");

// MERGE_LIST([['_njRotateXYZ', '_lbl_8C0A3C40'], ['_njCalcPoint', '_lbl_8C0A3C44'], ["h'036C0368", 872], ["h'02E8036C", 876], ["h'038402E8", 744], ["h'00A80384", 900], ["h'40000000", '_lbl_8C0A3C34'], ['_njUnitMatrix', '_lbl_8C0A3C38'], ['_njTranslate', '_lbl_8C0A3C3C']]);
INLINE_ASM(_func_8C0A3BE0, 0x204, "asm/nonmatching/./split2/_func_8C0A3BE0.src");

INLINE_ASM(_bhEne22_SetWaterEffect, 0xee, "asm/nonmatching/./split2/_bhEne22_SetWaterEffect.src");

// MERGE_LIST([['_lbl_8C1592D0', '_lbl_8C0A3F20'], ['_rand', '_lbl_8C0A3F24'], ["h'47000000", '_lbl_8C0A3F28'], ['_bhSetWaterSplash2', '_lbl_8C0A3F2C'], ["h'957C02D8", 728], ['_lbl_8C15957C', '_lbl_8C0A3F18'], ['_bhSetEffect', '_lbl_8C0A3F1C']]);
INLINE_ASM(_bhEne22_GetAreaNo, 0x86, "asm/nonmatching/./split2/_bhEne22_GetAreaNo.src");

INLINE_ASM(_bhEne22_AreaCheck, 0x26, "asm/nonmatching/./split2/_bhEne22_AreaCheck.src");

INLINE_ASM(_bhEne22_SetTrgPos, 0x128, "asm/nonmatching/./split2/_bhEne22_SetTrgPos.src");

INLINE_ASM(_func_8C0A40A6, 0x10e, "asm/nonmatching/./split2/_func_8C0A40A6.src");

INLINE_ASM(_func_8C0A41B4, 0x7a, "asm/nonmatching/./split2/_func_8C0A41B4.src");

// MERGE_LIST([['_lbl_8C1390C4', '_lbl_8C0A4304'], ['_lbl_8C132DF0', '_lbl_8C0A4308'], ['_lcmat', '_lbl_8C0A430C'], ['_bhEne_CalcPartsPos', '_lbl_8C0A4310'], ['_plp', '_lbl_8C0A4314'], ['_njDistanceP2P', '_lbl_8C0A4318'], ["h'40400000", '_lbl_8C0A431C']]);
INLINE_ASM(_func_8C0A422E, 0x9e, "asm/nonmatching/./split2/_func_8C0A422E.src");

// MERGE_LIST([['_bhCheckWallType', '_lbl_8C0A4320'], ["h'00000360", 864], ["h'055802D8", 728], ["h'03600558", 1368]]);
INLINE_ASM(_func_8C0A42CC, 0x18, "asm/nonmatching/./split2/_func_8C0A42CC.src");

INLINE_ASM(_func_8C0A42E4, 0x18, "asm/nonmatching/./split2/_func_8C0A42E4.src");

INLINE_ASM(_func_8C0A42FC, 0xce, "asm/nonmatching/./split2/_func_8C0A42FC.src");

// MERGE_LIST([['_bhCheckWallType', '_lbl_8C0A4460'], ["h'63E27004", 28676], ["h'082802D8", 728], ["h'0A680828", 2088], ["h'01620A68", 2664], ["h'40800000", '_lbl_8C0A445C']]);
INLINE_ASM(_bhEne22_SePlay, 0x18, "asm/nonmatching/./split2/_bhEne22_SePlay.src");

// MERGE_LIST([['_sys', '_lbl_8C0A4468'], ["h'0001B134", '_lbl_8C0A446C'], ["h'00010000", '_lbl_8C0A4464'], ['_RequestEnemySe', '_lbl_8C0A4470']]);
INLINE_ASM(_bhEne22_SetDengekiEffect, 0x114, "asm/nonmatching/./split2/_bhEne22_SetDengekiEffect.src");

// MERGE_LIST([["h'008804DC", 1244], ["h'02D80088", 136], ["h'011802D8", 728], ["h'04B00118", 280], ["h'03E004B0", 1200], ["h'03D003E0", 992], ["h'016C03D0", 976], ["h'0001ED20", '_lbl_8C0A4598'], ["h'0001ED14", '_lbl_8C0A459C'], ['_bhSetEffectTb', '_lbl_8C0A45A0'], ['_eff', '_lbl_8C0A45A4'], ["h'3FC00000", '_lbl_8C0A45A8']]);
INLINE_ASM(_func_8C0A44F6, 0x16e, "asm/nonmatching/./split2/_func_8C0A44F6.src");

// MERGE_LIST([["h'008804DC", 1244], ["h'04B00088", 136], ["h'015804B0", 1200], ["h'02D80158", 344], ["h'011802D8", 728], ["h'20000118", 280], ["h'00002000", 8192], ["h'0001ED14", '_lbl_8C0A4710'], ['_bhSetEffectTb', '_lbl_8C0A4714'], ['_eff', '_lbl_8C0A4718'], ['_rand', '_lbl_8C0A471C'], ['__modls', '_lbl_8C0A4720'], ["h'04DC0200", 512]]);
INLINE_ASM(_bhEne22_SetElectricShockEffect, 0x1fc, "asm/nonmatching/./split2/_bhEne22_SetElectricShockEffect.src");

INLINE_ASM(_bhEne22_SetElectricShockEffect2, 0xf4, "asm/nonmatching/./split2/_bhEne22_SetElectricShockEffect2.src");

INLINE_ASM(_bhEne22_SetElectricLightEffect, 0xb2, "asm/nonmatching/./split2/_bhEne22_SetElectricLightEffect.src");

// MERGE_LIST([["h'0001ED2C", '_lbl_8C0A4AA0'], ["h'011802D8", 728], ["h'03E004B0", 1200], ["h'01C003E0", 992], ["h'0001ED14", '_lbl_8C0A4AA4'], ['_bhSetEffectTb', '_lbl_8C0A4AA8'], ['_lbl_8C1390F4', '_lbl_8C0A4A8C'], ["h'008804DC", 1244], ['_eff', '_lbl_8C0A4AAC'], ['__quick_odd_mvn', '_lbl_8C0A4A90'], ['_sys', '_lbl_8C0A4A94'], ["h'04DC0161", 353], ["h'0001ED18", '_lbl_8C0A4A98'], ["h'02D80088", 136], ["h'41C80000", '_lbl_8C0A4A9C'], ["h'04B00118", 280]]);
INLINE_ASM(_bhEne22_SetLight, 0x100, "asm/nonmatching/./split2/_bhEne22_SetLight.src");

// MERGE_LIST([["h'02E8039C", 924]]);
INLINE_ASM(_bhEne22_CtrLight, 0x1c2, "asm/nonmatching/./split2/_bhEne22_CtrLight.src");

// MERGE_LIST([["h'FFF7FFFF", '_lbl_8C0A4D18'], ["h'02E87FFF", 32767], ["h'000002E8", 744], ["h'3F4CCCCD", '_lbl_8C0A4D10'], ["h'40800000", '_lbl_8C0A4D14']]);
INLINE_ASM(_func_8C0A4CC8, 0xec, "asm/nonmatching/./split2/_func_8C0A4CC8.src");

INLINE_ASM(_bhEne23, 0x1ac, "asm/nonmatching/./split2/_bhEne23.src");

INLINE_ASM(_bhEne23_Init, 0x52c, "asm/nonmatching/./split2/_bhEne23_Init.src");

// MERGE_LIST([["h'08000084", 132], ["h'04DC0800", 2048], ["h'010204DC", 1244], ["h'00880102", 258], ["h'040C0088", 136], ["h'0158040C", 1036], ["h'02D80158", 344], ["h'016402D8", 728], ["h'03440164", 356], ["h'017C0344", 836], ["h'0348017C", 380], ["h'034C0348", 840], ["h'0000034C", 844], ["h'41900000", '_lbl_8C0A54B8'], ["h'41800000", '_lbl_8C0A54BC'], ['_lbl_8C15A3F7', '_lbl_8C0A54C0'], ['_bhSetShadow', '_lbl_8C0A54C4'], ['_lbl_8C26D5E0', '_lbl_8C0A54C8'], ["h'0000FFFB", '_lbl_8C0A54CC'], ["h'08000000", '_lbl_8C0A54D0'], ["h'41500000", '_lbl_8C0A54D4'], ["h'F7FFFFFF", '_lbl_8C0A54D8'], ['_lbl_8C15A960', '_lbl_8C0A54DC'], ['_lbl_8C15A898', '_lbl_8C0A54E0'], ['_bhEne03_HideParts', '_lbl_8C0A54E4'], ['_bhEne03_SetModelFlg', '_lbl_8C0A54E8']]);
INLINE_ASM(_bhEne23_Brain, 0x64, "asm/nonmatching/./split2/_bhEne23_Brain.src");

INLINE_ASM(_bhEne23_BR00, 0x298, "asm/nonmatching/./split2/_bhEne23_BR00.src");

// MERGE_LIST([["h'2AAA02E8", 744], ["h'01102AAA", 10922], ["h'20000110", 272], ['_bhEne23_SearchPlayer', '_lbl_8C0A582C']]);
INLINE_ASM(_bhEne23_BR01, 0x214, "asm/nonmatching/./split2/_bhEne23_BR01.src");

// MERGE_LIST([["h'011002E8", 744], ["h'0E380110", 272], ["h'00000E38", 3640], ["h'41E00000", '_lbl_8C0A5A18'], ['_plp', '_lbl_8C0A5A1C'], ["h'42340000", '_lbl_8C0A5A20'], ['_bhEne23_SearchPlayer', '_lbl_8C0A5A24'], ['_rand', '_lbl_8C0A5A28']]);
INLINE_ASM(_bhEne23_Move, 0x46, "asm/nonmatching/./split2/_bhEne23_Move.src");

// MERGE_LIST([['_bhEne23_DamageInit', '_lbl_8C0A5A30'], ['_bhEne23_MoveMode2', '_lbl_8C0A5A2C']]);
INLINE_ASM(_bhEne23_MV00, 0x16e, "asm/nonmatching/./split2/_bhEne23_MV00.src");

INLINE_ASM(_bhEne23_MV01, 0x3cc, "asm/nonmatching/./split2/_bhEne23_MV01.src");

INLINE_ASM(_bhEne23_MV02, 0x316, "asm/nonmatching/./split2/_bhEne23_MV02.src");

// MERGE_LIST([["h'03D40412", 1042], ["h'01C703D0", 976], ["h'175003D4", 980], ['_bhCheckRoute', '_lbl_8C0A6284'], ['_bhEne03_DirTarget', '_lbl_8C0A6288'], ['_njRotateY', '_lbl_8C0A628C'], ['_plp', '_lbl_8C0A6290'], ["h'00FF02E8", 744], ["h'02E803C8", 968], ["h'03D000FF", 255], ["h'041201C7", 455]]);
INLINE_ASM(_bhEne23_MV03, 0x354, "asm/nonmatching/./split2/_bhEne23_MV03.src");

// MERGE_LIST([["h'02E803D4", 980], ['_plp', '_lbl_8C0A6674']]);
INLINE_ASM(_bhEne23_MV04, 0x4, "asm/nonmatching/./split2/_bhEne23_MV04.src");

INLINE_ASM(_bhEne23_MV05, 0x1ca, "asm/nonmatching/./split2/_bhEne23_MV05.src");

// MERGE_LIST([["h'02E802D8", 728], ["h'036802E8", 744], ["h'00000368", 872], ['_lbl_8C15A3B4', '_lbl_8C0A6788'], ['_bhEne03_GetPartsPos', '_lbl_8C0A678C'], ['_njSetMatrix', '_lbl_8C0A6790'], ['_bhEne03_MakeMatrix', '_lbl_8C0A6794'], ["h'FFE7FFFF", '_lbl_8C0A6798'], ["h'3F333333", '_lbl_8C0A679C'], ['_bhEne03_GoAHead', '_lbl_8C0A67A0'], ["h'FE7FFFFF", '_lbl_8C0A67A4'], ["h'04000000", '_lbl_8C0A67A8'], ["h'FFBFFFFF", '_lbl_8C0A67AC'], ['_bhEne03_GetWall', '_lbl_8C0A67B0'], ["h'41A00000", '_lbl_8C0A67B4'], ["h'02D8036C", 876]]);
INLINE_ASM(_bhEne23_MV06, 0x16c, "asm/nonmatching/./split2/_bhEne23_MV06.src");

// MERGE_LIST([["h'010402E8", 744], ['_bhArcTan2', '_lbl_8C0A68F8'], ["h'03900104", 260], ['_njRotateY', '_lbl_8C0A6900'], ["h'03D40390", 912], ["h'03C803D4", 980], ["h'03D003C8", 968], ["h'800003D0", 976], ["h'00008000", '_lbl_8C0A68EC'], ["h'10000000", '_lbl_8C0A68F0'], ["h'0380036C", 876], ["h'00010000", '_lbl_8C0A68F4'], ['__divls', '_lbl_8C0A68FC'], ["h'036C0368", 872], ["h'02E80380", 896]]);
INLINE_ASM(_bhEne23_MV07, 0x4, "asm/nonmatching/./split2/_bhEne23_MV07.src");

INLINE_ASM(_bhEne23_MV08, 0x4, "asm/nonmatching/./split2/_bhEne23_MV08.src");

INLINE_ASM(_bhEne23_MV09, 0xb6, "asm/nonmatching/./split2/_bhEne23_MV09.src");

// MERGE_LIST([["h'00010000", '_lbl_8C0A69E0'], ["h'10000000", '_lbl_8C0A69E4'], ["h'001C0000", '_lbl_8C0A69E8'], ["h'002E0000", '_lbl_8C0A69EC'], ['_bhEne23_Acid', '_lbl_8C0A69F0'], ["h'03D40368", 872], ["h'036C03D4", 980], ["h'02E8036C", 876], ["h'00008000", '_lbl_8C0A69DC']]);
INLINE_ASM(_bhEne23_MV10, 0x380, "asm/nonmatching/./split2/_bhEne23_MV10.src");

// MERGE_LIST([["h'011002E8", 744], ["h'041C0110", 272], ["h'0088041C", 1052], ["h'40000088", 136], ["h'00004000", 16384], ['_bhEne_SetBloodEffect5', '_lbl_8C0A6D3C'], ["h'80000000", '_lbl_8C0A6D40'], ["h'00010004", '_lbl_8C0A6D44'], ["h'00010000", '_lbl_8C0A6D48'], ['_bhArcTan2', '_lbl_8C0A6D4C'], ['_lbl_8C132E28', '_lbl_8C0A6D50']]);
INLINE_ASM(_bhEne23_MV11, 0x1c6, "asm/nonmatching/./split2/_bhEne23_MV11.src");

INLINE_ASM(_bhEne23_MV12, 0x1e4, "asm/nonmatching/./split2/_bhEne23_MV12.src");

// MERGE_LIST([["h'0564040C", 1036], ["h'F7FFFFFF", '_lbl_8C0A70F0'], ['_lbl_8C15A960', '_lbl_8C0A70F4'], ['_lbl_8C15A898', '_lbl_8C0A70F8'], ['_bhEne03_HideParts', '_lbl_8C0A70FC']]);
INLINE_ASM(_bhEne23_Nage, 0x12, "asm/nonmatching/./split2/_bhEne23_Nage.src");

// MERGE_LIST([['_bhEne23_NageMode2', '_lbl_8C0A7100']]);
INLINE_ASM(_bhEne23_NG00, 0x4, "asm/nonmatching/./split2/_bhEne23_NG00.src");

INLINE_ASM(_bhEne23_Damage, 0xd4, "asm/nonmatching/./split2/_bhEne23_Damage.src");

// MERGE_LIST([['_bhEne23_DamageMode2', '_lbl_8C0A7200'], ["h'03E40564", 1380], ["h'008003E4", 996], ["h'056C0080", 128], ["h'0574056C", 1388], ["h'02E80574", 1396], ["h'011402E8", 744], ["h'041C0114", 276], ["h'ACA4041C", 1052], ['_lbl_8C15ACA4', '_lbl_8C0A71F0'], ['_lbl_8C15AAAC', '_lbl_8C0A71F4'], ['_bhEne_CalcDamage', '_lbl_8C0A71F8'], ['_lbl_8C0AA390', '_lbl_8C0A71FC']]);
INLINE_ASM(_bhEne23_DG00, 0x4, "asm/nonmatching/./split2/_bhEne23_DG00.src");

INLINE_ASM(_bhEne23_DG01, 0x12c, "asm/nonmatching/./split2/_bhEne23_DG01.src");

// MERGE_LIST([["h'00008000", '_lbl_8C0A7300'], ["h'00010000", '_lbl_8C0A7304'], ["h'10000000", '_lbl_8C0A7308'], ["h'036C0368", 872], ["h'03D4036C", 876], ["h'02E803D4", 980], ["h'011002E8", 744], ["h'01180110", 272], ["h'00000118", 280], ['_bhEne03_DGDirCheck', '_lbl_8C0A72FC']]);
INLINE_ASM(_bhEne23_DG02, 0x4, "asm/nonmatching/./split2/_bhEne23_DG02.src");

INLINE_ASM(_bhEne23_DG03, 0xfc, "asm/nonmatching/./split2/_bhEne23_DG03.src");

// MERGE_LIST([["h'10000000", '_lbl_8C0A7420'], ["h'03D40368", 872], ["h'02E803D4", 980], ["h'011002E8", 744], ["h'01180110", 272], ["h'02400118", 280], ['_bhEne03_DGDirCheck', '_lbl_8C0A7414'], ["h'00008000", '_lbl_8C0A7418'], ["h'00010000", '_lbl_8C0A741C']]);
INLINE_ASM(_bhEne23_DG04, 0x37a, "asm/nonmatching/./split2/_bhEne23_DG04.src");

// MERGE_LIST([["h'03D802D8", 728], ["h'03D403D8", 984], ["h'02E803D4", 980], ["h'011002E8", 744], ["h'01180110", 272], ["h'00000118", 280], ["h'C0800000", '_lbl_8C0A774C'], ["h'40800000", '_lbl_8C0A7750'], ["h'C0C00000", '_lbl_8C0A7754'], ["h'41800000", '_lbl_8C0A7758']]);
INLINE_ASM(_bhEne23_DG05, 0x4, "asm/nonmatching/./split2/_bhEne23_DG05.src");

INLINE_ASM(_func_8C0A7740, 0x558, "asm/nonmatching/./split2/_func_8C0A7740.src");

// MERGE_LIST([['_bhEne03_AddNullTrans', '_lbl_8C0A7CEC'], ["h'02D802E8", 744], ["h'036803D4", 980], ["h'01180110", 272], ["h'02E80368", 872], ["h'00000118", 280], ["h'011002D8", 728], ['_njRotateY', '_lbl_8C0A7CE8']]);
INLINE_ASM(_bhEne23_DG07, 0x41c, "asm/nonmatching/./split2/_bhEne23_DG07.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'011002E8", 744], ["h'01180110", 272], ["h'03680118", 280]]);
INLINE_ASM(_bhEne23_Die, 0x12, "asm/nonmatching/./split2/_bhEne23_Die.src");

// MERGE_LIST([['_bhEne23_DeadMode2', '_lbl_8C0A81AC']]);
INLINE_ASM(_bhEne23_DD00, 0x10a, "asm/nonmatching/./split2/_bhEne23_DD00.src");

INLINE_ASM(_bhEne23_DD01, 0x4d2, "asm/nonmatching/./split2/_bhEne23_DD01.src");

// MERGE_LIST([["h'036C035C", 860], ["h'0080036C", 876], ["h'02E80080", 128], ["h'011802E8", 744], ["h'00000118", 280], ["h'4F800000", '_lbl_8C0A870C'], ['_bhArcTan2', '_lbl_8C0A8710'], ['_lbl_8C15A428', '_lbl_8C0A8714'], ['_bhEne_BloodPool', '_lbl_8C0A8718'], ["h'036803D4", 980], ["h'035C0368", 872]]);
INLINE_ASM(_bhEne23_DD02, 0x4, "asm/nonmatching/./split2/_bhEne23_DD02.src");

INLINE_ASM(_bhEne23_DD03, 0x4ee, "asm/nonmatching/./split2/_bhEne23_DD03.src");

INLINE_ASM(_bhEne23_CollisionWalls, 0x36c, "asm/nonmatching/./split2/_bhEne23_CollisionWalls.src");

INLINE_ASM(_bhEne23_CollisionLine, 0x5e, "asm/nonmatching/./split2/_bhEne23_CollisionLine.src");

// MERGE_LIST([['_bhCollisionCheckLine2', '_lbl_8C0A8FE4'], ["h'04000000", '_lbl_8C0A8FE8'], ['_bhGetHitCollisionNormal', '_lbl_8C0A8FEC'], ['_bhEne03_GetWall', '_lbl_8C0A8FF0'], ["h'02E84400", 17408], ["h'C00002E8", 744]]);
INLINE_ASM(_bhEne23_CheckClimbWall, 0x346, "asm/nonmatching/./split2/_bhEne23_CheckClimbWall.src");

INLINE_ASM(_bhEne23_CheckDiving, 0xc4, "asm/nonmatching/./split2/_bhEne23_CheckDiving.src");

// MERGE_LIST([["h'08000000", '_lbl_8C0A93C0'], ['_njCalcVector', '_lbl_8C0A93C4'], ["h'41A00000", '_lbl_8C0A93C8'], ["h'41600000", '_lbl_8C0A93CC'], ['_bhCheckWallType', '_lbl_8C0A93D0'], ['_njSqrt', '_lbl_8C0A93D4'], ["h'05640378", 888], ["h'41700000", '_lbl_8C0A93D8'], ['_plp', '_lbl_8C0A93BC']]);
INLINE_ASM(_bhEne23_DamageInit, 0x316, "asm/nonmatching/./split2/_bhEne23_DamageInit.src");

// MERGE_LIST([["h'02D802E8", 744], ["h'010202D8", 728], ['_rand', '_lbl_8C0A9774'], ["h'47000000", '_lbl_8C0A9778'], ["h'3F000000", '_lbl_8C0A977C']]);
INLINE_ASM(_bhEne23_LegBreak, 0x112, "asm/nonmatching/./split2/_bhEne23_LegBreak.src");

INLINE_ASM(_func_8C0A9790, 0x246, "asm/nonmatching/./split2/_func_8C0A9790.src");

INLINE_ASM(_bhEne23_PlayerControl, 0x48a, "asm/nonmatching/./split2/_bhEne23_PlayerControl.src");

INLINE_ASM(_bhEne23_Acid, 0x29a, "asm/nonmatching/./split2/_bhEne23_Acid.src");

INLINE_ASM(_bhEne23_SearchPlayer, 0x8c, "asm/nonmatching/./split2/_bhEne23_SearchPlayer.src");

// MERGE_LIST([['_njSetMatrix', '_lbl_8C0AA200'], ['_njInvertMatrix', '_lbl_8C0AA204'], ['_njCalcPoint', '_lbl_8C0AA208'], ['_bhArcTan2', '_lbl_8C0AA20C'], ["h'008402E8", 744], ['_lbl_8C132E28', '_lbl_8C0AA210'], ['_plp', '_lbl_8C0AA1FC']]);
INLINE_ASM(_bhEne23_Shape, 0x96, "asm/nonmatching/./split2/_bhEne23_Shape.src");

INLINE_ASM(_bhEne23_CallSE, 0x160, "asm/nonmatching/./split2/_bhEne23_CallSE.src");

// MERGE_LIST([["h'00012303", '_lbl_8C0AA384']]);
INLINE_ASM(_func_8C0AA37C, 0x324, "asm/nonmatching/./split2/_func_8C0AA37C.src");

INLINE_ASM(_bhEne24, 0xd4, "asm/nonmatching/./split2/_bhEne24.src");

INLINE_ASM(_bhEne24_Init, 0xd6, "asm/nonmatching/./split2/_bhEne24_Init.src");

// MERGE_LIST([["h'00008010", '_lbl_8C0AA8A0'], ["h'3F99999A", '_lbl_8C0AA8A4'], ['_bhEne_CallocWork', '_lbl_8C0AA8A8'], ["h'4479C000", '_lbl_8C0AA8AC'], ['_lbl_8C15AEA0', '_lbl_8C0AA8B0'], ["h'041C0084", 132], ["h'41F00000", '_lbl_8C0AA8BC'], ["h'0080041C", 1052], ['_rand', '_lbl_8C0AA8B4'], ["h'02E80080", 128], ["h'035002E8", 744], ["h'040C0350", 848], ["h'2AAA040C", 1036], ["h'47000000", '_lbl_8C0AA8B8']]);
INLINE_ASM(_bhEne24_Brain, 0x12, "asm/nonmatching/./split2/_bhEne24_Brain.src");

// MERGE_LIST([['_bhEne24_BrainType', '_lbl_8C0AA8C0']]);
INLINE_ASM(_bhEne24_BR00, 0xfa, "asm/nonmatching/./split2/_bhEne24_BR00.src");

// MERGE_LIST([['_plp', '_lbl_8C0AA9E0'], ["h'80000000", '_lbl_8C0AA9E4'], ["h'041C0088", 136], ["h'40A00000", '_lbl_8C0AA9E8'], ['_rand', '_lbl_8C0AA9EC'], ["h'47000000", '_lbl_8C0AA9F0'], ["h'41F00000", '_lbl_8C0AA9F4'], ["h'008802E8", 744]]);
INLINE_ASM(_bhEne24_Move, 0x196, "asm/nonmatching/./split2/_bhEne24_Move.src");

// MERGE_LIST([["h'012F053C", 1340], ["h'0084012F", 303], ["h'00000084", 132], ["h'00012301", '_lbl_8C0AAB14'], ['_bhEne_CallSE', '_lbl_8C0AAB18'], ['_bhEne_SetBloodEffect4', '_lbl_8C0AAB1C'], ['_sys', '_lbl_8C0AAB20'], ["h'0001ED18", '_lbl_8C0AAB24'], ["h'0001ED20", '_lbl_8C0AAB28'], ["h'0001ED24", '_lbl_8C0AAB2C'], ["h'0001ED28", '_lbl_8C0AAB30'], ["h'0001ED14", '_lbl_8C0AAB34'], ['_bhSetEffectTb', '_lbl_8C0AAB38'], ['_bhEne24_MoveMode2', '_lbl_8C0AAB3C']]);
INLINE_ASM(_bhEne24_MV00, 0x4, "asm/nonmatching/./split2/_bhEne24_MV00.src");

INLINE_ASM(_bhEne24_MV01, 0xb6, "asm/nonmatching/./split2/_bhEne24_MV01.src");

// MERGE_LIST([["h'3F000000", '_lbl_8C0AAC60'], ["h'03D803D4", 980], ["h'FFF7FFFF", '_lbl_8C0AAC54'], ['_rand', '_lbl_8C0AAC58'], ["h'41A00000", '_lbl_8C0AAC5C']]);
INLINE_ASM(_bhEne24_MV02, 0x1d8, "asm/nonmatching/./split2/_bhEne24_MV02.src");

// MERGE_LIST([["h'0412FEEF", 65263], ["h'02E80412", 1042], ["h'01C702E8", 744], ["h'03D401C7", 455], ["h'03DC03D4", 980], ["h'000003DC", 988], ['_bhAddSpeed', '_lbl_8C0AADA4'], ['_plp', '_lbl_8C0AADA8'], ['_bhEne_DirTarget', '_lbl_8C0AADAC'], ["h'40A00000", '_lbl_8C0AADB0'], ['_njSin', '_lbl_8C0AADB4'], ['_njCos', '_lbl_8C0AADB8'], ['_bhCheckWallType', '_lbl_8C0AADBC'], ['_bhGetGroundPosition', '_lbl_8C0AADC0'], ["h'00012300", '_lbl_8C0AADC4'], ['_bhEne_CallSE', '_lbl_8C0AADC8'], ["h'42200000", '_lbl_8C0AADCC']]);
INLINE_ASM(_bhEne24_MV03, 0xc6, "asm/nonmatching/./split2/_bhEne24_MV03.src");

// MERGE_LIST([["h'FEEF0111", 273], ["h'0412FEEF", 65263], ["h'03D40412", 1042], ["h'000003D4", 980], ["h'47000000", '_lbl_8C0AAE6C'], ['_rand', '_lbl_8C0AAE70'], ["h'3F000000", '_lbl_8C0AAE74'], ["h'42340000", '_lbl_8C0AAE78'], ["h'00080000", '_lbl_8C0AAE7C']]);
INLINE_ASM(_bhEne24_MV04, 0x224, "asm/nonmatching/./split2/_bhEne24_MV04.src");

// MERGE_LIST([["h'03C802E8", 744], ["h'00008000", '_lbl_8C0AB134']]);
INLINE_ASM(_bhEne24_MV05, 0x86, "asm/nonmatching/./split2/_bhEne24_MV05.src");

// MERGE_LIST([["h'3EA8F5C3", '_lbl_8C0AB140'], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'800003D0", 976], ["h'00100000", '_lbl_8C0AB138'], ["h'FFF7FFFF", '_lbl_8C0AB13C']]);
INLINE_ASM(_bhEne24_Nage, 0x4, "asm/nonmatching/./split2/_bhEne24_Nage.src");

INLINE_ASM(_bhEne24_Damage, 0x4, "asm/nonmatching/./split2/_bhEne24_Damage.src");

INLINE_ASM(_bhEne24_Die, 0x4, "asm/nonmatching/./split2/_bhEne24_Die.src");

INLINE_ASM(_bhEne24_Dummy, 0x4, "asm/nonmatching/./split2/_bhEne24_Dummy.src");

INLINE_ASM(_bhEne24_CollisionWalls, 0x4a, "asm/nonmatching/./split2/_bhEne24_CollisionWalls.src");

INLINE_ASM(_bhEne24_CollisionLine, 0x4a, "asm/nonmatching/./split2/_bhEne24_CollisionLine.src");

// MERGE_LIST([['_njUnitVector', '_lbl_8C0AB1A0'], ["h'3F7D70A4", '_lbl_8C0AB1A4'], ["h'FFEFFFFF", '_lbl_8C0AB1A8'], ["h'00100000", '_lbl_8C0AB194'], ['_bhCollisionCheckLine', '_lbl_8C0AB198'], ['_bhGetHitCollisionNormal', '_lbl_8C0AB19C']]);
INLINE_ASM(_func_8C0AB192, 0x1aa, "asm/nonmatching/./split2/_func_8C0AB192.src");

INLINE_ASM(_bhEne25, 0x864, "asm/nonmatching/./split2/_bhEne25.src");

INLINE_ASM(_bhEne26, 0x9c, "asm/nonmatching/./split2/_bhEne26.src");

INLINE_ASM(_func_8C0ABC3C, 0x9b0, "asm/nonmatching/./split2/_func_8C0ABC3C.src");

// MERGE_LIST([["h'05200412", 1042], ["h'05640520", 1312], ["h'02E80564", 1380], ["h'041C02E8", 744], ["h'02D8041C", 1052], ["h'000002D8", 728], ['_plp', '_lbl_8C0AC630'], ['_bhEne_SetBlood2', '_lbl_8C0AC634'], ['_lbl_8C15BC28', '_lbl_8C0AC638'], ['_bhEne_SetBlood', '_lbl_8C0AC63C'], ['_bhEne_SetNikuhenEffect2', '_lbl_8C0AC640']]);
INLINE_ASM(_func_8C0AC5EC, 0x7fc, "asm/nonmatching/./split2/_func_8C0AC5EC.src");

INLINE_ASM(_bhEne26_CollCheck, 0xec, "asm/nonmatching/./split2/_bhEne26_CollCheck.src");

INLINE_ASM(_bhEne26_CollCheckWall, 0x5a0, "asm/nonmatching/./split2/_bhEne26_CollCheckWall.src");

INLINE_ASM(_bhEne26_PlayerLink, 0x192, "asm/nonmatching/./split2/_bhEne26_PlayerLink.src");

// MERGE_LIST([["h'03680084", 132], ["h'036C0368", 872], ["h'0340036C", 876], ["h'03900340", 832], ["h'03600390", 912], ['_njCalcPoint', '_lbl_8C0AD6D0']]);
INLINE_ASM(_bhEne26_CalcEnemy, 0xd2, "asm/nonmatching/./split2/_bhEne26_CalcEnemy.src");

INLINE_ASM(_bhEne26_Init, 0x250, "asm/nonmatching/./split2/_bhEne26_Init.src");

INLINE_ASM(_bhEne26_Move, 0x72, "asm/nonmatching/./split2/_bhEne26_Move.src");

// MERGE_LIST([['_plp', '_lbl_8C0ADA20'], ['_njDistanceP2P', '_lbl_8C0ADA24'], ["h'F7FF02E8", 744], ["h'02D8F7FF", 63487], ["h'080002D8", 728], ["h'00000800", 2048]]);
INLINE_ASM(_bhEne26_MVType, 0x9e, "asm/nonmatching/./split2/_bhEne26_MVType.src");

INLINE_ASM(_bhEne26_EneSearch, 0x15c, "asm/nonmatching/./split2/_bhEne26_EneSearch.src");

INLINE_ASM(_bhEne26_Brain00, 0x104, "asm/nonmatching/./split2/_bhEne26_Brain00.src");

INLINE_ASM(_bhEne26_ActionModeCheck, 0x29c, "asm/nonmatching/./split2/_bhEne26_ActionModeCheck.src");

// MERGE_LIST([["h'041C02E8", 744], ["h'4000041C", 1052], ["h'60004000", 16384], ["h'11FC6000", 24576], ['_plp', '_lbl_8C0ADF58'], ['_ikou3', '_lbl_8C0ADF5C'], ["h'20000000", '_lbl_8C0ADF60'], ["h'41700000", '_lbl_8C0ADF64']]);
INLINE_ASM(_bhEne26_MV00, 0x10c, "asm/nonmatching/./split2/_bhEne26_MV00.src");

// MERGE_LIST([['_rand', '_lbl_8C0AE080'], ['__modlu', '_lbl_8C0AE084'], ['_bhEne_ChgMtn', '_lbl_8C0AE088'], ["h'FCFFFFFF", '_lbl_8C0AE08C'], ["h'035C0368", 872], ["h'00040000", '_lbl_8C0AE090'], ["h'02E8035C", 860], ["h'00000400", 1024], ["h'036C02E8", 744], ['__modls', '_lbl_8C0AE094'], ["h'03D4036C", 876], ["h'FBFF03D4", 980], ["h'0400FBFF", 64511], ['_bhEne26_SePlay', '_lbl_8C0AE09C'], ["h'01011317", '_lbl_8C0AE098']]);
INLINE_ASM(_bhEne26_MV01, 0x228, "asm/nonmatching/./split2/_bhEne26_MV01.src");

// MERGE_LIST([["h'03E00412", 1042], ["h'00B403E0", 992], ["h'02E800B4", 180], ['_bhEne_CheckDirWall', '_lbl_8C0AE348'], ["h'01011317", '_lbl_8C0AE34C'], ['_bhEne26_SePlay', '_lbl_8C0AE350'], ['__modls', '_lbl_8C0AE354']]);
INLINE_ASM(_bhEne26_MV02, 0x2c6, "asm/nonmatching/./split2/_bhEne26_MV02.src");

// MERGE_LIST([['_bhEne26_SePlay', '_lbl_8C0AE600'], ['__modls', '_lbl_8C0AE604'], ["h'03E00412", 1042], ["h'00B403E0", 992], ["h'02E800B4", 180], ["h'41000000", '_lbl_8C0AE5F4'], ['_bhEne_CheckDirWall', '_lbl_8C0AE5F8'], ["h'01011317", '_lbl_8C0AE5FC']]);
INLINE_ASM(_bhEne26_MV03, 0x10e, "asm/nonmatching/./split2/_bhEne26_MV03.src");

INLINE_ASM(_bhEne26_MV05, 0x26e, "asm/nonmatching/./split2/_bhEne26_MV05.src");

// MERGE_LIST([["h'BFFF02E8", 744], ["h'0084BFFF", 49151], ["h'03D40084", 132], ["h'036C03D4", 980], ["h'0000036C", 876], ['_sys', '_lbl_8C0AE8D0'], ['_bhEne_ChgMtn', '_lbl_8C0AE8D4'], ["h'FCFFFFFF", '_lbl_8C0AE8D8']]);
INLINE_ASM(_bhEne26_MV06, 0xe0, "asm/nonmatching/./split2/_bhEne26_MV06.src");

// MERGE_LIST([['_rand', '_lbl_8C0AEA20'], ["h'03D402E8", 744], ['__modls', '_lbl_8C0AEA24'], ["h'038E03D4", 980], ['_plp', '_lbl_8C0AEA28'], ["h'11C7038E", 910], ["h'039011C7", 4551], ["h'00010000", '_lbl_8C0AEA38'], ['_ikou3', '_lbl_8C0AEA2C'], ["h'002D0000", '_lbl_8C0AEA10'], ["h'40B00000", '_lbl_8C0AEA30'], ['_bhEne_ChgMtn', '_lbl_8C0AEA14'], ['_bhEne26_EatCheck', '_lbl_8C0AEA34'], ["h'FCFFFFFF", '_lbl_8C0AEA18'], ["h'00040000", '_lbl_8C0AEA1C']]);
INLINE_ASM(_bhEne26_MV07, 0x126, "asm/nonmatching/./split2/_bhEne26_MV07.src");

// MERGE_LIST([["h'00040000", '_lbl_8C0AEB5C'], ["h'03840390", 912], ["h'036C0384", 900], ["h'02D8036C", 876], ['__divls', '_lbl_8C0AEB58'], ["h'FFFF0000", '_lbl_8C0AEB54']]);
INLINE_ASM(_bhEne26_MV16, 0xcc, "asm/nonmatching/./split2/_bhEne26_MV16.src");

INLINE_ASM(_func_8C0AEB7C, 0x5c, "asm/nonmatching/./split2/_func_8C0AEB7C.src");

// MERGE_LIST([['_plp', '_lbl_8C0AEC40'], ['_bhCdirCheck', '_lbl_8C0AEC44'], ['_lbl_8C15BF40', '_lbl_8C0AEC48'], ["h'F7FF02E8", 744], ["h'4000F7FF", 63487], ["h'BFFF4000", 16384], ["h'0000BFFF", 49151]]);
INLINE_ASM(_func_8C0AEBD8, 0x4ac, "asm/nonmatching/./split2/_func_8C0AEBD8.src");

// MERGE_LIST([["h'02E802D8", 728], ["h'01E002E8", 744], ["h'02000000", '_lbl_8C0AF150'], ["h'FFF7FFFF", '_lbl_8C0AF154']]);
INLINE_ASM(_func_8C0AF084, 0x7b8, "asm/nonmatching/./split2/_func_8C0AF084.src");

INLINE_ASM(_func_8C0AF83C, 0x20, "asm/nonmatching/./split2/_func_8C0AF83C.src");

// MERGE_LIST([["h'2000F7FF", 63487], ["h'F7FF02E8", 744], ['_bhEne26_DamageMode2', '_lbl_8C0AF8D0']]);
INLINE_ASM(_bhEne26_DG00, 0x4, "asm/nonmatching/./split2/_bhEne26_DG00.src");

INLINE_ASM(_bhEne26_DG01, 0x4, "asm/nonmatching/./split2/_bhEne26_DG01.src");

INLINE_ASM(_bhEne26_DG02, 0x16c, "asm/nonmatching/./split2/_bhEne26_DG02.src");

// MERGE_LIST([['_ikou3', '_lbl_8C0AFA00'], ["h'036C02E8", 744], ["h'0368036C", 876], ["h'60000368", 872], ["h'FDFF6000", 24576], ["h'FFFFFDFF", 65023], ["h'FCFFFFFF", '_lbl_8C0AF9F0'], ["h'00040000", '_lbl_8C0AF9F4'], ['_plp', '_lbl_8C0AF9F8'], ["h'41700000", '_lbl_8C0AF9FC']]);
INLINE_ASM(_bhEne26_DG03, 0xe4, "asm/nonmatching/./split2/_bhEne26_DG03.src");

// MERGE_LIST([["h'FFFF7FFF", '_lbl_8C0AFAE0'], ["h'036C02E8", 744], ["h'0380036C", 876], ["h'5EDE0380", 896], ['_bhEne_ChgMtn', '_lbl_8C0AFAD4'], ["h'FCFFFFFF", '_lbl_8C0AFAD8'], ["h'00040000", '_lbl_8C0AFADC']]);
INLINE_ASM(_bhEne26_DG04, 0x1ac, "asm/nonmatching/./split2/_bhEne26_DG04.src");

INLINE_ASM(_bhEne26_DG15, 0x54, "asm/nonmatching/./split2/_bhEne26_DG15.src");

// MERGE_LIST([["h'02000000", '_lbl_8C0AFD80'], ["h'F7FF02E8", 744], ['_bhEne_ChgMtn', '_lbl_8C0AFD74'], ["h'FCFFFFFF", '_lbl_8C0AFD78'], ["h'00040000", '_lbl_8C0AFD7C']]);
INLINE_ASM(_func_8C0AFCB4, 0x74, "asm/nonmatching/./split2/_func_8C0AFCB4.src");

// MERGE_LIST([["h'00FFFFFF", '_lbl_8C0AFD84'], ["h'00010101", '_lbl_8C0AFD88'], ["h'F7FF02E8", 744], ['_npSetAllMatColor', '_lbl_8C0AFD8C'], ["h'0084F7FF", 63487], ['_lbl_8C15BF84', '_lbl_8C0AFD90'], ["h'04000084", 132], ["h'5EDE0400", 1024]]);
INLINE_ASM(_bhEne26_DD00, 0x164, "asm/nonmatching/./split2/_bhEne26_DD00.src");

INLINE_ASM(_bhEne26_EatCheck, 0x19c, "asm/nonmatching/./split2/_bhEne26_EatCheck.src");

// MERGE_LIST([["h'C0800000", '_lbl_8C0B0104'], ['_njCalcPoint', '_lbl_8C0B0108'], ['_npCollisionCheckSC', '_lbl_8C0B010C'], ["h'80000000", '_lbl_8C0B0110'], ["h'036002D8", 728], ["h'03F00360", 864], ["h'008803F0", 1008], ["h'041C0088", 136], ["h'4000041C", 1052]]);
INLINE_ASM(_bhEne26_ExpHeadEffect, 0x104, "asm/nonmatching/./split2/_bhEne26_ExpHeadEffect.src");

INLINE_ASM(_func_8C0B012C, 0x124, "asm/nonmatching/./split2/_func_8C0B012C.src");

INLINE_ASM(_bhEne26_KamiEffect, 0x86, "asm/nonmatching/./split2/_bhEne26_KamiEffect.src");

// MERGE_LIST([['_bhEne_SetBlood2', '_lbl_8C0B0360'], ["h'05200368", 872], ["h'00000520", 1312], ['_lbl_8C15BEA8', '_lbl_8C0B0358'], ["h'BFE66666", '_lbl_8C0B035C']]);
INLINE_ASM(_bhEne26_SePlay, 0xa6, "asm/nonmatching/./split2/_bhEne26_SePlay.src");

INLINE_ASM(_bhEne27, 0x9e0, "asm/nonmatching/./split2/_bhEne27.src");

// MERGE_LIST([['_bhEne_CallSE', '_lbl_8C0B0D7C'], ["h'00012344", '_lbl_8C0B0D80'], ['__modls', '_lbl_8C0B0D84'], ["h'00012345", '_lbl_8C0B0D88'], ["h'00012346", '_lbl_8C0B0D8C'], ['_lbl_8C139424', '_lbl_8C0B0D70'], ['_lbl_8C132DF0', '_lbl_8C0B0D74'], ['_bhEne_GetPartsPos', '_lbl_8C0B0D78'], ["h'11F4036C", 876]]);
INLINE_ASM(_func_8C0B0D5C, 0x6a, "asm/nonmatching/./split2/_func_8C0B0D5C.src");

// MERGE_LIST([['_bhEne29_Mode0', '_lbl_8C0B0E08'], ["h'00A802E8", 744], ["h'00A400A8", 168]]);
INLINE_ASM(_bhEne29_Init, 0x282, "asm/nonmatching/./split2/_bhEne29_Init.src");

// MERGE_LIST([["h'03B400F8", 248], ["h'012003B4", 948], ["h'01680120", 288], ["h'02E80168", 360], ['_rySetShadow', '_lbl_8C0B1120'], ['_lbl_8C15C11C', '_lbl_8C0B1124'], ['_lbl_8C1394C4', '_lbl_8C0B1128'], ['_lbl_8C0B20AA', '_lbl_8C0B112C']]);
INLINE_ASM(_bhEne29_Move, 0x10f2, "asm/nonmatching/./split2/_bhEne29_Move.src");

// MERGE_LIST([["h'035C036C", 876], ['__divls', '_lbl_8C0B21F8']]);
INLINE_ASM(_bhEne29_PlyActionChange, 0xca, "asm/nonmatching/./split2/_bhEne29_PlyActionChange.src");

INLINE_ASM(_bhEne29_PlyDmg117, 0xf4, "asm/nonmatching/./split2/_bhEne29_PlyDmg117.src");

INLINE_ASM(_func_8C0B22F8, 0x546, "asm/nonmatching/./split2/_func_8C0B22F8.src");

// MERGE_LIST([["h'02D80520", 1312], ["h'053002D8", 728], ["h'00800530", 1328], ["h'37800000", '_lbl_8C0B28AC'], ['_lcmat', '_lbl_8C0B28B0'], ['_njSetMatrix', '_lbl_8C0B28B4'], ['_njInvertMatrix', '_lbl_8C0B28B8'], ['_njCalcPoint', '_lbl_8C0B28BC'], ["h'0001ED14", '_lbl_8C0B28C0']]);
INLINE_ASM(_SetDmgEne, 0x8e, "asm/nonmatching/./split2/_SetDmgEne.src");

INLINE_ASM(_func_8C0B28CC, 0x6c, "asm/nonmatching/./split2/_func_8C0B28CC.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C0B2A24'], ["h'040802D8", 728], ["h'03F00408", 1032], ["h'03FC03F0", 1008], ["h'040C03FC", 1020], ["h'0530040C", 1036]]);
INLINE_ASM(_CheckDmgEne, 0xfc, "asm/nonmatching/./split2/_CheckDmgEne.src");

INLINE_ASM(_bhEne30, 0xec, "asm/nonmatching/./split2/_bhEne30.src");

INLINE_ASM(_bhEne30_Init, 0x254, "asm/nonmatching/./split2/_bhEne30_Init.src");

// MERGE_LIST([["h'017402E8", 744], ["h'02D80174", 372], ["h'010402D8", 728], ["h'01640104", 260], ["h'03400164", 356], ["h'08000340", 832], ["h'00880800", 2048], ["h'040C0088", 136], ["h'00F0040C", 1036], ["h'034400F0", 240], ["h'017C0344", 836], ["h'0348017C", 380], ["h'00840348", 840], ["h'034C0084", 132], ["h'0000034C", 844], ["h'40C00000", '_lbl_8C0B2DA4'], ["h'40A00000", '_lbl_8C0B2DA8'], ["h'40800000", '_lbl_8C0B2DAC'], ['_lbl_8C15C8DC', '_lbl_8C0B2DB0'], ['_bhSetShadow', '_lbl_8C0B2DB4'], ['_lbl_8C15C8E0', '_lbl_8C0B2DB8'], ['_rand', '_lbl_8C0B2DBC'], ["h'41A00000", '_lbl_8C0B2DC0']]);
INLINE_ASM(_bhEne30_Brain, 0x54, "asm/nonmatching/./split2/_bhEne30_Brain.src");

INLINE_ASM(_bhEne30_BR00, 0xf4, "asm/nonmatching/./split2/_bhEne30_BR00.src");

// MERGE_LIST([['_njSqrt', '_lbl_8C0B2F00'], ["h'47000000", '_lbl_8C0B2F04'], ['_rand', '_lbl_8C0B2F08'], ["h'3E99999A", '_lbl_8C0B2F0C'], ["h'41700000", '_lbl_8C0B2F10'], ["h'00001555", 5461], ["h'00F402E8", 744], ["h'00F000F4", 244], ['_bhEne_CheckDirTarget', '_lbl_8C0B2F14'], ["h'155500F0", 240], ["h'41A00000", '_lbl_8C0B2F18'], ['_plp', '_lbl_8C0B2EFC']]);
INLINE_ASM(_bhEne30_Move, 0x6e, "asm/nonmatching/./split2/_bhEne30_Move.src");

INLINE_ASM(_bhEne30_MV00, 0x4, "asm/nonmatching/./split2/_bhEne30_MV00.src");

INLINE_ASM(_bhEne30_MV01, 0x30c, "asm/nonmatching/./split2/_bhEne30_MV01.src");

// MERGE_LIST([["h'3F000000", '_lbl_8C0B3280'], ['_bhAddSpeed', '_lbl_8C0B3284'], ["h'08880390", 912], ["h'038C0888", 2184], ['_bhEne_DirTarget', '_lbl_8C0B3278'], ["h'03D4038C", 908], ["h'009603D4", 980], ["h'00000096", 150], ["h'44638000", '_lbl_8C0B327C']]);
INLINE_ASM(_bhEne30_MV02, 0x300, "asm/nonmatching/./split2/_bhEne30_MV02.src");

// MERGE_LIST([["h'0158034C", 844], ["h'00840158", 344], ["h'01040084", 132], ["h'03440104", 260], ["h'02E80344", 836], ["h'000002E8", 744], ["h'3ECCCCCD", '_lbl_8C0B3560'], ["h'3F333333", '_lbl_8C0B3564'], ["h'47800000", '_lbl_8C0B3568'], ['_bhEne30_SetFluidEffect', '_lbl_8C0B356C'], ["h'0001230B", '_lbl_8C0B3570'], ['_bhEne_CallSE', '_lbl_8C0B3574'], ["h'43960000", '_lbl_8C0B3578'], ["h'447A0000", '_lbl_8C0B357C']]);
INLINE_ASM(_bhEne30_MV03, 0x118, "asm/nonmatching/./split2/_bhEne30_MV03.src");

// MERGE_LIST([["h'03440164", 356], ["h'02D80158", 344], ["h'017C0344", 836], ["h'0348017C", 380], ["h'FFF7FFFF", '_lbl_8C0B36DC'], ["h'00840348", 840], ["h'034C0084", 132], ["h'0104034C", 844], ["h'02E80104", 260], ["h'000002E8", 744], ["h'00080000", '_lbl_8C0B36D0'], ["h'0000B333", '_lbl_8C0B36D4'], ["h'420C0000", '_lbl_8C0B36D8'], ["h'01580368", 872], ["h'016402D8", 728]]);
INLINE_ASM(_bhEne30_MV04, 0xa2, "asm/nonmatching/./split2/_bhEne30_MV04.src");

INLINE_ASM(_bhEne30_MV05, 0x248, "asm/nonmatching/./split2/_bhEne30_MV05.src");

INLINE_ASM(_bhEne30_MV06, 0x2f6, "asm/nonmatching/./split2/_bhEne30_MV06.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'00F002E8", 744], ["h'CCCD00F0", 240], ["h'3E4CCCCD", '_lbl_8C0B3C5C'], ["h'C62AA800", '_lbl_8C0B3C60'], ["h'46AAAA00", '_lbl_8C0B3C64']]);
INLINE_ASM(_bhEne30_MV07, 0x22c, "asm/nonmatching/./split2/_bhEne30_MV07.src");

// MERGE_LIST([["h'041C0088", 136], ["h'03C8041C", 1052], ["h'03CC03C8", 968], ["h'038003CC", 972], ["h'03D40380", 896], ["h'036803D4", 980], ['__divls', '_lbl_8C0B3EC0'], ['_bhEne_AttackHitCheck', '_lbl_8C0B3EC4'], ["h'00010004", '_lbl_8C0B3EC8'], ["h'00010000", '_lbl_8C0B3ECC'], ['_bhEne_SetBloodEffect4', '_lbl_8C0B3ED0'], ["h'BF19999A", '_lbl_8C0B3ED4'], ["h'3F000000", '_lbl_8C0B3ED8']]);
INLINE_ASM(_bhEne30_Nage, 0x4, "asm/nonmatching/./split2/_bhEne30_Nage.src");

INLINE_ASM(_bhEne30_Damage, 0x12, "asm/nonmatching/./split2/_bhEne30_Damage.src");

// MERGE_LIST([['_bhEne30_DamageMode2', '_lbl_8C0B3EDC']]);
INLINE_ASM(_bhEne30_DG00, 0x96, "asm/nonmatching/./split2/_bhEne30_DG00.src");

// MERGE_LIST([["h'00010000", '_lbl_8C0B3FA8'], ["h'038003D4", 980], ["h'03680380", 896]]);
INLINE_ASM(_bhEne30_DG01, 0x54, "asm/nonmatching/./split2/_bhEne30_DG01.src");

// MERGE_LIST([["h'66660368", 872], ["h'036C6666", 26214], ["h'0000036C", 876], ["h'00010000", '_lbl_8C0B3FA8'], ["h'03680380", 896]]);
INLINE_ASM(_bhEne30_Die, 0x12, "asm/nonmatching/./split2/_bhEne30_Die.src");

// MERGE_LIST([['_bhEne30_DeadMode2', '_lbl_8C0B3FAC']]);
INLINE_ASM(_bhEne30_DD00, 0x240, "asm/nonmatching/./split2/_bhEne30_DD00.src");

// MERGE_LIST([["h'008403D8", 984], ["h'03D40084", 132], ["h'008803D4", 980], ["h'47000000", '_lbl_8C0B424C'], ["h'41000000", '_lbl_8C0B4250'], ['_bhEne_SetBloodEffectBurst', '_lbl_8C0B4254']]);
INLINE_ASM(_bhEne30_DD01, 0x72, "asm/nonmatching/./split2/_bhEne30_DD01.src");

// MERGE_LIST([["h'0001230E", '_lbl_8C0B4260'], ['_bhEne_CallSE', '_lbl_8C0B4264'], ["h'008803D4", 980], ["h'00000088", 136], ["h'00008002", '_lbl_8C0B4258'], ["h'FFEFFFFF", '_lbl_8C0B425C']]);
INLINE_ASM(_bhEne30_CheckEnemies, 0xe8, "asm/nonmatching/./split2/_bhEne30_CheckEnemies.src");

// MERGE_LIST([["h'00080000", '_lbl_8C0B4320'], ["h'0001B130", '_lbl_8C0B4324'], ["h'00000578", 1400]]);
INLINE_ASM(_bhEne30_DamageInit, 0x116, "asm/nonmatching/./split2/_bhEne30_DamageInit.src");

INLINE_ASM(_bhEne30_CollisionLine, 0x48, "asm/nonmatching/./split2/_bhEne30_CollisionLine.src");

// MERGE_LIST([['_bhCollisionCheckLine', '_lbl_8C0B4500'], ["h'00200000", '_lbl_8C0B4504'], ['_bhGetHitCollisionNormal', '_lbl_8C0B4508'], ['_njUnitVector', '_lbl_8C0B450C'], ["h'3F7D70A4", '_lbl_8C0B4510'], ["h'FFDFFFFF", '_lbl_8C0B4514']]);
INLINE_ASM(_bhEne30_SetFluidEffect, 0xcc, "asm/nonmatching/./split2/_bhEne30_SetFluidEffect.src");

INLINE_ASM(_ikou, 0x6a, "asm/nonmatching/./split2/_ikou.src");

// MERGE_LIST([["h'80000000", '_lbl_8C0B4650'], ["h'00008000", '_lbl_8C0B464C']]);
INLINE_ASM(_ikou3, 0x54, "asm/nonmatching/./split2/_ikou3.src");

// MERGE_LIST([["h'00008000", '_lbl_8C0B464C']]);
INLINE_ASM(_NitenDir_ck, 0x3e, "asm/nonmatching/./split2/_NitenDir_ck.src");

// MERGE_LIST([["h'47800000", '_lbl_8C0B4658'], ['_atan2f', '_lbl_8C0B4654'], ["h'40C90FD8", '_lbl_8C0B465C']]);
INLINE_ASM(_bhCdirCheck, 0x30, "asm/nonmatching/./split2/_bhCdirCheck.src");

INLINE_ASM(_bhEne_LeverCheck, 0x20, "asm/nonmatching/./split2/_bhEne_LeverCheck.src");

// MERGE_LIST([['_sys', '_lbl_8C0B47A0'], ["h'20002D00", 11520], ["h'0001B0B8", '_lbl_8C0B47A4']]);
INLINE_ASM(_bhDGCdirCheck, 0x6c, "asm/nonmatching/./split2/_bhDGCdirCheck.src");

// MERGE_LIST([['_njSin', '_lbl_8C0B47A8'], ['_njInnerProduct', '_lbl_8C0B47B4'], ['_njCos', '_lbl_8C0B47AC'], ['_njUnitVector', '_lbl_8C0B47B0']]);
INLINE_ASM(_bhDGCdirCheck2, 0x6e, "asm/nonmatching/./split2/_bhDGCdirCheck2.src");

// MERGE_LIST([['_njCalcVector', '_lbl_8C0B47B8'], ['_njInnerProduct', '_lbl_8C0B47B4'], ['_njUnitVector', '_lbl_8C0B47B0']]);
INLINE_ASM(_bhDGCdirCheck3, 0xac, "asm/nonmatching/./split2/_bhDGCdirCheck3.src");

// MERGE_LIST([["h'03686000", 24576], ["h'0000A000", '_lbl_8C0B48EC'], ["h'0000E000", '_lbl_8C0B48F0']]);
INLINE_ASM(_bhEne_AngleCheck, 0x86, "asm/nonmatching/./split2/_bhEne_AngleCheck.src");

// MERGE_LIST([["h'00008000", '_lbl_8C0B4900'], ['_njUnitVector', '_lbl_8C0B4904'], ['_njInnerProduct', '_lbl_8C0B4908'], ['_njUnitMatrix', '_lbl_8C0B48F4'], ['_njRotateY', '_lbl_8C0B48F8'], ['_njCalcVector', '_lbl_8C0B48FC']]);
INLINE_ASM(_bhEne_GetTranslateMtn, 0xe8, "asm/nonmatching/./split2/_bhEne_GetTranslateMtn.src");

// MERGE_LIST([['_njCalcPoint', '_lbl_8C0B4A20'], ['_njUnitMatrix', '_lbl_8C0B4A14'], ['_njTranslate', '_lbl_8C0B4A18'], ['_njRotateXYZ', '_lbl_8C0B4A1C']]);
INLINE_ASM(_bhEne_GetTranslateMtn2, 0xb4, "asm/nonmatching/./split2/_bhEne_GetTranslateMtn2.src");

INLINE_ASM(_bhEne_CalcPartsPos, 0xa2, "asm/nonmatching/./split2/_bhEne_CalcPartsPos.src");

// MERGE_LIST([["h'009C02D8", 728], ['_njTranslate', '_lbl_8C0B4B30'], ['_njUnitMatrix', '_lbl_8C0B4B34'], ['_njRotateXYZ', '_lbl_8C0B4B38'], ['_njGetTranslation', '_lbl_8C0B4B3C']]);
INLINE_ASM(_bhKaidanAtrCheck, 0x17a, "asm/nonmatching/./split2/_bhKaidanAtrCheck.src");

INLINE_ASM(_bhEne_EnemyAtariCheck, 0xd6, "asm/nonmatching/./split2/_bhEne_EnemyAtariCheck.src");

// MERGE_LIST([['_sys', '_lbl_8C0B4D40'], ['_rom', '_lbl_8C0B4D44'], ["h'00028A98", '_lbl_8C0B4D48'], ["h'00029C9C", '_lbl_8C0B4D4C'], ["h'000000A0", 160]]);
INLINE_ASM(_bhEne_PosCheck, 0x22, "asm/nonmatching/./split2/_bhEne_PosCheck.src");

INLINE_ASM(_func_8C0B4D3C, 0x178, "asm/nonmatching/./split2/_func_8C0B4D3C.src");

INLINE_ASM(_bhEne_SetBlood2, 0x320, "asm/nonmatching/./split2/_bhEne_SetBlood2.src");

// MERGE_LIST([["h'053C0520", 1312], ["h'0540053C", 1340], ["h'05440540", 1344], ["h'01720544", 1348], ["h'0001ED18", '_lbl_8C0B5248'], ["h'0001ED14", '_lbl_8C0B524C'], ['_bhSetEffectTb', '_lbl_8C0B5250']]);
INLINE_ASM(_bhEne_SetBlood3, 0x11a, "asm/nonmatching/./split2/_bhEne_SetBlood3.src");

// MERGE_LIST([["h'008804DC", 1244], ["h'02D80088", 136], ["h'011802D8", 728], ["h'04B00118", 280], ["h'03C804B0", 1200], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'03D403D0", 976], ["h'03D803D4", 980], ["h'053C03D8", 984], ["h'0001ED20", '_lbl_8C0B53B0'], ["h'0001ED24", '_lbl_8C0B53B4'], ["h'0001ED28", '_lbl_8C0B53B8'], ["h'0001ED14", '_lbl_8C0B53BC'], ['_bhSetEffectTb', '_lbl_8C0B53C0'], ['_eff', '_lbl_8C0B53C4']]);
INLINE_ASM(_bhEne_SetBlood4, 0x1aa, "asm/nonmatching/./split2/_bhEne_SetBlood4.src");

INLINE_ASM(_func_8C0B5498, 0x168, "asm/nonmatching/./split2/_func_8C0B5498.src");

INLINE_ASM(_bhEne_SetNikuhenEffect, 0x108, "asm/nonmatching/./split2/_bhEne_SetNikuhenEffect.src");

INLINE_ASM(_bhEne_SetNikuhenEffect2, 0xdc, "asm/nonmatching/./split2/_bhEne_SetNikuhenEffect2.src");

// MERGE_LIST([['_rand', '_lbl_8C0B5820'], ["h'47800000", '_lbl_8C0B5824'], ["h'43B40000", '_lbl_8C0B5828'], ['_njUnitMatrix', '_lbl_8C0B582C'], ['__modls', '_lbl_8C0B5830'], ["h'0540053C", 1340], ['_njRotateXYZ', '_lbl_8C0B5834'], ["h'05440540", 1344], ["h'FE8C0544", 1348], ['_njCalcVector', '_lbl_8C0B5838'], ['_njUnitVector', '_lbl_8C0B581C']]);
INLINE_ASM(_bhEne_SetDFireEffect, 0x15c, "asm/nonmatching/./split2/_bhEne_SetDFireEffect.src");

INLINE_ASM(_bhEne_SetDFireEffect2, 0x244, "asm/nonmatching/./split2/_bhEne_SetDFireEffect2.src");

// MERGE_LIST([["h'03D004DC", 1244], ["h'034C03D0", 976], ["h'FE8C034C", 844], ["h'0001ED1A", '_lbl_8C0B5BBC'], ["h'0001ED14", '_lbl_8C0B5BC0'], ['_bhSetEffectTb', '_lbl_8C0B5BC4'], ['_eff', '_lbl_8C0B5BC8']]);
INLINE_ASM(_func_8C0B5B84, 0x120, "asm/nonmatching/./split2/_func_8C0B5B84.src");

// MERGE_LIST([["h'017402D8", 728], ["h'012A0174", 372], ['_njGetTranslation', '_lbl_8C0B5D08'], ["h'461C4000", '_lbl_8C0B5D0C'], ['_njScalor2', '_lbl_8C0B5D10']]);
INLINE_ASM(_bhEne_SetSanEffect2, 0x172, "asm/nonmatching/./split2/_bhEne_SetSanEffect2.src");

// MERGE_LIST([["h'47000000", '_lbl_8C0B5E60'], ["h'0001ED30", '_lbl_8C0B5E64'], ["h'0001ED2C", '_lbl_8C0B5E68'], ["h'0000053C", 1340], ["h'0001ED34", '_lbl_8C0B5E6C'], ['_bhSetEffectTb', '_lbl_8C0B5E78'], ['_bhDGCdirCheck2', '_lbl_8C0B5E70'], ["h'0001ED14", '_lbl_8C0B5E74'], ["h'053C02D8", 728], ["h'3F000000", '_lbl_8C0B5E5C']]);
INLINE_ASM(_bhEne_QuickSort, 0xc8, "asm/nonmatching/./split2/_bhEne_QuickSort.src");

INLINE_ASM(_bhEne_ChgMtn, 0x52, "asm/nonmatching/./split2/_bhEne_ChgMtn.src");

INLINE_ASM(_bhEne_CollisionCheckWall, 0xd2, "asm/nonmatching/./split2/_bhEne_CollisionCheckWall.src");

// MERGE_LIST([["h'0000FEFF", 65279], ['_bhCheckDansa', '_lbl_8C0B60AC'], ['_bhCheckWall', '_lbl_8C0B60B0']]);
INLINE_ASM(_bhEne_CollisionCheckWall2, 0xba, "asm/nonmatching/./split2/_bhEne_CollisionCheckWall2.src");

INLINE_ASM(_func_8C0B60BC, 0xb8, "asm/nonmatching/./split2/_func_8C0B60BC.src");

// MERGE_LIST([['_bhCheckPlayer', '_lbl_8C0B6274']]);
INLINE_ASM(_bhEne_CheckDirWall, 0x1a, "asm/nonmatching/./split2/_bhEne_CheckDirWall.src");

INLINE_ASM(_bhEne_CheckDirWall2, 0x3a, "asm/nonmatching/./split2/_bhEne_CheckDirWall2.src");

INLINE_ASM(_bhEne_CheckDirWall3, 0x60, "asm/nonmatching/./split2/_bhEne_CheckDirWall3.src");

// MERGE_LIST([['_njSin', '_lbl_8C0B6278'], ['_njCos', '_lbl_8C0B627C'], ['_bhCheckWallType', '_lbl_8C0B6280']]);
INLINE_ASM(_func_8C0B6228, 0xae, "asm/nonmatching/./split2/_func_8C0B6228.src");

// MERGE_LIST([["h'4000C000", 49152], ["h'02D84000", 16384]]);
INLINE_ASM(_bhEne_SetVibration, 0x2c, "asm/nonmatching/./split2/_bhEne_SetVibration.src");

// MERGE_LIST([['_StartVibrationEx', '_lbl_8C0B6348']]);
INLINE_ASM(_bhEne_PlayerSePlay, 0x18, "asm/nonmatching/./split2/_bhEne_PlayerSePlay.src");

// MERGE_LIST([['_CallPlayerVoice', '_lbl_8C0B6350'], ["h'00010000", '_lbl_8C0B634C']]);
INLINE_ASM(_bhEne_HitCheckParts, 0xe0, "asm/nonmatching/./split2/_bhEne_HitCheckParts.src");

INLINE_ASM(_func_8C0B63FA, 0x1d8, "asm/nonmatching/./split2/_func_8C0B63FA.src");

INLINE_ASM(_bhEne_SetMinceEffect2, 0x1b2, "asm/nonmatching/./split2/_bhEne_SetMinceEffect2.src");

INLINE_ASM(_bhEne_SetBloodEffect, 0x3dc, "asm/nonmatching/./split2/_bhEne_SetBloodEffect.src");

INLINE_ASM(_bhEne_SetBloodEffectBurst, 0x170, "asm/nonmatching/./split2/_bhEne_SetBloodEffectBurst.src");

INLINE_ASM(_bhEne_SetBloodstain, 0x1c0, "asm/nonmatching/./split2/_bhEne_SetBloodstain.src");

INLINE_ASM(_bhEne_SetFireEffect, 0x9e, "asm/nonmatching/./split2/_bhEne_SetFireEffect.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C0B6FA0'], ['_sys', '_lbl_8C0B6FA4'], ["h'0001ED18", '_lbl_8C0B6FA8'], ["h'0001ED14", '_lbl_8C0B6FAC'], ['_bhSetEffectTb', '_lbl_8C0B6FB0'], ["h'04DC00FC", 252], ["h'012A04DC", 1244], ['_lbl_8C26D9B0', '_lbl_8C0B6FB4'], ['_lbl_8C13970C', '_lbl_8C0B6F9C']]);
INLINE_ASM(_bhEne_BloodPool, 0x28, "asm/nonmatching/./split2/_bhEne_BloodPool.src");

// MERGE_LIST([['_BloodType', '_lbl_8C0B6FB8'], ['_bhSetBloodPoolLnk', '_lbl_8C0B6FBC']]);
INLINE_ASM(_bhEne_SetAcidEffect, 0xc4, "asm/nonmatching/./split2/_bhEne_SetAcidEffect.src");

// MERGE_LIST([["h'0001ED1A", '_lbl_8C0B70E0'], ['_bhSetEffectTb', '_lbl_8C0B70E4'], ["h'0001ED14", '_lbl_8C0B70DC']]);
INLINE_ASM(_bhEne_DirTarget, 0x4a, "asm/nonmatching/./split2/_bhEne_DirTarget.src");

// MERGE_LIST([['_lbl_8C132E28', '_lbl_8C0B70E8']]);
INLINE_ASM(_bhEne_CheckDirTarget, 0x42, "asm/nonmatching/./split2/_bhEne_CheckDirTarget.src");

INLINE_ASM(_bhEne_GetPartsPos, 0x92, "asm/nonmatching/./split2/_bhEne_GetPartsPos.src");

// MERGE_LIST([['_njGetTranslation', '_lbl_8C0B71E8'], ['_njPopMatrixEx', '_lbl_8C0B71EC']]);
INLINE_ASM(_bhEne_DirCheck, 0x34, "asm/nonmatching/./split2/_bhEne_DirCheck.src");

// MERGE_LIST([['_njUnitMatrix', '_lbl_8C0B71F0'], ['_njRotateY', '_lbl_8C0B71F4'], ['_njCalcVector', '_lbl_8C0B71F8']]);
INLINE_ASM(_bhEne_DGDirCheck, 0x10, "asm/nonmatching/./split2/_bhEne_DGDirCheck.src");

// MERGE_LIST([["h'0400053C", 1340]]);
INLINE_ASM(_bhEne_CallPlayerVoice, 0xc, "asm/nonmatching/./split2/_bhEne_CallPlayerVoice.src");

// MERGE_LIST([['_CallPlayerVoice', '_lbl_8C0B71FC'], ["h'5C500400", 1024]]);
INLINE_ASM(_bhEne_CheckEnemiesBall, 0x198, "asm/nonmatching/./split2/_bhEne_CheckEnemiesBall.src");

INLINE_ASM(_bhEne_SetWeponAtr, 0x62, "asm/nonmatching/./split2/_bhEne_SetWeponAtr.src");

// MERGE_LIST([["h'03F002D8", 728], ["h'03F403F0", 1008], ["h'03F803F4", 1012], ["h'03FC03F8", 1016], ["h'040003FC", 1020], ["h'04040400", 1024], ["h'053C0404", 1028]]);
INLINE_ASM(_bhEne_AttackHitCheck, 0x12a, "asm/nonmatching/./split2/_bhEne_AttackHitCheck.src");

INLINE_ASM(_bhEne_AddNullTrans, 0x5a, "asm/nonmatching/./split2/_bhEne_AddNullTrans.src");

// MERGE_LIST([['_njRotateY', '_lbl_8C0B75E0'], ['_njCalcVector', '_lbl_8C0B75E4'], ["h'03E4036C", 876], ['_njUnitMatrix', '_lbl_8C0B75DC']]);
INLINE_ASM(_bhEne_AddNullTransDir, 0x5c, "asm/nonmatching/./split2/_bhEne_AddNullTransDir.src");

// MERGE_LIST([['_njRotateY', '_lbl_8C0B75E0'], ['_njCalcVector', '_lbl_8C0B75E4'], ["h'03E4036C", 876], ['_njUnitMatrix', '_lbl_8C0B75DC']]);
INLINE_ASM(_bhEne_GetShapeCnt, 0x3e, "asm/nonmatching/./split2/_bhEne_GetShapeCnt.src");

INLINE_ASM(_bhEne_CalcDamage, 0x168, "asm/nonmatching/./split2/_bhEne_CalcDamage.src");

INLINE_ASM(_bhEne_InitDamage, 0x48, "asm/nonmatching/./split2/_bhEne_InitDamage.src");

// MERGE_LIST([["h'042002D8", 728], ["h'05700420", 1056], ["h'05640570", 1392], ["h'00800564", 1380], ["h'80000080", 128]]);
INLINE_ASM(_bhEne_CallSE, 0x18, "asm/nonmatching/./split2/_bhEne_CallSE.src");

// MERGE_LIST([["h'00010000", '_lbl_8C0B7820'], ["h'0001B134", '_lbl_8C0B7828'], ['_sys', '_lbl_8C0B7824'], ['_RequestEnemySe', '_lbl_8C0B782C']]);
INLINE_ASM(_bhEne_CallSE_EX, 0x18, "asm/nonmatching/./split2/_bhEne_CallSE_EX.src");

// MERGE_LIST([["h'00010000", '_lbl_8C0B7820'], ["h'0001B134", '_lbl_8C0B7828'], ['_RequestEnemySeEx', '_lbl_8C0B7830'], ['_sys', '_lbl_8C0B7824']]);
INLINE_ASM(_bhEne_CallEffectSE, 0x12, "asm/nonmatching/./split2/_bhEne_CallEffectSE.src");

// MERGE_LIST([['_RequestEnemySe', '_lbl_8C0B782C']]);
INLINE_ASM(_bhEne_SetSEPan, 0x1c, "asm/nonmatching/./split2/_bhEne_SetSEPan.src");

// MERGE_LIST([["h'0001B134", '_lbl_8C0B7828'], ['_sys', '_lbl_8C0B7824'], ['_RequestEnemySeBasic', '_lbl_8C0B7834']]);
INLINE_ASM(_bhEne_CheckPlayEffectSE, 0xe, "asm/nonmatching/./split2/_bhEne_CheckPlayEffectSE.src");

// MERGE_LIST([['_ChechPlayEnemySe', '_lbl_8C0B7838']]);
INLINE_ASM(_bhArcTan2, 0x90, "asm/nonmatching/./split2/_bhArcTan2.src");

INLINE_ASM(_bhEne_CheckEventAtr, 0xdc, "asm/nonmatching/./split2/_bhEne_CheckEventAtr.src");

INLINE_ASM(_bhEne_EraseArrow, 0x58, "asm/nonmatching/./split2/_bhEne_EraseArrow.src");

INLINE_ASM(_func_8C0B7980, 0x4, "asm/nonmatching/./split2/_func_8C0B7980.src");

INLINE_ASM(_func_8C0B7984, 0x4, "asm/nonmatching/./split2/_func_8C0B7984.src");

INLINE_ASM(_func_8C0B7988, 0x4, "asm/nonmatching/./split2/_func_8C0B7988.src");

INLINE_ASM(_func_8C0B798C, 0x4, "asm/nonmatching/./split2/_func_8C0B798C.src");

INLINE_ASM(_bhEne54, 0x176, "asm/nonmatching/./split2/_bhEne54.src");

// MERGE_LIST([["h'0001B130", '_lbl_8C0B7C60'], ["h'01680578", 1400]]);
INLINE_ASM(_bhEne54_CalcEnemy, 0x72, "asm/nonmatching/./split2/_bhEne54_CalcEnemy.src");

// MERGE_LIST([["h'03F002D8", 728], ["h'03F403F0", 1008], ['_bhCalcModel', '_lbl_8C0B7C64'], ["h'03F803F4", 1012], ["h'03FC03F8", 1016], ["h'040003FC", 1020], ["h'40400000", '_lbl_8C0B7C68'], ["h'04040400", 1024], ["h'04080404", 1028], ["h'00FA0408", 1032], ["h'02D80168", 360]]);
INLINE_ASM(_bhEne54_Init, 0x8e, "asm/nonmatching/./split2/_bhEne54_Init.src");

// MERGE_LIST([["h'40C00000", '_lbl_8C0B7C6C'], ["h'041C00FA", 250], ["h'41A00000", '_lbl_8C0B7C70'], ["h'0088041C", 1052], ["h'01000088", 136], ["h'00008000", '_lbl_8C0B7C74'], ["h'04200100", 256], ["h'03740420", 1056], ["h'03500374", 884], ["h'00840350", 848], ["h'B1300084", 132]]);
INLINE_ASM(_bhEne54_Move, 0x12, "asm/nonmatching/./split2/_bhEne54_Move.src");

// MERGE_LIST([['_bhEne54_MoveType', '_lbl_8C0B7C78']]);
INLINE_ASM(_bhEne54_Damage, 0x12, "asm/nonmatching/./split2/_bhEne54_Damage.src");

// MERGE_LIST([['_bhEne54_DamageType', '_lbl_8C0B7C7C']]);
INLINE_ASM(_bhEne54_MVType00, 0x5a, "asm/nonmatching/./split2/_bhEne54_MVType00.src");

INLINE_ASM(_bhEne54_MV00, 0x34, "asm/nonmatching/./split2/_bhEne54_MV00.src");

// MERGE_LIST([['_bhEne_ChgMtn', '_lbl_8C0B7D48'], ["h'036C0380", 896]]);
INLINE_ASM(_bhEne54_DGType00, 0x12, "asm/nonmatching/./split2/_bhEne54_DGType00.src");

// MERGE_LIST([['_bhEne54_DamageMode2', '_lbl_8C0B7D4C']]);
INLINE_ASM(_bhEne54_DG00, 0x8a, "asm/nonmatching/./split2/_bhEne54_DG00.src");

INLINE_ASM(_func_8C0B7D54, 0x4, "asm/nonmatching/./split2/_func_8C0B7D54.src");

INLINE_ASM(_func_8C0B7D58, 0x4, "asm/nonmatching/./split2/_func_8C0B7D58.src");

INLINE_ASM(_func_8C0B7D5C, 0x4, "asm/nonmatching/./split2/_func_8C0B7D5C.src");

INLINE_ASM(_func_8C0B7D60, 0x4, "asm/nonmatching/./split2/_func_8C0B7D60.src");

INLINE_ASM(_bhEne55, 0x176, "asm/nonmatching/./split2/_bhEne55.src");

// MERGE_LIST([["h'03600578", 1400], ["h'0001B130", '_lbl_8C0B8034']]);
INLINE_ASM(_bhEne55_CalcEnemy, 0x72, "asm/nonmatching/./split2/_bhEne55_CalcEnemy.src");

// MERGE_LIST([["h'04080404", 1028], ["h'00FA0408", 1032], ["h'40400000", '_lbl_8C0B803C'], ["h'02D80360", 864], ["h'03F002D8", 728], ["h'03F403F0", 1008], ['_bhCalcModel', '_lbl_8C0B8038'], ["h'03F803F4", 1012], ["h'03FC03F8", 1016], ["h'040003FC", 1020], ["h'04040400", 1024]]);
INLINE_ASM(_bhEne55_Init, 0x8e, "asm/nonmatching/./split2/_bhEne55_Init.src");

// MERGE_LIST([["h'40C00000", '_lbl_8C0B8040'], ["h'041C00FA", 250], ["h'41A00000", '_lbl_8C0B8044'], ["h'0088041C", 1052], ["h'01000088", 136], ["h'00008000", '_lbl_8C0B8048'], ["h'04200100", 256], ["h'03740420", 1056], ["h'03500374", 884], ["h'00840350", 848], ["h'B1300084", 132]]);
INLINE_ASM(_bhEne55_Move, 0x12, "asm/nonmatching/./split2/_bhEne55_Move.src");

// MERGE_LIST([['_bhEne55_MoveType', '_lbl_8C0B804C']]);
INLINE_ASM(_bhEne55_Damage, 0x12, "asm/nonmatching/./split2/_bhEne55_Damage.src");

// MERGE_LIST([['_bhEne55_DamageType', '_lbl_8C0B8050']]);
INLINE_ASM(_bhEne55_MVType00, 0x5a, "asm/nonmatching/./split2/_bhEne55_MVType00.src");

INLINE_ASM(_bhEne55_MV00, 0x34, "asm/nonmatching/./split2/_bhEne55_MV00.src");

// MERGE_LIST([['_bhEne_ChgMtn', '_lbl_8C0B811C'], ["h'036C0380", 896]]);
INLINE_ASM(_bhEne55_DGType00, 0x12, "asm/nonmatching/./split2/_bhEne55_DGType00.src");

// MERGE_LIST([['_bhEne55_DamageMode2', '_lbl_8C0B8120']]);
INLINE_ASM(_bhEne55_DG00, 0x8a, "asm/nonmatching/./split2/_bhEne55_DG00.src");

INLINE_ASM(_bhEne71, 0x74, "asm/nonmatching/./split2/_bhEne71.src");

// MERGE_LIST([["h'02E80388", 904], ['_bhEne71_Mode0', '_lbl_8C0B8270'], ['_bhSetMotion', '_lbl_8C0B8274'], ['_bhCalcModel', '_lbl_8C0B8278'], ["h'02D80158", 344], ["h'038802D8", 728]]);
INLINE_ASM(_bhEne71_Init, 0xb4, "asm/nonmatching/./split2/_bhEne71_Init.src");

// MERGE_LIST([["h'00010000", '_lbl_8C0B8280'], ["h'036802E8", 744], ["h'036C0368", 872], ["h'4000036C", 876], ["h'20004000", 16384], ["h'03502000", 8192], ["h'00840350", 848], ["h'CC540084", 132], ['_bhEne_CallocWork', '_lbl_8C0B827C']]);
INLINE_ASM(_func_8C0B8250, 0x4, "asm/nonmatching/./split2/_func_8C0B8250.src");

INLINE_ASM(_bhEne71_Move, 0x4, "asm/nonmatching/./split2/_bhEne71_Move.src");

INLINE_ASM(_bhEne71_Nage, 0x4, "asm/nonmatching/./split2/_bhEne71_Nage.src");

INLINE_ASM(_func_8C0B825C, 0x2c, "asm/nonmatching/./split2/_func_8C0B825C.src");

INLINE_ASM(_bhEne71_Die, 0x4, "asm/nonmatching/./split2/_bhEne71_Die.src");

INLINE_ASM(_bhInitEffect, 0x1a6, "asm/nonmatching/./split2/_bhInitEffect.src");

// MERGE_LIST([["h'0001EF3C", '_lbl_8C0B8500'], ['_bhMlbBinRealize', '_lbl_8C0B8504'], ["h'0001D7F4", '_lbl_8C0B8508'], ["h'0001ED0C", '_lbl_8C0B850C'], ["h'0001ED10", '_lbl_8C0B8510'], ['_bhSetMemPvpTexture', '_lbl_8C0B8514'], ['_bhKeepObjWork', '_lbl_8C0B8518'], ['_njSetTexture', '_lbl_8C0B851C'], ['_njSetPaletteBankNum', '_lbl_8C0B8520'], ["h'00022080", '_lbl_8C0B8524'], ["h'00026E00", '_lbl_8C0B84D8'], ['_eff', '_lbl_8C0B84DC'], ['_npSetMemoryL', '_lbl_8C0B84E0'], ['_sys', '_lbl_8C0B84E4'], ["h'0002196C", '_lbl_8C0B84E8'], ["h'00022250", '_lbl_8C0B84EC'], ["h'0001B038", '_lbl_8C0B84F0'], ["h'0001B17C", '_lbl_8C0B84F4'], ['_lbl_8C139724', '_lbl_8C0B84F8'], ["h'00021978", '_lbl_8C0B84FC']]);
INLINE_ASM(_bhSetFontTexture, 0x8a, "asm/nonmatching/./split2/_bhSetFontTexture.src");

// MERGE_LIST([['_sys', '_lbl_8C0B84E4'], ["h'0001D7F4", '_lbl_8C0B8508'], ["h'0002196C", '_lbl_8C0B84E8'], ["h'0001ED0C", '_lbl_8C0B850C'], ["h'0001ED10", '_lbl_8C0B8510'], ['_bhSetMemPvpTexture', '_lbl_8C0B8514'], ['_lbl_8C139724', '_lbl_8C0B84F8']]);
INLINE_ASM(_bhClearEffect, 0xa, "asm/nonmatching/./split2/_bhClearEffect.src");

// MERGE_LIST([['_npSetMemoryL', '_lbl_8C0B84E0'], ['_eff', '_lbl_8C0B84DC'], ["h'00026E00", '_lbl_8C0B84D8']]);
INLINE_ASM(_bhClearEventEffect, 0x6a, "asm/nonmatching/./split2/_bhClearEventEffect.src");

INLINE_ASM(_bhClrEff_YT, 0x60, "asm/nonmatching/./split2/_bhClrEff_YT.src");

// MERGE_LIST([["h'00E10200", 512], ["h'018E00E1", 225], ["h'02E8018E", 398], ["h'04DC02E8", 744], ["h'000004DC", 1244], ['_eff', '_lbl_8C0B85EC']]);
INLINE_ASM(_func_8C0B8590, 0x4, "asm/nonmatching/./split2/_func_8C0B8590.src");

INLINE_ASM(_bhPushEffectWork, 0xb2, "asm/nonmatching/./split2/_bhPushEffectWork.src");

// MERGE_LIST([["h'00026E00", '_lbl_8C0B8740'], ['_eff', '_lbl_8C0B8744'], ["h'0001D7F0", '_lbl_8C0B8748'], ['_njMemCopy4', '_lbl_8C0B874C'], ["h'00026AE8", '_lbl_8C0B8750'], ["h'0009B800", '_lbl_8C0B8758'], ["h'000222B8", '_lbl_8C0B8754']]);
INLINE_ASM(_bhPopEffectWork, 0x4e, "asm/nonmatching/./split2/_bhPopEffectWork.src");

// MERGE_LIST([["h'00026E00", '_lbl_8C0B8740'], ['_eff', '_lbl_8C0B8744'], ["h'0001D7F0", '_lbl_8C0B8748'], ['_njMemCopy4', '_lbl_8C0B874C'], ["h'00026AE8", '_lbl_8C0B8750'], ["h'000222B8", '_lbl_8C0B8754'], ["h'0009B800", '_lbl_8C0B8758'], ['_sys', '_lbl_8C0B875C']]);
INLINE_ASM(_bhGetGidx, 0x52, "asm/nonmatching/./split2/_bhGetGidx.src");

// MERGE_LIST([["h'0001ED0C", '_lbl_8C0B8760'], ["h'00021978", '_lbl_8C0B8764'], ['_sys', '_lbl_8C0B875C'], ["h'04B00088", 136], ["h'011804B0", 1200], ["h'04AC0118", 280], ["h'6E0004AC", 1196]]);
INLINE_ASM(_func_8C0B86E6, 0x82, "asm/nonmatching/./split2/_func_8C0B86E6.src");

INLINE_ASM(_func_8C0B8768, 0x56, "asm/nonmatching/./split2/_func_8C0B8768.src");

// MERGE_LIST([['_sys', '_lbl_8C0B8884'], ["h'0001ED0C", '_lbl_8C0B8888'], ['_njSetTexture', '_lbl_8C0B888C'], ["h'00021978", '_lbl_8C0B8890'], ["h'04B00088", 136], ['_njSetPaletteBankNum', '_lbl_8C0B8894'], ["h'04AC04B0", 1200], ["h'011804AC", 1196], ["h'01370118", 280]]);
INLINE_ASM(_func_8C0B87BE, 0x72, "asm/nonmatching/./split2/_func_8C0B87BE.src");

// MERGE_LIST([['_sys', '_lbl_8C0B8884'], ["h'0001ED0C", '_lbl_8C0B8888'], ['_njSetTexture', '_lbl_8C0B888C'], ["h'00021978", '_lbl_8C0B8890'], ["h'04B00088", 136], ['_njSetPaletteBankNum', '_lbl_8C0B8894'], ["h'04AC04B0", 1200], ["h'011804AC", 1196], ["h'01370118", 280]]);
INLINE_ASM(_bhSetExtraEffectWork, 0x70, "asm/nonmatching/./split2/_bhSetExtraEffectWork.src");

INLINE_ASM(_func_8C0B88A0, 0x4a, "asm/nonmatching/./split2/_func_8C0B88A0.src");

// MERGE_LIST([["h'00800200", 512], ["h'02E40080", 128], ["h'04DC02E4", 740], ["h'057804DC", 1244], ['_eff', '_lbl_8C0B895C']]);
INLINE_ASM(_bhDeleteYakkyou, 0x36, "asm/nonmatching/./split2/_bhDeleteYakkyou.src");

// MERGE_LIST([["h'00800200", 512], ['_eff', '_lbl_8C0B895C'], ["h'057804DC", 1244]]);
INLINE_ASM(_func_8C0B8920, 0xa8, "asm/nonmatching/./split2/_func_8C0B8920.src");

// MERGE_LIST([["h'00880578", 1400], ["h'02E40080", 128], ["h'057802E4", 740], ["h'04DC0088", 136], ["h'020004DC", 1244]]);
INLINE_ASM(_func_8C0B89C8, 0x32, "asm/nonmatching/./split2/_func_8C0B89C8.src");

// MERGE_LIST([['_eff', '_lbl_8C0B8A40'], ["h'01000000", '_lbl_8C0B8A44'], ['_plp', '_lbl_8C0B8A48'], ["h'057802E4", 740], ["h'020004DC", 1244], ["h'D5DC0200", 512]]);
INLINE_ASM(_func_8C0B89FA, 0x52, "asm/nonmatching/./split2/_func_8C0B89FA.src");

INLINE_ASM(_bhDrawPARAM2D, 0x8a, "asm/nonmatching/./split2/_bhDrawPARAM2D.src");

// MERGE_LIST([["h'80000060", '_lbl_8C0B8BC0'], ['_lbl_8C199168', '_lbl_8C0B8BC4']]);
INLINE_ASM(_bhSetEffect, 0x1ba, "asm/nonmatching/./split2/_bhSetEffect.src");

INLINE_ASM(_bhSetEffectTb, 0x1e2, "asm/nonmatching/./split2/_bhSetEffectTb.src");

INLINE_ASM(_func_8C0B8E72, 0x216, "asm/nonmatching/./split2/_func_8C0B8E72.src");

INLINE_ASM(_bhSetEffectEvt, 0x198, "asm/nonmatching/./split2/_bhSetEffectEvt.src");

INLINE_ASM(_bhSetShadow, 0x16c, "asm/nonmatching/./split2/_bhSetShadow.src");

// MERGE_LIST([["h'019004DC", 1244]]);
INLINE_ASM(_func_8C0B938C, 0x4, "asm/nonmatching/./split2/_func_8C0B938C.src");

INLINE_ASM(_bhControlEffect, 0x20c, "asm/nonmatching/./split2/_bhControlEffect.src");

INLINE_ASM(_bhDrawEffect, 0x1ba, "asm/nonmatching/./split2/_bhDrawEffect.src");

// MERGE_LIST([["h'04D44000", 16384], ["h'AA3E04D4", 1236], ['_bhDrawNtxEffect2D', '_lbl_8C0B97A4'], ["h'000222DC", '_lbl_8C0B97A8'], ["h'00025EE8", '_lbl_8C0B97AC'], ['_bhDrawTrsEffect2D', '_lbl_8C0B97B0'], ["h'000222E0", '_lbl_8C0B97B4'], ["h'000260E8", '_lbl_8C0B97B8'], ['_bhSetHalfLight', '_lbl_8C0B97BC'], ["h'000262E8", '_lbl_8C0B97C0'], ["h'000222E4", '_lbl_8C0B97C4']]);
INLINE_ASM(_bhDrawPolEffect, 0x254, "asm/nonmatching/./split2/_bhDrawPolEffect.src");

// MERGE_LIST([["h'034002E4", 740], ["h'03B00340", 832], ["h'008803B0", 944], ["h'00000088", 136], ['_njSetMatrix', '_lbl_8C0B99C8'], ['_njTranslate', '_lbl_8C0B99CC'], ['_njRotateXYZ', '_lbl_8C0B99D0'], ['_njMultiMatrix', '_lbl_8C0B99D4'], ['_njScaleEx', '_lbl_8C0B99D8'], ['_njCnkEasyDrawModel', '_lbl_8C0B99DC'], ["h'0001ED0C", '_lbl_8C0B99E0']]);
INLINE_ASM(_func_8C0B99AA, 0x186, "asm/nonmatching/./split2/_func_8C0B99AA.src");

INLINE_ASM(_bhDrawLinEffect, 0x184, "asm/nonmatching/./split2/_bhDrawLinEffect.src");

INLINE_ASM(_bhDrawNtxEffect3D, 0x2ca, "asm/nonmatching/./split2/_bhDrawNtxEffect3D.src");

// MERGE_LIST([["h'04A40088", 136], ["h'04A804A4", 1188], ["h'03F804A8", 1192], ["h'000003F8", 1016], ['_njColorBlendingMode', '_lbl_8C0B9FA4'], ['_lbl_8C1A11C4', '_lbl_8C0B9FA8'], ['_lbl_8C1A1278', '_lbl_8C0B9FAC']]);
INLINE_ASM(_bhDrawTrsEffect3D, 0x39a, "asm/nonmatching/./split2/_bhDrawTrsEffect3D.src");

// MERGE_LIST([["h'04A40088", 136], ["h'04A804A4", 1188], ["h'03F804A8", 1192], ["h'04B003F8", 1016], ['_njColorBlendingMode', '_lbl_8C0BA3E0'], ['_lbl_8C1A1D80', '_lbl_8C0BA3E4']]);
INLINE_ASM(_bhDrawOpqEffect3D, 0x326, "asm/nonmatching/./split2/_bhDrawOpqEffect3D.src");

// MERGE_LIST([['_lbl_8C1A1D80', '_lbl_8C0BA6F8'], ["h'04B003F8", 1016], ["h'03F80088", 136]]);
INLINE_ASM(_bhDrawThlEffect3D, 0x400, "asm/nonmatching/./split2/_bhDrawThlEffect3D.src");

// MERGE_LIST([["h'0000FFFF", '_lbl_8C0BAA80'], ['_njCos', '_lbl_8C0BAA84'], ['_njDrawTexture3DHEx', '_lbl_8C0BAA88'], ['_njColorBlendingMode', '_lbl_8C0BAA8C'], ["h'4BB40000", '_lbl_8C0BAA7C'], ["h'04A40088", 136], ["h'04A804A4", 1188], ["h'03F804A8", 1192], ["h'000003F8", 1016], ["h'02000000", '_lbl_8C0BAA5C'], ['_njUnitMatrix', '_lbl_8C0BAA60'], ['_njRotateXYZ', '_lbl_8C0BAA64'], ['_njCalcVector', '_lbl_8C0BAA68'], ['_lbl_8C240FD0', '_lbl_8C0BAA6C'], ['_njInnerProduct', '_lbl_8C0BAA70'], ["h'43000000", '_lbl_8C0BAA74'], ["h'43B40000", '_lbl_8C0BAA78']]);
INLINE_ASM(_bhDrawNtxEffect2D, 0xac, "asm/nonmatching/./split2/_bhDrawNtxEffect2D.src");

// MERGE_LIST([['_sys', '_lbl_8C0BABA4'], ["h'40000088", 136], ["h'00844000", 16384], ["h'03F80084", 132], ["h'04B003F8", 1016]]);
INLINE_ASM(_bhDrawTrsEffect2D, 0xd2, "asm/nonmatching/./split2/_bhDrawTrsEffect2D.src");

INLINE_ASM(_func_8C0BABBC, 0x4, "asm/nonmatching/./split2/_func_8C0BABBC.src");

INLINE_ASM(_func_8C0BABC0, 0x4, "asm/nonmatching/./split2/_func_8C0BABC0.src");

INLINE_ASM(_func_8C0BABC4, 0x4, "asm/nonmatching/./split2/_func_8C0BABC4.src");

INLINE_ASM(_func_8C0BABC8, 0x4, "asm/nonmatching/./split2/_func_8C0BABC8.src");

INLINE_ASM(_func_8C0BABCC, 0x4, "asm/nonmatching/./split2/_func_8C0BABCC.src");

INLINE_ASM(_func_8C0BABD0, 0x4, "asm/nonmatching/./split2/_func_8C0BABD0.src");

INLINE_ASM(_func_8C0BABD4, 0x4, "asm/nonmatching/./split2/_func_8C0BABD4.src");

INLINE_ASM(_func_8C0BABD8, 0x4, "asm/nonmatching/./split2/_func_8C0BABD8.src");

INLINE_ASM(_func_8C0BABDC, 0x4, "asm/nonmatching/./split2/_func_8C0BABDC.src");

INLINE_ASM(_func_8C0BABE0, 0x4, "asm/nonmatching/./split2/_func_8C0BABE0.src");

INLINE_ASM(_func_8C0BABE4, 0x4, "asm/nonmatching/./split2/_func_8C0BABE4.src");

INLINE_ASM(_func_8C0BABE8, 0x4, "asm/nonmatching/./split2/_func_8C0BABE8.src");

INLINE_ASM(_func_8C0BABEC, 0x4, "asm/nonmatching/./split2/_func_8C0BABEC.src");

INLINE_ASM(_func_8C0BABF0, 0x4, "asm/nonmatching/./split2/_func_8C0BABF0.src");

INLINE_ASM(_func_8C0BABF4, 0x4, "asm/nonmatching/./split2/_func_8C0BABF4.src");

INLINE_ASM(_func_8C0BABF8, 0x4, "asm/nonmatching/./split2/_func_8C0BABF8.src");

INLINE_ASM(_func_8C0BABFC, 0x4, "asm/nonmatching/./split2/_func_8C0BABFC.src");

INLINE_ASM(_func_8C0BAC00, 0x4, "asm/nonmatching/./split2/_func_8C0BAC00.src");

INLINE_ASM(_func_8C0BAC04, 0x4, "asm/nonmatching/./split2/_func_8C0BAC04.src");

INLINE_ASM(_func_8C0BAC08, 0x4, "asm/nonmatching/./split2/_func_8C0BAC08.src");

INLINE_ASM(_func_8C0BAC0C, 0x4, "asm/nonmatching/./split2/_func_8C0BAC0C.src");

INLINE_ASM(_func_8C0BAC10, 0x4, "asm/nonmatching/./split2/_func_8C0BAC10.src");

INLINE_ASM(_func_8C0BAC14, 0x4, "asm/nonmatching/./split2/_func_8C0BAC14.src");

INLINE_ASM(_func_8C0BAC18, 0x4, "asm/nonmatching/./split2/_func_8C0BAC18.src");

INLINE_ASM(_func_8C0BAC1C, 0x4, "asm/nonmatching/./split2/_func_8C0BAC1C.src");

INLINE_ASM(_func_8C0BAC20, 0x4, "asm/nonmatching/./split2/_func_8C0BAC20.src");

INLINE_ASM(_func_8C0BAC24, 0x4, "asm/nonmatching/./split2/_func_8C0BAC24.src");

INLINE_ASM(_func_8C0BAC28, 0x4, "asm/nonmatching/./split2/_func_8C0BAC28.src");

INLINE_ASM(_func_8C0BAC2C, 0x4, "asm/nonmatching/./split2/_func_8C0BAC2C.src");

INLINE_ASM(_func_8C0BAC30, 0x4, "asm/nonmatching/./split2/_func_8C0BAC30.src");

INLINE_ASM(_setentry, 0xb4, "asm/nonmatching/./split2/_setentry.src");

INLINE_ASM(_effinit, 0xa4, "asm/nonmatching/./split2/_effinit.src");

// MERGE_LIST([["h'04100000", '_lbl_8C0BAE40'], ["h'04B00444", 1092], ['_sys', '_lbl_8C0BAE44'], ["h'04BC04B0", 1200], ["h'00022080", '_lbl_8C0BAE48'], ["h'03D804BC", 1212], ["h'03D003D8", 984], ["h'03BC03D0", 976]]);
INLINE_ASM(_effset, 0xc8, "asm/nonmatching/./split2/_effset.src");

INLINE_ASM(_getuv, 0x9e, "asm/nonmatching/./split2/_getuv.src");

// MERGE_LIST([['_quick_mvn', '_lbl_8C0BAF90'], ['_njCalcVector', '_lbl_8C0BAF94'], ['_lbl_8C1397CC', '_lbl_8C0BAF8C'], ["h'00970444", 1092]]);
INLINE_ASM(_bhEff150, 0x42, "asm/nonmatching/./split2/_bhEff150.src");

// MERGE_LIST([["h'01000000", '_lbl_8C0BAF98'], ["h'04B00097", 151], ["h'0000FFFF", '_lbl_8C0BAF9C']]);
INLINE_ASM(_bhEff151, 0x158, "asm/nonmatching/./split2/_bhEff151.src");

INLINE_ASM(_bhEff152, 0x274, "asm/nonmatching/./split2/_bhEff152.src");

INLINE_ASM(_bhEff153, 0xcc, "asm/nonmatching/./split2/_bhEff153.src");

INLINE_ASM(_bhEff154, 0xe0, "asm/nonmatching/./split2/_bhEff154.src");

INLINE_ASM(_bhEff155, 0x92, "asm/nonmatching/./split2/_bhEff155.src");

// MERGE_LIST([["h'009D03D4", 980], ['_lbl_8C15D5EC', '_lbl_8C0BB584'], ['_lbl_8C15D66C', '_lbl_8C0BB588'], ['_lbl_8C15D56C', '_lbl_8C0BB58C'], ['_sys', '_lbl_8C0BB590'], ["h'00023CE8", '_lbl_8C0BB594'], ["h'000222C8", '_lbl_8C0BB598'], ["h'02E804B0", 1200], ["h'03D402E8", 744]]);
INLINE_ASM(_bhEff156, 0x62, "asm/nonmatching/./split2/_bhEff156.src");

INLINE_ASM(_bhEff157, 0xe8, "asm/nonmatching/./split2/_bhEff157.src");

// MERGE_LIST([['_njRotateXYZ', '_lbl_8C0BB6E0'], ['_njCalcVector', '_lbl_8C0BB6E4'], ['_lbl_8C15D6EC', '_lbl_8C0BB6E8'], ['_sys', '_lbl_8C0BB6EC'], ["h'03B804B0", 1200], ["h'03C803B8", 952], ["h'03CC03C8", 968], ["h'00023CE8", '_lbl_8C0BB6F0'], ["h'03D003CC", 972], ["h'02E803D0", 976], ["h'000222C8", '_lbl_8C0BB6F4'], ["h'03D402E8", 744], ["h'009F03D4", 980], ['_njUnitMatrix', '_lbl_8C0BB6DC']]);
INLINE_ASM(_bhEff158, 0x74, "asm/nonmatching/./split2/_bhEff158.src");

INLINE_ASM(_bhEff159, 0x19e, "asm/nonmatching/./split2/_bhEff159.src");

// MERGE_LIST([["h'008003D4", 980], ["h'04AC0080", 128], ["h'03C804AC", 1196], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'00E003D0", 976], ["h'00A100E0", 224], ['_sys', '_lbl_8C0BB968'], ["h'00023CE8", '_lbl_8C0BB96C'], ["h'000222C8", '_lbl_8C0BB970']]);
INLINE_ASM(_bhEff160, 0x42, "asm/nonmatching/./split2/_bhEff160.src");

// MERGE_LIST([["h'04B000A1", 161], ["h'0000FFFF", '_lbl_8C0BB978'], ["h'01000000", '_lbl_8C0BB974']]);
INLINE_ASM(_bhEff161, 0x188, "asm/nonmatching/./split2/_bhEff161.src");

// MERGE_LIST([["h'04AC02E8", 744], ["h'03D804AC", 1196], ["h'03D403D8", 984], ["h'03C803D4", 980], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'00A303D0", 976], ['_lbl_8C15DBAC', '_lbl_8C0BBAB8'], ['_lbl_8C15DCAC', '_lbl_8C0BBABC'], ['_lbl_8C15DAFC', '_lbl_8C0BBAC0'], ["h'43FA0000", '_lbl_8C0BBAC4'], ['_sys', '_lbl_8C0BBAC8'], ["h'00023CE8", '_lbl_8C0BBACC'], ["h'000222C8", '_lbl_8C0BBAD0']]);
INLINE_ASM(_bhEff162, 0x78, "asm/nonmatching/./split2/_bhEff162.src");

INLINE_ASM(_bhEff163, 0x1bc, "asm/nonmatching/./split2/_bhEff163.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'009F02E8", 744], ["h'C0400000", '_lbl_8C0BBD08'], ["h'C0800000", '_lbl_8C0BBD0C'], ['_sys', '_lbl_8C0BBD10'], ["h'00023CE8", '_lbl_8C0BBD14'], ["h'000222C8", '_lbl_8C0BBD18'], ["h'03D403D8", 984]]);
INLINE_ASM(_bhEff164, 0x8c, "asm/nonmatching/./split2/_bhEff164.src");

INLINE_ASM(_bhEff165, 0x230, "asm/nonmatching/./split2/_bhEff165.src");

// MERGE_LIST([["h'03D003CC", 972], ["h'03D403D0", 976], ["h'038C03D4", 980], ["h'03D8038C", 908], ['_bhGetGroundPosition', '_lbl_8C0BBFB8']]);
INLINE_ASM(_bhEff166, 0x70, "asm/nonmatching/./split2/_bhEff166.src");

INLINE_ASM(_bhEff167, 0x92, "asm/nonmatching/./split2/_bhEff167.src");

// MERGE_LIST([["h'00023CE8", '_lbl_8C0BC100'], ["h'000222C8", '_lbl_8C0BC104'], ['_effinit', '_lbl_8C0BC0E4'], ['_njUnitMatrix', '_lbl_8C0BC0E8'], ['_njRotateXYZ', '_lbl_8C0BC0EC'], ['_getuv', '_lbl_8C0BC0F0'], ['_sys', '_lbl_8C0BC0FC'], ['_lbl_8C15DF5C', '_lbl_8C0BC0F4'], ['_effset', '_lbl_8C0BC0F8'], ["h'02E804B0", 1200], ["h'03D402E8", 744], ["h'00A903D4", 980]]);
INLINE_ASM(_bhEff168, 0x44, "asm/nonmatching/./split2/_bhEff168.src");

// MERGE_LIST([["h'01000000", '_lbl_8C0BC108'], ["h'000000A9", 169], ["h'0000FFFF", '_lbl_8C0BC10C'], ['_setentry', '_lbl_8C0BC110']]);
INLINE_ASM(_bhEff169, 0x116, "asm/nonmatching/./split2/_bhEff169.src");

INLINE_ASM(_bhEff170, 0x268, "asm/nonmatching/./split2/_bhEff170.src");

// MERGE_LIST([["h'03C803B8", 952], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'03D403D0", 976], ["h'038C03D4", 980], ["h'04B0038C", 908], ['_njUnitMatrix', '_lbl_8C0BC49C'], ['_njRotateXYZ', '_lbl_8C0BC4A0'], ['_njCalcVector', '_lbl_8C0BC4A4'], ['_bhGetGroundPosition', '_lbl_8C0BC4A8']]);
INLINE_ASM(_bhEff171, 0xcc, "asm/nonmatching/./split2/_bhEff171.src");

// MERGE_LIST([['_effset', '_lbl_8C0BC5EC'], ['_sys', '_lbl_8C0BC5F0'], ["h'00023CE8", '_lbl_8C0BC5F4'], ["h'000222C8", '_lbl_8C0BC5F8'], ["h'00AD03D4", 980]]);
INLINE_ASM(_bhEff172, 0x44, "asm/nonmatching/./split2/_bhEff172.src");

// MERGE_LIST([["h'0000FFFF", '_lbl_8C0BC600'], ["h'01000000", '_lbl_8C0BC5FC'], ['_setentry', '_lbl_8C0BC604'], ["h'04B000AD", 173]]);
INLINE_ASM(_bhEff173, 0xb0, "asm/nonmatching/./split2/_bhEff173.src");

// MERGE_LIST([["h'02E804B0", 1200], ["h'04A402E8", 744], ["h'04A804A4", 1188], ["h'03BC04A8", 1192], ["h'000003BC", 956], ["h'000222C8", '_lbl_8C0BC5F8'], ['_effinit', '_lbl_8C0BC608'], ['_effset', '_lbl_8C0BC5EC'], ['_lbl_8C15E28C', '_lbl_8C0BC60C'], ['_lbl_8C15E2AC', '_lbl_8C0BC610'], ['_sys', '_lbl_8C0BC5F0'], ['__divls', '_lbl_8C0BC614'], ["h'00023CE8", '_lbl_8C0BC5F4'], ['__modls', '_lbl_8C0BC618'], ["h'00AD03D4", 980]]);
INLINE_ASM(_bhEff174, 0x4, "asm/nonmatching/./split2/_bhEff174.src");

INLINE_ASM(_func_8C0BC5DC, 0x14, "asm/nonmatching/./split2/_func_8C0BC5DC.src");

INLINE_ASM(_func_8C0BC5F0, 0x18, "asm/nonmatching/./split2/_func_8C0BC5F0.src");

INLINE_ASM(_func_8C0BC608, 0x4, "asm/nonmatching/./split2/_func_8C0BC608.src");

INLINE_ASM(_func_8C0BC60C, 0x4c, "asm/nonmatching/./split2/_func_8C0BC60C.src");

// MERGE_LIST([["h'01000000", '_lbl_8C0BC718'], ["h'04B000B0", 176], ['_setentry', '_lbl_8C0BC71C']]);
INLINE_ASM(_bhEff176, 0x5a, "asm/nonmatching/./split2/_bhEff176.src");

// MERGE_LIST([['_effinit', '_lbl_8C0BC720'], ['_lbl_8C15E2D4', '_lbl_8C0BC724'], ['_effset', '_lbl_8C0BC728'], ['_sys', '_lbl_8C0BC72C'], ["h'02E804B0", 1200], ["h'03D402E8", 744], ["h'00B203D4", 980], ["h'00023CE8", '_lbl_8C0BC730'], ["h'000222C8", '_lbl_8C0BC734']]);
INLINE_ASM(_bhEff177, 0x8e, "asm/nonmatching/./split2/_bhEff177.src");

INLINE_ASM(_bhEff178, 0x144, "asm/nonmatching/./split2/_bhEff178.src");

INLINE_ASM(_bhEff179, 0x7c, "asm/nonmatching/./split2/_bhEff179.src");

// MERGE_LIST([["h'0000FFFF", '_lbl_8C0BC9A0'], ['_setentry', '_lbl_8C0BC9A4'], ["h'00B403B8", 952], ["h'03D800B4", 180], ["h'019803D8", 984], ["h'01000000", '_lbl_8C0BC99C']]);
INLINE_ASM(_bhEff180, 0xc4, "asm/nonmatching/./split2/_bhEff180.src");

INLINE_ASM(_bhEff181, 0x9c, "asm/nonmatching/./split2/_bhEff181.src");

INLINE_ASM(_bhEff182, 0x104, "asm/nonmatching/./split2/_bhEff182.src");

// MERGE_LIST([['_njUnitMatrix', '_lbl_8C0BCBC0'], ["h'03B802E8", 744], ["h'03D403B8", 952], ['_njRotateXYZ', '_lbl_8C0BCBC4'], ["h'00B803D4", 980], ['__modls', '_lbl_8C0BCBA8'], ['_njCalcVector', '_lbl_8C0BCBC8'], ['__divls', '_lbl_8C0BCBAC'], ['_effset', '_lbl_8C0BCBCC'], ['_sys', '_lbl_8C0BCBD0'], ['_lbl_8C15F044', '_lbl_8C0BCBB0'], ["h'00023CE8", '_lbl_8C0BCBD4'], ['_effinit', '_lbl_8C0BCBB4'], ['_lbl_8C15F06C', '_lbl_8C0BCBB8'], ["h'000222C8", '_lbl_8C0BCBD8'], ['_njFraction', '_lbl_8C0BCBBC'], ["h'02E804B0", 1200]]);
INLINE_ASM(_bhEff183, 0x84, "asm/nonmatching/./split2/_bhEff183.src");

INLINE_ASM(_bhEff184, 0x288, "asm/nonmatching/./split2/_bhEff184.src");

INLINE_ASM(_bhEff185, 0x140, "asm/nonmatching/./split2/_bhEff185.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'045803D4", 980], ["h'04540458", 1112], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'019A049C", 1180], ['_lbl_8C15F324', '_lbl_8C0BD038'], ['_sys', '_lbl_8C0BD03C'], ["h'00023CE8", '_lbl_8C0BD040'], ["h'000222C8", '_lbl_8C0BD044']]);
INLINE_ASM(_bhEff186, 0xfc, "asm/nonmatching/./split2/_bhEff186.src");

// MERGE_LIST([['_effset', '_lbl_8C0BD160'], ['_sys', '_lbl_8C0BD164'], ["h'00023CE8", '_lbl_8C0BD168'], ["h'00BC03D4", 980], ["h'000222C8", '_lbl_8C0BD16C'], ['_lbl_8C241054', '_lbl_8C0BD150'], ['_njSetMatrix', '_lbl_8C0BD154'], ['_njRotateXYZ', '_lbl_8C0BD158'], ['_getuv', '_lbl_8C0BD15C']]);
INLINE_ASM(_bhEff187, 0x140, "asm/nonmatching/./split2/_bhEff187.src");

// MERGE_LIST([["h'019C03D8", 984], ['_setentry', '_lbl_8C0BD2A8'], ['_rand', '_lbl_8C0BD2AC']]);
INLINE_ASM(_bhEff188, 0x86, "asm/nonmatching/./split2/_bhEff188.src");

// MERGE_LIST([['_sys', '_lbl_8C0BD2C0'], ["h'02E804B0", 1200], ["h'03D402E8", 744], ["h'00023CE8", '_lbl_8C0BD2C4'], ["h'000003D4", 980], ["h'000222C8", '_lbl_8C0BD2C8'], ['_effinit', '_lbl_8C0BD2B0'], ['_lbl_8C15F63C', '_lbl_8C0BD2B4'], ['_lbl_8C15F56C', '_lbl_8C0BD2B8'], ['_effset', '_lbl_8C0BD2BC'], ["h'04B0019C", 412]]);
INLINE_ASM(_bhEff189, 0x29c, "asm/nonmatching/./split2/_bhEff189.src");

// MERGE_LIST([["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'02E003D0", 976], ["h'03BC02E0", 736], ["h'03D403BC", 956], ["h'044403D4", 980], ["h'02000444", 1092], ["h'C28F0200", 512], ["h'3D75C28F", '_lbl_8C0BD548'], ['_lbl_8C15F69C', '_lbl_8C0BD54C'], ["h'43800000", '_lbl_8C0BD550'], ['_sys', '_lbl_8C0BD554'], ["h'000222C8", '_lbl_8C0BD558'], ["h'00023CE8", '_lbl_8C0BD55C']]);
INLINE_ASM(_bhEff190, 0xea, "asm/nonmatching/./split2/_bhEff190.src");

// MERGE_LIST([["h'FEFFFFFF", '_lbl_8C0BD620'], ['_sys', '_lbl_8C0BD624'], ["h'0001ED14", '_lbl_8C0BD628'], ['_bhSetEffectTb', '_lbl_8C0BD62C'], ["h'00BF03D4", 980], ["h'03B000BF", 191], ["h'03B403B0", 944], ["h'03B803B4", 948], ["h'00FF03B8", 952], ["h'FFFF00FF", 255]]);
INLINE_ASM(_bhEff191, 0x26a, "asm/nonmatching/./split2/_bhEff191.src");

// MERGE_LIST([["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'03D403D0", 976], ["h'03BC03D4", 980], ["h'03C003BC", 956], ["h'044403C0", 960], ["h'02000444", 1092], ["h'87940200", 512], ["h'3D058794", '_lbl_8C0BD8A4'], ["h'3F733333", '_lbl_8C0BD8A8'], ['_lbl_8C15F6C4', '_lbl_8C0BD8AC'], ["h'40800000", '_lbl_8C0BD8B0'], ["h'43800000", '_lbl_8C0BD8B4'], ['_sys', '_lbl_8C0BD8B8'], ["h'000222C8", '_lbl_8C0BD8BC'], ["h'00023CE8", '_lbl_8C0BD8C0']]);
INLINE_ASM(_bhEff192, 0xfa, "asm/nonmatching/./split2/_bhEff192.src");

// MERGE_LIST([["h'03B403B0", 944], ["h'03B803B4", 948], ["h'00FF03B8", 952], ["h'02E000FF", 255], ["h'000002E0", 736], ["h'FEFFFFFF", '_lbl_8C0BD98C'], ['_sys', '_lbl_8C0BD990'], ["h'0001ED14", '_lbl_8C0BD994'], ['_bhSetEffectTb', '_lbl_8C0BD998'], ["h'03B000C1", 193]]);
INLINE_ASM(_bhEff193, 0x2fc, "asm/nonmatching/./split2/_bhEff193.src");

// MERGE_LIST([["h'03D803D4", 980], ["h'03C803D8", 984], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'044403D0", 976], ["h'02000444", 1092], ["h'29600200", 512], ['__divls', '_lbl_8C0BDC90'], ["h'3D058794", '_lbl_8C0BDC94'], ["h'3F7851EC", '_lbl_8C0BDC98'], ['_lbl_8C15F714', '_lbl_8C0BDC9C'], ["h'43800000", '_lbl_8C0BDCA0'], ['_sys', '_lbl_8C0BDCA4'], ["h'000222C8", '_lbl_8C0BDCA8'], ["h'00023CE8", '_lbl_8C0BDCAC']]);
INLINE_ASM(_bhEff194, 0xe0, "asm/nonmatching/./split2/_bhEff194.src");

// MERGE_LIST([["h'0001ED14", '_lbl_8C0BDDE0'], ['__modls', '_lbl_8C0BDDE4'], ["h'03B000C3", 195], ["h'03B403B0", 944], ['_bhSetEffectTb', '_lbl_8C0BDDE8'], ["h'03B803B4", 948], ["h'01AF03B8", 952], ["h'FEFFFFFF", '_lbl_8C0BDDD8'], ['_sys', '_lbl_8C0BDDDC']]);
INLINE_ASM(_bhEff195, 0x1b0, "asm/nonmatching/./split2/_bhEff195.src");

// MERGE_LIST([["h'03D803D4", 980], ["h'03BC03D8", 984], ["h'03C003BC", 956], ["h'044403C0", 960], ["h'02000444", 1092], ["h'00000200", 512], ['_lbl_8C15F800', '_lbl_8C0BDF4C'], ['_lbl_8C15F7F4', '_lbl_8C0BDF50'], ["h'40800000", '_lbl_8C0BDF54'], ["h'43800000", '_lbl_8C0BDF58'], ['_sys', '_lbl_8C0BDF5C'], ["h'000222C8", '_lbl_8C0BDF60'], ["h'00023CE8", '_lbl_8C0BDF64']]);
INLINE_ASM(_bhEff196, 0x19a, "asm/nonmatching/./split2/_bhEff196.src");

// MERGE_LIST([["h'020004AC", 1196], ["h'00000200", 512], ["h'04080000", '_lbl_8C0BE0A4'], ['_lbl_8C15F888', '_lbl_8C0BE0A8'], ['_lbl_8C15F878', '_lbl_8C0BE0AC'], ["h'000222C8", '_lbl_8C0BE0B8'], ["h'43800000", '_lbl_8C0BE0B0'], ["h'00023CE8", '_lbl_8C0BE0BC'], ['_sys', '_lbl_8C0BE0B4'], ["h'04B0019E", 414], ["h'04A404B0", 1200], ["h'03D404A4", 1188], ["h'044403D4", 980], ["h'04AC0444", 1092]]);
INLINE_ASM(_bhEff197, 0x4, "asm/nonmatching/./split2/_bhEff197.src");

INLINE_ASM(_bhEff198, 0xae, "asm/nonmatching/./split2/_bhEff198.src");

// MERGE_LIST([["h'3EF00000", '_lbl_8C0BE200'], ['_sys', '_lbl_8C0BE204'], ["h'00024CE8", '_lbl_8C0BE208'], ["h'046804B0", 1200], ["h'04840468", 1128], ["h'000222D0", '_lbl_8C0BE20C'], ["h'FF7C0484", 1156], ["h'04100001", '_lbl_8C0BE1F8'], ["h'3F200000", '_lbl_8C0BE1FC']]);
INLINE_ASM(_bhEff199, 0x100, "asm/nonmatching/./split2/_bhEff199.src");

INLINE_ASM(_bhEffDmy, 0x6, "asm/nonmatching/./split2/_bhEffDmy.src");

INLINE_ASM(_bhEffFil, 0x20c, "asm/nonmatching/./split2/_bhEffFil.src");

// MERGE_LIST([["h'049C0450", 1104], ["h'0458049C", 1180], ["h'A6120458", 1112], ["h'0002A612", '_lbl_8C0BE45C'], ["h'00FFFFFF", '_lbl_8C0BE460'], ['_cam', '_lbl_8C0BE464'], ['_sys', '_lbl_8C0BE468'], ["h'0002A610", '_lbl_8C0BE46C'], ["h'FEFFFFFF", '_lbl_8C0BE470'], ["h'00025EE8", '_lbl_8C0BE474'], ["h'000222DC", '_lbl_8C0BE478']]);
INLINE_ASM(_bhEffBG, 0xae, "asm/nonmatching/./split2/_bhEffBG.src");

// MERGE_LIST([["h'000222D0", '_lbl_8C0BE5BC'], ["h'00024CE8", '_lbl_8C0BE5B8'], ["h'04100001", '_lbl_8C0BE5A8'], ["h'3F200000", '_lbl_8C0BE5AC'], ["h'3EF00000", '_lbl_8C0BE5B0'], ['_sys', '_lbl_8C0BE5B4'], ["h'045804B0", 1200], ["h'04680458", 1112], ["h'04840468", 1128], ["h'02E00484", 1156]]);
INLINE_ASM(_bhEff2D, 0x1ec, "asm/nonmatching/./split2/_bhEff2D.src");

INLINE_ASM(_bhEff000, 0x982, "asm/nonmatching/./split2/_bhEff000.src");

// MERGE_LIST([["h'03D003CC", 972], ["h'03D403D0", 976], ["h'039003D4", 980], ["h'01060390", 912], ["h'00000106", 262], ["h'3EB33333", '_lbl_8C0BF0A8'], ["h'3F000000", '_lbl_8C0BF0AC'], ["h'4BB40000", '_lbl_8C0BF0B0'], ['_CallYakkyouSe', '_lbl_8C0BF0B4'], ["h'000222B8", '_lbl_8C0BF0B8']]);
INLINE_ASM(_bhEff001, 0x242, "asm/nonmatching/./split2/_bhEff001.src");

// MERGE_LIST([["h'000222BC", '_lbl_8C0BF300'], ["h'00840088", 136], ["h'00000084", 132], ["h'01000000", '_lbl_8C0BF2EC'], ["h'40000000", '_lbl_8C0BF2F0'], ['_sys', '_lbl_8C0BF2F4'], ["h'FEFFFFFF", '_lbl_8C0BF2F8'], ["h'00022AE8", '_lbl_8C0BF2FC']]);
INLINE_ASM(_bhEff002, 0x8a0, "asm/nonmatching/./split2/_bhEff002.src");

INLINE_ASM(_func_8C0BFB44, 0x1152, "asm/nonmatching/./split2/_func_8C0BFB44.src");

// MERGE_LIST([["h'400003F8", 1016], ["h'2AAA4000", 16384], ["h'01282AAA", 10922], ["h'04B00128", 296], ['_njRotateZ', '_lbl_8C0C0D0C'], ['_njColorBlendingMode', '_lbl_8C0C0D10']]);
INLINE_ASM(_bhEff003, 0x216, "asm/nonmatching/./split2/_bhEff003.src");

// MERGE_LIST([["h'04B003D4", 980], ["h'3F4CCCCD", '_lbl_8C0C0F44'], ['_sys', '_lbl_8C0C0F48'], ["h'000262E8", '_lbl_8C0C0F4C'], ["h'000222E4", '_lbl_8C0C0F50']]);
INLINE_ASM(_bhEff004, 0x4, "asm/nonmatching/./split2/_bhEff004.src");

INLINE_ASM(_bhEff005, 0x14e, "asm/nonmatching/./split2/_bhEff005.src");

// MERGE_LIST([["h'41000000", '_lbl_8C0C1084'], ['_sys', '_lbl_8C0C1088'], ["h'00023CE8", '_lbl_8C0C108C'], ["h'000222C8", '_lbl_8C0C1090'], ["h'03C003BC", 956], ["h'045003C0", 960], ["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'03D4049C", 1180], ["h'04B003D4", 980]]);
INLINE_ASM(_bhEff006, 0x20a, "asm/nonmatching/./split2/_bhEff006.src");

INLINE_ASM(_bhEff007, 0x314, "asm/nonmatching/./split2/_bhEff007.src");

INLINE_ASM(_bhEff008, 0x16a, "asm/nonmatching/./split2/_bhEff008.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'045003D4", 980], ["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'0444049C", 1180], ['_lbl_8C160314', '_lbl_8C0C1728'], ['_sys', '_lbl_8C0C172C'], ["h'00023CE8", '_lbl_8C0C1730'], ["h'000222C8", '_lbl_8C0C1734']]);
INLINE_ASM(_bhEff009, 0x202, "asm/nonmatching/./split2/_bhEff009.src");

INLINE_ASM(_bhEff010, 0x180, "asm/nonmatching/./split2/_bhEff010.src");

// MERGE_LIST([["h'03D403CC", 972], ["h'02E803D4", 980], ["h'045002E8", 744], ["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'0458049C", 1180], ["h'3F4CCCCD", '_lbl_8C0C1AC8'], ['_sys', '_lbl_8C0C1ACC'], ["h'00023CE8", '_lbl_8C0C1AD0'], ["h'000222C8", '_lbl_8C0C1AD4']]);
INLINE_ASM(_bhEff011, 0x5b4, "asm/nonmatching/./split2/_bhEff011.src");

INLINE_ASM(_bhEff012, 0x254, "asm/nonmatching/./split2/_bhEff012.src");

INLINE_ASM(_bhEff013, 0xa66, "asm/nonmatching/./split2/_bhEff013.src");

// MERGE_LIST([["h'009C03D4", 980], ["h'04B0009C", 156], ["h'0001ED18", '_lbl_8C0C2CD8'], ["h'04100001", '_lbl_8C0C2CDC'], ["h'40333333", '_lbl_8C0C2CE0'], ["h'0001ED2C", '_lbl_8C0C2CE4'], ["h'0001ED20", '_lbl_8C0C2CE8'], ["h'0001ED24", '_lbl_8C0C2CEC'], ["h'0001ED28", '_lbl_8C0C2CF0'], ["h'0001ED14", '_lbl_8C0C2CF4'], ["h'000222E8", '_lbl_8C0C2CF8'], ["h'000222B8", '_lbl_8C0C2CFC']]);
INLINE_ASM(_bhEff014, 0x27a, "asm/nonmatching/./split2/_bhEff014.src");

// MERGE_LIST([["h'045004A0", 1184], ["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'04B0049C", 1180], ["h'00FFFFFF", '_lbl_8C0C2F94'], ['_sys', '_lbl_8C0C2F98'], ["h'00023CE8", '_lbl_8C0C2F9C'], ["h'000222C8", '_lbl_8C0C2FA0'], ["h'045803D8", 984], ["h'04700458", 1112], ["h'04880470", 1136], ["h'04A00488", 1160]]);
INLINE_ASM(_bhEff015, 0x5f4, "asm/nonmatching/./split2/_bhEff015.src");

INLINE_ASM(_bhEff016, 0x36, "asm/nonmatching/./split2/_bhEff016.src");

// MERGE_LIST([["h'02E402E0", 736], ["h'41A00000", '_lbl_8C0C3558'], ['_bhCheckBombAtari', '_lbl_8C0C355C'], ["h'02E003D4", 980]]);
INLINE_ASM(_bhEff017, 0x52, "asm/nonmatching/./split2/_bhEff017.src");

INLINE_ASM(_bhEff018, 0x4f4, "asm/nonmatching/./split2/_bhEff018.src");

INLINE_ASM(_bhEff019, 0x302, "asm/nonmatching/./split2/_bhEff019.src");

// MERGE_LIST([['_sys', '_lbl_8C0C3D80'], ["h'00023CE8", '_lbl_8C0C3D84'], ["h'000222C8", '_lbl_8C0C3D88'], ["h'03C003BC", 956], ["h'045003C0", 960], ["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'03D4049C", 1180], ["h'000003D4", 980], ["h'41000000", '_lbl_8C0C3D7C']]);
INLINE_ASM(_func_8C0C3D62, 0x4, "asm/nonmatching/./split2/_func_8C0C3D62.src");

INLINE_ASM(_func_8C0C3D66, 0x16e, "asm/nonmatching/./split2/_func_8C0C3D66.src");

// MERGE_LIST([['_lbl_8C199168', '_lbl_8C0C3F20'], ["h'BF666666", '_lbl_8C0C3F24'], ["h'42D00000", '_lbl_8C0C3F28'], ['_njColorBlendingMode', '_lbl_8C0C3F0C'], ["h'43DC0000", '_lbl_8C0C3F2C'], ["h'C2200000", '_lbl_8C0C3F10'], ["h'44020000", '_lbl_8C0C3F30'], ["h'FF000000", '_lbl_8C0C3F14'], ["h'43BC0000", '_lbl_8C0C3F34'], ["h'44200000", '_lbl_8C0C3F18'], ["h'42200000", '_lbl_8C0C3F1C']]);
INLINE_ASM(_bhEff021, 0x8a, "asm/nonmatching/./split2/_bhEff021.src");

// MERGE_LIST([["h'01000000", '_lbl_8C0C3F60']]);
INLINE_ASM(_func_8C0C3F5E, 0x222, "asm/nonmatching/./split2/_func_8C0C3F5E.src");

// MERGE_LIST([['_njScaleEx', '_lbl_8C0C4224'], ['_lbl_8C161714', '_lbl_8C0C4228'], ['_lbl_8C1A1D80', '_lbl_8C0C422C'], ['_njColorBlendingMode', '_lbl_8C0C4230'], ['_njPopMatrixEx', '_lbl_8C0C4234']]);
INLINE_ASM(_bhEff022, 0x224, "asm/nonmatching/./split2/_bhEff022.src");

INLINE_ASM(_bhEff023, 0x44c, "asm/nonmatching/./split2/_bhEff023.src");

INLINE_ASM(_bhDraw024, 0x282, "asm/nonmatching/./split2/_bhDraw024.src");

// MERGE_LIST([["h'03C003BC", 956], ["h'02E803C0", 960], ['_lbl_8C161A04', '_lbl_8C0C4AB0'], ['_lbl_8C1618F4', '_lbl_8C0C4AB4'], ['_lbl_8C241054', '_lbl_8C0C4AB8'], ['_njSetMatrix', '_lbl_8C0C4ABC'], ['_njTranslateEx', '_lbl_8C0C4AC0'], ['_lbl_8C197474', '_lbl_8C0C4AC4'], ['_njScaleEx', '_lbl_8C0C4AC8'], ['_lbl_8C1A1D80', '_lbl_8C0C4ACC'], ['_lbl_8C161A64', '_lbl_8C0C4AD0'], ['_njPopMatrixEx', '_lbl_8C0C4AD4']]);
INLINE_ASM(_bhEff024, 0x278, "asm/nonmatching/./split2/_bhEff024.src");

// MERGE_LIST([['_bhSetEffectTb', '_lbl_8C0C4D00'], ["h'000262E8", '_lbl_8C0C4D04'], ["h'000222E4", '_lbl_8C0C4D08'], ["h'0001ED18", '_lbl_8C0C4CEC'], ["h'0001ED20", '_lbl_8C0C4CF0'], ["h'0001ED24", '_lbl_8C0C4CF4'], ["h'0001ED28", '_lbl_8C0C4CF8'], ["h'0001ED14", '_lbl_8C0C4CFC']]);
INLINE_ASM(_func_8C0C4CEA, 0x224, "asm/nonmatching/./split2/_func_8C0C4CEA.src");

// MERGE_LIST([['_njColorBlendingMode', '_lbl_8C0C5004'], ['_njPopMatrixEx', '_lbl_8C0C5008']]);
INLINE_ASM(_bhEff025, 0x182, "asm/nonmatching/./split2/_bhEff025.src");

INLINE_ASM(_bhEff026, 0x324, "asm/nonmatching/./split2/_bhEff026.src");

INLINE_ASM(_func_8C0C53B4, 0x206, "asm/nonmatching/./split2/_func_8C0C53B4.src");

// MERGE_LIST([['_njColorBlendingMode', '_lbl_8C0C5608'], ['_njPopMatrixEx', '_lbl_8C0C560C']]);
INLINE_ASM(_bhEff027, 0x27e, "asm/nonmatching/./split2/_bhEff027.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'02E402E8", 744], ['_njCalcPoint', '_lbl_8C0C58D8'], ["h'0001ED14", '_lbl_8C0C58DC'], ['_bhSetEffectTb', '_lbl_8C0C58E0'], ["h'000262E8", '_lbl_8C0C58E4'], ["h'000222E4", '_lbl_8C0C58E8']]);
INLINE_ASM(_bhEff028, 0x4, "asm/nonmatching/./split2/_bhEff028.src");

INLINE_ASM(_bhEff029, 0x28, "asm/nonmatching/./split2/_bhEff029.src");

// MERGE_LIST([["h'008802E4", 740], ["h'02E803D4", 980]]);
INLINE_ASM(_bhEff100, 0x142, "asm/nonmatching/./split2/_bhEff100.src");

// MERGE_LIST([['_sys', '_lbl_8C0C5A30'], ["h'000262E8", '_lbl_8C0C5A34'], ["h'000222E4", '_lbl_8C0C5A38']]);
INLINE_ASM(_bhEff101, 0x7c, "asm/nonmatching/./split2/_bhEff101.src");

// MERGE_LIST([["h'0001ED18", '_lbl_8C0C5A40'], ["h'0001ED2C", '_lbl_8C0C5A44'], ["h'03B00088", 136], ["h'03B403B0", 944], ["h'0001ED30", '_lbl_8C0C5A48'], ["h'03B803B4", 948], ["h'000003B8", 952], ["h'0001ED34", '_lbl_8C0C5A4C'], ['_sys', '_lbl_8C0C5A30'], ["h'0001ED14", '_lbl_8C0C5A50'], ['_bhSetEffectTb', '_lbl_8C0C5A54'], ["h'01000000", '_lbl_8C0C5A3C']]);
INLINE_ASM(_func_8C0C5A22, 0x4, "asm/nonmatching/./split2/_func_8C0C5A22.src");

INLINE_ASM(_func_8C0C5A26, 0x10e, "asm/nonmatching/./split2/_func_8C0C5A26.src");

// MERGE_LIST([["h'00022264", '_lbl_8C0C5B80'], ['_njSin', '_lbl_8C0C5BA0'], ["h'00022260", '_lbl_8C0C5B84'], ["h'49A00000", '_lbl_8C0C5BA4'], ["h'43B40000", '_lbl_8C0C5B88'], ["h'0000FFFF", '_lbl_8C0C5B9C'], ["h'03B802E0", 736], ['_rand', '_lbl_8C0C5B8C'], ["h'03D403B8", 952], ["h'03B403D4", 980], ["h'47000000", '_lbl_8C0C5B90'], ["h'000003B4", 948], ["h'01000000", '_lbl_8C0C5B74'], ["h'47800000", '_lbl_8C0C5B98'], ["h'3F000000", '_lbl_8C0C5B94'], ['_sys', '_lbl_8C0C5B78'], ["h'0002225C", '_lbl_8C0C5B7C']]);
INLINE_ASM(_bhEff103, 0x284, "asm/nonmatching/./split2/_bhEff103.src");

// MERGE_LIST([["h'03B003D4", 980], ["h'03B403B0", 944], ["h'03B803B4", 948], ["h'000003B8", 952], ["h'0001ED18", '_lbl_8C0C5E34'], ["h'0001ED20", '_lbl_8C0C5E38'], ["h'0001ED24", '_lbl_8C0C5E3C'], ["h'0001ED28", '_lbl_8C0C5E40'], ["h'0001ED2C", '_lbl_8C0C5E44'], ["h'0001ED30", '_lbl_8C0C5E48'], ["h'0001ED34", '_lbl_8C0C5E4C'], ["h'0001ED14", '_lbl_8C0C5E50'], ['_bhSetEffectTb', '_lbl_8C0C5E54']]);
INLINE_ASM(_bhEff104, 0x1b8, "asm/nonmatching/./split2/_bhEff104.src");

// MERGE_LIST([["h'ED1A03D4", 980], ["h'0001ED1A", '_lbl_8C0C5FA0'], ["h'0001ED20", '_lbl_8C0C5FA4'], ["h'0001ED24", '_lbl_8C0C5FA8'], ["h'0001ED28", '_lbl_8C0C5FAC'], ["h'0001ED2C", '_lbl_8C0C5FB0'], ["h'C2340000", '_lbl_8C0C5FB4'], ["h'42B40000", '_lbl_8C0C5FB8'], ["h'47800000", '_lbl_8C0C5FBC'], ["h'43B40000", '_lbl_8C0C5FC0'], ["h'0000FFFF", '_lbl_8C0C5FC4'], ["h'0001ED14", '_lbl_8C0C5FC8'], ['_bhSetEffectTb', '_lbl_8C0C5FCC']]);
INLINE_ASM(_bhEff105, 0x218, "asm/nonmatching/./split2/_bhEff105.src");

INLINE_ASM(_bhEff106, 0x204, "asm/nonmatching/./split2/_bhEff106.src");

INLINE_ASM(_bhDraw107, 0x160, "asm/nonmatching/./split2/_bhDraw107.src");

INLINE_ASM(_bhEff107, 0x168, "asm/nonmatching/./split2/_bhEff107.src");

INLINE_ASM(_bhEff108, 0x36a, "asm/nonmatching/./split2/_bhEff108.src");

// MERGE_LIST([["h'03D403B4", 948], ["h'3C03126F", '_lbl_8C0C6A6C'], ["h'3C23D70A", '_lbl_8C0C6A70']]);
INLINE_ASM(_bhEff109, 0xc2, "asm/nonmatching/./split2/_bhEff109.src");

INLINE_ASM(_bhEff110, 0x646, "asm/nonmatching/./split2/_bhEff110.src");

// MERGE_LIST([["h'03D803D4", 980], ["h'03B003D8", 984], ["h'03DC03B0", 944], ["h'03B403DC", 988], ["h'010003B4", 948], ["h'02000100", 256], ["h'00100100", '_lbl_8C0C7128'], ['_njSin', '_lbl_8C0C712C'], ["h'44200000", '_lbl_8C0C7130'], ['_njCos', '_lbl_8C0C7134'], ["h'00026CB8", '_lbl_8C0C7138']]);
INLINE_ASM(_bhEff111, 0x536, "asm/nonmatching/./split2/_bhEff111.src");

// MERGE_LIST([["h'FFC0C0C0", '_lbl_8C0C7700']]);
INLINE_ASM(_bhEff112, 0x8c, "asm/nonmatching/./split2/_bhEff112.src");

// MERGE_LIST([['_cmat', '_lbl_8C0C7720'], ['_lbl_8C13998C', '_lbl_8C0C7704'], ['_njSetMatrix', '_lbl_8C0C7724'], ['__quick_odd_mvn', '_lbl_8C0C7708'], ['_njRotateXYZ', '_lbl_8C0C7728'], ["h'01000000", '_lbl_8C0C770C'], ["h'00028900", '_lbl_8C0C772C'], ['_sys', '_lbl_8C0C7710'], ['_njCalcVector', '_lbl_8C0C7730'], ["h'01000084", 132], ["h'000288F4", '_lbl_8C0C7714'], ["h'FEFF0100", 256], ["h'0085FEFF", 65279], ["h'000288F8", '_lbl_8C0C7718'], ["h'000288FC", '_lbl_8C0C771C']]);
INLINE_ASM(_bhEff113, 0x354, "asm/nonmatching/./split2/_bhEff113.src");

INLINE_ASM(_bhDraw114, 0x190, "asm/nonmatching/./split2/_bhDraw114.src");

INLINE_ASM(_bhEff114, 0x496, "asm/nonmatching/./split2/_bhEff114.src");

// MERGE_LIST([["h'038C03CC", 972], ["h'0000038C", 908], ["h'C1200000", '_lbl_8C0C805C'], ["h'000262E8", '_lbl_8C0C8060'], ["h'000222E4", '_lbl_8C0C8064']]);
INLINE_ASM(_bhEff115, 0x32c, "asm/nonmatching/./split2/_bhEff115.src");

// MERGE_LIST([["h'0001ED14", '_lbl_8C0C8400'], ["h'0001ED28", '_lbl_8C0C83FC'], ["h'0001ED24", '_lbl_8C0C83F8'], ["h'03B403B0", 944], ["h'03B803B4", 948], ["h'03E003B8", 952], ["h'0001ED18", '_lbl_8C0C83E0'], ["h'3DCCCCCD", '_lbl_8C0C83E4'], ["h'0001ED2C", '_lbl_8C0C83E8'], ["h'0001ED30", '_lbl_8C0C83EC'], ["h'0001ED34", '_lbl_8C0C83F0'], ["h'0001ED20", '_lbl_8C0C83F4']]);
INLINE_ASM(_bhEff116, 0xee, "asm/nonmatching/./split2/_bhEff116.src");

INLINE_ASM(_bhEff117, 0x168, "asm/nonmatching/./split2/_bhEff117.src");

INLINE_ASM(_bhEff118, 0x29c, "asm/nonmatching/./split2/_bhEff118.src");

INLINE_ASM(_bhEff119, 0x2e8, "asm/nonmatching/./split2/_bhEff119.src");

INLINE_ASM(_bhEff120, 0x164, "asm/nonmatching/./split2/_bhEff120.src");

INLINE_ASM(_bhEff121, 0x14c, "asm/nonmatching/./split2/_bhEff121.src");

INLINE_ASM(_bhEff122, 0xc8, "asm/nonmatching/./split2/_bhEff122.src");

// MERGE_LIST([["h'04980484", 1156], ["h'049C0498", 1176], ["h'03DC049C", 1180], ["h'04000000", '_lbl_8C0C8EE8'], ['_lbl_8C161FEC', '_lbl_8C0C8EEC'], ["h'044404B0", 1200], ['_sys', '_lbl_8C0C8EF0'], ["h'000222C8", '_lbl_8C0C8EF8'], ["h'03D40444", 1092], ["h'02E803D4", 980], ["h'04AC02E8", 744], ["h'00023CE8", '_lbl_8C0C8EF4'], ["h'045004AC", 1196], ["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132]]);
INLINE_ASM(_bhEff123, 0x226, "asm/nonmatching/./split2/_bhEff123.src");

// MERGE_LIST([["h'04A00458", 1112], ["h'03D404A0", 1184], ["h'02E803D4", 980], ["h'045002E8", 744], ["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'0000049C", 1180], ['_sys', '_lbl_8C0C90EC'], ["h'00023CE8", '_lbl_8C0C90F0'], ["h'000222C8", '_lbl_8C0C90F4']]);
INLINE_ASM(_bhEff124, 0x240, "asm/nonmatching/./split2/_bhEff124.src");

// MERGE_LIST([["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'11F4049C", 1180], ['_sys', '_lbl_8C0C9338'], ["h'00023CE8", '_lbl_8C0C933C'], ["h'000222C8", '_lbl_8C0C9340']]);
INLINE_ASM(_bhEff125, 0x166, "asm/nonmatching/./split2/_bhEff125.src");

INLINE_ASM(_bhEff126, 0x308, "asm/nonmatching/./split2/_bhEff126.src");

// MERGE_LIST([["h'03D403CC", 972], ["h'02E803D4", 980], ["h'045002E8", 744], ["h'04540450", 1104], ["h'04680454", 1108], ["h'046C0468", 1128], ["h'0484046C", 1132], ["h'04980484", 1156], ["h'049C0498", 1176], ["h'0090049C", 1180], ['_sys', '_lbl_8C0C97B8'], ["h'00023CE8", '_lbl_8C0C97BC'], ["h'000222C8", '_lbl_8C0C97C0']]);
INLINE_ASM(_bhEff127, 0x548, "asm/nonmatching/./split2/_bhEff127.src");

INLINE_ASM(_bhEff128, 0x216, "asm/nonmatching/./split2/_bhEff128.src");

// MERGE_LIST([["h'03D403B4", 948], ["h'03D803D4", 980], ["h'020003D8", 984], ["h'7FFF0200", 512], ["h'04587FFF", 32767], ["h'FF6C0458", 1112], ["h'47800000", '_lbl_8C0C9F1C'], ["h'43B40000", '_lbl_8C0C9F20'], ["h'0000FFFF", '_lbl_8C0C9F24'], ['_njSin', '_lbl_8C0C9F28'], ["h'43200000", '_lbl_8C0C9F2C'], ["h'00C8B440", '_lbl_8C0C9F30'], ["h'00FFFFFF", '_lbl_8C0C9F34'], ['_sys', '_lbl_8C0C9F38'], ["h'00023CE8", '_lbl_8C0C9F3C'], ["h'000222C8", '_lbl_8C0C9F40']]);
INLINE_ASM(_bhEff129, 0x4, "asm/nonmatching/./split2/_bhEff129.src");

INLINE_ASM(_bhEff130, 0x1c8a, "asm/nonmatching/./split2/_bhEff130.src");

// MERGE_LIST([["h'00000094", 148]]);
INLINE_ASM(_func_8C0CBB40, 0x1a8, "asm/nonmatching/./split2/_func_8C0CBB40.src");

INLINE_ASM(_bhEff132, 0x52c, "asm/nonmatching/./split2/_bhEff132.src");

INLINE_ASM(_bhEff133, 0x22c, "asm/nonmatching/./split2/_bhEff133.src");

INLINE_ASM(_bhDraw134, 0x2a8, "asm/nonmatching/./split2/_bhDraw134.src");

INLINE_ASM(_bhEff134, 0x830, "asm/nonmatching/./split2/_bhEff134.src");

// MERGE_LIST([["h'000003D0", 976], ["h'000262E8", '_lbl_8C0CCF78'], ["h'000222E4", '_lbl_8C0CCF7C']]);
INLINE_ASM(_bhEff135, 0x234, "asm/nonmatching/./split2/_bhEff135.src");

INLINE_ASM(_bhDraw136, 0x1dc, "asm/nonmatching/./split2/_bhDraw136.src");

INLINE_ASM(_bhEff136, 0x1ca, "asm/nonmatching/./split2/_bhEff136.src");

// MERGE_LIST([['_sys', '_lbl_8C0CD600'], ["h'000262E8", '_lbl_8C0CD604'], ["h'000222E4", '_lbl_8C0CD608'], ["h'00C003D4", 980]]);
INLINE_ASM(_bhDraw137, 0x442, "asm/nonmatching/./split2/_bhDraw137.src");

// MERGE_LIST([["h'43C80000", '_lbl_8C0CD9CC'], ["h'43D00000", '_lbl_8C0CD9D0'], ["h'43D80000", '_lbl_8C0CD9D4'], ["h'43E00000", '_lbl_8C0CD9D8'], ["h'43E80000", '_lbl_8C0CD9DC'], ['__modls', '_lbl_8C0CD9E0'], ["h'43F00000", '_lbl_8C0CD9E4'], ['_njPopMatrixEx', '_lbl_8C0CD9E8']]);
INLINE_ASM(_bhEff137, 0x580, "asm/nonmatching/./split2/_bhEff137.src");

INLINE_ASM(_bhDraw138, 0x716, "asm/nonmatching/./split2/_bhDraw138.src");

// MERGE_LIST([['_njSin', '_lbl_8C0CE65C'], ["h'43000000", '_lbl_8C0CE660'], ["h'42FE0000", '_lbl_8C0CE664'], ['_lbl_8C162F10', '_lbl_8C0CE668'], ["h'BFFBA5E3", '_lbl_8C0CE66C'], ['_njColorBlendingMode', '_lbl_8C0CE670'], ['_njPopMatrixEx', '_lbl_8C0CE674']]);
INLINE_ASM(_bhEff138, 0x852, "asm/nonmatching/./split2/_bhEff138.src");

INLINE_ASM(_func_8C0CEE1C, 0x8, "asm/nonmatching/./split2/_func_8C0CEE1C.src");

// MERGE_LIST([['_bhJumpEffect', '_lbl_8C0CEF5C']]);
INLINE_ASM(_bhEff_E00_Mince, 0x47a, "asm/nonmatching/./split2/_bhEff_E00_Mince.src");

// MERGE_LIST([["h'036803C8", 968], ["h'02000368", 872], ["h'02E80200", 512], ['_lbl_8C1632F8', '_lbl_8C0CF344'], ["h'3D800000", '_lbl_8C0CF348'], ['_bhEff_SetUVInfo', '_lbl_8C0CF34C'], ["h'000222C8", '_lbl_8C0CF350'], ["h'00023CE8", '_lbl_8C0CF354']]);
INLINE_ASM(_bhEff_E00_DrawParticleSpr, 0xe6, "asm/nonmatching/./split2/_bhEff_E00_DrawParticleSpr.src");

INLINE_ASM(_bhEff_E00_DrawParticlePly, 0x2e, "asm/nonmatching/./split2/_bhEff_E00_DrawParticlePly.src");

// MERGE_LIST([['_njSetMatrix', '_lbl_8C0CF4C0'], ['_njPtclPolygonStart', '_lbl_8C0CF4C4'], ['_njPtclDrawPolygon', '_lbl_8C0CF4C8'], ["h'04B002E8", 744], ['_njPtclPolygonEnd', '_lbl_8C0CF4CC'], ['_lbl_8C241054', '_lbl_8C0CF4BC']]);
INLINE_ASM(_bhEff_E00_DropBlood, 0x17c, "asm/nonmatching/./split2/_bhEff_E00_DropBlood.src");

// MERGE_LIST([["h'02E40200", 512], ["h'3D800000", '_lbl_8C0CF5C4'], ['_bhEff_SetUVInfo', '_lbl_8C0CF5C8'], ['_sys', '_lbl_8C0CF5CC'], ["h'000222C8", '_lbl_8C0CF5D0'], ["h'00023CE8", '_lbl_8C0CF5D4']]);
INLINE_ASM(_bhEff_E00_Fire, 0x232, "asm/nonmatching/./split2/_bhEff_E00_Fire.src");

INLINE_ASM(_bhEff_E00_Acid, 0x20c, "asm/nonmatching/./split2/_bhEff_E00_Acid.src");

INLINE_ASM(_bhEff_E00_AcidGenerator, 0x200, "asm/nonmatching/./split2/_bhEff_E00_AcidGenerator.src");

INLINE_ASM(_bhEff_E00_BloodBurst, 0x27a, "asm/nonmatching/./split2/_bhEff_E00_BloodBurst.src");

// MERGE_LIST([["h'03D4036C", 876], ["h'04B003D4", 980]]);
INLINE_ASM(_bhEff_E00_Blood, 0x14c, "asm/nonmatching/./split2/_bhEff_E00_Blood.src");

// MERGE_LIST([["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'036C03D0", 976], ["h'0200036C", 876], ["h'00000200", 512], ["h'3F7851EC", '_lbl_8C0CFF54'], ["h'3DCCCCCD", '_lbl_8C0CFF58'], ['_lbl_8C163A4C', '_lbl_8C0CFF5C'], ["h'3E000000", '_lbl_8C0CFF60'], ['_bhEff_SetUVInfo', '_lbl_8C0CFF64'], ['_sys', '_lbl_8C0CFF68'], ["h'000222C8", '_lbl_8C0CFF6C'], ["h'00023CE8", '_lbl_8C0CFF70']]);
INLINE_ASM(_bhEff_E00_Dust, 0x13e, "asm/nonmatching/./split2/_bhEff_E00_Dust.src");

// MERGE_LIST([["h'04A404B0", 1200], ["h'03B004A4", 1188], ["h'03D403B0", 944], ["h'03D803D4", 980], ["h'03C803D8", 984], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'020003D0", 976], ["h'4EC00200", 512], ['_bhEff_SetAlign', '_lbl_8C0D009C'], ["h'00180000", '_lbl_8C0D00A0'], ["h'00373737", '_lbl_8C0D00A4'], ['_lbl_8C0D4F88', '_lbl_8C0D00A8'], ['_lbl_8C163BC8', '_lbl_8C0D00AC'], ["h'3DC00000", '_lbl_8C0D00B0'], ['_bhEff_SetUVInfo', '_lbl_8C0D00B4'], ["h'3F4CCCCD", '_lbl_8C0D00B8'], ['_sys', '_lbl_8C0D00BC'], ["h'000222C8", '_lbl_8C0D00C0'], ["h'00023CE8", '_lbl_8C0D00C4']]);
INLINE_ASM(_bhEff_E02_SandDust, 0x1c0, "asm/nonmatching/./split2/_bhEff_E02_SandDust.src");

INLINE_ASM(_bhEff_E02_SandParticle, 0x2a0, "asm/nonmatching/./split2/_bhEff_E02_SandParticle.src");

// MERGE_LIST([["h'008003D4", 980], ['_sys', '_lbl_8C0D051C'], ["h'000222E4", '_lbl_8C0D0520'], ["h'000262E8", '_lbl_8C0D0524'], ["h'11F40080", 128]]);
INLINE_ASM(_bhEff_E02_SandParticle2, 0x11c, "asm/nonmatching/./split2/_bhEff_E02_SandParticle2.src");

// MERGE_LIST([["h'00FE03D4", 980], ["h'04DC00FE", 254], ["h'03B004DC", 1244], ["h'03BC03B0", 944], ["h'999A03BC", 956], ["h'3E99999A", '_lbl_8C0D0648'], ['_rand', '_lbl_8C0D064C'], ['_sys', '_lbl_8C0D0650'], ["h'0001ED18", '_lbl_8C0D0654'], ["h'0001ED20", '_lbl_8C0D0658'], ["h'0001ED24", '_lbl_8C0D065C'], ["h'0001ED28", '_lbl_8C0D0660'], ["h'0001ED14", '_lbl_8C0D0664'], ['_bhSetEffectTb', '_lbl_8C0D0668'], ['_eff', '_lbl_8C0D066C'], ["h'40400000", '_lbl_8C0D0670'], ["h'3E4CCCCD", '_lbl_8C0D0674']]);
INLINE_ASM(_bhEff_E03_Acid, 0x760, "asm/nonmatching/./split2/_bhEff_E03_Acid.src");

INLINE_ASM(_bhEff_E03_Shadow, 0x84, "asm/nonmatching/./split2/_bhEff_E03_Shadow.src");

// MERGE_LIST([["h'000222BC", '_lbl_8C0D0E80'], ["h'08000080", '_lbl_8C0D0E68'], ["h'FFDFFFFF", '_lbl_8C0D0E6C'], ['_sys', '_lbl_8C0D0E78'], ["h'01000000", '_lbl_8C0D0E70'], ["h'02E002E4", 740], ["h'FEFFFFFF", '_lbl_8C0D0E74'], ["h'008802E0", 736], ["h'00840088", 136], ["h'04A40084", 132], ["h'00022AE8", '_lbl_8C0D0E7C']]);
INLINE_ASM(_bhEff_E05_Blood, 0x10a, "asm/nonmatching/./split2/_bhEff_E05_Blood.src");

// MERGE_LIST([['_sys', '_lbl_8C0D0F60'], ["h'000222C8", '_lbl_8C0D0F64'], ['_bhEff_SetUVInfo', '_lbl_8C0D0F5C'], ["h'00023CE8", '_lbl_8C0D0F68'], ["h'03B403D8", 984], ["h'020003B4", 948], ["h'02E80200", 512], ["h'3D800000", '_lbl_8C0D0F58']]);
INLINE_ASM(_bhEff_E06_Rinpun, 0x512, "asm/nonmatching/./split2/_bhEff_E06_Rinpun.src");

INLINE_ASM(_bhEff_E11_SearchLight, 0x152, "asm/nonmatching/./split2/_bhEff_E11_SearchLight.src");

// MERGE_LIST([["h'03D803D4", 980], ["h'03B003D8", 984], ["h'03B403B0", 944], ["h'03B803B4", 948], ["h'008003B8", 952], ["h'FE8C0080", 128], ['_rand', '_lbl_8C0D15B4'], ["h'47000000", '_lbl_8C0D15B8'], ['_sys', '_lbl_8C0D15BC'], ["h'000222E4", '_lbl_8C0D15C0'], ["h'000262E8", '_lbl_8C0D15C4']]);
INLINE_ASM(_bhEff_E11_SearchLightDraw, 0x63c, "asm/nonmatching/./split2/_bhEff_E11_SearchLightDraw.src");

// MERGE_LIST([["h'03DC03B8", 952], ["h'03D803DC", 988], ["h'017403D8", 984], ["h'02D80174", 372], ["h'43000000", '_lbl_8C0D1BE4'], ['_njDrawLine3D', '_lbl_8C0D1BE8'], ['__divls', '_lbl_8C0D1BEC'], ['_njSetSystemAttr', '_lbl_8C0D1BF0'], ['_sys', '_lbl_8C0D1BF4'], ['_njFogEnable', '_lbl_8C0D1BF8']]);
INLINE_ASM(_bhEff_E11_CheckCollisionPlayer, 0x116, "asm/nonmatching/./split2/_bhEff_E11_CheckCollisionPlayer.src");

// MERGE_LIST([['_sys', '_lbl_8C0D1D04'], ["h'0001B130", '_lbl_8C0D1D08'], ["h'017C02D8", 728], ["h'0578017C", 380], ["h'02E40578", 1400]]);
INLINE_ASM(_bhEff_E16_LaserSight, 0x8c, "asm/nonmatching/./split2/_bhEff_E16_LaserSight.src");

INLINE_ASM(_bhEff_E16_LaserSightDraw, 0x538, "asm/nonmatching/./split2/_bhEff_E16_LaserSightDraw.src");

INLINE_ASM(_bhEff_E12_Fire, 0x700, "asm/nonmatching/./split2/_bhEff_E12_Fire.src");

INLINE_ASM(_bhEff_E12_FrameLiquid, 0x432, "asm/nonmatching/./split2/_bhEff_E12_FrameLiquid.src");

// MERGE_LIST([["h'4F880200", 512], ['_lbl_8C0D4F88', '_lbl_8C0D2DD4'], ["h'000222C8", '_lbl_8C0D2DD8'], ["h'00023CE8", '_lbl_8C0D2DDC']]);
INLINE_ASM(_bhEff_E12_FloorBlood2, 0x2d6, "asm/nonmatching/./split2/_bhEff_E12_FloorBlood2.src");

INLINE_ASM(_bhEff_E12_FireSpark, 0x34c, "asm/nonmatching/./split2/_bhEff_E12_FireSpark.src");

INLINE_ASM(_bhEff_E12_FireManager, 0x7e, "asm/nonmatching/./split2/_bhEff_E12_FireManager.src");

// MERGE_LIST([['_bhEff_E12_FireBurstDraw', '_lbl_8C0D34C0'], ['_sys', '_lbl_8C0D34C4'], ["h'000222E4", '_lbl_8C0D34C8'], ["h'04B002E8", 744], ["h'000262E8", '_lbl_8C0D34CC'], ["h'03D404B0", 1200], ["h'008003D4", 980], ["h'FF400080", 128], ['_bhSetExtraEffectWork', '_lbl_8C0D34BC']]);
INLINE_ASM(_bhEff_E12_FireBurstDraw, 0x170, "asm/nonmatching/./split2/_bhEff_E12_FireBurstDraw.src");

// MERGE_LIST([["h'03B00340", 832], ["h'03F803B0", 944], ["h'00C003F8", 1016], ["h'740800C0", 192], ['_njUnitMatrix', '_lbl_8C0D35C0'], ['_njTranslateEx', '_lbl_8C0D35C4'], ['_njRotateEx', '_lbl_8C0D35C8'], ['_njGetMatrix', '_lbl_8C0D35CC'], ['_njMultiMatrix', '_lbl_8C0D35D0'], ['_lbl_8C197474', '_lbl_8C0D35D4'], ['_njScaleEx', '_lbl_8C0D35D8'], ['_njSetSystemAttr', '_lbl_8C0D35DC'], ['_sys', '_lbl_8C0D35E0'], ['_njFogEnable', '_lbl_8C0D35E4']]);
INLINE_ASM(_bhEff_E12_Fire2, 0x1d0, "asm/nonmatching/./split2/_bhEff_E12_Fire2.src");

// MERGE_LIST([["h'008003B0", 944], ["h'04B00080", 128], ["h'00FFFFFF", '_lbl_8C0D380C'], ['_lbl_8C0D4F88', '_lbl_8C0D3810'], ['_lbl_8C1646A4', '_lbl_8C0D3814'], ["h'3DC00000", '_lbl_8C0D3818'], ['_bhEff_SetUVInfo', '_lbl_8C0D381C'], ['_sys', '_lbl_8C0D3820'], ["h'000222E4", '_lbl_8C0D3824'], ["h'000262E8", '_lbl_8C0D3828'], ["h'036C0368", 872], ["h'03B0036C", 876]]);
INLINE_ASM(_bhEff_E12_Fire3, 0x262, "asm/nonmatching/./split2/_bhEff_E12_Fire3.src");

INLINE_ASM(_bhEff_E12_BintaEffCont, 0x64, "asm/nonmatching/./split2/_bhEff_E12_BintaEffCont.src");

// MERGE_LIST([["h'01000000", '_lbl_8C0D3A58'], ['_bhEne12_SetFireBintaEffect', '_lbl_8C0D3A5C'], ["h'000002E4", 740]]);
INLINE_ASM(_bhEff_E13_Fluid, 0x2f6, "asm/nonmatching/./split2/_bhEff_E13_Fluid.src");

// MERGE_LIST([["h'036803C8", 968], ["h'02000368", 872], ["h'00000200", 512], ["h'3F000000", '_lbl_8C0D3D58'], ['_lbl_8C164A3C', '_lbl_8C0D3D5C'], ["h'3D800000", '_lbl_8C0D3D60'], ['_bhEff_SetUVInfo', '_lbl_8C0D3D64'], ['_sys', '_lbl_8C0D3D68'], ["h'000222C8", '_lbl_8C0D3D6C'], ["h'00023CE8", '_lbl_8C0D3D70']]);
INLINE_ASM(_bhEff_E14_Explosion, 0x1f8, "asm/nonmatching/./split2/_bhEff_E14_Explosion.src");

// MERGE_LIST([["h'0001ED2C", '_lbl_8C0D3F80'], ['_cam', '_lbl_8C0D3F84'], ["h'0001ED20", '_lbl_8C0D3F88'], ["h'0001ED24", '_lbl_8C0D3F8C'], ["h'0001ED28", '_lbl_8C0D3F90'], ["h'0001ED14", '_lbl_8C0D3F94'], ["h'0001ED18", '_lbl_8C0D3F78'], ["h'000003D4", 980], ["h'40333333", '_lbl_8C0D3F7C']]);
INLINE_ASM(_bhEff_E14_Fire, 0x5a2, "asm/nonmatching/./split2/_bhEff_E14_Fire.src");

// MERGE_LIST([["h'000222E4", '_lbl_8C0D44F8'], ["h'036C0368", 872], ["h'03B0036C", 876], ["h'008003B0", 944], ["h'00000080", 128], ["h'00FFFFFF", '_lbl_8C0D44E4'], ['_lbl_8C164B7C', '_lbl_8C0D44E8'], ["h'3DC00000", '_lbl_8C0D44EC'], ['_lbl_8C241054', '_lbl_8C0D44F0'], ['_bhArcTan2', '_lbl_8C0D44F4'], ["h'000262E8", '_lbl_8C0D44FC']]);
INLINE_ASM(_bhEff_E14_Fire2, 0x1b6, "asm/nonmatching/./split2/_bhEff_E14_Fire2.src");

// MERGE_LIST([['_lbl_8C164C44', '_lbl_8C0D4700'], ["h'3E000000", '_lbl_8C0D4704'], ['_sys', '_lbl_8C0D4708'], ["h'000222C8", '_lbl_8C0D470C'], ["h'00023CE8", '_lbl_8C0D4710'], ["h'03C003BC", 956], ["h'036803C0", 960], ["h'036C0368", 872], ["h'0200036C", 876], ["h'04B00200", 512], ["h'3DCCCCCD", '_lbl_8C0D46F8'], ["h'3E99999A", '_lbl_8C0D46FC']]);
INLINE_ASM(_bhEff_E14_Mucus, 0x2be, "asm/nonmatching/./split2/_bhEff_E14_Mucus.src");

// MERGE_LIST([["h'000262E8", '_lbl_8C0D4A14'], ["h'000222E4", '_lbl_8C0D4A18']]);
INLINE_ASM(_bhEff_E14_MucusDraw, 0x88, "asm/nonmatching/./split2/_bhEff_E14_MucusDraw.src");

// MERGE_LIST([['_lbl_8C241054', '_lbl_8C0D4A20'], ['_njColorBlendingMode', '_lbl_8C0D4A40'], ["h'04B00088", 136], ['_njSetMatrix', '_lbl_8C0D4A24'], ["h'04AC04B0", 1200], ["h'04A404AC", 1196], ['_lbl_8C1A1D80', '_lbl_8C0D4A44'], ['_njTextureFilterMode', '_lbl_8C0D4A28'], ["h'04A804A4", 1188], ["h'03F804A8", 1192], ['_sys', '_lbl_8C0D4A2C'], ["h'04D403F8", 1016], ["h'0001ED0C", '_lbl_8C0D4A30'], ['_njSetTexture', '_lbl_8C0D4A34'], ["h'00021978", '_lbl_8C0D4A38'], ["h'01000000", '_lbl_8C0D4A1C'], ['_njSetTextureNum', '_lbl_8C0D4A3C']]);
INLINE_ASM(_bhEff_DamagePoint, 0x13a, "asm/nonmatching/./split2/_bhEff_DamagePoint.src");

// MERGE_LIST([["h'000262E8", '_lbl_8C0D4B40'], ["h'03D403A8", 936], ["h'008003D4", 980], ["h'00000080", 128], ["h'BECCCCCD", '_lbl_8C0D4B34'], ['_sys', '_lbl_8C0D4B38'], ["h'000222E4", '_lbl_8C0D4B3C']]);
INLINE_ASM(_bhEff_DamagePointDraw, 0x66, "asm/nonmatching/./split2/_bhEff_DamagePointDraw.src");

INLINE_ASM(_bhEff_Draw3DSprite, 0x2ee, "asm/nonmatching/./split2/_bhEff_Draw3DSprite.src");

// MERGE_LIST([["h'04A40088", 136], ["h'04A804A4", 1188], ["h'03F804A8", 1192], ["h'045003F8", 1016], ['_njColorBlendingMode', '_lbl_8C0D4F30'], ['_lbl_8C1A1D80', '_lbl_8C0D4F34'], ['_njFogEnable', '_lbl_8C0D4F38']]);
INLINE_ASM(_bhEff_SetUVInfo, 0x7a, "asm/nonmatching/./split2/_bhEff_SetUVInfo.src");

// MERGE_LIST([["h'04540450", 1104], ["h'04680454", 1108], ["h'04440468", 1128], ["h'04840444", 1092], ["h'03BC0484", 1156], ["h'03C003BC", 956], ["h'044803C0", 960]]);
INLINE_ASM(_bhEff_SetAlign, 0xc8, "asm/nonmatching/./split2/_bhEff_SetAlign.src");

// MERGE_LIST([["h'04780448", 1096], ["h'04440478", 1144], ["h'04580444", 1092]]);
INLINE_ASM(_func_8C0D4F88, 0x12, "asm/nonmatching/./split2/_func_8C0D4F88.src");

// MERGE_LIST([["h'02000458", 1112]]);
INLINE_ASM(_bhClrEff_YG, 0x96, "asm/nonmatching/./split2/_bhClrEff_YG.src");

INLINE_ASM(_AllocOwork, 0x5e, "asm/nonmatching/./split2/_AllocOwork.src");

// MERGE_LIST([['_npSetMemory', '_lbl_8C0D5120'], ["h'020004DC", 1244], ["h'012D0200", 512], ['_owk_scn_noG', '_lbl_8C0D5118'], ['_eff', '_lbl_8C0D511C']]);
INLINE_ASM(_AllocOworkOne, 0x42, "asm/nonmatching/./split2/_AllocOworkOne.src");

// MERGE_LIST([['_npSetMemory', '_lbl_8C0D5120'], ["h'012D0200", 512], ['_eff', '_lbl_8C0D511C'], ["h'020004DC", 1244]]);
INLINE_ASM(_bhClrEff_RY, 0x54, "asm/nonmatching/./split2/_bhClrEff_RY.src");

INLINE_ASM(_bhSetBloodPoolLnk, 0x1a4, "asm/nonmatching/./split2/_bhSetBloodPoolLnk.src");

INLINE_ASM(_bhEff300, 0x3bc, "asm/nonmatching/./split2/_bhEff300.src");

INLINE_ASM(_bhEff301, 0x9f8, "asm/nonmatching/./split2/_bhEff301.src");

INLINE_ASM(_bhSetEffParticle, 0x1f0, "asm/nonmatching/./split2/_bhSetEffParticle.src");

INLINE_ASM(_bhSetEffParticleMk2, 0x1e4, "asm/nonmatching/./split2/_bhSetEffParticleMk2.src");

INLINE_ASM(_bhEff302, 0x588, "asm/nonmatching/./split2/_bhEff302.src");

INLINE_ASM(_bhEff_PtclSpriteDrawB, 0xda, "asm/nonmatching/./split2/_bhEff_PtclSpriteDrawB.src");

// MERGE_LIST([['_njSetMatrix', '_lbl_8C0D6B20'], ["h'0144042C", 1068], ["h'01140144", 324], ["h'011802E8", 744], ['_njSetTexture', '_lbl_8C0D6B24'], ["h'04B0012C", 300], ["h'012C0114", 276], ['_lbl_8C17DE48', '_lbl_8C0D6B28'], ["h'03FC04B0", 1200], ['_lbl_8C17DDE4', '_lbl_8C0D6B2C'], ['_njGetSystemAttr', '_lbl_8C0D6B10'], ['_njPtclSpriteEnd', '_lbl_8C0D6B30'], ['_njColorBlendingMode', '_lbl_8C0D6B14'], ['_njSetSystemAttr', '_lbl_8C0D6B34'], ['_njTextureFilterMode', '_lbl_8C0D6B18'], ['_lbl_8C241054', '_lbl_8C0D6B1C'], ["h'042C0118", 280]]);
INLINE_ASM(_func_8C0D6AB2, 0x18a, "asm/nonmatching/./split2/_func_8C0D6AB2.src");

// MERGE_LIST([["h'02640114", 276], ["h'00B40264", 612], ["h'01A400B4", 180], ["h'014401A4", 420], ["h'015C0144", 324], ["h'040C015C", 348], ["h'0404040C", 1036], ["h'00FFFFFF", '_lbl_8C0D6C90'], ['_njAddVector', '_lbl_8C0D6C94'], ['_njDrawLine3D', '_lbl_8C0D6C98'], ["h'01140424", 1060]]);
INLINE_ASM(_bhEff303, 0x250, "asm/nonmatching/./split2/_bhEff303.src");

// MERGE_LIST([["h'8B420370", 880], ['_ryRapTexAnm', '_lbl_8C0D6F40'], ["h'00023CE8", '_lbl_8C0D6F44'], ["h'000222C8", '_lbl_8C0D6F48']]);
INLINE_ASM(_bhCheckCamWall2D, 0xe8, "asm/nonmatching/./split2/_bhCheckCamWall2D.src");

INLINE_ASM(_rySetShadow, 0x10c, "asm/nonmatching/./split2/_rySetShadow.src");

INLINE_ASM(_bhEff304, 0x20a, "asm/nonmatching/./split2/_bhEff304.src");

// MERGE_LIST([["h'008802E4", 740], ["h'00840088", 136], ["h'2C980084", 132], ['__quick_odd_mvn', '_lbl_8C0D72C4'], ['_bhGetGroundPosition', '_lbl_8C0D72C8'], ["h'01000000", '_lbl_8C0D72CC'], ["h'FEFFFFFF", '_lbl_8C0D72D0'], ['_sys', '_lbl_8C0D72D4'], ["h'00022AE8", '_lbl_8C0D72D8'], ["h'000222BC", '_lbl_8C0D72DC']]);
INLINE_ASM(_bhEff305, 0x3ae, "asm/nonmatching/./split2/_bhEff305.src");

INLINE_ASM(_bhEff306, 0x35c, "asm/nonmatching/./split2/_bhEff306.src");

// MERGE_LIST([["h'03BC038C", 908], ["h'03E003BC", 956], ["h'008C0444", 1092], ["h'02E803E0", 992], ['_njSin', '_lbl_8C0D79DC'], ["h'3DCCCCCD", '_lbl_8C0D79E0'], ['_lbl_8C240FDC', '_lbl_8C0D79E4'], ['__quick_odd_mvn', '_lbl_8C0D79E8'], ['_njSubVector', '_lbl_8C0D79EC'], ['_njUnitVector', '_lbl_8C0D79F0'], ["h'044402E8", 744], ['_lbl_8C139FEC', '_lbl_8C0D79F4']]);
INLINE_ASM(_bhSetRapEff, 0x6c, "asm/nonmatching/./split2/_bhSetRapEff.src");

INLINE_ASM(_bhEff307, 0x3a2, "asm/nonmatching/./split2/_bhEff307.src");

// MERGE_LIST([['_sys', '_lbl_8C0D7DA4'], ["h'000262E8", '_lbl_8C0D7DA8'], ["h'000222E4", '_lbl_8C0D7DAC']]);
INLINE_ASM(_func_8C0D7DA2, 0x22a, "asm/nonmatching/./split2/_func_8C0D7DA2.src");

// MERGE_LIST([["h'00900360", 864], ["h'036C0090", 144], ["h'039C036C", 876], ["h'03B4039C", 924], ["h'013403B4", 948], ['_lbl_8C1A1D80', '_lbl_8C0D803C'], ['_npDrawPlane', '_lbl_8C0D8040'], ['_njFogEnable', '_lbl_8C0D8044']]);
INLINE_ASM(_bhSetEffGunSpark, 0x88, "asm/nonmatching/./split2/_bhSetEffGunSpark.src");

INLINE_ASM(_bhSetEffSpark, 0xe2, "asm/nonmatching/./split2/_bhSetEffSpark.src");

// MERGE_LIST([['_lbl_8C13A08C', '_lbl_8C0D8180'], ["h'3F333333", '_lbl_8C0D81A0'], ['__quick_odd_mvn', '_lbl_8C0D8184'], ["h'40400000", '_lbl_8C0D8198'], ['_bhGetGroundPosition', '_lbl_8C0D8188'], ['_rom', '_lbl_8C0D818C'], ["h'41700000", '_lbl_8C0D8190'], ["h'41F00000", '_lbl_8C0D8194'], ["h'00B00134", 308], ["h'01C000B0", 176], ["h'008C01C0", 448], ["h'3FE66666", '_lbl_8C0D819C']]);
INLINE_ASM(_bhEff308, 0x470, "asm/nonmatching/./split2/_bhEff308.src");

// MERGE_LIST([["h'00D00090", 144], ["h'008C00D0", 208], ['__quick_odd_mvn', '_lbl_8C0D85E0'], ['_njAddVector', '_lbl_8C0D85E4'], ['_sys', '_lbl_8C0D85E8'], ["h'000262E8", '_lbl_8C0D85EC'], ["h'000222E4", '_lbl_8C0D85F0']]);
INLINE_ASM(_bhEff308Drw, 0xa8, "asm/nonmatching/./split2/_bhEff308Drw.src");

// MERGE_LIST([["h'035001D0", 464], ["h'00000350", 848], ['_njDrawLine3D', '_lbl_8C0D86D0']]);
INLINE_ASM(_func_8C0D864E, 0x92, "asm/nonmatching/./split2/_func_8C0D864E.src");

INLINE_ASM(_rySetEffBlood, 0x88, "asm/nonmatching/./split2/_rySetEffBlood.src");

// MERGE_LIST([["h'3FFFFFFF", '_lbl_8C0D87C0'], ['_lbl_8C13A0D4', '_lbl_8C0D87C4'], ['__quick_odd_mvn', '_lbl_8C0D87C8'], ["h'00BC0135", 309], ['_sys', '_lbl_8C0D87CC'], ["h'008C00BC", 188], ["h'0001ED0C", '_lbl_8C0D87D0'], ["h'03EC008C", 140], ["h'03F003EC", 1004], ["h'0002198C", '_lbl_8C0D87D4'], ["h'000003F0", 1008], ["h'80000000", '_lbl_8C0D87B8'], ["h'40000000", '_lbl_8C0D87BC']]);
INLINE_ASM(_bhEff309, 0x30c, "asm/nonmatching/./split2/_bhEff309.src");

INLINE_ASM(_ryRapTexDrw, 0xce, "asm/nonmatching/./split2/_ryRapTexDrw.src");

// MERGE_LIST([['_njTextureFilterMode', '_lbl_8C0D8BE0'], ['_cam', '_lbl_8C0D8C00'], ['_njColorBlendingMode', '_lbl_8C0D8BE4'], ['_njSetMatrix', '_lbl_8C0D8C04'], ['_njSetTexture', '_lbl_8C0D8BE8'], ['_lbl_8C1A25DC', '_lbl_8C0D8C08'], ["h'0000009C", 156], ['_njSetTextureNum', '_lbl_8C0D8BEC'], ['_njScaleEx', '_lbl_8C0D8C0C'], ['_lbl_8C1A2584', '_lbl_8C0D8BF0'], ['_njPopMatrixEx', '_lbl_8C0D8C10'], ['_njPushMatrixEx', '_lbl_8C0D8BF4'], ['_lbl_8C1A268C', '_lbl_8C0D8C14'], ["h'03F0008C", 140], ["h'03EC03F0", 1008], ["h'009C03EC", 1004], ['_lbl_8C197474', '_lbl_8C0D8BF8'], ['_lbl_8C197290', '_lbl_8C0D8BFC']]);
INLINE_ASM(_ryRapTexAnm, 0x94, "asm/nonmatching/./split2/_ryRapTexAnm.src");

INLINE_ASM(_func_8C0D8BD6, 0x92, "asm/nonmatching/./split2/_func_8C0D8BD6.src");

// MERGE_LIST([["h'F2D631DC", 12764], ["h'94456603", 26115], ['__quick_odd_mvn', '_lbl_8C0D8D34'], ["h'3F000000", '_lbl_8C0D8D38'], ["h'BF000000", '_lbl_8C0D8D3C']]);
INLINE_ASM(_ryRapAnmColSet, 0xca, "asm/nonmatching/./split2/_ryRapAnmColSet.src");

// MERGE_LIST([['__divls', '_lbl_8C0D8D40'], ["h'00FF0000", '_lbl_8C0D8D48'], ["h'0000FF00", '_lbl_8C0D8D44']]);
INLINE_ASM(_func_8C0D8D32, 0x166, "asm/nonmatching/./split2/_func_8C0D8D32.src");

INLINE_ASM(_bhEff349, 0x48, "asm/nonmatching/./split2/_bhEff349.src");

// MERGE_LIST([['_sys', '_lbl_8C0D8FC4'], ["h'000262E8", '_lbl_8C0D8FC8'], ["h'000222E4", '_lbl_8C0D8FCC'], ["h'04D4008C", 140], ["h'FED404D4", 1236]]);
INLINE_ASM(_rySetEffBlood2, 0x9c, "asm/nonmatching/./split2/_rySetEffBlood2.src");

// MERGE_LIST([["h'3FFFFFFF", '_lbl_8C0D8FE0'], ["h'012C00BC", 188], ["h'11F4012C", 300], ['_bhSetRapEff', '_lbl_8C0D8FE4'], ['_sys', '_lbl_8C0D8FC4'], ['__quick_odd_mvn', '_lbl_8C0D8FE8'], ["h'40000000", '_lbl_8C0D8FDC'], ["h'0001ED0C", '_lbl_8C0D8FEC'], ['_lbl_8C13A2B4', '_lbl_8C0D8FD0'], ["h'00021988", '_lbl_8C0D8FF0'], ['_quick_mvn', '_lbl_8C0D8FD4'], ["h'04D4008C", 140], ["h'80000000", '_lbl_8C0D8FD8'], ["h'0120FED4", 65236], ["h'01370120", 288], ["h'00BC0137", 311]]);
INLINE_ASM(_bhEff30b, 0x414, "asm/nonmatching/./split2/_bhEff30b.src");

INLINE_ASM(_bhEff30bDrw, 0xf8, "asm/nonmatching/./split2/_bhEff30bDrw.src");

// MERGE_LIST([['_njPushMatrixEx', '_lbl_8C0D94C0'], ['_lbl_8C1652CC', '_lbl_8C0D94C4'], ["h'009C008C", 140], ['_lbl_8C197290', '_lbl_8C0D94C8'], ["h'B714009C", 156], ['_njColorBlendingMode', '_lbl_8C0D94AC'], ['_lbl_8C197474', '_lbl_8C0D94CC'], ['_njTextureFilterMode', '_lbl_8C0D94B0'], ['_lbl_8C197128', '_lbl_8C0D94D0'], ['_njPopMatrixEx', '_lbl_8C0D94DC'], ['_cam', '_lbl_8C0D94B4'], ['_njSetTextureNum', '_lbl_8C0D94D4'], ['_njSetMatrix', '_lbl_8C0D94B8'], ['_njSetTexture', '_lbl_8C0D94BC'], ['_lbl_8C1A1D80', '_lbl_8C0D94D8']]);
INLINE_ASM(_bhEff30c, 0xd0, "asm/nonmatching/./split2/_bhEff30c.src");

// MERGE_LIST([['_njRotateXYZ', '_lbl_8C0D95A0'], ['_sys', '_lbl_8C0D95A4'], ["h'000262E8", '_lbl_8C0D95A8'], ["h'000222E4", '_lbl_8C0D95AC'], ["h'008C04D4", 1236], ['_bhEff30cDrw', '_lbl_8C0D9594'], ['_njSetMatrix', '_lbl_8C0D9598'], ['_njTranslate', '_lbl_8C0D959C']]);
INLINE_ASM(_bhEff30cDrw, 0x70, "asm/nonmatching/./split2/_bhEff30cDrw.src");

INLINE_ASM(_func_8C0D95C8, 0x54, "asm/nonmatching/./split2/_func_8C0D95C8.src");

INLINE_ASM(_func_8C0D961C, 0x1b8, "asm/nonmatching/./split2/_func_8C0D961C.src");

INLINE_ASM(_func_8C0D97D4, 0x1d8, "asm/nonmatching/./split2/_func_8C0D97D4.src");

INLINE_ASM(_func_8C0D99AC, 0x1a0, "asm/nonmatching/./split2/_func_8C0D99AC.src");

INLINE_ASM(_func_8C0D9B4C, 0x1be, "asm/nonmatching/./split2/_func_8C0D9B4C.src");

INLINE_ASM(_bhEff_SetBlood5, 0xfa, "asm/nonmatching/./split2/_bhEff_SetBlood5.src");

INLINE_ASM(_bhEff_Sub350, 0x502, "asm/nonmatching/./split2/_bhEff_Sub350.src");

// MERGE_LIST([["h'008804DC", 1244], ["h'01180088", 136], ["h'04B00118", 280], ["h'03E004B0", 1200], ["h'03C803E0", 992], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'03D403D0", 976], ["h'000003D4", 980], ["h'0001ED20", '_lbl_8C0DA334'], ["h'0001ED24", '_lbl_8C0DA338'], ["h'0001ED28", '_lbl_8C0DA33C'], ["h'0001ED14", '_lbl_8C0DA340'], ['_bhSetEffectTb', '_lbl_8C0DA344'], ['_eff', '_lbl_8C0DA348'], ["h'3DCCCCCD", '_lbl_8C0DA34C'], ["h'3E4CCCCD", '_lbl_8C0DA350'], ['_lbl_8C165344', '_lbl_8C0DA354'], ['_lbl_8C165428', '_lbl_8C0DA358'], ['_bhEff_SetSpriteAnime', '_lbl_8C0DA35C']]);
INLINE_ASM(_bhEff_Sub351, 0x16a, "asm/nonmatching/./split2/_bhEff_Sub351.src");

INLINE_ASM(_bhEff_Sub352, 0x3a8, "asm/nonmatching/./split2/_bhEff_Sub352.src");

INLINE_ASM(_bhEff_Sub353, 0x27a, "asm/nonmatching/./split2/_bhEff_Sub353.src");

// MERGE_LIST([["h'04440458", 1112], ["h'02E40444", 1092], ["h'03D802E4", 740], ["h'03BC03D8", 984], ["h'03C003BC", 956], ["h'045403C0", 960], ["h'04980454", 1108], ["h'049C0498", 1176], ["h'0000049C", 1180], ['_lbl_8C16561C', '_lbl_8C0DAADC'], ["h'42FE0000", '_lbl_8C0DAAE0'], ['_sys', '_lbl_8C0DAAE4'], ["h'000222C8", '_lbl_8C0DAAE8'], ["h'00023CE8", '_lbl_8C0DAAEC']]);
INLINE_ASM(_bhEff_Sub354, 0x2c4, "asm/nonmatching/./split2/_bhEff_Sub354.src");

// MERGE_LIST([['_njCalcVector', '_lbl_8C0DAD80'], ['_njCalcPoint', '_lbl_8C0DAD78'], ['_njInvertMatrix', '_lbl_8C0DAD7C'], ["h'03A803A4", 932], ["h'03AC03A8", 936], ["h'000003AC", 940], ['_rand', '_lbl_8C0DAD74']]);
INLINE_ASM(_bhEff_Sub355, 0x176, "asm/nonmatching/./split2/_bhEff_Sub355.src");

INLINE_ASM(_bhEff_Sub356, 0xa6, "asm/nonmatching/./split2/_bhEff_Sub356.src");

// MERGE_LIST([["h'03D402E4", 740], ["h'000003D4", 980], ['_lbl_8C13A3DC', '_lbl_8C0DAFB0'], ['__quick_odd_mvn', '_lbl_8C0DAFB4'], ['_bhEne01_NeckBloodEffect2', '_lbl_8C0DAFB8'], ['_bhEne01_NikuhenEffect', '_lbl_8C0DAFBC']]);
INLINE_ASM(_bhEff_Sub357, 0x4, "asm/nonmatching/./split2/_bhEff_Sub357.src");

INLINE_ASM(_bhEff_Sub360, 0xf4, "asm/nonmatching/./split2/_bhEff_Sub360.src");

// MERGE_LIST([["h'008804A4", 1188], ["h'03D40088", 136], ["h'03E003D4", 980], ["h'C0C003E0", 992], ["h'C0C0C0C0", '_lbl_8C0DB108'], ["h'04180000", '_lbl_8C0DB10C'], ['_bhEff_SetSpriteAnime', '_lbl_8C0DB110'], ["h'04440458", 1112], ["h'04A40444", 1092]]);
INLINE_ASM(_bhEff_Sub361, 0x108, "asm/nonmatching/./split2/_bhEff_Sub361.src");

// MERGE_LIST([["h'CE7203E0", 992], ['_bhEff_SetSpriteAnime', '_lbl_8C0DB1C8']]);
INLINE_ASM(_bhEff_Sub362, 0x35a, "asm/nonmatching/./split2/_bhEff_Sub362.src");

INLINE_ASM(_bhEff_Sub363, 0x28e, "asm/nonmatching/./split2/_bhEff_Sub363.src");

// MERGE_LIST([["h'045803D4", 980], ["h'04440458", 1112], ["h'03D80444", 1092], ["h'04A403D8", 984], ["h'10000000", '_lbl_8C0DB818'], ["h'FF000000", '_lbl_8C0DB81C'], ['_lbl_8C165F40', '_lbl_8C0DB820'], ['_lbl_8C0DCDA0', '_lbl_8C0DB824']]);
INLINE_ASM(_bhEff_Sub364, 0x80, "asm/nonmatching/./split2/_bhEff_Sub364.src");

// MERGE_LIST([["h'045803D4", 980], ["h'00240000", '_lbl_8C0DB828'], ["h'04D404A4", 1188], ['_bhEff_ModelDraw', '_lbl_8C0DB82C'], ["h'02E804D4", 1236], ['_sys', '_lbl_8C0DB830'], ["h'000222E4", '_lbl_8C0DB834'], ["h'000262E8", '_lbl_8C0DB838']]);
INLINE_ASM(_bhEff_Sub365, 0x148, "asm/nonmatching/./split2/_bhEff_Sub365.src");

// MERGE_LIST([["h'000262E8", '_lbl_8C0DB980'], ['_sys', '_lbl_8C0DB978'], ["h'000222E4", '_lbl_8C0DB97C'], ["h'FF404040", '_lbl_8C0DB968'], ["h'3CA3D70A", '_lbl_8C0DB96C'], ["h'10000000", '_lbl_8C0DB970'], ["h'FF000000", '_lbl_8C0DB974'], ["h'03B00458", 1112], ["h'03E003B0", 944], ["h'03D403E0", 992], ["h'02E803D4", 980]]);
INLINE_ASM(_bhEff_Sub366, 0x208, "asm/nonmatching/./split2/_bhEff_Sub366.src");

// MERGE_LIST([["h'20000000", '_lbl_8C0DBB80'], ['_sys', '_lbl_8C0DBB84'], ["h'000222E4", '_lbl_8C0DBB88'], ["h'000262E8", '_lbl_8C0DBB8C'], ["h'045803D8", 984], ["h'08000458", 1112], ["h'20000800", 2048], ["h'02E82000", 8192]]);
INLINE_ASM(_bhEff_Sub367, 0x14a, "asm/nonmatching/./split2/_bhEff_Sub367.src");

// MERGE_LIST([['_sys', '_lbl_8C0DBCA0'], ["h'000222E4", '_lbl_8C0DBCA4'], ["h'000262E8", '_lbl_8C0DBCA8'], ["h'03B00458", 1112], ["h'03D403B0", 944], ["h'03D803D4", 980], ['_njCos', '_lbl_8C0DBC9C'], ["h'FFFF03D8", 984], ["h'80FFFFFF", '_lbl_8C0DBC94'], ['_njSin', '_lbl_8C0DBC98']]);
INLINE_ASM(_bhEff_Sub368, 0x10e, "asm/nonmatching/./split2/_bhEff_Sub368.src");

// MERGE_LIST([["h'04440458", 1112], ["h'3F8147AE", '_lbl_8C0DBDC0'], ["h'04780444", 1092], ["h'00880478", 1144], ['_lbl_8C166000', '_lbl_8C0DBDC4'], ["h'04AC0088", 136], ["h'03D404AC", 1196], ['_lbl_8C0DCDA0', '_lbl_8C0DBDC8'], ["h'03E003D4", 980], ["h'03DC03E0", 992], ["h'03C003DC", 988], ["h'000003C0", 960], ["h'40808080", '_lbl_8C0DBDB4'], ["h'C0000000", '_lbl_8C0DBDB8'], ["h'04080000", '_lbl_8C0DBDBC']]);
INLINE_ASM(_bhEff_Sub369, 0x119c, "asm/nonmatching/./split2/_bhEff_Sub369.src");

INLINE_ASM(_bhEff_3DSpriteDraw, 0x23e, "asm/nonmatching/./split2/_bhEff_3DSpriteDraw.src");

INLINE_ASM(_bhEff_ModelDraw, 0x23c, "asm/nonmatching/./split2/_bhEff_ModelDraw.src");

INLINE_ASM(_bhEff200, 0x178, "asm/nonmatching/./split2/_bhEff200.src");

INLINE_ASM(_bhEff201, 0x170, "asm/nonmatching/./split2/_bhEff201.src");

INLINE_ASM(_bhEff202, 0x396, "asm/nonmatching/./split2/_bhEff202.src");

// MERGE_LIST([['_lbl_8C26D8C4', '_lbl_8C0DDA80'], ['_bhSetEffectTb', '_lbl_8C0DDA7C'], ["h'02E804DC", 1244]]);
INLINE_ASM(_bhEff203, 0x44e, "asm/nonmatching/./split2/_bhEff203.src");

INLINE_ASM(_bhEff204, 0xcc, "asm/nonmatching/./split2/_bhEff204.src");

// MERGE_LIST([["h'01000000", '_lbl_8C0DDF80'], ["h'FEFFFFFF", '_lbl_8C0DDF84'], ["h'04080000", '_lbl_8C0DDF88'], ["h'00024CE8", '_lbl_8C0DDF9C'], ["h'3F200000", '_lbl_8C0DDF8C'], ["h'3F7F0000", '_lbl_8C0DDF90'], ['_sys', '_lbl_8C0DDF94'], ["h'044404AC", 1196], ["h'04AC04B0", 1200], ["h'000222D0", '_lbl_8C0DDF98'], ["h'02000444", 1092], ["h'00000200", 512]]);
INLINE_ASM(_bhEff205, 0x186, "asm/nonmatching/./split2/_bhEff205.src");

// MERGE_LIST([["h'04AC04B0", 1200], ["h'000222C8", '_lbl_8C0DE100'], ["h'044404AC", 1196], ["h'03D40444", 1092], ["h'03D803D4", 980], ["h'00023CE8", '_lbl_8C0DE104'], ["h'020003D8", 984], ["h'00000200", 512], ["h'04080000", '_lbl_8C0DE0EC'], ['_lbl_8C166CE4', '_lbl_8C0DE0F0'], ['_lbl_8C166D1C', '_lbl_8C0DE0F4'], ["h'43800000", '_lbl_8C0DE0F8'], ['_sys', '_lbl_8C0DE0FC']]);
INLINE_ASM(_bhEff206, 0xfa, "asm/nonmatching/./split2/_bhEff206.src");

// MERGE_LIST([["h'00CF03D4", 980], ["h'03B000CF", 207], ["h'03B403B0", 944], ["h'03B803B4", 948], ["h'00FF03B8", 952], ["h'FFFF00FF", 255], ["h'FEFFFFFF", '_lbl_8C0DE20C'], ['_sys', '_lbl_8C0DE210'], ["h'0001ED14", '_lbl_8C0DE214'], ["h'0000FFFF", '_lbl_8C0DE218'], ['_bhSetEffectTb', '_lbl_8C0DE21C']]);
INLINE_ASM(_bhEff207, 0x3a0, "asm/nonmatching/./split2/_bhEff207.src");

// MERGE_LIST([["h'046C0454", 1108], ["h'0484046C", 1132], ["h'049C0484", 1156], ["h'0200049C", 1180], ["h'03D40200", 512], ['_sys', '_lbl_8C0DE630'], ["h'000222C8", '_lbl_8C0DE634'], ["h'00023CE8", '_lbl_8C0DE638']]);
INLINE_ASM(_bhEff208, 0xfc, "asm/nonmatching/./split2/_bhEff208.src");

INLINE_ASM(_bhEff209, 0x1e0, "asm/nonmatching/./split2/_bhEff209.src");

// MERGE_LIST([["h'43800000", '_lbl_8C0DE880'], ['_sys', '_lbl_8C0DE884'], ["h'000222C8", '_lbl_8C0DE888'], ["h'00023CE8", '_lbl_8C0DE88C'], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'03D403D0", 976], ["h'044403D4", 980], ["h'02000444", 1092], ["h'87940200", 512], ["h'3D058794", '_lbl_8C0DE874'], ["h'3F733333", '_lbl_8C0DE878'], ['_lbl_8C166D84', '_lbl_8C0DE87C']]);
INLINE_ASM(_bhEff210, 0x166, "asm/nonmatching/./split2/_bhEff210.src");

// MERGE_LIST([["h'47800000", '_lbl_8C0DE9E0'], ["h'43B40000", '_lbl_8C0DE9E4'], ['_lbl_8C166E2C', '_lbl_8C0DE9E8'], ["h'00023CE8", '_lbl_8C0DE9F8'], ["h'43800000", '_lbl_8C0DE9EC'], ["h'04AC04B0", 1200], ["h'03D404AC", 1196], ['_sys', '_lbl_8C0DE9F0'], ["h'044403D4", 980], ["h'03B80444", 1092], ["h'020003B8", 952], ["h'000222C8", '_lbl_8C0DE9F4'], ["h'00000200", 512], ["h'04080000", '_lbl_8C0DE9DC']]);
INLINE_ASM(_bhEff211, 0x16e, "asm/nonmatching/./split2/_bhEff211.src");

// MERGE_LIST([["h'044403D4", 980], ["h'03B80444", 1092], ["h'000222C8", '_lbl_8C0DEB60'], ["h'020003B8", 952], ["h'00023CE8", '_lbl_8C0DEB64'], ["h'00000200", 512], ['_sys', '_lbl_8C0DEB5C'], ["h'04080000", '_lbl_8C0DEB48'], ["h'47800000", '_lbl_8C0DEB4C'], ["h'43B40000", '_lbl_8C0DEB50'], ['_lbl_8C166E7C', '_lbl_8C0DEB54'], ["h'43800000", '_lbl_8C0DEB58'], ["h'04AC04B0", 1200], ["h'03D404AC", 1196]]);
INLINE_ASM(_bhEff212, 0x164, "asm/nonmatching/./split2/_bhEff212.src");

// MERGE_LIST([["h'43B40000", '_lbl_8C0DECC0'], ['_lbl_8C166EA4', '_lbl_8C0DECC4'], ["h'04AC04B0", 1200], ["h'03D404AC", 1196], ["h'43800000", '_lbl_8C0DECC8'], ["h'044403D4", 980], ["h'03B80444", 1092], ["h'020003B8", 952], ['_sys', '_lbl_8C0DECCC'], ["h'000222C8", '_lbl_8C0DECD0'], ["h'00000200", 512], ["h'04080000", '_lbl_8C0DECB4'], ["h'00023CE8", '_lbl_8C0DECD4'], ["h'80FFFFFF", '_lbl_8C0DECB8'], ["h'47800000", '_lbl_8C0DECBC']]);
INLINE_ASM(_bhEff213, 0x182, "asm/nonmatching/./split2/_bhEff213.src");

// MERGE_LIST([["h'47800000", '_lbl_8C0DEE20'], ["h'43B40000", '_lbl_8C0DEE24'], ['__modls', '_lbl_8C0DEE28'], ["h'000222C8", '_lbl_8C0DEE38'], ['_lbl_8C166EE4', '_lbl_8C0DEE2C'], ["h'04AC04B0", 1200], ["h'43800000", '_lbl_8C0DEE30'], ["h'03D404AC", 1196], ["h'044403D4", 980], ['_sys', '_lbl_8C0DEE34'], ["h'03B80444", 1092], ["h'020003B8", 952], ["h'00000200", 512], ["h'04080000", '_lbl_8C0DEE1C'], ["h'00023CE8", '_lbl_8C0DEE3C']]);
INLINE_ASM(_bhEff214, 0xd6, "asm/nonmatching/./split2/_bhEff214.src");

// MERGE_LIST([["h'03B403B0", 944], ["h'03B803B4", 948], ["h'00FF03B8", 952], ["h'00D800FF", 255], ["h'FEFFFFFF", '_lbl_8C0DEF90'], ['_sys', '_lbl_8C0DEF94'], ["h'0001ED14", '_lbl_8C0DEF98'], ['_bhSetEffectTb', '_lbl_8C0DEF9C']]);
INLINE_ASM(_bhEff215, 0xf0, "asm/nonmatching/./split2/_bhEff215.src");

INLINE_ASM(_bhEff216, 0x29a, "asm/nonmatching/./split2/_bhEff216.src");

// MERGE_LIST([["h'03C803D4", 980], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'044403D0", 976], ["h'03BC0444", 1092], ["h'03C003BC", 956], ["h'020003C0", 960], ["h'00000200", 512], ["h'3DCCCCCD", '_lbl_8C0DF2A4'], ["h'43800000", '_lbl_8C0DF2A8'], ["h'41800000", '_lbl_8C0DF2AC'], ['_sys', '_lbl_8C0DF2B0'], ["h'000222C8", '_lbl_8C0DF2B4'], ["h'00023CE8", '_lbl_8C0DF2B8']]);
INLINE_ASM(_bhEff217, 0x2f8, "asm/nonmatching/./split2/_bhEff217.src");

// MERGE_LIST([["h'025C02E8", 744], ["h'03D4025C", 604], ["h'008003D4", 980], ["h'00000080", 128], ["h'3ECCCCCD", '_lbl_8C0DF5A8'], ["h'3F4CCCCD", '_lbl_8C0DF5AC'], ['_sys', '_lbl_8C0DF5B0'], ["h'000222E4", '_lbl_8C0DF5B4'], ["h'000262E8", '_lbl_8C0DF5B8']]);
INLINE_ASM(_bhEff218, 0x220, "asm/nonmatching/./split2/_bhEff218.src");

// MERGE_LIST([["h'00023CE8", '_lbl_8C0DF800'], ["h'02000444", 1092], ["h'03520200", 512], ['_sys', '_lbl_8C0DF7F8'], ["h'000222C8", '_lbl_8C0DF7FC']]);
INLINE_ASM(_bhEff219, 0x27c, "asm/nonmatching/./split2/_bhEff219.src");

// MERGE_LIST([["h'03B403B0", 944], ["h'009603B4", 948], ["h'7FF80096", 150], ["h'00807FF8", 32760], ["h'00000080", 128], ['_SetEff5SnowRectAreaCenterAndSize', '_lbl_8C0DFA24'], ['_lbl_8C0E546E', '_lbl_8C0DFA28'], ['__divls', '_lbl_8C0DFA2C'], ['_MovEff5SnowRectParticleMax', '_lbl_8C0DFA30'], ['_ExecEff5SnowRect', '_lbl_8C0DFA34'], ["h'000222E4", '_lbl_8C0DFA38'], ["h'000262E8", '_lbl_8C0DFA3C']]);
INLINE_ASM(_bhEff220, 0x34a, "asm/nonmatching/./split2/_bhEff220.src");

// MERGE_LIST([["h'01A104DC", 1244], ["h'040401A1", 417], ['_lbl_8C26DA8C', '_lbl_8C0DFE3C']]);
INLINE_ASM(_bhEff221, 0x4a8, "asm/nonmatching/./split2/_bhEff221.src");

INLINE_ASM(_bhDrawEff221, 0x196, "asm/nonmatching/./split2/_bhDrawEff221.src");

// MERGE_LIST([['_njSetMatrix', '_lbl_8C0E0404'], ['_njTranslateEx', '_lbl_8C0E0408'], ['_lbl_8C197474', '_lbl_8C0E040C'], ['_njScaleEx', '_lbl_8C0E0410'], ['_njColorBlendingMode', '_lbl_8C0E0414'], ['_njDrawTexture3DHEx', '_lbl_8C0E0418'], ["h'04A804A4", 1188], ["h'04A403B0", 944], ["h'03B804A8", 1192]]);
INLINE_ASM(_bhEff222, 0x16e, "asm/nonmatching/./split2/_bhEff222.src");

// MERGE_LIST([["h'47000000", '_lbl_8C0E0500'], ["h'40C00000", '_lbl_8C0E0504'], ["h'C0400000", '_lbl_8C0E0508'], ['_rand', '_lbl_8C0E050C'], ["h'41200000", '_lbl_8C0E0510'], ['_bhSetEffectTb', '_lbl_8C0E0514'], ["h'03B403B0", 944], ["h'03B803B4", 948], ["h'03D403B8", 952], ["h'000003D4", 980]]);
INLINE_ASM(_bhEff223, 0x3ce, "asm/nonmatching/./split2/_bhEff223.src");

// MERGE_LIST([['__divls', '_lbl_8C0E0900'], ["h'00FFFFFF", '_lbl_8C0E0904'], ['_sys', '_lbl_8C0E0908'], ["h'000222C8", '_lbl_8C0E090C'], ["h'00023CE8", '_lbl_8C0E0910'], ["h'43800000", '_lbl_8C0E08FC'], ["h'03D40444", 1092], ["h'00FF03D4", 980], ["h'020000FF", 255], ["h'00E10200", 512], ['_lbl_8C1674C0', '_lbl_8C0E08F8']]);
INLINE_ASM(_bhEff224, 0xec, "asm/nonmatching/./split2/_bhEff224.src");

// MERGE_LIST([["h'03B403B0", 944], ["h'03B803B4", 948], ["h'01AC03B8", 952], ['_bhSetEffectTb', '_lbl_8C0E0A14']]);
INLINE_ASM(_bhEff225, 0x16a, "asm/nonmatching/./split2/_bhEff225.src");

// MERGE_LIST([["h'43800000", '_lbl_8C0E0B40'], ['_sys', '_lbl_8C0E0B44'], ["h'000222C8", '_lbl_8C0E0B48'], ["h'03BC03D4", 980], ["h'03C003BC", 956], ["h'044403C0", 960], ['_lbl_8C1675FC', '_lbl_8C0E0B38'], ["h'02000444", 1092], ["h'00000200", 512], ["h'00023CE8", '_lbl_8C0E0B4C'], ["h'40800000", '_lbl_8C0E0B3C']]);
INLINE_ASM(_bhEff226, 0x122, "asm/nonmatching/./split2/_bhEff226.src");

// MERGE_LIST([["h'0001ED14", '_lbl_8C0E0CA0'], ['_rand', '_lbl_8C0E0CA4'], ["h'03B000E3", 227], ["h'47000000", '_lbl_8C0E0CA8'], ["h'04DC03B0", 944], ["h'02E804DC", 1244], ['_bhSetEffectTb', '_lbl_8C0E0CAC'], ['_lbl_8C26D8C4', '_lbl_8C0E0CB0'], ["h'FEFFFFFF", '_lbl_8C0E0C98'], ['_sys', '_lbl_8C0E0C9C']]);
INLINE_ASM(_bhEff227, 0x23a, "asm/nonmatching/./split2/_bhEff227.src");

// MERGE_LIST([["h'03B003B4", 948], ["h'044403B0", 944], ["h'02000444", 1092], ["h'58980200", 512], ['_njPushMatrixEx', '_lbl_8C0E0E88'], ['_njUnitMatrix', '_lbl_8C0E0E8C'], ['_njRotateY', '_lbl_8C0E0E90'], ['_njRotateX', '_lbl_8C0E0E94'], ['_njCalcPoint', '_lbl_8C0E0E98'], ['_njPopMatrixEx', '_lbl_8C0E0E9C'], ["h'43800000", '_lbl_8C0E0EA0'], ['_sys', '_lbl_8C0E0EA4'], ["h'000222C8", '_lbl_8C0E0EA8'], ["h'00023CE8", '_lbl_8C0E0EAC']]);
INLINE_ASM(_bhEff228, 0x240, "asm/nonmatching/./split2/_bhEff228.src");

// MERGE_LIST([["h'04DC03D8", 984], ["h'200004DC", 1244], ["h'03B02000", 8192], ["h'03B803B0", 944], ["h'03D403B8", 952], ["h'000003D4", 980], ['_bhSetEffectTb', '_lbl_8C0E10B4'], ['_lbl_8C26D600', '_lbl_8C0E10B8'], ["h'04100001", '_lbl_8C0E10BC'], ["h'3FC00000", '_lbl_8C0E10C0'], ['_njPushMatrixEx', '_lbl_8C0E10C4'], ['_njUnitMatrix', '_lbl_8C0E10C8'], ['_njRotateY', '_lbl_8C0E10CC'], ['_njRotateX', '_lbl_8C0E10D0'], ['_njCalcPoint', '_lbl_8C0E10D4'], ['_njPopMatrixEx', '_lbl_8C0E10D8'], ["h'40200000", '_lbl_8C0E10DC']]);
INLINE_ASM(_bhEff229, 0xec, "asm/nonmatching/./split2/_bhEff229.src");

INLINE_ASM(_bhDrawWeaponEffect2, 0x5e4, "asm/nonmatching/./split2/_bhDrawWeaponEffect2.src");

// MERGE_LIST([['_njColorBlendingMode', '_lbl_8C0E1800'], ['_njPopMatrixEx', '_lbl_8C0E1804'], ["h'03F84000", 16384], ["h'2AAA03F8", 1016], ["h'019E00CC", 204], ["h'00CC2AAA", 10922]]);
INLINE_ASM(_bhEff230, 0x18c, "asm/nonmatching/./split2/_bhEff230.src");

// MERGE_LIST([["h'04AC03D4", 980], ["h'02E004AC", 1196], ["h'044402E0", 736], ["h'02000444", 1092], ["h'00E80200", 512], ['_lbl_8C1677C8', '_lbl_8C0E1948'], ['__modls', '_lbl_8C0E194C'], ['_lbl_8C1677B8', '_lbl_8C0E1950'], ["h'43800000", '_lbl_8C0E1954'], ['_sys', '_lbl_8C0E1958'], ["h'000222C8", '_lbl_8C0E195C'], ["h'00023CE8", '_lbl_8C0E1960']]);
INLINE_ASM(_bhEff231, 0x11c, "asm/nonmatching/./split2/_bhEff231.src");

// MERGE_LIST([["h'03B403B0", 944], ["h'03B803B4", 948], ["h'03D803B8", 952], ["h'019F03D8", 984], ['_bhSetEffectTb', '_lbl_8C0E1A98']]);
INLINE_ASM(_bhEff232, 0x13a, "asm/nonmatching/./split2/_bhEff232.src");

// MERGE_LIST([['_sys', '_lbl_8C0E1BA0'], ["h'000222C8", '_lbl_8C0E1BA4'], ["h'00023CE8", '_lbl_8C0E1BA8'], ["h'43800000", '_lbl_8C0E1B9C'], ["h'044403D4", 980], ["h'02000444", 1092], ["h'03B80200", 512], ['_lbl_8C1677D8', '_lbl_8C0E1B98']]);
INLINE_ASM(_bhEff233, 0x21a, "asm/nonmatching/./split2/_bhEff233.src");

INLINE_ASM(_bhEff234, 0x1dc, "asm/nonmatching/./split2/_bhEff234.src");

// MERGE_LIST([["h'02000444", 1092], ["h'29600200", 512], ['__divls', '_lbl_8C0E1F84'], ['_lbl_8C167880', '_lbl_8C0E1F88'], ["h'43800000", '_lbl_8C0E1F8C'], ['_sys', '_lbl_8C0E1F90'], ["h'000222C8", '_lbl_8C0E1F94'], ["h'00023CE8", '_lbl_8C0E1F98'], ["h'03B803D4", 980], ["h'044403B8", 952]]);
INLINE_ASM(_bhEff235, 0x224, "asm/nonmatching/./split2/_bhEff235.src");

// MERGE_LIST([["h'03D80444", 1092], ["h'020003D8", 984], ["h'11F40200", 512], ['_sys', '_lbl_8C0E21A8'], ["h'000222C8", '_lbl_8C0E21AC'], ["h'00023CE8", '_lbl_8C0E21B0']]);
INLINE_ASM(_bhEff236, 0x3e4, "asm/nonmatching/./split2/_bhEff236.src");

INLINE_ASM(_bhDrawEff236, 0x6c, "asm/nonmatching/./split2/_bhDrawEff236.src");

// MERGE_LIST([["h'0001ED0C", '_lbl_8C0E2600'], ['_njSetTexture', '_lbl_8C0E2604'], ["h'00021978", '_lbl_8C0E2608'], ['_lbl_8C1A1D80', '_lbl_8C0E2618'], ['_njSetTextureNum', '_lbl_8C0E260C'], ["h'04AC04B0", 1200], ['_njTextureFilterMode', '_lbl_8C0E2610'], ["h'04A404AC", 1196], ["h'04A804A4", 1188], ['_njColorBlendingMode', '_lbl_8C0E2614'], ["h'040004A8", 1192], ["h'00000400", 1024], ['_sys', '_lbl_8C0E25FC']]);
INLINE_ASM(_bhEff237, 0x23a, "asm/nonmatching/./split2/_bhEff237.src");

// MERGE_LIST([["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'03D403D0", 976], ["h'044403D4", 980], ["h'02000444", 1092], ["h'4B5E0200", 512], ["h'3D484B5E", '_lbl_8C0E2848'], ['_lbl_8C167978', '_lbl_8C0E284C'], ["h'43800000", '_lbl_8C0E2850'], ['_sys', '_lbl_8C0E2854'], ["h'000222C8", '_lbl_8C0E2858'], ["h'00023CE8", '_lbl_8C0E285C']]);
INLINE_ASM(_bhEff238, 0x220, "asm/nonmatching/./split2/_bhEff238.src");

// MERGE_LIST([["h'04B003D4", 980]]);
INLINE_ASM(_bhEff239, 0x20c, "asm/nonmatching/./split2/_bhEff239.src");

// MERGE_LIST([["h'00023CE8", '_lbl_8C0E2C78'], ["h'044403D4", 980], ["h'03C80444", 1092], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'020003D0", 976], ["h'29600200", 512], ['__divls', '_lbl_8C0E2C5C'], ["h'00FFFFFF", '_lbl_8C0E2C60'], ["h'3F7851EC", '_lbl_8C0E2C64'], ['_lbl_8C1679B8', '_lbl_8C0E2C68'], ["h'43800000", '_lbl_8C0E2C6C'], ['_sys', '_lbl_8C0E2C70'], ["h'000222C8", '_lbl_8C0E2C74']]);
INLINE_ASM(_bhEff240, 0x34e, "asm/nonmatching/./split2/_bhEff240.src");

// MERGE_LIST([["h'01A504DC", 1244], ["h'00F201A5", 421], ['_lbl_8C26DA8C', '_lbl_8C0E303C']]);
INLINE_ASM(_bhEff241, 0xf8, "asm/nonmatching/./split2/_bhEff241.src");

INLINE_ASM(_bhEff242, 0x57e, "asm/nonmatching/./split2/_bhEff242.src");

INLINE_ASM(_bhEff243, 0x31a, "asm/nonmatching/./split2/_bhEff243.src");

INLINE_ASM(_bhDrawEff243, 0xa0, "asm/nonmatching/./split2/_bhDrawEff243.src");

// MERGE_LIST([['_sys', '_lbl_8C0E3A00'], ["h'0001ED0C", '_lbl_8C0E3A04'], ['_njSetTexture', '_lbl_8C0E3A08'], ["h'00021978", '_lbl_8C0E3A0C'], ['_njSetTextureNum', '_lbl_8C0E3A10'], ['_njTextureFilterMode', '_lbl_8C0E3A14'], ['_njColorBlendingMode', '_lbl_8C0E3A18'], ['_njPushMatrixEx', '_lbl_8C0E3A1C'], ['_njTranslateEx', '_lbl_8C0E3A20'], ['_njRotateY', '_lbl_8C0E3A24'], ['_njRotateX', '_lbl_8C0E3A28'], ['_njRotateZ', '_lbl_8C0E3A2C'], ['_njScaleEx', '_lbl_8C0E3A30'], ['_lbl_8C1A1D80', '_lbl_8C0E3A34'], ['_njPopMatrixEx', '_lbl_8C0E3A38'], ["h'04AC04B0", 1200], ["h'04A404AC", 1196], ["h'04A804A4", 1188], ["h'03B004A8", 1192], ["h'040003B0", 944], ["h'00000400", 1024]]);
INLINE_ASM(_bhEff244, 0x230, "asm/nonmatching/./split2/_bhEff244.src");

INLINE_ASM(_bhEff245, 0x138, "asm/nonmatching/./split2/_bhEff245.src");

INLINE_ASM(_bhEff246, 0x6cc, "asm/nonmatching/./split2/_bhEff246.src");

// MERGE_LIST([['_lbl_8C167C1C', '_lbl_8C0E4400'], ["h'43800000", '_lbl_8C0E4404'], ['_sys', '_lbl_8C0E4408'], ["h'000222C8", '_lbl_8C0E440C'], ["h'00023CE8", '_lbl_8C0E4410'], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'03B003D0", 976], ["h'03B403B0", 944], ["h'044403B4", 948], ["h'02000444", 1092], ["h'00000200", 512]]);
INLINE_ASM(_bhEff247, 0xd6, "asm/nonmatching/./split2/_bhEff247.src");

// MERGE_LIST([["h'03B803B4", 948], ["h'04DC03B8", 952], ["h'02E804DC", 1244], ["h'FEFFFFFF", '_lbl_8C0E44E8'], ['_sys', '_lbl_8C0E44EC'], ["h'0001ED14", '_lbl_8C0E44F0'], ["h'0000FFFF", '_lbl_8C0E44F4'], ['_lbl_8C26D8C4', '_lbl_8C0E44FC'], ['_bhSetEffectTb', '_lbl_8C0E44F8'], ["h'03B000F8", 248], ["h'03B403B0", 944]]);
INLINE_ASM(_bhEff248, 0x442, "asm/nonmatching/./split2/_bhEff248.src");

// MERGE_LIST([["h'03D40444", 1092], ["h'020003D4", 980], ["h'00000200", 512], ["h'3E4CCCCD", '_lbl_8C0E4930'], ["h'00FF0000", '_lbl_8C0E4934'], ['_lbl_8C167C5C', '_lbl_8C0E4938'], ["h'43800000", '_lbl_8C0E493C'], ['_sys', '_lbl_8C0E4940'], ["h'000222C8", '_lbl_8C0E4944'], ["h'00023CE8", '_lbl_8C0E4948']]);
INLINE_ASM(_bhEff249, 0x354, "asm/nonmatching/./split2/_bhEff249.src");

INLINE_ASM(_CreateEff5SnowRect, 0x172, "asm/nonmatching/./split2/_CreateEff5SnowRect.src");

// MERGE_LIST([["h'00DC00EC", 236]]);
INLINE_ASM(_DeleteEff5SnowRect, 0x28, "asm/nonmatching/./split2/_DeleteEff5SnowRect.src");

// MERGE_LIST([["h'00E000DC", 220], ["h'00F000E0", 224]]);
INLINE_ASM(_ExecEff5SnowRect, 0x240, "asm/nonmatching/./split2/_ExecEff5SnowRect.src");

INLINE_ASM(_func_8C0E500A, 0x226, "asm/nonmatching/./split2/_func_8C0E500A.src");

INLINE_ASM(_func_8C0E5230, 0x5a, "asm/nonmatching/./split2/_func_8C0E5230.src");

INLINE_ASM(_func_8C0E528A, 0x60, "asm/nonmatching/./split2/_func_8C0E528A.src");

INLINE_ASM(_SetEff5SnowRectAreaCenterAndSize, 0x54, "asm/nonmatching/./split2/_SetEff5SnowRectAreaCenterAndSize.src");

INLINE_ASM(_SetEff5SnowRectParticleMax, 0x24, "asm/nonmatching/./split2/_SetEff5SnowRectParticleMax.src");

// MERGE_LIST([["h'00E800EC", 236]]);
INLINE_ASM(_MovEff5SnowRectParticleMax, 0x32, "asm/nonmatching/./split2/_MovEff5SnowRectParticleMax.src");

INLINE_ASM(_ArrangeEff5SnowRectParticle, 0x8c, "asm/nonmatching/./split2/_ArrangeEff5SnowRectParticle.src");

// MERGE_LIST([['_rand', '_lbl_8C0E5510'], ["h'00F800DC", 220], ["h'47000000", '_lbl_8C0E5514']]);
INLINE_ASM(_SetEff5SnowRectParticleTexture, 0x3a, "asm/nonmatching/./split2/_SetEff5SnowRectParticleTexture.src");

// MERGE_LIST([["h'010000F8", 248], ["h'30F00100", 256]]);
INLINE_ASM(_SetEff5SnowRectParticleColor, 0x14, "asm/nonmatching/./split2/_SetEff5SnowRectParticleColor.src");

// MERGE_LIST([["h'30F00100", 256]]);
INLINE_ASM(_func_8C0E546E, 0x44, "asm/nonmatching/./split2/_func_8C0E546E.src");

// MERGE_LIST([["h'30F00100", 256]]);
INLINE_ASM(_func_8C0E54B2, 0x7a, "asm/nonmatching/./split2/_func_8C0E54B2.src");

INLINE_ASM(_bhCheckWall, 0xe10, "asm/nonmatching/./split2/_bhCheckWall.src");

INLINE_ASM(_bhCheckWallEx, 0xe50, "asm/nonmatching/./split2/_bhCheckWallEx.src");

INLINE_ASM(_func_8C0E718C, 0x36, "asm/nonmatching/./split2/_func_8C0E718C.src");

// MERGE_LIST([['_lbl_8C0E8D50', '_lbl_8C0E72A0'], ["h'0098FF64", 65380], ["h'01180098", 152], ['_rom', '_lbl_8C0E7294'], ['_sys', '_lbl_8C0E7298'], ["h'00028A90", '_lbl_8C0E729C']]);
INLINE_ASM(_func_8C0E71C2, 0x1c1a, "asm/nonmatching/./split2/_func_8C0E71C2.src");

INLINE_ASM(_bhCheckWallType, 0x34a, "asm/nonmatching/./split2/_bhCheckWallType.src");

// MERGE_LIST([['_njSqrt', '_lbl_8C0E9128'], ['_bhCheckInnerTriangle', '_lbl_8C0E912C']]);
INLINE_ASM(_func_8C0E9126, 0x4a6, "asm/nonmatching/./split2/_func_8C0E9126.src");

// MERGE_LIST([["h'FF580084", 132]]);
INLINE_ASM(_func_8C0E95CC, 0x4e, "asm/nonmatching/./split2/_func_8C0E95CC.src");

// MERGE_LIST([['_rom', '_lbl_8C0E96A0'], ['_sys', '_lbl_8C0E96A4'], ["h'00028A90", '_lbl_8C0E96A8'], ['_lbl_8C0EADE8', '_lbl_8C0E96AC'], ["h'00A4FF58", 65368], ["h'00A000A4", 164], ["h'009C00A0", 160], ["h'0098009C", 156], ["h'00940098", 152], ["h'01180094", 148]]);
INLINE_ASM(_func_8C0E961A, 0x17ee, "asm/nonmatching/./split2/_func_8C0E961A.src");

// MERGE_LIST([["h'000000A8", 168], ['_lbl_8C0E961A', '_lbl_8C0EAE14']]);
INLINE_ASM(_func_8C0EAE08, 0x1354, "asm/nonmatching/./split2/_func_8C0EAE08.src");

// MERGE_LIST([["h'00940090", 144], ["h'00840094", 148], ["h'00980084", 132], ["h'00000098", 152], ["h'00008000", '_lbl_8C0EC1A8']]);
INLINE_ASM(_bhGetGroundPosition, 0x374, "asm/nonmatching/./split2/_bhGetGroundPosition.src");

INLINE_ASM(_bhCheckInnerTriangle, 0x3ca, "asm/nonmatching/./split2/_bhCheckInnerTriangle.src");

INLINE_ASM(_func_8C0EC89A, 0x3da, "asm/nonmatching/./split2/_func_8C0EC89A.src");

INLINE_ASM(_func_8C0ECC74, 0xf4, "asm/nonmatching/./split2/_func_8C0ECC74.src");

// MERGE_LIST([['_rom', '_lbl_8C0ECD90'], ["h'11F80118", 280]]);
INLINE_ASM(_func_8C0ECD68, 0x26, "asm/nonmatching/./split2/_func_8C0ECD68.src");

INLINE_ASM(_func_8C0ECD8E, 0x33e, "asm/nonmatching/./split2/_func_8C0ECD8E.src");

INLINE_ASM(_bhCheckBox2Box, 0x122, "asm/nonmatching/./split2/_bhCheckBox2Box.src");

INLINE_ASM(_bhCheckInnerP4, 0x21a, "asm/nonmatching/./split2/_bhCheckInnerP4.src");

INLINE_ASM(_bhCheckExmAtari, 0xa06, "asm/nonmatching/./split2/_bhCheckExmAtari.src");

// MERGE_LIST([["h'20000088", 136], ["h'C0002000", 8192], ["h'0390C000", 49152], ["h'FEEF0390", 912], ["h'0558FEEF", 65263], ["h'00020000", '_lbl_8C0EDE58'], ["h'40400000", '_lbl_8C0EDE5C'], ['_njSin', '_lbl_8C0EDE60'], ["h'C10E6666", '_lbl_8C0EDE64'], ['_njCos', '_lbl_8C0EDE68'], ['_bhCheckWallType', '_lbl_8C0EDE6C'], ["h'80010020", '_lbl_8C0EDE70'], ["h'00010400", '_lbl_8C0EDE74']]);
INLINE_ASM(_bhSetUseKaidanFlag, 0xb6, "asm/nonmatching/./split2/_bhSetUseKaidanFlag.src");

// MERGE_LIST([['_sys', '_lbl_8C0EDF50'], ["h'00400000", '_lbl_8C0EDF58'], ["h'0002939C", '_lbl_8C0EDF54']]);
INLINE_ASM(_bhClrUseKaidanFlag, 0xa0, "asm/nonmatching/./split2/_bhClrUseKaidanFlag.src");

INLINE_ASM(_bhSetDansaLimitAtari, 0x394, "asm/nonmatching/./split2/_bhSetDansaLimitAtari.src");

// MERGE_LIST([["h'0002A59C", '_lbl_8C0EE330'], ["h'00028A9C", '_lbl_8C0EE338'], ["h'00028A90", '_lbl_8C0EE334']]);
INLINE_ASM(_bhCheckDansaAtari, 0xc0, "asm/nonmatching/./split2/_bhCheckDansaAtari.src");

// MERGE_LIST([["h'0002939C", '_lbl_8C0EE46C']]);
INLINE_ASM(_bhCheckFloorP, 0x3f8, "asm/nonmatching/./split2/_bhCheckFloorP.src");

INLINE_ASM(_bhCheckDansa, 0x100, "asm/nonmatching/./split2/_bhCheckDansa.src");

INLINE_ASM(_bhCheckFloorSound, 0xc8, "asm/nonmatching/./split2/_bhCheckFloorSound.src");

// MERGE_LIST([["h'00029C9C", '_lbl_8C0EE9C0'], ["h'008800A0", 160], ["h'00000088", 136], ['_rom', '_lbl_8C0EE9B4'], ['_sys', '_lbl_8C0EE9B8'], ["h'00028A98", '_lbl_8C0EE9BC']]);
INLINE_ASM(_bhCheckFloorEnemy, 0xb4, "asm/nonmatching/./split2/_bhCheckFloorEnemy.src");

// MERGE_LIST([["h'00029C9C", '_lbl_8C0EEAC0']]);
INLINE_ASM(_bhCheckFloorEffect, 0xb2, "asm/nonmatching/./split2/_bhCheckFloorEffect.src");

INLINE_ASM(_bhCheckWater, 0xde, "asm/nonmatching/./split2/_bhCheckWater.src");

INLINE_ASM(_bhCheckL2Water, 0x1e0, "asm/nonmatching/./split2/_bhCheckL2Water.src");

INLINE_ASM(_bhResetAtariAttr, 0x22c, "asm/nonmatching/./split2/_bhResetAtariAttr.src");

INLINE_ASM(_bhCheckPlayer, 0x230, "asm/nonmatching/./split2/_bhCheckPlayer.src");

// MERGE_LIST([["h'3F000000", '_lbl_8C0EF284'], ["h'03F00088", 136], ['_njUnitVector', '_lbl_8C0EF288']]);
INLINE_ASM(_func_8C0EF1F8, 0x20, "asm/nonmatching/./split2/_func_8C0EF1F8.src");

// MERGE_LIST([['_npCollisionCheckSC', '_lbl_8C0EF290'], ['_plp', '_lbl_8C0EF28C'], ["h'F9DC03F0", 1008]]);
INLINE_ASM(_bhCheckEnemies, 0x288, "asm/nonmatching/./split2/_bhCheckEnemies.src");

// MERGE_LIST([["h'06240088", 136], ["h'01000624", 1572], ['_sys', '_lbl_8C0EF4EC'], ["h'0001B130", '_lbl_8C0EF4F0']]);
INLINE_ASM(_bhCheckWallAttrB89, 0x58, "asm/nonmatching/./split2/_bhCheckWallAttrB89.src");

INLINE_ASM(_bhCollisionCheckLine, 0xbe, "asm/nonmatching/./split2/_bhCollisionCheckLine.src");

// MERGE_LIST([['_rom', '_lbl_8C0EF640'], ["h'00028A90", '_lbl_8C0EF644'], ["h'00028A9C", '_lbl_8C0EF648'], ["h'04000098", 152], ['_sys', '_lbl_8C0EF63C']]);
INLINE_ASM(_bhCollisionCheckLine2, 0x118, "asm/nonmatching/./split2/_bhCollisionCheckLine2.src");

// MERGE_LIST([["h'00028A9C", '_lbl_8C0EF758'], ['_sys', '_lbl_8C0EF754']]);
INLINE_ASM(_bhCollisionCheckLine3, 0x11e, "asm/nonmatching/./split2/_bhCollisionCheckLine3.src");

// MERGE_LIST([['_sys', '_lbl_8C0EF834'], ["h'00028A9C", '_lbl_8C0EF838']]);
INLINE_ASM(_bhCollisionCheckLineMain, 0x18ec, "asm/nonmatching/./split2/_bhCollisionCheckLineMain.src");

// MERGE_LIST([["h'2FE60088", 136]]);
INLINE_ASM(_func_8C0F10D8, 0x13a, "asm/nonmatching/./split2/_func_8C0F10D8.src");

// MERGE_LIST([['_njGetPlaneNormal', '_lbl_8C0F13A0'], ['_njInnerProduct', '_lbl_8C0F13A4'], ['_njDistanceL2PL', '_lbl_8C0F13A8'], ['_njDistanceP2P', '_lbl_8C0F13AC'], ['_lbl_8C3258DC', '_lbl_8C0F13B0'], ['__quick_evn_mvn', '_lbl_8C0F13B4'], ['_njScalor', '_lbl_8C0F139C']]);
INLINE_ASM(_bhInOutCheck, 0xd0, "asm/nonmatching/./split2/_bhInOutCheck.src");

// MERGE_LIST([['_njGetPlaneNormal', '_lbl_8C0F13A0']]);
INLINE_ASM(_func_8C0F12E2, 0x136, "asm/nonmatching/./split2/_func_8C0F12E2.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C0F1664']]);
INLINE_ASM(_bhCollisionCheckL2XZPL, 0xf8, "asm/nonmatching/./split2/_bhCollisionCheckL2XZPL.src");

// MERGE_LIST([['_njDistanceL2PL', '_lbl_8C0F1668'], ['__quick_evn_mvn', '_lbl_8C0F1670'], ['_lbl_8C3258DC', '_lbl_8C0F166C']]);
INLINE_ASM(_bhCollisionCheckL2XYPL, 0xf8, "asm/nonmatching/./split2/_bhCollisionCheckL2XYPL.src");

// MERGE_LIST([['_njDistanceL2PL', '_lbl_8C0F1668'], ['__quick_evn_mvn', '_lbl_8C0F1670'], ['_lbl_8C3258DC', '_lbl_8C0F166C']]);
INLINE_ASM(_bhCollisionCheckL2YZPL, 0x110, "asm/nonmatching/./split2/_bhCollisionCheckL2YZPL.src");

// MERGE_LIST([['_lbl_8C3258DC', '_lbl_8C0F1748'], ['_njDistanceL2PL', '_lbl_8C0F1744'], ['__quick_evn_mvn', '_lbl_8C0F174C']]);
INLINE_ASM(_bhGetHitCollisionNormal, 0x1a, "asm/nonmatching/./split2/_bhGetHitCollisionNormal.src");

// MERGE_LIST([['_lbl_8C3258DC', '_lbl_8C0F1748']]);
INLINE_ASM(_func_8C0F1732, 0x1e, "asm/nonmatching/./split2/_func_8C0F1732.src");

INLINE_ASM(_bhCheckRoute, 0xaa, "asm/nonmatching/./split2/_bhCheckRoute.src");

// MERGE_LIST([['_rom', '_lbl_8C0F1870'], ["h'00A800FF", 255], ["h'11F800A8", 168], ["h'3F000000", '_lbl_8C0F1874']]);
INLINE_ASM(_bhCheckRouteID, 0x7e, "asm/nonmatching/./split2/_bhCheckRouteID.src");

INLINE_ASM(_func_8C0F1878, 0x128, "asm/nonmatching/./split2/_func_8C0F1878.src");

INLINE_ASM(_func_8C0F19A0, 0x3f0, "asm/nonmatching/./split2/_func_8C0F19A0.src");

