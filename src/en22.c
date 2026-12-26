#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "effect.h"
#include "en22.h"
#include "eneset.h"
#include "hitchk.h"
#include "pwksub.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon.h"
#include "zonzon1.h"

extern EN22_MTN_WORK en22_mtn_tbl[12];
extern void (*bhEne22_Mode0[6])(BH_PWORK*);
extern void (*bhEne22_MoveMode2[7])(BH_PWORK*);
extern void (*bhEne22_DamageType[1])(BH_PWORK*);
extern void (*bhEne22_DamageMode2[3])(BH_PWORK*);
extern void (*bhEne22_DieType[1])(BH_PWORK*);
extern void (*bhEne22_DieMode2[2])(BH_PWORK*);

void bhEne22_DmmyBrain(BH_PWORK* epw)
{
    return;
}

void func_8C0A13DC()
{

}

void func_8C0A13E0()
{

}

INLINE_ASM(_bhEne22, 0x12e, "asm/nonmatching/./en22/_bhEne22.src");

void bhEne22_MainLoop(BH_PWORK* epw)
{
    bhEne22_DmgChk(epw);

    bhEne22_Mode0[epw->mode0](epw);

    bhEne22_SetMtn(epw);
}

MERGE_POOL(_bhEne22_MainLoop);

INLINE_ASM(_bhEne22_DmgChk, 0xc0, "asm/nonmatching/./en22/_bhEne22_DmgChk.src", int bhEne22_DmgChk(BH_PWORK* epw));

INLINE_ASM(_bhEne22_ChgDmgMode, 0x124, "asm/nonmatching/./en22/_bhEne22_ChgDmgMode.src");

INLINE_ASM(_bhEne22_DamageAdd, 0x124, "asm/nonmatching/./en22/_bhEne22_DamageAdd.src");

INLINE_ASM(_func_8C0A1870, 0x4f8, "asm/nonmatching/./en22/_func_8C0A1870.src");

INLINE_ASM(_bhEne22_Init, 0x184, "asm/nonmatching/./en22/_bhEne22_Init.src");

void bhEne22_InitType00(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne22_InitType00);

INLINE_ASM(_bhEne22_Move, 0xe4, "asm/nonmatching/./en22/_bhEne22_Move.src");

void bhEne22_Nage(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne22_Nage);

void bhEne22_Damage(BH_PWORK* epw)
{
    bhEne22_DamageType[epw->type](epw);
}

MERGE_POOL(_bhEne22_Damage);

void bhEne22_Die(BH_PWORK* epw)
{
    bhEne22_DieType[epw->type](epw);
}

MERGE_POOL(_bhEne22_Die);

INLINE_ASM(_bhEne22_PlyerHitCheck, 0x1c8, "asm/nonmatching/./en22/_bhEne22_PlyerHitCheck.src");

INLINE_ASM(_bhEne22_EneSearch, 0xa2, "asm/nonmatching/./en22/_bhEne22_EneSearch.src");

INLINE_ASM(_bhEne22_Brain, 0x4e, "asm/nonmatching/./en22/_bhEne22_Brain.src", void bhEne22_Brain(BH_PWORK* epw));

INLINE_ASM(_bhEne22_Brain00, 0x114, "asm/nonmatching/./en22/_bhEne22_Brain00.src");

INLINE_ASM(_bhEne22_Brain01, 0x54, "asm/nonmatching/./en22/_bhEne22_Brain01.src");

INLINE_ASM(_bhEne22_Brain02, 0x74, "asm/nonmatching/./en22/_bhEne22_Brain02.src");

INLINE_ASM(_bhEne22_Brain04, 0x20, "asm/nonmatching/./en22/_bhEne22_Brain04.src");

void bhEne22_MVType00(BH_PWORK* epw)
{
    if (epw->mode1 == 1)
    {
        bhEne22_Brain(epw);
    }

    bhEne22_MoveMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne22_MVType00);

INLINE_ASM(_bhEne22_MV00, 0x100, "asm/nonmatching/./en22/_bhEne22_MV00.src");

INLINE_ASM(_bhEne22_MV01, 0x2d4, "asm/nonmatching/./en22/_bhEne22_MV01.src");

INLINE_ASM(_bhEne22_MV02, 0x628, "asm/nonmatching/./en22/_bhEne22_MV02.src");

void bhEne22_MV03(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne22_MV03);

INLINE_ASM(_bhEne22_MV04, 0x23a, "asm/nonmatching/./en22/_bhEne22_MV04.src");

void bhEne22_MV05(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne22_MV05);

