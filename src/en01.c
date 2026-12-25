INLINE_ASM(_bhEne01_DmgCheckTypeDmmy, 0x4, "asm/nonmatching/./en01/_bhEne01_DmgCheckTypeDmmy.src");

INLINE_ASM(_bhEne01, 0x7e, "asm/nonmatching/./en01/_bhEne01.src");

INLINE_ASM(_bhEne01_MainLoop, 0xc6, "asm/nonmatching/./en01/_bhEne01_MainLoop.src");

// MERGE_LIST([["h'02E802E4", 740], ["h'100002E8", 744], ["h'023C1000", 4096], ["h'02D8023C", 572], ["h'01A002D8", 728], ["h'041001A0", 416], ["h'08000410", 1040], ["h'038E0800", 2048], ["h'0000038E", 910], ["h'80000000", '_lbl_8C042B48'], ["h'420C0000", '_lbl_8C042B4C'], ['_plp', '_lbl_8C042B50'], ['_bhEne01_RotNeck', '_lbl_8C042B54'], ["h'00008000", '_lbl_8C042B58'], ["h'041602E8", 744], ["h'00010000", '_lbl_8C042C7C']]);
INLINE_ASM(_bhEne01_Init, 0x7a0, "asm/nonmatching/./en01/_bhEne01_Init.src");

// MERGE_LIST([['_bhSetMotion', '_lbl_8C042814'], ["h'00880388", 904]]);
INLINE_ASM(_bhEne01_SetLinkEnemy, 0x64, "asm/nonmatching/./en01/_bhEne01_SetLinkEnemy.src");

// MERGE_LIST([["h'00840088", 136], ['_bhSetEnemy', '_lbl_8C042820'], ["h'02E40084", 132], ["h'02E002E4", 740], ["h'015802E0", 736], ["h'02D80158", 344], ["h'035C02D8", 728], ["h'02E8035C", 860], ['_rom', '_lbl_8C042818'], ['_lbl_8C144414', '_lbl_8C04281C']]);
INLINE_ASM(_bhEne01_Move, 0xf0, "asm/nonmatching/./en01/_bhEne01_Move.src");

INLINE_ASM(_bhEne01_Nage, 0x5a, "asm/nonmatching/./en01/_bhEne01_Nage.src");

// MERGE_LIST([["h'F7FF02E8", 744], ["h'FF7FF7FF", 63487], ["h'0000FF7F", 65407], ["h'80000000", '_lbl_8C0428F4'], ['_bhEne01_NageTypeB', '_lbl_8C0428F8'], ['_bhEne01_NageTypeW', '_lbl_8C0428FC']]);
INLINE_ASM(_bhEne01_Damage, 0x76, "asm/nonmatching/./en01/_bhEne01_Damage.src");

INLINE_ASM(_bhEne01_Die, 0xba, "asm/nonmatching/./en01/_bhEne01_Die.src");

// MERGE_LIST([["h'04000084", 132], ["h'00000400", 1024], ["h'80000000", '_lbl_8C042A04'], ['_bhEne01_DieTypeB', '_lbl_8C042A08'], ['_bhEne01_DieTypeW', '_lbl_8C042A18'], ["h'00FFFFFF", '_lbl_8C042A0C'], ["h'00010101", '_lbl_8C042A10'], ['_npSetAllMatColor', '_lbl_8C042A14'], ["h'F7FF02E8", 744], ["h'FF7FF7FF", 63487], ["h'02E4FF7F", 65407], ["h'008402E4", 740]]);
INLINE_ASM(_bhEne01_PlayerControl, 0x62, "asm/nonmatching/./en01/_bhEne01_PlayerControl.src");

INLINE_ASM(_bhEne01_SearchNeck, 0x16e, "asm/nonmatching/./en01/_bhEne01_SearchNeck.src");

// MERGE_LIST([["h'041602E8", 744], ["h'00010000", '_lbl_8C042C7C']]);
INLINE_ASM(_bhEne01_PlayerLink, 0x232, "asm/nonmatching/./en01/_bhEne01_PlayerLink.src");

INLINE_ASM(_bhEne01_CalcEnemy, 0x2ac, "asm/nonmatching/./en01/_bhEne01_CalcEnemy.src");

INLINE_ASM(_bhEne01_DmgCheck, 0x630, "asm/nonmatching/./en01/_bhEne01_DmgCheck.src");

INLINE_ASM(_bhEne01_DmgCheckType00, 0x5b6, "asm/nonmatching/./en01/_bhEne01_DmgCheckType00.src");

// MERGE_LIST([["h'041C0100", 256], ["h'056C041C", 1052], ["h'0564056C", 1388], ["h'02000564", 1380], ["h'02E80200", 512], ['_rand', '_lbl_8C043CB4'], ['__modls', '_lbl_8C043CB8']]);
INLINE_ASM(_bhEne01_CheckExpHead, 0xce, "asm/nonmatching/./en01/_bhEne01_CheckExpHead.src");

