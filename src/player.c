INLINE_ASM(_bhInitPlayer, 0x20e, "asm/nonmatching/./player/_bhInitPlayer.src");

INLINE_ASM(_bhSetPlayer, 0x54a, "asm/nonmatching/./player/_bhSetPlayer.src");

INLINE_ASM(_bhInitRoomChangePlayer, 0x2e0, "asm/nonmatching/./player/_bhInitRoomChangePlayer.src");

INLINE_ASM(_bhResetPlayer, 0x2fa, "asm/nonmatching/./player/_bhResetPlayer.src");

// MERGE_LIST([["h'02D80578", 1400], ["h'01F802D8", 728], ["h'008801F8", 504]]);
INLINE_ASM(_bhCheckMothEgg, 0x62, "asm/nonmatching/./player/_bhCheckMothEgg.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C01BDC0'], ['_bhSetEnemy', '_lbl_8C01BDC4'], ['_plp', '_lbl_8C01BDC8'], ["h'08000000", '_lbl_8C01BDCC'], ["h'10000000", '_lbl_8C01BDD0'], ["h'00840088", 136], ["h'20000000", '_lbl_8C01BDD4'], ['_lbl_8C137528', '_lbl_8C01BDBC']]);
INLINE_ASM(_bhCheckSubPack, 0xa6, "asm/nonmatching/./player/_bhCheckSubPack.src");

// MERGE_LIST([["h'08000000", '_lbl_8C01BE84'], ["h'F7FFFFFF", '_lbl_8C01BE88'], ["h'041C0090", 144]]);
INLINE_ASM(_bhStandPlayerMotion, 0x126, "asm/nonmatching/./player/_bhStandPlayerMotion.src");

// MERGE_LIST([["h'008802E8", 744], ["h'03680088", 136], ["h'FEEF0368", 872], ["h'C96EFFFB", '_lbl_8C01BFEC'], ['_bhCalcModel', '_lbl_8C01BFFC'], ["h'FFFE7FFF", '_lbl_8C01BFF0'], ['_lbl_8C136B22', '_lbl_8C01BFF4'], ['_bhSetMotion', '_lbl_8C01BFF8']]);
INLINE_ASM(_bhKaidanPlayerMotion, 0x122, "asm/nonmatching/./player/_bhKaidanPlayerMotion.src");

// MERGE_LIST([['_bhCheckFloorNum', '_lbl_8C01C114']]);
INLINE_ASM(_bhFixPositionXYZ, 0x3e, "asm/nonmatching/./player/_bhFixPositionXYZ.src");

// MERGE_LIST([['_bhCalcFixOffset', '_lbl_8C01C118']]);
INLINE_ASM(_bhCheckPlayerKegaMotion, 0x150, "asm/nonmatching/./player/_bhCheckPlayerKegaMotion.src");

INLINE_ASM(_bhCheckEvtTimer, 0x244, "asm/nonmatching/./player/_bhCheckEvtTimer.src");

INLINE_ASM(_bhControlPlayer, 0xcfc, "asm/nonmatching/./player/_bhControlPlayer.src");

INLINE_ASM(_bhCPM0_action, 0x11c, "asm/nonmatching/./player/_bhCPM0_action.src");

// MERGE_LIST([["h'000002E8", 744], ["h'0001B0D0", '_lbl_8C01D510'], ["h'48E66666", '_lbl_8C01D514'], ["h'48800000", '_lbl_8C01D518'], ["h'43B40000", '_lbl_8C01D51C'], ["h'004A0042", '_lbl_8C01D520'], ["h'000002E8", 744], ["h'02E80398", 920], ["h'43000000", '_lbl_8C01D4A8'], ["h'0001B0B0", '_lbl_8C01D4AC'], ["h'0001B0D4", '_lbl_8C01D4B0'], ["h'02E80088", 136], ["h'000002E8", 744], ['_plp', '_lbl_8C01D458'], ["h'3F4CCCCD", '_lbl_8C01D45C'], ['_sys', '_lbl_8C01D460']]);
INLINE_ASM(_bhControlPlayerPad, 0x1b6, "asm/nonmatching/./player/_bhControlPlayerPad.src");

// MERGE_LIST([["h'02E80088", 136], ["h'0001B0C0", '_lbl_8C01D454']]);
INLINE_ASM(_bhCPM1_act_bas, 0x2ce, "asm/nonmatching/./player/_bhCPM1_act_bas.src");

// MERGE_LIST([["h'02E80398", 920]]);
INLINE_ASM(_bhCPM2_act_std, 0x20a, "asm/nonmatching/./player/_bhCPM2_act_std.src");

// MERGE_LIST([["h'03E002E8", 744], ["h'012C03E0", 992], ["h'0084012C", 300], ["h'03E40084", 132], ["h'11FC03E4", 996], ['_plp', '_lbl_8C01D928'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01D92C']]);
INLINE_ASM(_bhCPM2_act_srt, 0x248, "asm/nonmatching/./player/_bhCPM2_act_srt.src");

// MERGE_LIST([["h'036C0080", 128], ["h'0084036C", 876], ["h'05500084", 132], ["h'02D80550", 1360], ["h'04C802D8", 728], ["h'05E804C8", 1224], ["h'02E805E8", 1512], ["h'E2BC02E8", 744], ['_bhSetWaterSplash', '_lbl_8C01DB60'], ['_bhSetWaterSplash3', '_lbl_8C01DB64'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01DB68']]);
INLINE_ASM(_bhCPM2_act_sta, 0x17c, "asm/nonmatching/./player/_bhCPM2_act_sta.src");

// MERGE_LIST([["h'00000374", 884], ['_bhCheckPlayerKegaMotion', '_lbl_8C01DCF8'], ["h'000D0000", '_lbl_8C01DCE4'], ['_lbl_8C136B22', '_lbl_8C01DCE8'], ['_sys', '_lbl_8C01DCEC'], ["h'0001B0B0", '_lbl_8C01DCF0'], ["h'FFFEFFFF", '_lbl_8C01DCFC'], ['_plp', '_lbl_8C01DCF4'], ["h'02EC0080", 128], ["h'02E802EC", 748], ["h'036802E8", 744], ["h'03740368", 872]]);
INLINE_ASM(_bhCPM2_act_wlk, 0x4a4, "asm/nonmatching/./player/_bhCPM2_act_wlk.src");

// MERGE_LIST([["h'040005E8", 1512], ["h'03980400", 1024], ["h'00880398", 920], ["h'02E80088", 136], ["h'000002E8", 744], ['_bhSetWaterSplash3', '_lbl_8C01E1A0'], ['_bhAddSpeed', '_lbl_8C01E1A4'], ["h'0001B0B0", '_lbl_8C01E1A8'], ["h'00010000", '_lbl_8C01E1AC'], ["h'00010080", '_lbl_8C01E1B0'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01E1B4']]);
INLINE_ASM(_bhCPM2_act_run, 0x53e, "asm/nonmatching/./player/_bhCPM2_act_run.src");

// MERGE_LIST([["h'02000088", 136], ["h'00800200", 512], ["h'05500080", 128], ["h'02D80550", 1360], ["h'05E802D8", 728], ["h'02E805E8", 1512], ["h'000002E8", 744], ['_bhCheckFloorSound', '_lbl_8C01E6D0'], ['_CallPlayerFootStepSe', '_lbl_8C01E6D4'], ['_bhSetEffect', '_lbl_8C01E6D8'], ['_bhSetWaterSplash', '_lbl_8C01E6DC'], ['_bhSetWaterSplash3', '_lbl_8C01E6E0'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01E6E4']]);
INLINE_ASM(_bhCPM2_act_bak, 0x628, "asm/nonmatching/./player/_bhCPM2_act_bak.src");

// MERGE_LIST([["h'05500080", 128], ["h'02D80550", 1360], ["h'05E802D8", 728], ["h'02E805E8", 1512], ["h'000002E8", 744], ['_bhSetWaterSplash', '_lbl_8C01ECF0'], ['_bhSetWaterSplash3', '_lbl_8C01ECF4'], ["h'00008000", '_lbl_8C01ECF8'], ['_bhAddSpeed', '_lbl_8C01ECFC'], ['_bhCheckPlayerKegaMotion', '_lbl_8C01ED00']]);
INLINE_ASM(_bhCPM2_act_bk2, 0x658, "asm/nonmatching/./player/_bhCPM2_act_bk2.src");

INLINE_ASM(_bhCPM2_act_kdu, 0x890, "asm/nonmatching/./player/_bhCPM2_act_kdu.src");

INLINE_ASM(_bhCPM2_act_kdd, 0x6d0, "asm/nonmatching/./player/_bhCPM2_act_kdd.src");

INLINE_ASM(_bhCPM2_act_dnu, 0x48c, "asm/nonmatching/./player/_bhCPM2_act_dnu.src");

// MERGE_LIST([["h'0000C000", '_lbl_8C020780'], ["h'01200118", 280], ["h'02E80120", 288], ["h'036802E8", 744], ["h'01000368", 872], ["h'20000100", 256], ['_bhSetFloorNum', '_lbl_8C020774'], ['_rom', '_lbl_8C020778'], ['_lbl_8C136B22', '_lbl_8C02077C']]);
INLINE_ASM(_bhCPM2_act_dnd, 0x6a8, "asm/nonmatching/./player/_bhCPM2_act_dnd.src");

// MERGE_LIST([["h'02E80120", 288], ["h'036802E8", 744], ["h'01000368", 872], ["h'00000100", 256], ['_rom', '_lbl_8C020E18'], ['_lbl_8C136B22', '_lbl_8C020E1C'], ["h'0000C000", '_lbl_8C020E20']]);
INLINE_ASM(_bhCPM2_act_psh, 0x3e4, "asm/nonmatching/./player/_bhCPM2_act_psh.src");

// MERGE_LIST([["h'80000368", 872], ["h'035C8000", 32768], ["h'0384035C", 860], ["h'03800384", 900], ["h'00880380", 896], ["h'00000088", 136], ["h'EFFFFFFF", '_lbl_8C0211B0'], ["h'FFFEFF7F", '_lbl_8C0211B4'], ['_PlyInfo', '_lbl_8C0211B8']]);
INLINE_ASM(_bhCPM2_act_cro, 0x144, "asm/nonmatching/./player/_bhCPM2_act_cro.src");

INLINE_ASM(_bhCPM2_act_hsu, 0x574, "asm/nonmatching/./player/_bhCPM2_act_hsu.src");

INLINE_ASM(_bhCPM2_act_hsd, 0x568, "asm/nonmatching/./player/_bhCPM2_act_hsd.src");

INLINE_ASM(_bhCPM2_act_rpsh, 0x368, "asm/nonmatching/./player/_bhCPM2_act_rpsh.src");

// MERGE_LIST([["h'00880360", 864], ["h'04000088", 136], ["h'10000000", '_lbl_8C02218C'], ["h'00400000", '_lbl_8C022190'], ['_CallPlayerActionSe', '_lbl_8C022194'], ['_StartVibrationEx', '_lbl_8C022198'], ["h'0001B0B0", '_lbl_8C02219C'], ["h'EFFFFFFF", '_lbl_8C0221A0'], ["h'FFFF0000", '_lbl_8C0221A4'], ["h'FFFEFF7F", '_lbl_8C0221A8'], ["h'03680212", 530], ["h'035C0368", 872], ["h'036C035C", 860], ["h'0360036C", 876]]);
INLINE_ASM(_bhCPM1_act_atk, 0x1d0, "asm/nonmatching/./player/_bhCPM1_act_atk.src");

INLINE_ASM(_bhCPM2_act_suw, 0x4e4, "asm/nonmatching/./player/_bhCPM2_act_suw.src");

INLINE_ASM(_bhCPM2_act_wpn, 0xb94, "asm/nonmatching/./player/_bhCPM2_act_wpn.src");

INLINE_ASM(_bhCPM2_act_wre, 0x1f0, "asm/nonmatching/./player/_bhCPM2_act_wre.src");

// MERGE_LIST([["h'03E402E8", 744], ["h'4819999A", '_lbl_8C0235CC'], ["h'43B40000", '_lbl_8C0235D0'], ["h'0001B0B0", '_lbl_8C0235D4']]);
INLINE_ASM(_bhCPM2_act_atk, 0x14d4, "asm/nonmatching/./player/_bhCPM2_act_atk.src");

INLINE_ASM(_bhCPM2_act_rld, 0x56a, "asm/nonmatching/./player/_bhCPM2_act_rld.src");

// MERGE_LIST([["h'03EC0378", 888]]);
INLINE_ASM(_bhCPM2_act_knf, 0x116, "asm/nonmatching/./player/_bhCPM2_act_knf.src");

// MERGE_LIST([["h'FF7F0378", 888]]);
INLINE_ASM(_bhCPM0_damage, 0x2bc, "asm/nonmatching/./player/_bhCPM0_damage.src");

// MERGE_LIST([["h'0800036C", 876], ["h'00900800", 2048], ['_bhGetTransZ', '_lbl_8C0253D4'], ['_bhAddSpeed', '_lbl_8C0253D8'], ["h'01000000", '_lbl_8C0253DC'], ["h'00800000", '_lbl_8C0253E0'], ["h'FF7FFFFF", '_lbl_8C0253E4'], ["h'FFF7FFFF", '_lbl_8C0253E8']]);
INLINE_ASM(_bhCPM0_die, 0x5d4, "asm/nonmatching/./player/_bhCPM0_die.src");

INLINE_ASM(_bhCPM0_nage, 0xfc, "asm/nonmatching/./player/_bhCPM0_nage.src");

INLINE_ASM(_bhCPM0_enedam, 0xfc, "asm/nonmatching/./player/_bhCPM0_enedam.src");

INLINE_ASM(_bhCPM0_enedie, 0xfe, "asm/nonmatching/./player/_bhCPM0_enedie.src");

// MERGE_LIST([['_plp', '_lbl_8C025C40'], ['_sys', '_lbl_8C025C44'], ["h'C96FFFFF", '_lbl_8C025C48'], ["h'01000000", '_lbl_8C025C4C'], ["h'0002A6BC", '_lbl_8C025C5C'], ["h'01E002EC", 748], ["h'00800000", '_lbl_8C025C50'], ["h'02E801E0", 480], ["h'FF7F02E8", 744], ["h'FF7FFFFF", '_lbl_8C025C54'], ["h'0800FF7F", 65407], ["h'40000800", 2048], ["h'BFFF4000", 16384], ["h'FFF7FFFF", '_lbl_8C025C58'], ["h'0000BFFF", 49151]]);
INLINE_ASM(_bhCPM0_nothing, 0xbe, "asm/nonmatching/./player/_bhCPM0_nothing.src");

// MERGE_LIST([["h'0000C000", '_lbl_8C025CE0'], ["h'00010000", '_lbl_8C025CE4'], ["h'036800DA", 218], ["h'C0000368", 872]]);
INLINE_ASM(_func_8C025CD8, 0x10, "asm/nonmatching/./player/_func_8C025CD8.src");

INLINE_ASM(_bhControlPlayerHead, 0x712, "asm/nonmatching/./player/_bhControlPlayerHead.src");

// MERGE_LIST([["h'02D802EC", 748], ["h'011802D8", 728], ["h'5C710118", 280], ['_lbl_8C136AE4', '_lbl_8C0264A0']]);
INLINE_ASM(_bhLookNearEnemy, 0x10e, "asm/nonmatching/./player/_bhLookNearEnemy.src");

// MERGE_LIST([["h'01E002EC", 748], ["h'040001E0", 480], ["h'05780400", 1024]]);
INLINE_ASM(_bhSetHeadRotation, 0x414, "asm/nonmatching/./player/_bhSetHeadRotation.src");

INLINE_ASM(_bhCalcHair, 0x1be, "asm/nonmatching/./player/_bhCalcHair.src");

INLINE_ASM(_bhGetTransZ, 0x36, "asm/nonmatching/./player/_bhGetTransZ.src");