INLINE_ASM(_bhEne22_MV06, 0xce, "asm/nonmatching/./en22/_bhEne22_MV06.src");

void bhEne22_DGType00(BH_PWORK* epw)
{
    bhEne22_DamageMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne22_DGType00);

INLINE_ASM(_bhEne22_DG00, 0xd2, "asm/nonmatching/./en22/_bhEne22_DG00.src");

INLINE_ASM(_bhEne22_DG01, 0x10a, "asm/nonmatching/./en22/_bhEne22_DG01.src");

void bhEne22_DG02(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne22_DG02);

void bhEne22_DDType00(BH_PWORK* epw)
{
    bhEne22_DieMode2[epw->mode2](epw);
}

MERGE_POOL(_bhEne22_DDType00);

void bhEne22_DD00(BH_PWORK* epw)
{
    switch (epw->mode3)
    {
    case 0:
        if (EXP0_I(0x8) & 0x100)
        {
            bhEne_ChgMtn(epw, 20, 0, 5);
        }
        else
        {
            bhEne_ChgMtn(epw, 19, 0, 5);
        }
        epw->spd = 0.8f;
        epw->ct0 = 0;
        epw->mode3++;

    case 1:
        if (epw->mtn_no == 20)
        {
            epw->spd -= 0.01f;
            epw->ct0++;
            if (epw->spd < 0.0f)
            {
                epw->spd = 0.0f;
            }
            bhAddSpeed(epw, 0);
        }

        if (epw->flg & 0x2000000)
        {
            epw->flg |= 0x2;
            epw->flg &= ~0x28;
            bhEne_ChgMtn(epw, 22, 0, 0);
            epw->mode3++;
        }
        break;

    case 2:
        break;
    }
}

MERGE_POOL(_bhEne22_DD00);

void bhEne22_DD01(BH_PWORK* epw)
{
    return;
}

MERGE_POOL(_bhEne22_DD01);

INLINE_ASM(_bhEne22_PlyDG00, 0x14e, "asm/nonmatching/./en22/_bhEne22_PlyDG00.src");

INLINE_ASM(_bhEne22_PlyDG01, 0x31a, "asm/nonmatching/./en22/_bhEne22_PlyDG01.src");

INLINE_ASM(_bhEne22_SetMtn, 0xe4, "asm/nonmatching/./en22/_bhEne22_SetMtn.src");

void bhEne22_CheckMtnTbl(BH_PWORK* epw, int frm)
{
    EN22_MTN_WORK* mtbl = &en22_mtn_tbl[0];
    int i;

    if (sys->rmthp == epw->mnwP)
    {
        return;
    }

    while (mtbl->no != -1)
    {
        if (mtbl->no == epw->mtn_no)
        {
            for (i = 0; i < 4; i++)
            {
                if (mtbl->atb[i].frm == -1)
                {
                    break;
                }

                if (mtbl->atb[i].frm == frm)
                {
                    bhEne22_SePlay(epw, (NJS_POINT3*)&epw->px, mtbl->atb[i].act);
                }
            }
        }
        mtbl++;
    }
}

MERGE_POOL(_bhEne22_CheckMtnTbl);

INLINE_ASM(_bhEne22_GetTranslateMtn, 0xf4, "asm/nonmatching/./en22/_bhEne22_GetTranslateMtn.src");

INLINE_ASM(_func_8C0A3BE0, 0x204, "asm/nonmatching/./en22/_func_8C0A3BE0.src");

INLINE_ASM(_bhEne22_SetWaterEffect, 0xee, "asm/nonmatching/./en22/_bhEne22_SetWaterEffect.src");

int bhEne22_GetAreaNo(float px, float pz)
{
    UV_WORK trg_atari[4] =
    {
        {
            0.0f, 0.0f, 70.0f, 70.0f
        }
        ,
        {
            70.0f, 0.0f, 70.0f, 70.0f
        }
        ,
        {
            0.0f, 70.0f, 70.0f, 70.0f
        }
        ,
        {
            70.0f, 70.0f, 70.0f, 70.0f
        }
    }
    ;
    UV_WORK* at;
    int i;

    at = trg_atari;
    i = 0;
    while (i < 4)
    {
        if (bhEne_PosCheck(px, pz, at->u, at->v, at->xs, at->ys))
        {
            return i;
        }
        at++;
        i++;
    }

    return -1;
}

MERGE_POOL(_bhEne22_GetAreaNo);

