INLINE_ASM(_bhInitDoor, 0x54, "asm/nonmatching/./door/_bhInitDoor.src");

// MERGE_LIST([['_npSetMemory', '_lbl_8C1179E0'], ['_sys', '_lbl_8C1179E4'], ["h'0001B1C0", '_lbl_8C1179E8'], ['_lbl_8C13D604', '_lbl_8C1179F8'], ["h'0002A68C", '_lbl_8C1179EC'], ['_lbl_8C13D5F8', '_lbl_8C1179F0'], ['__quick_odd_mvn', '_lbl_8C1179F4'], ["h'011801F4", 500], ["h'010C0118", 280], ["h'8270010C", 268], ['_DoorWrk', '_lbl_8C1179DC']]);
INLINE_ASM(_bhReadDoorData, 0x11c, "asm/nonmatching/./door/_bhReadDoorData.src");

INLINE_ASM(_bhSetDoor, 0x1fa, "asm/nonmatching/./door/_bhSetDoor.src");

// MERGE_LIST([["h'1000000F", '_lbl_8C117D00'], ["h'10000000", '_lbl_8C117D04'], ['_lbl_8C13D5F4', '_lbl_8C117D08'], ['_lbl_8C13D610', '_lbl_8C117D0C'], ["h'40000000", '_lbl_8C117CF8'], ["h'20000000", '_lbl_8C117CFC'], ["h'00BC0C00", 3072], ["h'200000BC", 188], ["h'DFFF2000", 8192], ["h'0190DFFF", 57343], ["h'00C80190", 400]]);
INLINE_ASM(_bhExitDoor, 0x36, "asm/nonmatching/./door/_bhExitDoor.src");

// MERGE_LIST([['_BHD_ASPECT_Y', '_lbl_8C117D20'], ['_BHD_ASPECT_X', '_lbl_8C117D24'], ['_njSetAspect', '_lbl_8C117D28'], ['_njReleaseTexture', '_lbl_8C117D2C'], ['_DoorWrk', '_lbl_8C117D10'], ["h'018000C8", 200], ["h'C69C4000", '_lbl_8C117D14'], ["h'C0000000", '_lbl_8C117D18'], ['_njClipZ', '_lbl_8C117D1C']]);
INLINE_ASM(_AnalyzeDoor, 0x5c, "asm/nonmatching/./door/_AnalyzeDoor.src");

INLINE_ASM(_bhControlDoor, 0x2ae, "asm/nonmatching/./door/_bhControlDoor.src");

// MERGE_LIST([["h'80000103", '_lbl_8C118074'], ["h'FF0FFFFF", '_lbl_8C118078']]);
INLINE_ASM(_ControlSoundTiming, 0x4a, "asm/nonmatching/./door/_ControlSoundTiming.src");

// MERGE_LIST([['_SendSoundCommand', '_lbl_8C11807C'], ["h'010001A8", 424]]);
INLINE_ASM(_SetSoundTiming, 0x18, "asm/nonmatching/./door/_SetSoundTiming.src");

// MERGE_LIST([['_lbl_8C13D624', '_lbl_8C118080'], ["h'010001A8", 424]]);
INLINE_ASM(_FadeProc1, 0x122, "asm/nonmatching/./door/_FadeProc1.src");

// MERGE_LIST([['_CompareFloat', '_lbl_8C1181A0'], ["h'FEFF0200", 512], ["h'FDFFFEFF", 65279], ["h'9762FDFF", 65023]]);
INLINE_ASM(_ViewProc1, 0x166, "asm/nonmatching/./door/_ViewProc1.src");

INLINE_ASM(_ViewProc2, 0x164, "asm/nonmatching/./door/_ViewProc2.src");

INLINE_ASM(_ViewProc3, 0x1ea, "asm/nonmatching/./door/_ViewProc3.src");

