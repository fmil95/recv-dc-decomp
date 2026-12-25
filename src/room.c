INLINE_ASM(_bhInitRoom, 0xc, "asm/nonmatching/./room/_bhInitRoom.src");

// MERGE_LIST([['_npSetMemory', '_lbl_8C0FD480'], ["h'11F803EC", 1004], ['_rom', '_lbl_8C0FD47C']]);
INLINE_ASM(_bhInitReadRDT, 0x2c, "asm/nonmatching/./room/_bhInitReadRDT.src");

// MERGE_LIST([['_sys', '_lbl_8C0FD484'], ['_bhInitRoomChangeSystem', '_lbl_8C0FD488'], ['_bhInitCamera', '_lbl_8C0FD48C'], ['_bhInitEnemy', '_lbl_8C0FD490'], ['_bhClearEffect', '_lbl_8C0FD494']]);
INLINE_ASM(_bhSetRDT, 0x6f8, "asm/nonmatching/./room/_bhSetRDT.src");

INLINE_ASM(_bhFinishRoom, 0x658, "asm/nonmatching/./room/_bhFinishRoom.src");

// MERGE_LIST([['_bhInitRoomChangePlayer', '_lbl_8C0FE200'], ["h'08B40800", 2048], ["h'008608B4", 2228], ["h'08B50086", 134], ["h'008808B5", 2229], ["h'08B60088", 136], ["h'008708B6", 2230], ["h'08B70087", 135], ["h'018008B7", 2231], ["h'01580180", 384]]);
INLINE_ASM(_bhSetEneMdl, 0x21c, "asm/nonmatching/./room/_bhSetEneMdl.src");

INLINE_ASM(_bhSetEneMtn, 0x90, "asm/nonmatching/./room/_bhSetEneMtn.src");

// MERGE_LIST([["h'3000035C", 860], ["h'11F43000", 12288], ['_sys', '_lbl_8C0FE48C'], ["h'0001B17C", '_lbl_8C0FE490'], ['_npSetMemory', '_lbl_8C0FE494'], ["h'0001B1D0", '_lbl_8C0FE498'], ['_bhMnbBinRealize', '_lbl_8C0FE49C']]);
INLINE_ASM(_bhSetRoomMtn, 0x94, "asm/nonmatching/./room/_bhSetRoomMtn.src");

INLINE_ASM(_bhSetObjMdl, 0x88, "asm/nonmatching/./room/_bhSetObjMdl.src");

// MERGE_LIST([['_npSkinConvert', '_lbl_8C0FE5E0'], ["h'00980158", 344], ["h'01640098", 152], ["h'02D80164", 356], ["h'009402D8", 728], ['_bhSetObject', '_lbl_8C0FE5D4'], ['_npSetMemory', '_lbl_8C0FE5D8'], ['_bhMlbBinRealize', '_lbl_8C0FE5DC']]);
INLINE_ASM(_bhSetItmMdl, 0x42, "asm/nonmatching/./room/_bhSetItmMdl.src");

// MERGE_LIST([['_bhSetItem', '_lbl_8C0FE5E4'], ["h'00980158", 344], ["h'009402D8", 728], ['_npSetMemory', '_lbl_8C0FE5D8'], ['_bhMlbBinRealize', '_lbl_8C0FE5DC']]);
INLINE_ASM(_bhSetEffectTable, 0x8a, "asm/nonmatching/./room/_bhSetEffectTable.src");

INLINE_ASM(_bhSetEffectLink, 0x1a2, "asm/nonmatching/./room/_bhSetEffectLink.src");

// MERGE_LIST([["h'04DC0094", 148], ["h'FF7F04DC", 1244], ["h'02E4FF7F", 65407], ["h'02E002E4", 740], ["h'034002E0", 736], ["h'02D80340", 832], ["h'020002D8", 728], ["h'0001ED3C", '_lbl_8C0FE7CC'], ['_eff', '_lbl_8C0FE7D0'], ['_njCalcPoint', '_lbl_8C0FE7D4']]);
INLINE_ASM(_bhSetDoorDemo, 0x118, "asm/nonmatching/./room/_bhSetDoorDemo.src");

// MERGE_LIST([["h'FFBFFDFF", '_lbl_8C0FE8E0'], ["h'FFF7FFFF", '_lbl_8C0FE8F8'], ["h'0002A688", '_lbl_8C0FE8E4'], ["h'0002A693", '_lbl_8C0FE8E8'], ["h'00800000", '_lbl_8C0FE8EC'], ["h'01000000", '_lbl_8C0FE8F0'], ["h'00880200", 512], ["h'FF7F0088", 136], ["h'FF7FFFFF", '_lbl_8C0FE8F4'], ["h'0000FF7F", 65407], ["h'80010000", '_lbl_8C0FE8DC'], ['_plp', '_lbl_8C0FE8D8']]);
INLINE_ASM(_bhStartDoorDemo, 0x19e, "asm/nonmatching/./room/_bhStartDoorDemo.src");

INLINE_ASM(_func_8C0FEA50, 0x58, "asm/nonmatching/./room/_func_8C0FEA50.src");

// MERGE_LIST([['_sys', '_lbl_8C0FEB80'], ["h'008A0100", 256], ['_rom', '_lbl_8C0FEB84'], ["h'0001B17C", '_lbl_8C0FEB88'], ['_bhPushAllTexture', '_lbl_8C0FEB8C'], ['_bhChangeHWSetting', '_lbl_8C0FEB90'], ['_bhPopAllTexture', '_lbl_8C0FEB94']]);
INLINE_ASM(_bhPushGameData, 0x100, "asm/nonmatching/./room/_bhPushGameData.src");

INLINE_ASM(_bhPopGameData, 0xa8, "asm/nonmatching/./room/_bhPopGameData.src");

