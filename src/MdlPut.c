#include "main.h"
#include "MdlPut.h"
#include "njplus.h"

INLINE_ASM(_bhPutModel, 0x30c, "asm/nonmatching/./MdlPut/_bhPutModel.src");

static void EasyMultiDrawTreeCnk(BH_PWORK* ewP, NJS_CNK_OBJECT* objP, O_WORK* owP, int obj_num)
{
    for ( ; obj_num > 0; obj_num--, objP++, owP++) 
    {
        njPushMatrix(cam.mtx);

        if (!(objP->evalflags & 0x80000000))
        {
            njMultiMatrix(NULL, &owP->mtx);
        } 
        else 
        {
            njTranslate(NULL, ewP->px, ewP->py, ewP->pz);
        }

        if ((objP->model != NULL) && (!(objP->evalflags & 0x8)))
        {
            njCnkEasyMultiDrawModel(objP->model);
        }

        njPopMatrixEx();
    } 
}

MERGE_POOL(_EasyMultiDrawTreeCnk);

static void SimpleMultiDrawTreeCnk(BH_PWORK* ewP, NJS_CNK_OBJECT* objP, O_WORK* owP, int obj_num)
{
    for ( ; obj_num > 0; obj_num--, objP++, owP++) 
    {
        njPushMatrix(cam.mtx);

        if (!(objP->evalflags & 0x80000000))
        {
            njMultiMatrix(NULL, &owP->mtx);
        } 
        else 
        {
            njTranslate(NULL, ewP->px, ewP->py, ewP->pz);
        }

        if ((objP->model != NULL) && (!(objP->evalflags & 0x8)))
        {
            njCnkSimpleMultiDrawModel(objP->model);
        }

        njPopMatrixEx();
    } 
}

MERGE_POOL(_SimpleMultiDrawTreeCnk);

static void EasyDrawTreeCnk(BH_PWORK* ewP, NJS_CNK_OBJECT* objP, O_WORK* owP, int obj_num)
{
    for ( ; obj_num > 0; obj_num--, objP++, owP++) 
    {
        njPushMatrix(cam.mtx);

        if (!(objP->evalflags & 0x80000000))
        {
            njMultiMatrix(NULL, &owP->mtx);
        } 
        else 
        {
            njTranslate(NULL, ewP->px, ewP->py, ewP->pz);
        }

        if ((objP->model != NULL) && (!(objP->evalflags & 0x8)))
        {
            njCnkEasyDrawModel(objP->model);
        }

        njPopMatrixEx();
    } 
}

MERGE_POOL(_EasyDrawTreeCnk);

static void SimpleDrawTreeCnk(BH_PWORK* ewP, NJS_CNK_OBJECT* objP, O_WORK* owP, int obj_num)
{
    for ( ; obj_num > 0; obj_num--, objP++, owP++) 
    {
        njPushMatrix(cam.mtx);

        if (!(objP->evalflags & 0x80000000))
        {
            njMultiMatrix(NULL, &owP->mtx);
        } 
        else 
        {
            njTranslate(NULL, ewP->px, ewP->py, ewP->pz);
        }

        if ((objP->model != NULL) && (!(objP->evalflags & 0x8)))
        {
            njCnkSimpleDrawModel(objP->model);
        }

        njPopMatrixEx();
    } 
}

MERGE_POOL(_SimpleDrawTreeCnk);

INLINE_ASM(_bhCalcModel, 0x178, "asm/nonmatching/./MdlPut/_bhCalcModel.src");