// MERGE_LIST([["h'03EC0564", 1380], ["h'052003EC", 1004], ["h'02EC0520", 1312]]);
INLINE_ASM(_bhEne01_DmgCheckType02, 0x60, "asm/nonmatching/./en01/_bhEne01_DmgCheckType02.src");

INLINE_ASM(_bhEne01_DamageAdd, 0x220, "asm/nonmatching/./en01/_bhEne01_DamageAdd.src");

INLINE_ASM(_func_8C043FA4, 0xf6, "asm/nonmatching/./en01/_func_8C043FA4.src");

// MERGE_LIST([["h'042002E8", 744], ["h'00800420", 1056], ["h'00840080", 128], ["h'00880084", 132], ["h'008C0088", 136], ["h'02EC008C", 140]]);
INLINE_ASM(_bhEne01_DmgModeJumpCheck, 0x208, "asm/nonmatching/./en01/_bhEne01_DmgModeJumpCheck.src");

// MERGE_LIST([["h'03900368", 872], ["h'03D40390", 912], ["h'02E403D4", 980], ["h'00008000", '_lbl_8C04430C'], ['_bhEne01_ZulzulCheck', '_lbl_8C044310'], ['__divls', '_lbl_8C044314'], ["h'038002E8", 744], ["h'80000380", 896], ["h'03848000", 32768], ["h'03680384", 900]]);
INLINE_ASM(_bhEne01_CollCheck, 0x1aa, "asm/nonmatching/./en01/_bhEne01_CollCheck.src");

// MERGE_LIST([["h'00880084", 132], ["h'00800088", 136], ['_sys', '_lbl_8C0444C8'], ['_bhCheckFloorEffect', '_lbl_8C0444CC'], ["h'00100000", '_lbl_8C0444D0'], ['_bhCheckWater', '_lbl_8C0444D4']]);
INLINE_ASM(_bhEne01_CollCheckPush, 0x270, "asm/nonmatching/./en01/_bhEne01_CollCheckPush.src");

// MERGE_LIST([["h'02E8DFFF", 57343], ["h'155502E8", 744], ["h'053C1555", 5461], ["h'0544053C", 1340], ["h'02EC0544", 1348], ["h'008802EC", 748], ["h'05780088", 136], ["h'771C0578", 1400], ['_njSin', '_lbl_8C044724'], ['_njCos', '_lbl_8C044728'], ["h'0001B130", '_lbl_8C04472C']]);
INLINE_ASM(_bhEne01_EnemyHitChk, 0x7c, "asm/nonmatching/./en01/_bhEne01_EnemyHitChk.src");

INLINE_ASM(_bhEne01_CollCheckWall, 0x746, "asm/nonmatching/./en01/_bhEne01_CollCheckWall.src");

// MERGE_LIST([["h'02D802E8", 744], ["h'00CA02D8", 728]]);
INLINE_ASM(_bhEne01_InitType00, 0x42, "asm/nonmatching/./en01/_bhEne01_InitType00.src");

INLINE_ASM(_bhEne01_InitType02, 0x64, "asm/nonmatching/./en01/_bhEne01_InitType02.src");

// MERGE_LIST([["h'02E8041C", 1052], ["h'00CB02E8", 744], ["h'036800CB", 203], ["h'02E40368", 872], ["h'00CA02E4", 740]]);
INLINE_ASM(_bhEne01_InitType06, 0x88, "asm/nonmatching/./en01/_bhEne01_InitType06.src");

// MERGE_LIST([['_bhEne01_GetWalkMotion', '_lbl_8C045004'], ["h'02E8041C", 1052], ["h'00CB02E8", 744], ["h'036800CB", 203], ["h'02E40368", 872], ["h'00CA02E4", 740]]);
INLINE_ASM(_bhEne01_InitType10, 0x60, "asm/nonmatching/./en01/_bhEne01_InitType10.src");

INLINE_ASM(_bhEne01_InitType11, 0x42, "asm/nonmatching/./en01/_bhEne01_InitType11.src");

// MERGE_LIST([["h'00CA02E8", 744], ["h'036800CA", 202], ['_bhEne01_GetWalkMotion', '_lbl_8C0450D4'], ["h'00D50368", 872]]);
INLINE_ASM(_bhEne01_InitType15, 0x8e, "asm/nonmatching/./en01/_bhEne01_InitType15.src");

INLINE_ASM(_bhEne01_EneSearch, 0x16e, "asm/nonmatching/./en01/_bhEne01_EneSearch.src");

// MERGE_LIST([["h'FBFF02E8", 744], ["h'0400FBFF", 64511]]);
INLINE_ASM(_bhEne01_Brain00, 0x15c, "asm/nonmatching/./en01/_bhEne01_Brain00.src");

