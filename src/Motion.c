#include "main.h"
#include "Motion.h"

INLINE_ASM(_bhSetMotion, 0x1c2, "asm/nonmatching/./Motion/_bhSetMotion.src");

INLINE_ASM(_SetMtnNormal, 0x128, "asm/nonmatching/./Motion/_SetMtnNormal.src");

INLINE_ASM(_SetMtnNormalHokan, 0x26a, "asm/nonmatching/./Motion/_SetMtnNormalHokan.src");

INLINE_ASM(_SetMtnFast, 0x132, "asm/nonmatching/./Motion/_SetMtnFast.src");

INLINE_ASM(_SetMtnFastHokan, 0x316, "asm/nonmatching/./Motion/_SetMtnFastHokan.src");

INLINE_ASM(_SetMtnSlow, 0x1d0, "asm/nonmatching/./Motion/_SetMtnSlow.src");

INLINE_ASM(_SetMtnSlowHokan, 0x328, "asm/nonmatching/./Motion/_SetMtnSlowHokan.src");

void bhFixPosition(BH_PWORK* ewP, char* datP)
{
    NJS_POINT3 pos; 

    bhCalcFixOffset(ewP, datP, NULL, &pos);

    ewP->px -= pos.x;
    ewP->pz -= pos.z;
}

MERGE_POOL(_bhFixPosition);

INLINE_ASM(_bhCalcFixOffset, 0x13c, "asm/nonmatching/./Motion/_bhCalcFixOffset.src", void bhCalcFixOffset(BH_PWORK* ewP, char* datP, NJS_POINT3* offP, NJS_POINT3* rtnP));

INLINE_ASM(_bhGetObjMotion, 0xf2, "asm/nonmatching/./Motion/_bhGetObjMotion.src");

INLINE_ASM(_func_8C016650, 0xda, "asm/nonmatching/./Motion/_func_8C016650.src");

INLINE_ASM(_func_8C01672A, 0xf2, "asm/nonmatching/./Motion/_func_8C01672A.src");
