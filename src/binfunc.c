#include "main.h"
#include "binfunc.h"

INLINE_ASM(_bhMlbBinRealize, 0xe0, "asm/nonmatching/./binfunc/_bhMlbBinRealize.src");

int bhBscBinRealize(NJS_MODEL* mdlP, unsigned int dat_off)
{
    NJS_MESHSET* mshP;
    unsigned int i;

    if ((mdlP->nbPoint & 0x80000000))
    {
        mdlP->nbPoint &= ~0x80000000;

        if ((int)mdlP->points != -1) 
        {
            mdlP->points = (NJS_POINT3*)((char*)mdlP->points + dat_off);
        }

        if ((int)mdlP->normals != -1) 
        {
            mdlP->normals = (NJS_VECTOR*)((char*)mdlP->normals + dat_off);
        }

        if ((int)mdlP->meshsets != -1) 
        {
            mshP = mdlP->meshsets = (NJS_MESHSET*)((char*)mdlP->meshsets + dat_off);
        }

        if ((int)mdlP->mats != -1)
        {
            mdlP->mats = (NJS_MATERIAL*)((char*)mdlP->mats + dat_off);
        }

        for (i = 0; i < mdlP->nbMeshset; i++, mshP++) 
        {
            if ((int)mshP->meshes != -1) 
            {
                mshP->meshes = (short*)((char*)mshP->meshes + dat_off);
            }

            if ((int)mshP->attrs != -1) 
            {
                mshP->attrs = (unsigned int*)((char*)mshP->attrs + dat_off);
            }
            else 
            {
                mshP->attrs = NULL;
            }

            if ((int)mshP->normals != -1)
            {
                mshP->normals = (NJS_VECTOR*)((char*)mshP->normals + dat_off);
            } 
            else
            {
                mshP->normals = NULL;
            }

            if ((int)mshP->vertcolor != -1) 
            {
                mshP->vertcolor = (NJS_COLOR*)((char*)mshP->vertcolor + dat_off);
            }
            else 
            {
                mshP->vertcolor = NULL;
            }

            if ((int)mshP->vertuv != -1) 
            {
                mshP->vertuv = (NJS_COLOR*)((char*)mshP->vertuv + dat_off);
            } 
            else
            {
                mshP->vertuv = NULL;
            }
        }
    }

    return 1;
}

MERGE_POOL(_bhBscBinRealize);

int bhCnkBinRealize(NJS_CNK_MODEL* mdlP, unsigned int dat_off)
{
    if (mdlP->r < 0) 
    {
        mdlP->r = -mdlP->r; 

        if ((int)mdlP->vlist != -1)
        { 
            mdlP->vlist = (int*)((char*)mdlP->vlist + dat_off); 
        }

        if ((int)mdlP->plist != -1)
        {
            mdlP->plist = (short*)((char*)mdlP->plist + dat_off); 
        }
    }

    return 1; 
}

MERGE_POOL(_bhCnkBinRealize);

INLINE_ASM(_bhMnbBinRealize, 0x76, "asm/nonmatching/./binfunc/_bhMnbBinRealize.src");