// MERGE_LIST([['_bhEne01_KaidanCheck', '_lbl_8C045440'], ["h'00200000", '_lbl_8C045444'], ["h'00400000", '_lbl_8C045448'], ['_bhClrUseKaidanFlag', '_lbl_8C04544C'], ["h'FBFF02E8", 744], ["h'0400FBFF", 64511], ['_bhCheckRoute', '_lbl_8C04543C']]);
INLINE_ASM(_bhEne01_Brain02, 0xae, "asm/nonmatching/./en01/_bhEne01_Brain02.src");

INLINE_ASM(_bhEne01_ActionModeCheck, 0x47c, "asm/nonmatching/./en01/_bhEne01_ActionModeCheck.src");

// MERGE_LIST([["h'041C02E8", 744], ["h'4000041C", 1052], ["h'60004000", 16384], ["h'00006000", 24576], ['_plp', '_lbl_8C04590C'], ['_ikou3', '_lbl_8C045910'], ["h'20000000", '_lbl_8C045914'], ["h'41700000", '_lbl_8C045918']]);
INLINE_ASM(_bhEne01_MVType00, 0x96, "asm/nonmatching/./en01/_bhEne01_MVType00.src");

// MERGE_LIST([["h'02EC02E8", 744], ["h'DFFFFFFF", '_lbl_8C0459A4'], ['_lbl_8C1468E4', '_lbl_8C0459A8']]);
INLINE_ASM(_bhEne01_MVType02, 0x100, "asm/nonmatching/./en01/_bhEne01_MVType02.src");

// MERGE_LIST([['_lbl_8C14690C', '_lbl_8C045AC0'], ["h'0AAA02E8", 744], ["h'02EC0AAA", 2730], ["h'DFFFFFFF", '_lbl_8C045AB0'], ["h'40B00000", '_lbl_8C045AB4'], ['_bhEne01_EatCheck', '_lbl_8C045AB8'], ["h'00010004", '_lbl_8C045ABC']]);
INLINE_ASM(_bhEne01_MV00, 0x228, "asm/nonmatching/./en01/_bhEne01_MV00.src");

// MERGE_LIST([["h'471C02E8", 744], ["h'03E0471C", 18204], ["h'00B403E0", 992], ["h'02EC00B4", 180], ["h'01011317", '_lbl_8C045D28'], ['_bhEne01_SePlay', '_lbl_8C045D2C'], ['__modls', '_lbl_8C045D30']]);
INLINE_ASM(_bhEne01_MV01, 0x3ec, "asm/nonmatching/./en01/_bhEne01_MV01.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'02E80412", 1042], ["h'00C803D4", 980], ["h'03E000C8", 200], ["h'00B403E0", 992], ["h'02EC00B4", 180], ['_bhEne_CheckDirWall', '_lbl_8C0460C8'], ['_ikou', '_lbl_8C0460CC'], ["h'01011317", '_lbl_8C0460D0'], ['_bhEne01_SePlay', '_lbl_8C0460D4'], ['__modls', '_lbl_8C0460D8']]);
INLINE_ASM(_bhEne01_MV02, 0x5da, "asm/nonmatching/./en01/_bhEne01_MV02.src");

INLINE_ASM(_bhEne01_MV03, 0x234, "asm/nonmatching/./en01/_bhEne01_MV03.src");

// MERGE_LIST([['_ikou3', '_lbl_8C046904'], ["h'41200000", '_lbl_8C046908'], ['_plp', '_lbl_8C04690C'], ["h'041C02E8", 744], ["h'02E81000", 4096], ["h'02EC041C", 1052]]);
INLINE_ASM(_bhEne01_MV04, 0xba8, "asm/nonmatching/./en01/_bhEne01_MV04.src");

// MERGE_LIST([["h'02E800FF", 255], ["h'03D802E8", 744], ["h'03D403D8", 984], ["h'036803D4", 980], ["h'03800368", 872], ["h'00800380", 896], ["h'02EC0080", 128], ['_bhEne_ChgMtn', '_lbl_8C04747C'], ["h'00040000", '_lbl_8C047480'], ['_rand', '_lbl_8C047484'], ['__modls', '_lbl_8C047488'], ["h'00100000", '_lbl_8C04748C'], ["h'FFDBFDBF", '_lbl_8C047490']]);
INLINE_ASM(_bhEne01_MV05, 0x340, "asm/nonmatching/./en01/_bhEne01_MV05.src");

INLINE_ASM(_bhEne01_MV06, 0xf8, "asm/nonmatching/./en01/_bhEne01_MV06.src");

// MERGE_LIST([["h'00040000", '_lbl_8C0478A0'], ['_rand', '_lbl_8C0478A4'], ["h'02E802EC", 748], ["h'00F902E8", 744], ['__modls', '_lbl_8C0478A8'], ["h'03D400F9", 249], ["h'038E03D4", 980], ['_plp', '_lbl_8C0478AC'], ["h'11C7038E", 910], ['_ikou3', '_lbl_8C0478B0'], ["h'000011C7", 4551], ["h'00010004", '_lbl_8C0478BC'], ["h'002D0000", '_lbl_8C047894'], ["h'40B00000", '_lbl_8C0478B4'], ['_bhEne_ChgMtn', '_lbl_8C047898'], ["h'FCFFFFFF", '_lbl_8C04789C'], ['_bhEne01_EatCheck', '_lbl_8C0478B8']]);
INLINE_ASM(_bhEne01_MV07, 0x178, "asm/nonmatching/./en01/_bhEne01_MV07.src");

