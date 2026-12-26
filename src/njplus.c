#include "main.h"
#include "njplus.h"

extern NP_WORK np;

void npPlusInit() 
{
    int i;
    int j;

    np.buff = njpmemp; 
    np.buff2 = njpmemp + 131072;

    np.bp = np.buff; 
    np.bp2 = np.buff2; 

    for (i = 0; i < 128; i++) 
    { 
        for (j = 0; j < 2; j++) 
        { 
            np.mxp[i][j] = (NJS_MATRIX*)np.bp; 

            np.bp += sizeof(NJS_MATRIX);  
        } 
    } 
}

MERGE_POOL(_npPlusInit);

INLINE_ASM(_npCollisionCheckCC, 0x3c0, "asm/nonmatching/./njplus/_npCollisionCheckCC.src");

INLINE_ASM(_npCollisionCheckCCEx, 0x53e, "asm/nonmatching/./njplus/_npCollisionCheckCCEx.src");

INLINE_ASM(_npCollisionCheckSC, 0x146, "asm/nonmatching/./njplus/_npCollisionCheckSC.src");

INLINE_ASM(_npDistanceP2C, 0x170, "asm/nonmatching/./njplus/_npDistanceP2C.src");

void func_8C011168()
{

}

INLINE_ASM(_func_8C01116C, 0x88, "asm/nonmatching/./njplus/_func_8C01116C.src");

INLINE_ASM(_func_8C0111F4, 0xbc, "asm/nonmatching/./njplus/_func_8C0111F4.src");

INLINE_ASM(_func_8C0112B0, 0xa0, "asm/nonmatching/./njplus/_func_8C0112B0.src");

INLINE_ASM(_func_8C011350, 0x23e, "asm/nonmatching/./njplus/_func_8C011350.src");

INLINE_ASM(_func_8C01158E, 0x14c, "asm/nonmatching/./njplus/_func_8C01158E.src");

INLINE_ASM(_func_8C0116DA, 0x2d6, "asm/nonmatching/./njplus/_func_8C0116DA.src");

INLINE_ASM(_func_8C0119B0, 0x19a, "asm/nonmatching/./njplus/_func_8C0119B0.src");

INLINE_ASM(_func_8C011B4A, 0x60, "asm/nonmatching/./njplus/_func_8C011B4A.src");

INLINE_ASM(_npDrawPlane, 0xbe, "asm/nonmatching/./njplus/_npDrawPlane.src");

INLINE_ASM(_func_8C011C68, 0xce, "asm/nonmatching/./njplus/_func_8C011C68.src");

INLINE_ASM(_func_8C011D36, 0x172, "asm/nonmatching/./njplus/_func_8C011D36.src");

INLINE_ASM(_func_8C011EA8, 0x2d0, "asm/nonmatching/./njplus/_func_8C011EA8.src");

INLINE_ASM(_func_8C012178, 0x4dc, "asm/nonmatching/./njplus/_func_8C012178.src");

INLINE_ASM(_func_8C012654, 0x6b8, "asm/nonmatching/./njplus/_func_8C012654.src");

INLINE_ASM(_func_8C012D0C, 0x54c, "asm/nonmatching/./njplus/_func_8C012D0C.src");

INLINE_ASM(_func_8C013258, 0xf0, "asm/nonmatching/./njplus/_func_8C013258.src");

INLINE_ASM(_func_8C013348, 0x110, "asm/nonmatching/./njplus/_func_8C013348.src");

void npPushMdlstr(NJS_CNK_OBJECT* objp, int obj_n)
{
    int i; 

    for (i = 0; i < obj_n; i++, objp++) 
    {
        if (objp->model != NULL) 
        {
            np.vlist[i] = objp->model->vlist;
        } 
    } 
}

MERGE_POOL(_npPushMdlstr);

void npPopMdlstr(NJS_CNK_OBJECT* objp, int obj_n)
{
    int i; 

    for (i = 0; i < obj_n; i++, objp++) 
    {
        if (objp->model != NULL) 
        {
            objp->model->vlist = np.vlist[i];
        } 
    } 
}

MERGE_POOL(_npPopMdlstr);

