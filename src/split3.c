INLINE_ASM(_bhInitCamera, 0x74, "asm/nonmatching/./split3/_bhInitCamera.src");

INLINE_ASM(_bhControlCamera, 0x17c, "asm/nonmatching/./split3/_bhControlCamera.src");

INLINE_ASM(_bhMakeCameraVector, 0x5a, "asm/nonmatching/./split3/_bhMakeCameraVector.src");

// MERGE_LIST([['_lbl_8C13A510', '_lbl_8C0F3C80'], ['__quick_odd_mvn', '_lbl_8C0F3C84'], ['_njUnitMatrix', '_lbl_8C0F3C88'], ['_cam', '_lbl_8C0F3C8C'], ['_njRotateY', '_lbl_8C0F3C90'], ['_njRotateX', '_lbl_8C0F3C94'], ['_njRotateZ', '_lbl_8C0F3C98'], ['_njCalcVector', '_lbl_8C0F3C9C']]);
INLINE_ASM(_bhGetCameraPosition, 0x9e, "asm/nonmatching/./split3/_bhGetCameraPosition.src");

INLINE_ASM(_bhCheckCut, 0x384, "asm/nonmatching/./split3/_bhCheckCut.src");

INLINE_ASM(_bhCheckCutArea, 0xb4, "asm/nonmatching/./split3/_bhCheckCutArea.src");

INLINE_ASM(_bhCheckCutAreaInnerTriangle, 0xd2, "asm/nonmatching/./split3/_bhCheckCutAreaInnerTriangle.src");

INLINE_ASM(_bhCheckCutAttribute, 0x86, "asm/nonmatching/./split3/_bhCheckCutAttribute.src");

// MERGE_LIST([["h'00980080", 128], ["h'008002A8", 680], ["h'00C40098", 152]]);
INLINE_ASM(_bhSetCut, 0x300, "asm/nonmatching/./split3/_bhSetCut.src");

INLINE_ASM(_bhSetFixedCut, 0x1c0, "asm/nonmatching/./split3/_bhSetFixedCut.src");

// MERGE_LIST([["h'04000200", 512], ["h'02A80400", 1024]]);
INLINE_ASM(_bhSetRenderCut, 0x7e, "asm/nonmatching/./split3/_bhSetRenderCut.src");

// MERGE_LIST([['_rom', '_lbl_8C0F4808'], ["h'008C02A8", 680], ['_cam', '_lbl_8C0F480C'], ["h'00C4008C", 140]]);
INLINE_ASM(_bhSetHideObjLgt, 0xde, "asm/nonmatching/./split3/_bhSetHideObjLgt.src");

// MERGE_LIST([["h'008400E0", 224], ["h'00E00098", 152], ["h'00A40084", 132]]);
INLINE_ASM(_bhSetHideObject, 0x138, "asm/nonmatching/./split3/_bhSetHideObject.src");

// MERGE_LIST([["h'01A401AC", 428], ["h'02A801A4", 420]]);
INLINE_ASM(_bhInitActiveCamera, 0x95a, "asm/nonmatching/./split3/_bhInitActiveCamera.src");

// MERGE_LIST([["h'00C000BC", 188], ["h'400000C0", 192]]);
INLINE_ASM(_bhCheckNearAttrOffCutRange, 0x182, "asm/nonmatching/./split3/_bhCheckNearAttrOffCutRange.src");

INLINE_ASM(_bhControlActiveCamera, 0xa3c, "asm/nonmatching/./split3/_bhControlActiveCamera.src");

INLINE_ASM(_bhSetEventCamera, 0x260, "asm/nonmatching/./split3/_bhSetEventCamera.src");

INLINE_ASM(_bhSetEventFixedCut, 0x1a4, "asm/nonmatching/./split3/_bhSetEventFixedCut.src");

INLINE_ASM(_bhSetEventHideObjLgt, 0xbe, "asm/nonmatching/./split3/_bhSetEventHideObjLgt.src");

// MERGE_LIST([["h'01A401AC", 428], ["h'00E001A4", 420], ["h'00B400E0", 224], ["h'00A400B4", 180], ['_rom', '_lbl_8C0F63D8'], ['_bhCkFlg', '_lbl_8C0F63DC']]);
INLINE_ASM(_bhInitEventCamera, 0x38c, "asm/nonmatching/./split3/_bhInitEventCamera.src");

// MERGE_LIST([["h'00000080", 128]]);
INLINE_ASM(_bhControlEventCamera, 0x784, "asm/nonmatching/./split3/_bhControlEventCamera.src");

// MERGE_LIST([["h'800000E0", 224], ["h'4F000000", '_lbl_8C0F6F8C'], ["h'CF800000", '_lbl_8C0F6F90']]);
INLINE_ASM(_bhCheckEvtCamLockPosition, 0x3e4, "asm/nonmatching/./split3/_bhCheckEvtCamLockPosition.src");

INLINE_ASM(_bhGetEvtCamLockPosition, 0x1a6, "asm/nonmatching/./split3/_bhGetEvtCamLockPosition.src");

// MERGE_LIST([['_njCalcPoint', '_lbl_8C0F7480'], ["h'034002D8", 728], ["h'02A80340", 832]]);
INLINE_ASM(_bhControlPlEyeCamera, 0x464, "asm/nonmatching/./split3/_bhControlPlEyeCamera.src");

INLINE_ASM(_bhInitPlEyeCamera, 0x20a, "asm/nonmatching/./split3/_bhInitPlEyeCamera.src");

// MERGE_LIST([["h'008400E0", 224], ["h'01080084", 132], ["h'02D80108", 264], ["h'0002A5A8", '_lbl_8C0F7B30'], ["h'0001B148", '_lbl_8C0F7B34']]);
INLINE_ASM(_bhSetPlEyeCamera, 0x194, "asm/nonmatching/./split3/_bhSetPlEyeCamera.src");

// MERGE_LIST([["h'04100800", 2048], ["h'02D80410", 1040], ["h'016802D8", 728], ["h'00B60168", 360], ["h'008800B6", 182], ["h'00840088", 136], ["h'00C40084", 132], ['_njCalcPoint', '_lbl_8C0F7C74']]);
INLINE_ASM(_bhControlMonitorCamera, 0x4, "asm/nonmatching/./split3/_bhControlMonitorCamera.src");

INLINE_ASM(_bhCalcActiveYpos, 0x76, "asm/nonmatching/./split3/_bhCalcActiveYpos.src");

INLINE_ASM(_bhCalcActiveZang, 0x74, "asm/nonmatching/./split3/_bhCalcActiveZang.src");

// MERGE_LIST([['_cam', '_lbl_8C0F7DA8'], ["h'000000C4", 196]]);
INLINE_ASM(_bhCalcActivePers, 0xc4, "asm/nonmatching/./split3/_bhCalcActivePers.src");