INLINE_ASM(_bhEne01_MV08, 0x670, "asm/nonmatching/./en01/_bhEne01_MV08.src");

INLINE_ASM(_bhEne01_MV09, 0x15e, "asm/nonmatching/./en01/_bhEne01_MV09.src");

// MERGE_LIST([["h'02EC03D4", 980]]);
INLINE_ASM(_bhEne01_MV10, 0xf6, "asm/nonmatching/./en01/_bhEne01_MV10.src");

INLINE_ASM(_bhEne01_MV11, 0x1d8, "asm/nonmatching/./en01/_bhEne01_MV11.src");

// MERGE_LIST([["h'040002E8", 744], ["h'03DC0400", 1024], ["h'02EC03DC", 988], ["h'40A00000", '_lbl_8C0484A0'], ['_njSin', '_lbl_8C0484A4'], ['_njCos', '_lbl_8C0484A8'], ["h'3F000000", '_lbl_8C0484AC'], ['_en01_PersonalType', '_lbl_8C0484B0']]);
INLINE_ASM(_bhEne01_MV12, 0xdc, "asm/nonmatching/./en01/_bhEne01_MV12.src");

// MERGE_LIST([["h'FEFFFFFF", '_lbl_8C0485E0'], ["h'02000000", '_lbl_8C0485E4'], ['_lbl_8C1441FC', '_lbl_8C0485E8'], ["h'00E802E8", 744], ["h'020000E8", 232], ["h'04120200", 512], ["h'04000412", 1042], ["h'02EC0400", 1024], ['_bhEne_ChgMtn', '_lbl_8C0485DC']]);
INLINE_ASM(_bhEne01_MV14, 0xda, "asm/nonmatching/./en01/_bhEne01_MV14.src");

// MERGE_LIST([["h'00ED02E8", 744], ["h'02EC00ED", 237]]);
INLINE_ASM(_bhEne01_MV15, 0x2ec, "asm/nonmatching/./en01/_bhEne01_MV15.src");

// MERGE_LIST([["h'036C041C", 1052], ["h'02E8036C", 876], ["h'00D502E8", 744], ["h'03D400D5", 213], ["h'038003D4", 980], ["h'02EC0380", 896], ["h'00040000", '_lbl_8C048954'], ["h'02000000", '_lbl_8C048958']]);
INLINE_ASM(_bhEne01_MV16, 0x104, "asm/nonmatching/./en01/_bhEne01_MV16.src");

// MERGE_LIST([['_plp', '_lbl_8C048A80'], ['_ikou3', '_lbl_8C048A84'], ["h'FDFFFFFF", '_lbl_8C048A88'], ["h'01000000", '_lbl_8C048A8C'], ["h'038E02D8", 728], ["h'02E8038E", 910], ["h'02000000", '_lbl_8C048A90'], ["h'013602E8", 744], ["h'FCFFFFFF", '_lbl_8C048A94'], ["h'01370136", 310], ["h'40000137", 311]]);
INLINE_ASM(_bhEne01_NGType00, 0x7e, "asm/nonmatching/./en01/_bhEne01_NGType00.src");

INLINE_ASM(_bhEne01_NG00, 0x930, "asm/nonmatching/./en01/_bhEne01_NG00.src");

INLINE_ASM(_bhEne01_NG01, 0x4be, "asm/nonmatching/./en01/_bhEne01_NG01.src");

// MERGE_LIST([['_bhAddSpeed', '_lbl_8C049900'], ["h'3F000000", '_lbl_8C0498F8'], ["h'00008000", '_lbl_8C0498FC'], ["h'039003D4", 980], ["h'02E80390", 912], ["h'036C02E8", 744], ["h'0368036C", 876], ["h'03800368", 872], ["h'041C0380", 896], ["h'02EC041C", 1052]]);
INLINE_ASM(_bhEne01_NG02, 0x3b6, "asm/nonmatching/./en01/_bhEne01_NG02.src");

INLINE_ASM(_bhEne01_PlyDG00, 0x7b6, "asm/nonmatching/./en01/_bhEne01_PlyDG00.src");

// MERGE_LIST([["h'008802EC", 748], ["h'03EC0088", 136], ["h'036003EC", 1004], ["h'02E80360", 864], ["h'400002E8", 744], ["h'0001B0B0", '_lbl_8C04A45C'], ["h'FFF5BF7F", '_lbl_8C04A460']]);
INLINE_ASM(_bhEne01_PlyDG01, 0x5a4, "asm/nonmatching/./en01/_bhEne01_PlyDG01.src");

