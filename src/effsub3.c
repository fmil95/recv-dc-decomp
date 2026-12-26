#include "main.h"
#include "effsub3.h"
#include "hitchk.h"
#include "hitchkl.h"
#include "njplus.h"

extern const NJS_PLANE pln;
extern NJS_TEXTURE_VTX VtxBuf[4];

INLINE_ASM(_AllocOwork, 0x5e, "asm/nonmatching/./effsub3/_AllocOwork.src");

O_WRK* AllocOworkOne()
{
    O_WRK* oP;
    int o_no;

    o_no = 512;

    oP = eff;

    for ( ; o_no > 0; o_no--, oP++) 
    {
        if (!(oP->flg & 0x3))
        {
            npSetMemory((unsigned char*)oP, sizeof(*oP), 0);

            oP->flg = 0x2;

            return oP;
        }
    }

    return NULL;
}

MERGE_POOL(_AllocOworkOne);

INLINE_ASM(_bhClrEff_RY, 0x54, "asm/nonmatching/./effsub3/_bhClrEff_RY.src");

INLINE_ASM(_bhSetBloodPoolLnk, 0x1a4, "asm/nonmatching/./effsub3/_bhSetBloodPoolLnk.src");

INLINE_ASM(_bhEff300, 0x3bc, "asm/nonmatching/./effsub3/_bhEff300.src");

INLINE_ASM(_bhEff301, 0x9f8, "asm/nonmatching/./effsub3/_bhEff301.src");

INLINE_ASM(_bhSetEffParticle, 0x1f0, "asm/nonmatching/./effsub3/_bhSetEffParticle.src");

INLINE_ASM(_bhSetEffParticleMk2, 0x1e4, "asm/nonmatching/./effsub3/_bhSetEffParticleMk2.src");

INLINE_ASM(_bhEff302, 0x588, "asm/nonmatching/./effsub3/_bhEff302.src");

INLINE_ASM(_bhEff_PtclSpriteDrawB, 0xda, "asm/nonmatching/./effsub3/_bhEff_PtclSpriteDrawB.src");

INLINE_ASM(_func_8C0D6AB2, 0x18a, "asm/nonmatching/./effsub3/_func_8C0D6AB2.src");

INLINE_ASM(_bhEff303, 0x250, "asm/nonmatching/./effsub3/_bhEff303.src");

static int bhCheckCamWall2D(NJS_POINT3* srcP, NJS_POINT3* vctP, NJS_POINT3* rtnP, float rng_x, float rng_y)
{
    NJS_LINE lne;
    njCalcPoint(cam.mtx, srcP, (NJS_POINT3*)&lne.px);
    njCalcVector(cam.mtx, vctP, (NJS_VECTOR*)&lne.vx);

    if ((njInnerProduct((NJS_VECTOR*)&pln.vx, (NJS_VECTOR*)&lne.vx) < 0.0f) && (!njDistanceL2PL(&lne, &pln, rtnP)))
    {
        if (((-rng_x < rtnP->x) && (rtnP->x < rng_x)) )
        {
            if ( ((-rng_y < rtnP->y) && (rtnP->y < rng_y)))
            {
                rtnP->z = njDistanceP2P((NJS_POINT3*)&lne.px, rtnP);

                rtnP->x = 320.0f + (320.0f * (rtnP->x / rng_x));
                rtnP->y = 240.0f + (240.0f * (rtnP->y / rng_y));

                return 1;
            }
        }
    }

    return 0;
}

MERGE_POOL(_bhCheckCamWall2D);

INLINE_ASM(_rySetShadow, 0x10c, "asm/nonmatching/./effsub3/_rySetShadow.src");

INLINE_ASM(_bhEff304, 0x20a, "asm/nonmatching/./effsub3/_bhEff304.src");

INLINE_ASM(_bhEff305, 0x3ae, "asm/nonmatching/./effsub3/_bhEff305.src");

INLINE_ASM(_bhEff306, 0x35c, "asm/nonmatching/./effsub3/_bhEff306.src");

OR_WORK* bhSetRapEff(int eff_no, void* datP, int lng_siz)
{
    OR_WORK* orP;

    if ((orP = (OR_WORK*)AllocOworkOne()) != NULL) 
    {
        orP->flg = 1;

        orP->id = eff_no;

        if (datP != NULL) 
        {
            njMemCopy4(&orP->free4, datP, lng_siz);
        }
    }

    return orP;
}

MERGE_POOL(_bhSetRapEff);

INLINE_ASM(_bhEff307, 0x3b0, "asm/nonmatching/./effsub3/_bhEff307.src");

INLINE_ASM(_bhEff307Drw, 0x21c, "asm/nonmatching/./effsub3/_bhEff307Drw.src");

INLINE_ASM(_bhSetEffGunSpark, 0x88, "asm/nonmatching/./effsub3/_bhSetEffGunSpark.src");

INLINE_ASM(_bhSetEffSpark, 0xe2, "asm/nonmatching/./effsub3/_bhSetEffSpark.src");

