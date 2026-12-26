#include "main.h"
#include "face.h"
#include "face_bh.h"
#include "pwksub.h"

void fmSetLipSyncParam(MASK_WORK* fm, PARAM_WORK* base, LIP_WORK* lip, unsigned int mask)
{
    float rate, level;

    if (lip->cnt >= lip->time)
    {
        lip->cnt -= lip->time;

        if (*lip->ptr == 0xFF)
        {
            lip->cur = 0;

            lip->flag = 0;
        }
        else
        {
            lip->cur = *lip->ptr++;

            lip->time = *lip->ptr++;

            if (*lip->ptr == 0xFF)
            {
                lip->next = 0;
            }
            else
            {
                lip->next = *lip->ptr;
            }
        }
    }

    if (((lip->time - lip->cnt) < 10) && (lip->flag != 0))
    {
        if (lip->time < 10)
        {
            rate = (float)lip->cnt / lip->time;
            level = lip->time / 10.0f;
        }
        else
        {
            rate = (10 - (lip->time - lip->cnt)) / 10.0f;
            level = 1.0f;
        }

        fmCnkSetInterParamLip(fm, &base[lip->cur], &base[lip->next], rate, level, mask);
    }
    else
    {
        fmCnkSetParamLip(fm, &base[lip->cur], mask);
    }

    if (lip->flag != 0)
    {
        lip->cnt += 2;
    }
}

MERGE_POOL(_fmSetLipSyncParam);

INLINE_ASM(__fmSetObjP, 0x94, "asm/nonmatching/./face_bh/__fmSetObjP.src");

NJS_CNK_OBJECT* _fmCnkSearchObject(MASK_WORK* fm, NJS_CNK_OBJECT* root, char id)
{
    NJS_CNK_OBJECT* obj; 
    NJS_CNK_OBJECT* stack[256]; 
    int sp; 
    int n; 
    int i;
    int dummy; 

    if (id == -1) 
    {
        return NULL;
    }

    obj = root;

    sp = 0;
    n = 0;

    while (obj != NULL)
    {
        if (obj->model != NULL)
        {
            if (n++ == id) 
            { 
                break;
            }
        }

        if (obj->sibling != NULL) 
        { 
            stack[sp++] = obj->sibling; 
        }

        dummy = 0;

        if (obj == fm->tangorg) 
        {
            dummy = 1;
        }

        if (obj == fm->toothsrc)
        { 
            dummy = 1;
        }

        for (i = 0; i < 9; i++)
        {
            if (obj == fm->eyesrc[i]) 
            {
                dummy = 1;
            }
        }

        if ((obj->child != NULL) && (dummy == 0))
        {
            obj = obj->child;
            continue;
        }

        if (sp != 0) 
        {
            obj = stack[--sp];
        }
        else 
        { 
            obj = NULL;
        }
    }

    return obj;
}

MERGE_POOL(__fmCnkSearchObject);

INLINE_ASM(__fmGetVChunkType, 0xd0, "asm/nonmatching/./face_bh/__fmGetVChunkType.src");

INLINE_ASM(__fmCnkSetFaceObject, 0x9e, "asm/nonmatching/./face_bh/__fmCnkSetFaceObject.src");

INLINE_ASM(__fmCnkSetEyeballObject, 0x1ca, "asm/nonmatching/./face_bh/__fmCnkSetEyeballObject.src");

INLINE_ASM(__fmCnkSetTangObject, 0x12e, "asm/nonmatching/./face_bh/__fmCnkSetTangObject.src");

void _fmCnkSetToothObject(MASK_WORK* fm, NJS_CNK_OBJECT* tooth)
{
    int i;

    if (tooth != NULL) 
    {
        njMemCopy(&fm->tooth, tooth, sizeof(NJS_CNK_OBJECT));

        fm->tooth.child = NULL;
        fm->tooth.sibling = tooth->child;

        tooth->child = &fm->tooth;

        tooth->evalflags |= 0xA0000008;

        tooth->evalflags &= ~0x10;
        tooth->evalflags &= ~0x2;

        for (i = 0; i < 3; i++)
        {
            fm->toothpos[i] = tooth->pos[i];
            fm->toothang[i] = tooth->ang[i];

            fm->tooth.pos[i] = 0;

            tooth->scl[i] = 1.0f;
            tooth->ang[i] = 0;
        }

        fm->toothsrc = tooth;
    }
}

MERGE_POOL(__fmCnkSetToothObject);