// MERGE_LIST([["h'03680084", 132], ["h'02E80368", 872], ["h'041602E8", 744], ["h'036C0416", 1046], ["h'0402036C", 876], ["h'03D40402", 1026], ["h'022203D4", 980], ["h'03900222", 546], ["h'63020390", 912], ['_bhEne_PlayerSePlay', '_lbl_8C04A9D4']]);
INLINE_ASM(_bhEne01_EnemyPushChk, 0x2a0, "asm/nonmatching/./en01/_bhEne01_EnemyPushChk.src");

// MERGE_LIST([["h'02E8DFFF", 57343], ["h'02EC02E8", 744], ["h'400002EC", 748], ["h'053C4000", 16384], ["h'0544053C", 1340], ["h'02000544", 1348], ["h'05780200", 512], ["h'46800578", 1400], ['_bhDGCdirCheck', '_lbl_8C04AC60'], ['_njSin', '_lbl_8C04AC64'], ['_njCos', '_lbl_8C04AC68'], ['_sys', '_lbl_8C04AC6C'], ["h'0001B130", '_lbl_8C04AC70']]);
INLINE_ASM(_bhEne01_DGType00, 0x3a, "asm/nonmatching/./en01/_bhEne01_DGType00.src");

INLINE_ASM(_bhEne01_DGType02, 0x12, "asm/nonmatching/./en01/_bhEne01_DGType02.src");

// MERGE_LIST([['_lbl_8C1469E0', '_lbl_8C04AD98']]);
INLINE_ASM(_bhEne01_DG00, 0xc8, "asm/nonmatching/./en01/_bhEne01_DG00.src");

// MERGE_LIST([["h'FCFFFFFF", '_lbl_8C04ADA0'], ["h'00040000", '_lbl_8C04ADA4'], ["h'02E802EC", 748], ["h'200002E8", 744], ["h'00DC2000", 8192], ["h'00DD00DC", 220], ["h'036800DD", 221], ["h'00DA0368", 872], ['_bhEne_ChgMtn', '_lbl_8C04AD9C']]);
INLINE_ASM(_bhEne01_DG01, 0x12c, "asm/nonmatching/./en01/_bhEne01_DG01.src");

// MERGE_LIST([['_ikou3', '_lbl_8C04AEE0'], ["h'FDFF6000", 24576], ["h'02ECFDFF", 65023], ["h'41700000", '_lbl_8C04AEDC'], ['_bhEne_ChgMtn', '_lbl_8C04AECC'], ['_plp', '_lbl_8C04AED8'], ["h'FCFFFFFF", '_lbl_8C04AED0'], ["h'00040000", '_lbl_8C04AED4'], ["h'02E800DB", 219], ["h'036C02E8", 744], ["h'0368036C", 876], ["h'60000368", 872]]);
INLINE_ASM(_bhEne01_DG02, 0x1c8, "asm/nonmatching/./en01/_bhEne01_DG02.src");

// MERGE_LIST([["h'FDFF02E8", 744], ["h'02ECFDFF", 65023]]);
INLINE_ASM(_bhEne01_DG03, 0x486, "asm/nonmatching/./en01/_bhEne01_DG03.src");

INLINE_ASM(_bhEne01_DG04, 0x6ac, "asm/nonmatching/./en01/_bhEne01_DG04.src");

// MERGE_LIST([["h'014302E8", 744], ["h'03800368", 872], ["h'02EC0380", 896], ["h'03680143", 323], ["h'01000000", '_lbl_8C04BBAC']]);
INLINE_ASM(_bhEne01_DG05, 0x118, "asm/nonmatching/./en01/_bhEne01_DG05.src");

// MERGE_LIST([["h'04DC02E8", 744], ["h'00100000", '_lbl_8C04BCE0'], ["h'04C304DC", 1244], ["h'008804C3", 1219], ["h'041C0088", 136], ["h'0368041C", 1052], ["h'03800368", 872], ["h'02EC0380", 896], ["h'00230000", '_lbl_8C04BCD0'], ['_bhEne_ChgMtn', '_lbl_8C04BCD4'], ["h'FCFFFFFF", '_lbl_8C04BCD8'], ["h'40000000", '_lbl_8C04BCDC']]);
INLINE_ASM(_bhEne01_DG06, 0x236, "asm/nonmatching/./en01/_bhEne01_DG06.src");

// MERGE_LIST([["h'00020000", '_lbl_8C04BF04'], ["h'00010004", '_lbl_8C04BF08'], ["h'400002E8", 744], ["h'011E4000", 16384], ["h'03D4011E", 286], ["h'02EC03D4", 980]]);
INLINE_ASM(_bhEne01_DG07, 0x3fa, "asm/nonmatching/./en01/_bhEne01_DG07.src");

INLINE_ASM(_bhEne01_DG08, 0x502, "asm/nonmatching/./en01/_bhEne01_DG08.src");