int bhEne22_AreaCheck(float ene_x, float ene_z, float ply_x, float ply_z)
{
    int ene_at, ply_at;

    ene_at = bhEne22_GetAreaNo(ene_x, ene_z);
    ply_at = bhEne22_GetAreaNo(ply_x, ply_z);

    return (ene_at == ply_at) ? 1 : 0;
}

INLINE_ASM(_bhEne22_SetTrgPos, 0x128, "asm/nonmatching/./en22/_bhEne22_SetTrgPos.src");

INLINE_ASM(_func_8C0A40A6, 0x10e, "asm/nonmatching/./en22/_func_8C0A40A6.src");

INLINE_ASM(_func_8C0A41B4, 0x7a, "asm/nonmatching/./en22/_func_8C0A41B4.src");

INLINE_ASM(_func_8C0A422E, 0x9e, "asm/nonmatching/./en22/_func_8C0A422E.src");

INLINE_ASM(_func_8C0A42CC, 0x18, "asm/nonmatching/./en22/_func_8C0A42CC.src");

INLINE_ASM(_func_8C0A42E4, 0x40, "asm/nonmatching/./en22/_func_8C0A42E4.src");

INLINE_ASM(_func_8C0A4324, 0xa6, "asm/nonmatching/./en22/_func_8C0A4324.src");

INLINE_ASM(_bhEne22_SePlay, 0x18, "asm/nonmatching/./en22/_bhEne22_SePlay.src", void bhEne22_SePlay(BH_PWORK* epw, NJS_POINT3* ps, int no));

O_WRK* bhEne22_SetDengekiEffect(BH_PWORK* epw, int obj, NJS_POINT3* ofs, float size)
{
    int eno;

    sys->ef.id = 354;
    sys->ef.flg = 0x1;
    sys->ef.type = 0;
    sys->ef.sx = size;
    sys->ef.sy = size;
    sys->ef.sz = size;
    sys->ef.ay = 0;

    if (obj == -1)
    {
        sys->ef.px = ofs->x;
        sys->ef.py = ofs->y;
        sys->ef.pz = ofs->z;
        eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);
    }
    else
    {
        sys->ef.px = 0.0f;
        sys->ef.py = 0.0f;
        sys->ef.pz = 0.0f;
        eno = bhSetEffectTb(&sys->ef, ofs, (unsigned char*)epw, obj);
    }

    if (eno != -1)
    {
        eff[eno].stflg |= 0x20;
        eff[eno].txp[0] = epw->mlwP->texP;
        eff[eno].tex_id = 6;
        eff[eno].ct3 = 0;
        eff[eno].zn = 1.5f;

        return &eff[eno];
    }
    else
    {
        return NULL;
    }
}

MERGE_POOL(_bhEne22_SetDengekiEffect);

INLINE_ASM(_func_8C0A44F6, 0x16e, "asm/nonmatching/./en22/_func_8C0A44F6.src");

INLINE_ASM(_bhEne22_SetElectricShockEffect, 0x1fc, "asm/nonmatching/./en22/_bhEne22_SetElectricShockEffect.src");

INLINE_ASM(_bhEne22_SetElectricShockEffect2, 0xf4, "asm/nonmatching/./en22/_bhEne22_SetElectricShockEffect2.src");

O_WRK* bhEne22_SetElectricLightEffect(BH_PWORK* epw)
{
    NJS_POINT3 ofs = {
        0.0f, 0.1f, -5.0f
    };
    int eno;

    sys->ef.id = 353;
    sys->ef.flg = 0x1;
    sys->ef.type = 0;
    sys->ef.sx = 25.0f;
    sys->ef.sy = 25.0f;
    sys->ef.sz = 25.0f;
    sys->ef.ay = 0;
    sys->ef.px = 0.0f;
    sys->ef.py = 0.0f;
    sys->ef.pz = 0.0f;

    eno = bhSetEffectTb(&sys->ef, &ofs, (unsigned char*)epw, 0);
    if (eno != -1)
    {
        eff[eno].stflg |= 0x20;
        eff[eno].txp[0] = epw->mlwP->texP;
        eff[eno].tex_id = 5;
        eff[eno].ct3 = 0;
        return &eff[eno];
    }
    else
    {
        return NULL;
    }
}

MERGE_POOL(_bhEne22_SetElectricLightEffect);

INLINE_ASM(_bhEne22_SetLight, 0x100, "asm/nonmatching/./en22/_bhEne22_SetLight.src");

INLINE_ASM(_bhEne22_CtrLight, 0x1c2, "asm/nonmatching/./en22/_bhEne22_CtrLight.src");

INLINE_ASM(_func_8C0A4CC8, 0xec, "asm/nonmatching/./en22/_func_8C0A4CC8.src");
