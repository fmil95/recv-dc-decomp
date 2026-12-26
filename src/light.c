#include "main.h"
#include "light.h"

void bhInitLight()
{
    LGT_WORK* lp;
    int i;

    lp = rom->lgtp;

    for (i = 0; i < rom->lgt_n; i++, lp++) 
    {
        if (i < 4)
        {
            lp->flg &= ~0x2;
        }

        lp->mode = 0;

        lp->ct0 = lp->ct1 = lp->ct2 = lp->ct3 = 0;

        lp->light = NULL;
    }
}

MERGE_POOL(_bhInitLight);

INLINE_ASM(_func_8C0F7E54, 0x38, "asm/nonmatching/./light/_func_8C0F7E54.src");

INLINE_ASM(_func_8C0F7E8C, 0x1ac, "asm/nonmatching/./light/_func_8C0F7E8C.src");

INLINE_ASM(_bhSetLightTab, 0x152, "asm/nonmatching/./light/_bhSetLightTab.src");

INLINE_ASM(_bhSetEasyDirLight, 0xe6, "asm/nonmatching/./light/_bhSetEasyDirLight.src");

INLINE_ASM(_bhControlLight, 0xeee, "asm/nonmatching/./light/_bhControlLight.src");

INLINE_ASM(_func_8C0F915E, 0x66c, "asm/nonmatching/./light/_func_8C0F915E.src");

INLINE_ASM(_bhSetLight, 0x228, "asm/nonmatching/./light/_bhSetLight.src");

INLINE_ASM(_bhSetHalfLight, 0x1cc, "asm/nonmatching/./light/_bhSetHalfLight.src");

void bhGetLightVector(int xr, int yr, int zr, NJS_VECTOR* vec) 
{
    NJS_VECTOR pos = { 0, 0, -1.0f };

    njUnitMatrix(NULL);

    njRotateZ(NULL, zr);
    njRotateY(NULL, yr);
    njRotateX(NULL, xr);

    njCalcPoint(NULL, &pos, vec);
}

MERGE_POOL(_bhGetLightVector);

INLINE_ASM(_func_8C0F9C08, 0x176, "asm/nonmatching/./light/_func_8C0F9C08.src");

INLINE_ASM(_func_8C0F9D7E, 0x102, "asm/nonmatching/./light/_func_8C0F9D7E.src");