// MERGE_LIST([["h'02E80368", 872], ["h'038002E8", 744], ["h'041C0380", 896], ["h'02EC041C", 1052], ["h'FFBFFFFF", '_lbl_8C04C844'], ['_bhClrUseKaidanFlag', '_lbl_8C04C848'], ["h'00040000", '_lbl_8C04C84C']]);
INLINE_ASM(_bhEne01_DG09, 0x1f6, "asm/nonmatching/./en01/_bhEne01_DG09.src");

// MERGE_LIST([["h'02E80096", 150], ["h'015E02E8", 744], ["h'04DC015E", 350], ["h'04C304DC", 1244], ["h'036804C3", 1219], ["h'041C0368", 872], ["h'0380041C", 1052], ["h'02EC0380", 896], ["h'40000000", '_lbl_8C04CA1C']]);
INLINE_ASM(_bhEne01_DG10, 0x230, "asm/nonmatching/./en01/_bhEne01_DG10.src");

// MERGE_LIST([["h'02EC0380", 896], ["h'00040000", '_lbl_8C04CC28'], ["h'036802E8", 744], ["h'03800368", 872]]);
INLINE_ASM(_bhEne01_DG11, 0x122, "asm/nonmatching/./en01/_bhEne01_DG11.src");

// MERGE_LIST([["h'036C0368", 872], ["h'00E1036C", 876], ["h'00E300E1", 225], ["h'02E800E3", 227], ["h'038002E8", 744], ["h'02EC0380", 896], ['_bhEne_ChgMtn', '_lbl_8C04CD54'], ["h'00040000", '_lbl_8C04CD5C'], ["h'FCFFFFFF", '_lbl_8C04CD58']]);
INLINE_ASM(_bhEne01_DG14, 0x466, "asm/nonmatching/./en01/_bhEne01_DG14.src");

INLINE_ASM(_bhEne01_DG15, 0xc0, "asm/nonmatching/./en01/_bhEne01_DG15.src");

// MERGE_LIST([['_lbl_8C1444C0', '_lbl_8C04D2A0'], ['_bhEne_ChgMtn', '_lbl_8C04D2A4'], ["h'02E802EC", 748], ["h'00A002E8", 744], ["h'FCFFFFFF", '_lbl_8C04D2A8'], ["h'010000A0", 160], ["h'00040000", '_lbl_8C04D2AC'], ["h'04120100", 256], ["h'03D40412", 1042], ['_rand', '_lbl_8C04D2B0'], ["h'03D803D4", 980], ["h'200003D8", 984], ['__modls', '_lbl_8C04D2B4']]);
INLINE_ASM(_bhEne01_DG16, 0x204, "asm/nonmatching/./en01/_bhEne01_DG16.src");

// MERGE_LIST([["h'03800368", 872], ["h'02E80380", 896], ["h'02EC02E8", 744], ['_bhEne01_FlyingCap', '_lbl_8C04D4C8'], ["h'00040000", '_lbl_8C04D4CC']]);
INLINE_ASM(_bhEne01_DDType00, 0x12, "asm/nonmatching/./en01/_bhEne01_DDType00.src");

// MERGE_LIST([['_bhEne01_DieMode2W', '_lbl_8C04D4D0']]);
INLINE_ASM(_bhEne01_DDType02, 0x12, "asm/nonmatching/./en01/_bhEne01_DDType02.src");

// MERGE_LIST([['_bhEne01_DieMode2W', '_lbl_8C04D4D0']]);
INLINE_ASM(_bhEne01_DD00, 0x446, "asm/nonmatching/./en01/_bhEne01_DD00.src");

// MERGE_LIST([["h'02E803D4", 980], ["h'009402E8", 744], ["h'03C80094", 148], ["h'038003C8", 968], ["h'02EC0380", 896], ["h'39D1B717", '_lbl_8C04D8C4'], ["h'3F000000", '_lbl_8C04D8C8'], ["h'BD23D70A", '_lbl_8C04D8CC']]);
INLINE_ASM(_bhEne01_DD01, 0x78, "asm/nonmatching/./en01/_bhEne01_DD01.src");

// MERGE_LIST([['_en01_BldTbl', '_lbl_8C04D960'], ['_bhSetBloodPoolLnk', '_lbl_8C04D964'], ["h'00000088", 136], ["h'00100000", '_lbl_8C04D95C']]);
INLINE_ASM(_bhEne01_DD02, 0x252, "asm/nonmatching/./en01/_bhEne01_DD02.src");

// MERGE_LIST([["h'03D402E8", 744], ["h'009403D4", 980], ["h'03C80094", 148], ["h'02EC03C8", 968], ["h'3F000000", '_lbl_8C04DC18'], ["h'BD23D70A", '_lbl_8C04DC1C']]);
INLINE_ASM(_bhEne01_DD03, 0x48, "asm/nonmatching/./en01/_bhEne01_DD03.src");

// MERGE_LIST([["h'C2C80000", '_lbl_8C04DC20'], ["h'013D02EC", 748]]);
INLINE_ASM(_bhEne01_ChgWalkMtn, 0x168, "asm/nonmatching/./en01/_bhEne01_ChgWalkMtn.src");