INLINE_ASM(_bhEff308, 0x470, "asm/nonmatching/./effsub3/_bhEff308.src");

INLINE_ASM(_bhEff308Drw, 0xa8, "asm/nonmatching/./effsub3/_bhEff308Drw.src");

INLINE_ASM(_func_8C0D864E, 0x92, "asm/nonmatching/./effsub3/_func_8C0D864E.src");

INLINE_ASM(_rySetEffBlood, 0x88, "asm/nonmatching/./effsub3/_rySetEffBlood.src");

INLINE_ASM(_bhEff309, 0x30c, "asm/nonmatching/./effsub3/_bhEff309.src");

INLINE_ASM(_ryRapTexDrw, 0xce, "asm/nonmatching/./effsub3/_ryRapTexDrw.src");

static int ryRapTexAnm(ANM_WORK* anmP, DSP_WRK* dspP, int bol)
{
    int anm_no; 
    UV_WORK* uvP; 
    float* tvP;   
    unsigned int col; 

    anm_no = anmP->anm_no;

    if (anm_no >= 0) 
    {
        col = anmP->color;

        uvP = &anmP->uv_tabP[anm_no];
        tvP = &dspP->VtxBuf->u; 

        *tvP++     = uvP->u;
        *tvP++     = uvP->v;
        *(int*)tvP = col;

        tvP += 4;

        *tvP++     = uvP->u;
        *tvP++     = uvP->v + uvP->ys;
        *(int*)tvP = col;

        tvP += 4;

        *tvP++     = uvP->u + uvP->xs;
        *tvP++     = uvP->v;
        *(int*)tvP = col;

        tvP += 4;

        *tvP++     = uvP->u + uvP->xs;
        *tvP++     = uvP->v + uvP->ys;
        *(int*)tvP = col;

        if (bol != FALSE) 
        {
            anmP->anm_no--;

            anmP->color += anmP->col_add;
            anmP->color -= anmP->col_sub;
        }
    }

    return anm_no;
}

MERGE_POOL(_ryRapTexAnm);

INLINE_ASM(_func_8C0D8C18, 0x50, "asm/nonmatching/./effsub3/_func_8C0D8C18.src");

static void ryRapAnmColSet(ANM_WORK* anmP, int src_col, int dst_col, int col_cnt)
{
    int tmp;            
    unsigned int* addP, *subP; 

    addP = (unsigned int*)&anmP->col_add; 
    subP = (unsigned int*)&anmP->col_sub; 

    anmP->color = src_col;      

    tmp = ((dst_col & 0xFF)     - (src_col & 0xFF))     / col_cnt;

    if (tmp < 0)
    {
        *subP = ~tmp & 0xFF;
    } 
    else 
    {
        *addP = tmp  & 0xFF;
    }

    tmp = ((dst_col & 0xFF00)   - (src_col & 0xFF00))   / col_cnt;

    if (tmp < 0) 
    {
        *subP |= ~tmp & 0xFF00;
    }
    else 
    {
        *addP |= tmp  & 0xFF00;
    }

    tmp = ((dst_col & 0xFF0000) - (src_col & 0xFF0000)) / col_cnt;

    if (tmp < 0) 
    {
        *subP |= ~tmp & 0xFF0000;
    }
    else
    {
        *addP |= tmp  & 0xFF0000;
    }

    src_col >>= 16;
    dst_col >>= 16;

    tmp = ((dst_col & 0xFF00)   - (src_col & 0xFF00))   / col_cnt;

    if (tmp < 0) 
    {
        *subP |= (~tmp & 0xFF00) << 16;
    } 
    else 
    {
        *addP |= (tmp & 0xFF00)  << 16;
    }
}

MERGE_POOL(_ryRapAnmColSet);

INLINE_ASM(_bhEff30a, 0x14c, "asm/nonmatching/./effsub3/_bhEff30a.src");

void bhEff349(OR_WORK* orP) 
{
    R49_WORK* r49P;

    r49P = (R49_WORK*)orP->free4;

    if (r49P->fnc_prcP != NULL) 
    {
        r49P->fnc_prcP(&r49P->free);
    }

    if (r49P->fnc_drwP != NULL) 
    {
        orP->func                   = (void*)r49P->fnc_drwP;
        sys->ef_fnc[sys->ef_fncn++] = (O_WRK*)orP;
    }
}

MERGE_POOL(_bhEff349);

INLINE_ASM(_rySetEffBlood2, 0x9c, "asm/nonmatching/./effsub3/_rySetEffBlood2.src");

INLINE_ASM(_bhEff30b, 0x414, "asm/nonmatching/./effsub3/_bhEff30b.src");

INLINE_ASM(_bhEff30bDrw, 0xf8, "asm/nonmatching/./effsub3/_bhEff30bDrw.src");

INLINE_ASM(_bhEff30c, 0xd0, "asm/nonmatching/./effsub3/_bhEff30c.src");

INLINE_ASM(_bhEff30cDrw, 0x70, "asm/nonmatching/./effsub3/_bhEff30cDrw.src");