void _fmCnkSetJaw(MASK_WORK* fm, unsigned int v0, unsigned int v1)
{
    float *svp;
    float x;
    float y;
    float z;
    int ry;
    /* r20 */ int rz;
    /* r16 */ unsigned int vofs;
    /* r8 */ VLIST_WORK* vlist;

    svp = (float *)&fm->src->vlist[fm->vtop];

    x = svp[v1 * fm->vofs + 0] - svp[v0 * fm->vofs + 0];
    y = svp[v1 * fm->vofs + 1] - svp[v0 * fm->vofs + 1];
    z = svp[v1 * fm->vofs + 2] - svp[v0 * fm->vofs + 2];

    ry = njArcTan(y / x);

    rz = njArcTan(z / njSqrt(x * x + y * y));

    njUnitMatrix(&fm->jmat1);
    njRotateY(&fm->jmat1, -rz);
    njRotateZ(&fm->jmat1, -ry);
    njTranslate(&fm->jmat1, -svp[v0 * fm->vofs + 0], -svp[v0 * fm->vofs + 1], -svp[v0 * fm->vofs + 2]);

    njUnitMatrix(&fm->jmat2);
    njTranslate(&fm->jmat2, svp[v0 * fm->vofs + 0], svp[v0 * fm->vofs + 1], svp[v0 * fm->vofs + 2]);
    njRotateZ(&fm->jmat2, ry);
    njRotateY(&fm->jmat2, rz);

    if (fm->toothsrc)
    {
        fm->toothsrc->ang[1] = rz;
        fm->toothsrc->ang[2] = ry;
    }

    if (fm->tangorg)
    {
        fm->tangorg->ang[1] = rz;
        fm->tangorg->ang[2] = ry;
    }
}

MERGE_POOL(__fmCnkSetJaw);

INLINE_ASM(_fmCnkInitContext, 0x19e, "asm/nonmatching/./face_bh/_fmCnkInitContext.src");

INLINE_ASM(_func_8C1092D2, 0x196, "asm/nonmatching/./face_bh/_func_8C1092D2.src");

void fmCnkSetParam(MASK_WORK* fm, PARAM_WORK* param)
{
    njMemCopy(&fm->param, param, sizeof(PARAM_WORK));
}

MERGE_POOL(_fmCnkSetParam);

INLINE_ASM(_fmCnkSetParamLip, 0x7a, "asm/nonmatching/./face_bh/_fmCnkSetParamLip.src", void fmCnkSetParamLip(MASK_WORK* fm, PARAM_WORK* param, unsigned int flag));

INLINE_ASM(_func_8C1094F0, 0x28, "asm/nonmatching/./face_bh/_func_8C1094F0.src");

INLINE_ASM(_func_8C109518, 0xa, "asm/nonmatching/./face_bh/_func_8C109518.src");

INLINE_ASM(_func_8C109522, 0xe, "asm/nonmatching/./face_bh/_func_8C109522.src");

INLINE_ASM(_func_8C109530, 0x38, "asm/nonmatching/./face_bh/_func_8C109530.src");

INLINE_ASM(_fmCnkSetInterParam, 0x15a, "asm/nonmatching/./face_bh/_fmCnkSetInterParam.src");

INLINE_ASM(_fmCnkSetInterParamLip, 0x194, "asm/nonmatching/./face_bh/_fmCnkSetInterParamLip.src", void fmCnkSetInterParamLip(MASK_WORK* fm, PARAM_WORK* p1, PARAM_WORK* p2, float t, float lv, unsigned int mask));

INLINE_ASM(_fmCnkSetCurrentFrame, 0xd2, "asm/nonmatching/./face_bh/_fmCnkSetCurrentFrame.src");

unsigned int fmCnkGetLastFrame(MASK_WORK* fm)
{
    return fm->face[fm->fnum - 1].frame;
}

MERGE_POOL(_fmCnkGetLastFrame);

INLINE_ASM(_func_8C109942, 0x19a, "asm/nonmatching/./face_bh/_func_8C109942.src");

INLINE_ASM(_func_8C109ADC, 0x1c8, "asm/nonmatching/./face_bh/_func_8C109ADC.src");

INLINE_ASM(_func_8C109CA4, 0x19a, "asm/nonmatching/./face_bh/_func_8C109CA4.src");

INLINE_ASM(_func_8C109E3E, 0x122, "asm/nonmatching/./face_bh/_func_8C109E3E.src");

INLINE_ASM(__fmCnkCalcNormal, 0xd4, "asm/nonmatching/./face_bh/__fmCnkCalcNormal.src");

INLINE_ASM(_fmCnkCalcFace, 0x32, "asm/nonmatching/./face_bh/_fmCnkCalcFace.src");

INLINE_ASM(_fmCnkSetMode, 0x76, "asm/nonmatching/./face_bh/_fmCnkSetMode.src");