// MERGE_LIST([["h'FCFFFFFF", '_lbl_8C04DD60'], ["h'00040000", '_lbl_8C04DD64'], ["h'00C80368", 872], ["h'00F000C8", 200], ["h'00F100F0", 240], ["h'02E800F1", 241], ["h'009402E8", 744], ["h'036C0094", 148], ["h'02E4036C", 876], ['_bhGetFrameNum', '_lbl_8C04DD58'], ['_bhEne_ChgMtn', '_lbl_8C04DD5C']]);
INLINE_ASM(_bhEne01_SetMtn, 0x3e4, "asm/nonmatching/./en01/_bhEne01_SetMtn.src");

// MERGE_LIST([["h'034C0084", 132], ["h'02E4034C", 844]]);
INLINE_ASM(_bhEne01_CheckMtnTbl, 0x428, "asm/nonmatching/./en01/_bhEne01_CheckMtnTbl.src");

INLINE_ASM(_bhEne01_KamiEffect, 0x98, "asm/nonmatching/./en01/_bhEne01_KamiEffect.src");

INLINE_ASM(_bhEne01_WaterEffect, 0x1de, "asm/nonmatching/./en01/_bhEne01_WaterEffect.src");

INLINE_ASM(_func_8C04E79A, 0x136, "asm/nonmatching/./en01/_func_8C04E79A.src");

INLINE_ASM(_bhEne01_NeckBloodEffect2, 0x238, "asm/nonmatching/./en01/_bhEne01_NeckBloodEffect2.src");

INLINE_ASM(_bhEne01_ExpHeadEffect, 0xe8, "asm/nonmatching/./en01/_bhEne01_ExpHeadEffect.src");

INLINE_ASM(_bhEne01_ExpHeadEffect2, 0xe4, "asm/nonmatching/./en01/_bhEne01_ExpHeadEffect2.src");

INLINE_ASM(_func_8C04ECD4, 0x240, "asm/nonmatching/./en01/_func_8C04ECD4.src");

// MERGE_LIST([["h'03C804DC", 1244], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'200003D0", 976], ["h'10002000", 8192], ['_njAddVector', '_lbl_8C04EFC0'], ['_eff', '_lbl_8C04EFC4'], ["h'00010000", '_lbl_8C04EFC8']]);
INLINE_ASM(_bhEne01_NikuhenEffect, 0xc8, "asm/nonmatching/./en01/_bhEne01_NikuhenEffect.src");

INLINE_ASM(_func_8C04EFDC, 0x298, "asm/nonmatching/./en01/_func_8C04EFDC.src");

INLINE_ASM(_func_8C04F274, 0x2f8, "asm/nonmatching/./en01/_func_8C04F274.src");

INLINE_ASM(_func_8C04F56C, 0x448, "asm/nonmatching/./en01/_func_8C04F56C.src");

INLINE_ASM(_bhEne01_PoisonEffect, 0x11c, "asm/nonmatching/./en01/_bhEne01_PoisonEffect.src");

INLINE_ASM(_bhEne01_LinkFireEffect, 0x204, "asm/nonmatching/./en01/_bhEne01_LinkFireEffect.src");

INLINE_ASM(_bhEne01_ChgTextID, 0xca, "asm/nonmatching/./en01/_bhEne01_ChgTextID.src");

INLINE_ASM(_bhEne01_SePlay, 0xb0, "asm/nonmatching/./en01/_bhEne01_SePlay.src");

// MERGE_LIST([["h'00100000", '_lbl_8C04FE80'], ["h'008802E8", 744], ["h'23030088", 136], ["h'0001130E", '_lbl_8C04FE84'], ["h'00002303", 8963], ["h'00010000", '_lbl_8C04FE68'], ["h'0001130F", '_lbl_8C04FE88'], ['_RequestEnemySe', '_lbl_8C04FE8C'], ['_lbl_8C146DEC', '_lbl_8C04FE6C'], ['_sys', '_lbl_8C04FE70'], ["h'0001B134", '_lbl_8C04FE74'], ['_ChechPlayEnemySe', '_lbl_8C04FE78'], ['_rand', '_lbl_8C04FE7C']]);
INLINE_ASM(_bhEne01_GetWalkMotion, 0xae, "asm/nonmatching/./en01/_bhEne01_GetWalkMotion.src");

// MERGE_LIST([["h'02E80578", 1400], ["h'00A002E8", 744], ["h'B13000A0", 160], ["h'0001B130", '_lbl_8C04FF4C'], ['_rand', '_lbl_8C04FF50'], ['__modls', '_lbl_8C04FF54']]);
INLINE_ASM(_bhEne01_FastCheck, 0x42, "asm/nonmatching/./en01/_bhEne01_FastCheck.src");