void npPushMdlstr2(NJS_CNK_OBJECT* objp, int obj_n)
{
    int i; 

    for (i = 0; i < obj_n; i++, objp++) 
    {
        if ((objp->model != NULL) && (!(objp->evalflags & 0x8))) 
        {
            np.mdlstr2[i].pos[0] = objp->pos[0];
            np.mdlstr2[i].pos[1] = objp->pos[1];
            np.mdlstr2[i].pos[2] = objp->pos[2];

            np.mdlstr2[i].vlist = objp->model->vlist;
            np.mdlstr2[i].plist = objp->model->plist;
        } 
    } 
}

MERGE_POOL(_npPushMdlstr2);

void npPopMdlstr2(NJS_CNK_OBJECT* objp, int obj_n)
{
    int i; 

    for (i = 0; i < obj_n; i++, objp++) 
    {
        if ((objp->model != NULL) && (!(objp->evalflags & 0x8))) 
        {
            objp->pos[0] = np.mdlstr2[i].pos[0];
            objp->pos[1] = np.mdlstr2[i].pos[1];
            objp->pos[2] = np.mdlstr2[i].pos[2];

            objp->model->vlist = np.mdlstr2[i].vlist;
            objp->model->plist = np.mdlstr2[i].plist;
        } 
    } 
}

MERGE_POOL(_npPopMdlstr2);

INLINE_ASM(_func_8C013598, 0x50, "asm/nonmatching/./njplus/_func_8C013598.src");

INLINE_ASM(_func_8C0135E8, 0x38, "asm/nonmatching/./njplus/_func_8C0135E8.src");

INLINE_ASM(_npCnkFlatOff, 0x82, "asm/nonmatching/./njplus/_npCnkFlatOff.src");

INLINE_ASM(_func_8C0136A2, 0x4a, "asm/nonmatching/./njplus/_func_8C0136A2.src");

INLINE_ASM(_func_8C0136EC, 0x40, "asm/nonmatching/./njplus/_func_8C0136EC.src");

INLINE_ASM(_npClrTranslate, 0x28, "asm/nonmatching/./njplus/_npClrTranslate.src");

void npSetMemory(unsigned char* memp, unsigned int size, char dat)
{
    while (size-- != 0) 
    {
        *memp++ = dat;
    }
}

MERGE_POOL(_npSetMemory);

void npSetMemoryL(unsigned int* memp, unsigned int size, int dat) 
{ 
    while (size-- != 0) 
    {
        *memp++ = dat;
    }
}

MERGE_POOL(_npSetMemoryL);

void npCopyMemory(unsigned char* dst, unsigned char* src, unsigned int size)
{
    while (size-- != 0)
    {
        *dst++ = *src++;
    }
}

MERGE_POOL(_npCopyMemory);

INLINE_ASM(_func_8C01378C, 0x4c, "asm/nonmatching/./njplus/_func_8C01378C.src");

INLINE_ASM(_npGetWHDSizeSub, 0xda, "asm/nonmatching/./njplus/_npGetWHDSizeSub.src", void npGetWHDSizeSub(NJS_CNK_OBJECT* objp, NJS_POINT3* whd));

void npGetWHDSize(NJS_CNK_OBJECT* objp, NJS_POINT3* whd) 
{
    whd->x = whd->y = whd->z = 0;

    njUnitMatrix(NULL);

    npGetWHDSizeSub(objp, whd);
}

MERGE_POOL(_npGetWHDSize);

void npSkinConvPreparation(NJS_CNK_OBJECT* objp)
{
    NJS_POINT3 ps = { 0 }; 
    int flg;      
    int mno;       
    int nb;       

    njPushMatrix(NULL);

    if (!(objp->evalflags & 0x20000000)) 
    {
        flg = *np.sknp++;

        if (flg != 0) 
        {
            if ((flg & 0x2)) 
            {
                mno = *np.sknp++;

                nb = *np.sknp++;

                np.cobj[mno] = objp;

                np.sktp[mno] = np.sknp;

                np.sknp += nb;
            } 
            else 
            {
                mno = *np.sknp++;
            }
        }

        njTranslate(NULL, objp->pos[0], objp->pos[1], objp->pos[2]);

        if ((flg & 0x2))
        {
            njCalcPoint(NULL, &ps, &np.op[mno]);
        }
    }

    if (objp->child != NULL)
    {
        npSkinConvPreparation(objp->child);
    }

    njPopMatrix(1);

    if (objp->sibling != NULL) 
    {
        npSkinConvPreparation(objp->sibling);
    }
}