INLINE_ASM(_ViewProc4, 0x7c, "asm/nonmatching/./door/_ViewProc4.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C1186F8'], ["h'01004000", 16384], ['_lbl_8C13D5A4', '_lbl_8C1186FC']]);
INLINE_ASM(_ViewProc5, 0x13a, "asm/nonmatching/./door/_ViewProc5.src");

// MERGE_LIST([["h'4000FEFF", 65279], ['_CompareFloat', '_lbl_8C1187F4'], ['__quick_odd_mvn', '_lbl_8C1187F8'], ['_lbl_8C13D5A4', '_lbl_8C1187FC']]);
INLINE_ASM(_ViewProc6, 0x1fa, "asm/nonmatching/./door/_ViewProc6.src");

// MERGE_LIST([['_lbl_8C13D5A4', '_lbl_8C118A8C']]);
INLINE_ASM(_ViewProc7, 0x68, "asm/nonmatching/./door/_ViewProc7.src");

// MERGE_LIST([["h'00D00084", 132], ["h'00008000", '_lbl_8C118A90'], ["h'10004000", 16384], ["h'00801000", 4096], ["h'00840080", 128]]);
INLINE_ASM(_DoorProc1, 0x2b4, "asm/nonmatching/./door/_DoorProc1.src");

// MERGE_LIST([["h'00A000EC", 236], ["h'100000A0", 160], ["h'00B41000", 4096], ["h'02000000", '_lbl_8C118D24']]);
INLINE_ASM(_DoorProc2, 0x1ae, "asm/nonmatching/./door/_DoorProc2.src");

INLINE_ASM(_DoorProc3, 0x200, "asm/nonmatching/./door/_DoorProc3.src");

// MERGE_LIST([["h'01000000", '_lbl_8C1190E0'], ["h'02000000", '_lbl_8C1190E4'], ["h'00E000A4", 164], ["h'00E800E0", 224], ["h'00AC00E8", 232], ["h'00A000AC", 172], ["h'100000A0", 160], ["h'00D01000", 4096], ["h'00010000", '_lbl_8C1190DC']]);
INLINE_ASM(_DoorProc4, 0x136, "asm/nonmatching/./door/_DoorProc4.src");

// MERGE_LIST([["h'00E800A4", 164], ["h'009C00E8", 232], ["h'00A0009C", 156], ["h'008800A0", 160], ["h'00D00088", 136], ["h'00010000", '_lbl_8C119218'], ["h'00200000", '_lbl_8C11920C'], ['_njCos', '_lbl_8C119210'], ["h'3E4CCCCD", '_lbl_8C119214']]);
INLINE_ASM(_DoorProc5, 0x160, "asm/nonmatching/./door/_DoorProc5.src");

// MERGE_LIST([["h'00400000", '_lbl_8C119344'], ["h'00080000", '_lbl_8C119348'], ["h'01000000", '_lbl_8C11934C'], ["h'00020000", '_lbl_8C119350'], ["h'02000000", '_lbl_8C119354'], ["h'00040000", '_lbl_8C119358'], ["h'00EC00A4", 164], ["h'00A000EC", 236], ["h'00D000A0", 160]]);
INLINE_ASM(_DoorProc6, 0x5a, "asm/nonmatching/./door/_DoorProc6.src");

// MERGE_LIST([["h'00A0009C", 156], ["h'00D000A0", 160], ["h'009C4000", 16384]]);
INLINE_ASM(_DoorProc7, 0x2b4, "asm/nonmatching/./door/_DoorProc7.src");

// MERGE_LIST([["h'00A400A0", 160], ["h'00EC00A4", 164], ["h'100000EC", 236], ["h'01081000", 4096], ["h'02000000", '_lbl_8C1196A8']]);
INLINE_ASM(_LightProc1, 0x78, "asm/nonmatching/./door/_LightProc1.src");

INLINE_ASM(_LightProc2, 0x6c, "asm/nonmatching/./door/_LightProc2.src");

// MERGE_LIST([["h'60430118", 280], ["h'40000108", 264], ["h'00F44000", 16384], ["h'010C00F4", 244], ["h'0118010C", 268]]);
INLINE_ASM(_CompareSint32, 0x4a, "asm/nonmatching/./door/_CompareSint32.src");

INLINE_ASM(_CompareFloat, 0x40, "asm/nonmatching/./door/_CompareFloat.src");

INLINE_ASM(_VectorMove, 0x5e, "asm/nonmatching/./door/_VectorMove.src");

// MERGE_LIST([['_lcmat', '_lbl_8C119968'], ['_njUnitMatrix', '_lbl_8C11996C'], ['__quick_odd_mvn', '_lbl_8C119970'], ['_njRotateY', '_lbl_8C119974'], ['_njRotateX', '_lbl_8C119978'], ['_njTranslate', '_lbl_8C11997C']]);
INLINE_ASM(_LightSubAmb, 0x62, "asm/nonmatching/./door/_LightSubAmb.src");

// MERGE_LIST([['__quick_odd_mvn', '_lbl_8C119970'], ['_njAddVector', '_lbl_8C119980'], ["h'3ECCCCCD", '_lbl_8C119984'], ['_njCnkSetEasyMultiAmbient', '_lbl_8C119988']]);
INLINE_ASM(_LightSubPnt, 0x8a, "asm/nonmatching/./door/_LightSubPnt.src");

// MERGE_LIST([['_njAddVector', '_lbl_8C119980'], ['_lbl_8C19D6D8', '_lbl_8C11998C'], ['__quick_odd_mvn', '_lbl_8C119970'], ['_lbl_8C19D688', '_lbl_8C119990'], ['_lbl_8C19D70A', '_lbl_8C119994'], ['_njCnkSetEasyMultiLightSwitch', '_lbl_8C119998']]);
INLINE_ASM(_ryExcuteFade, 0xd4, "asm/nonmatching/./door/_ryExcuteFade.src");

INLINE_ASM(_PuruProc1, 0xac, "asm/nonmatching/./door/_PuruProc1.src");

// MERGE_LIST([["h'019801A0", 416], ["h'01940198", 408], ["h'019C0194", 404], ["h'01A4019C", 412], ['_lbl_8C13D650', '_lbl_8C119A8C'], ['_CallSystemSe', '_lbl_8C119A90'], ['_StartVibrationEx', '_lbl_8C119A94']]);
INLINE_ASM(_DokiProcLgt, 0x8c, "asm/nonmatching/./door/_DokiProcLgt.src");