// MERGE_LIST([['_ene', '_lbl_8C04FF58'], ['_sys', '_lbl_8C04FF5C'], ["h'02E80578", 1400], ["h'0001B130", '_lbl_8C04FF4C']]);
INLINE_ASM(_bhEne01_CmnFlgCheck, 0x6c, "asm/nonmatching/./en01/_bhEne01_CmnFlgCheck.src");

// MERGE_LIST([["h'057802E8", 744], ["h'00800578", 1400], ["h'0001B130", '_lbl_8C05000C']]);
INLINE_ASM(_bhEne01_FastWalkCheck, 0x6e, "asm/nonmatching/./en01/_bhEne01_FastWalkCheck.src");

INLINE_ASM(_bhEne01_ZulzulCheck, 0x11e, "asm/nonmatching/./en01/_bhEne01_ZulzulCheck.src");

// MERGE_LIST([['_njSin', '_lbl_8C050160'], ["h'00010000", '_lbl_8C050180'], ['_njCos', '_lbl_8C050164'], ["h'3FC00000", '_lbl_8C050184'], ['_bhCollisionCheckLine', '_lbl_8C050168'], ['_bhGetHitCollisionNormal', '_lbl_8C05016C'], ['_atan2f', '_lbl_8C050170'], ["h'47800000", '_lbl_8C050174'], ["h'40C90FD8", '_lbl_8C050178'], ["h'00008000", '_lbl_8C05017C'], ["h'40A00000", '_lbl_8C05015C']]);
INLINE_ASM(_bhEne01_GakeotiCheck, 0x92, "asm/nonmatching/./en01/_bhEne01_GakeotiCheck.src");

// MERGE_LIST([["h'20001800", 6144], ['_kaidan_ang', '_lbl_8C050270'], ['_njSin', '_lbl_8C050274'], ['_njCos', '_lbl_8C050278'], ['_bhEne_AngleCheck', '_lbl_8C05027C']]);
INLINE_ASM(_bhEne01_DansaCheck, 0x84, "asm/nonmatching/./en01/_bhEne01_DansaCheck.src");

// MERGE_LIST([['_bhEne_EnemyAtariCheck', '_lbl_8C050280'], ["h'0000E000", '_lbl_8C050284'], ["h'00842000", 8192], ['_kaidan_ang', '_lbl_8C050270'], ['_njSin', '_lbl_8C050274'], ['_njCos', '_lbl_8C050278']]);
INLINE_ASM(_bhEne01_PoisonCheck, 0x1fc, "asm/nonmatching/./en01/_bhEne01_PoisonCheck.src");

// MERGE_LIST([["h'41500000", '_lbl_8C050508'], ["h'41200000", '_lbl_8C05050C'], ['_bhCollisionCheckLine', '_lbl_8C050510'], ["h'008802E8", 744]]);
INLINE_ASM(_bhEne01_EatCheck, 0x1c8, "asm/nonmatching/./en01/_bhEne01_EatCheck.src");

INLINE_ASM(_bhEne01_WormCheck, 0x18e, "asm/nonmatching/./en01/_bhEne01_WormCheck.src");

// MERGE_LIST([["h'057802E8", 744], ["h'20000578", 1400], ["h'40002000", 8192], ["h'00884000", 16384], ["h'041C0088", 136], ["h'0000041C", 1052], ["h'00400000", '_lbl_8C0507CC'], ["h'0001B130", '_lbl_8C0507D0'], ["h'41200000", '_lbl_8C0507D4'], ["h'41700000", '_lbl_8C0507D8'], ['_plp', '_lbl_8C0507DC'], ['_ikou3', '_lbl_8C0507E0'], ["h'80000000", '_lbl_8C0507E4']]);
INLINE_ASM(_bhEne01_KaidanCheck, 0x112, "asm/nonmatching/./en01/_bhEne01_KaidanCheck.src");

INLINE_ASM(_func_8C0508B0, 0x266, "asm/nonmatching/./en01/_func_8C0508B0.src");

// MERGE_LIST([["h'053C02E8", 744], ["h'02D8053C", 1340], ["h'03E002D8", 728], ["h'03C803E0", 992], ["h'03CC03C8", 968], ["h'03D003CC", 972], ["h'008803D0", 976], ['_njUnitVector', '_lbl_8C050B54'], ['_lbl_8C04EFDC', '_lbl_8C050B58'], ["h'43FA0000", '_lbl_8C050B5C']]);
INLINE_ASM(_func_8C050B16, 0x80, "asm/nonmatching/./en01/_func_8C050B16.src");

// MERGE_LIST([['_lbl_8C04F274', '_lbl_8C050C44'], ["h'008C02E8", 744], ["h'1305008C", 140], ["h'02D81305", 4869]]);
INLINE_ASM(_bhEne01_CutHead, 0xc, "asm/nonmatching/./en01/_bhEne01_CutHead.src");

// MERGE_LIST([["h'008C02E8", 744]]);
INLINE_ASM(_bhEne01_FlyingCap, 0xae, "asm/nonmatching/./en01/_bhEne01_FlyingCap.src");

