#include "main.h"
#include "Motion.h"
#include "player.h"
#include "playpch.h"
#include "pwksub.h"
#include "weapon.h"

INLINE_ASM(_PlyPchInit, 0x20, "asm/nonmatching/./playpch/_PlyPchInit.src");

INLINE_ASM(_PlyPchMain, 0x33a, "asm/nonmatching/./playpch/_PlyPchMain.src");

INLINE_ASM(_MixSetToJointRot, 0x102, "asm/nonmatching/./playpch/_MixSetToJointRot.src");

INLINE_ASM(_GetOneObjectMotion, 0xb0, "asm/nonmatching/./playpch/_GetOneObjectMotion.src");

INLINE_ASM(_SetOneObjectMotion, 0x17c, "asm/nonmatching/./playpch/_SetOneObjectMotion.src");

INLINE_ASM(_bhSearchEnemy, 0x242, "asm/nonmatching/./playpch/_bhSearchEnemy.src");

INLINE_ASM(_SetLockOnDirection, 0x184, "asm/nonmatching/./playpch/_SetLockOnDirection.src");

INLINE_ASM(_bhCPM2_act_suw_pch, 0x2d2, "asm/nonmatching/./playpch/_bhCPM2_act_suw_pch.src");

void bhCPM2_act_wsc_pch()
{

}

MERGE_POOL(_bhCPM2_act_wsc_pch);

INLINE_ASM(_bhCPM2_act_atk_pch, 0xc44, "asm/nonmatching/./playpch/_bhCPM2_act_atk_pch.src");

INLINE_ASM(_CheckGunHit, 0x160, "asm/nonmatching/./playpch/_CheckGunHit.src");

INLINE_ASM(_func_8C0285D8, 0xbc, "asm/nonmatching/./playpch/_func_8C0285D8.src");

INLINE_ASM(_bhArmIkMdk, 0x240, "asm/nonmatching/./playpch/_bhArmIkMdk.src");