MERGE_POOL(_npSkinConvPreparation);

INLINE_ASM(_npSkinConvSub, 0x168, "asm/nonmatching/./njplus/_npSkinConvSub.src", void npSkinConvSub(NJS_CNK_OBJECT* objp));

void npSkinConvMain(NJS_CNK_OBJECT* objp)
{
    njPushMatrix(NULL);

    if (!(objp->evalflags & 0x20000000)) 
    {
        npSkinConvSub(objp);

        np.obj_now++;
    }

    if (objp->child != NULL) 
    {
        npSkinConvMain(objp->child);
    }

    njPopMatrix(1);

    if (objp->sibling != NULL) 
    {
        npSkinConvMain(objp->sibling);
    }
}

MERGE_POOL(_npSkinConvMain);

void npSkinConvert(NJS_CNK_OBJECT* objp, int* sknp)
{
    np.sknp = sknp;

    njUnitMatrix(NULL);

    npSkinConvPreparation(objp);

    np.sknp = sknp;

    np.obj_now = 0;

    njUnitMatrix(NULL);

    npSkinConvMain(objp);
}

MERGE_POOL(_npSkinConvert);

INLINE_ASM(_npRetSkinConvMain, 0x17e, "asm/nonmatching/./njplus/_npRetSkinConvMain.src", void npRetSkinConvMain(NJS_CNK_OBJECT* objp));

void npRetSkinConvert(NJS_CNK_OBJECT* objp, int* sknp) 
{
    np.sknp = sknp;

    njUnitMatrix(NULL);

    npSkinConvPreparation(objp);

    np.sknp = sknp;

    np.obj_now = 0;

    njUnitMatrix(NULL);

    npRetSkinConvMain(objp);
}

MERGE_POOL(_npRetSkinConvert);

unsigned int npGetMatColor(NJS_CNK_OBJECT* objp, int obj_n)
{
    int i;
    unsigned int* pnt;

    for (i = 0; i < obj_n; i++, objp++) 
    {
        if ((objp->model != NULL) && (!(objp->evalflags & 0x8))) 
        {
            pnt = (unsigned int*)objp->model->plist;

            return *++pnt;
        }
    }

    return 0;
}

INLINE_ASM(_func_8C013DBC, 0x2a, "asm/nonmatching/./njplus/_func_8C013DBC.src");

INLINE_ASM(_npSetAllMatColor, 0x110, "asm/nonmatching/./njplus/_npSetAllMatColor.src");

INLINE_ASM(_npChangeMatAlphaColor, 0x2a, "asm/nonmatching/./njplus/_npChangeMatAlphaColor.src");

INLINE_ASM(_npSetAllMatAlphaColor, 0x9c, "asm/nonmatching/./njplus/_npSetAllMatAlphaColor.src");

INLINE_ASM(_npSetOffsetUV, 0xc0, "asm/nonmatching/./njplus/_npSetOffsetUV.src");

INLINE_ASM(_npCopyVlist, 0x2e, "asm/nonmatching/./njplus/_npCopyVlist.src");

void npCutSkin(BH_PWORK* epw, int prm1, int prm2, int prm3, float prm4, float prm5, float prm6) // parameters not present on DWARF
{

}

MERGE_POOL(_npCutSkin);

INLINE_ASM(_func_8C0140AE, 0x17a, "asm/nonmatching/./njplus/_func_8C0140AE.src");

INLINE_ASM(_npCalcSkin, 0x24e, "asm/nonmatching/./njplus/_npCalcSkin.src");

INLINE_ASM(_func_8C014476, 0x186, "asm/nonmatching/./njplus/_func_8C014476.src");

INLINE_ASM(_npCalcSkinFM, 0x258, "asm/nonmatching/./njplus/_npCalcSkinFM.src");

INLINE_ASM(_func_8C014854, 0x638, "asm/nonmatching/./njplus/_func_8C014854.src");
