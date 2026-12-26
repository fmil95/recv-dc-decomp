#include "main.h"
#include "effect.h"
#include "effsub3.h"
#include "hitchk.h"
#include "zonzon.h"

INLINE_ASM(_ikou, 0x6a, "asm/nonmatching/./zonzon/_ikou.src");

INLINE_ASM(_ikou3, 0x54, "asm/nonmatching/./zonzon/_ikou3.src");

int NitenDir_ck(float hontai_x, float hontai_z, float target_x, float target_z) 
{
    return atan2f(hontai_x - target_x, hontai_z - target_z) * 65536.0f / (2.0f * NJD_PI);
}

MERGE_POOL(_NitenDir_ck);

INLINE_ASM(_bhCdirCheck, 0x30, "asm/nonmatching/./zonzon/_bhCdirCheck.src");

int bhEne_LeverCheck() 
{
    int dec_cnt;

    dec_cnt = 0;

    if ((sys->pad_ps & 0xf) != 0)
    {
        dec_cnt = 4;
    }

    if ((sys->pad_ps & 0x2d00) != 0) 
    {
        dec_cnt += 3;
    }
    return dec_cnt;
}

MERGE_POOL(_bhEne_LeverCheck);

int bhDGCdirCheck(NJS_VECTOR* dv, int rot) 
{
    NJS_VECTOR v1;
    NJS_VECTOR v0;

    v1.x = -njSin(rot);
    v1.z = -njCos(rot);
    v1.y = 0;

    v0.x = dv->x;
    v0.y = dv->y;
    v0.z = dv->z;

    njUnitVector(&v0);

    if (njInnerProduct(&v1, &v0) < 0.0f) 
    {
        return 0;
    }

    return 1;
}

MERGE_POOL(_bhDGCdirCheck);

INLINE_ASM(_bhDGCdirCheck2, 0x6e, "asm/nonmatching/./zonzon/_bhDGCdirCheck2.src");

INLINE_ASM(_bhDGCdirCheck3, 0xac, "asm/nonmatching/./zonzon/_bhDGCdirCheck3.src");

INLINE_ASM(_bhEne_AngleCheck, 0x86, "asm/nonmatching/./zonzon/_bhEne_AngleCheck.src");

INLINE_ASM(_func_8C0B488C, 0xe8, "asm/nonmatching/./zonzon/_func_8C0B488C.src");

INLINE_ASM(_func_8C0B4974, 0xb4, "asm/nonmatching/./zonzon/_func_8C0B4974.src");

INLINE_ASM(_bhEne_CalcPartsPos, 0xa2, "asm/nonmatching/./zonzon/_bhEne_CalcPartsPos.src");

ATR_WORK* bhKaidanAtrCheck(BH_PWORK* epw, float len, int* idx)
{
    ATR_WORK* exp;
    float px, px2;
    int i;
    float pz, pz2;
    int etc_n;

    px = epw->px - (njSin(epw->ay) * len);
    pz = epw->pz - (njCos(epw->ay) * len);

    etc_n = rom->etc_n + sys->metc_n;

    for (i = 0; i < etc_n; i++)
    {
        if (i < rom->etc_n)
        {
            exp = &rom->etcp[i];
        }
        else
        {
            exp = &sys->metcp[i - rom->etc_n];
        }

        if ((exp->flg & 0x1))
        {
            switch (exp->type)
            {
            case 1:
                if (((exp->px <= px) && ((exp->px + exp->w) >= px)) && ((exp->pz <= pz) && ((exp->pz + exp->d) >= pz)) && (!(exp->attr & 0x400000)) && (exp->flr_no == epw->flr_no))
                {
                    px = 0.5f + exp->px;
                    pz = 0.5f + exp->pz;

                    px2 = (exp->px + exp->w) - 0.5f;
                    pz2 = (exp->pz + exp->d) - 0.5f;

                    if ((exp->prm1 == 0) || (exp->prm1 == 2))
                    {
                        if ((px <= epw->px) && (px2 >= epw->px))
                        {
                            *idx = i;

                            return exp;
                        }
                    }
                    else if ((pz <= epw->pz) && (pz2 >= epw->pz))
                    {
                        *idx = i;

                        return exp;
                    }
                }

                break;
            }
        }
    }

    return NULL;
}

MERGE_POOL(_bhKaidanAtrCheck);

ATR_WORK* bhEne_EnemyAtariCheck(NJS_POINT3* pos, int flr_no, unsigned char id, unsigned char type)
{
    int i;
    ATR_WORK* fp;
    int flr_n;

    flr_n = rom->flr_n + sys->mflr_n;

    i = 0;
    while (i < flr_n)
    {
        if ((i < rom->flr_n))
        {
            fp = rom->flrp + i;
        }
        else
        {
            fp = &sys->mflrp[i - rom->flr_n];
        }

        if (((fp->flg & 0x1)) && (fp->type == 2) && (bhEne_PosCheck(pos->x, pos->z, fp->px, fp->pz, fp->w, fp->d)) && (fp->flr_no == flr_no) && ((fp->prm0 == id) && (fp->prm1 == type)))
        {
            return fp;
        }
        i++;
    }

    return NULL;
}

MERGE_POOL(_bhEne_EnemyAtariCheck);

INLINE_ASM(_bhEne_PosCheck, 0x36, "asm/nonmatching/./zonzon/_bhEne_PosCheck.src", int bhEne_PosCheck(float px, float pz, float x, float z, float w, float h));

INLINE_ASM(_bhEne_SetBlood, 0x164, "asm/nonmatching/./zonzon/_bhEne_SetBlood.src");

INLINE_ASM(_bhEne_SetBlood2, 0x320, "asm/nonmatching/./zonzon/_bhEne_SetBlood2.src");

void bhEne_SetBlood3(BH_PWORK* epw, int lnk_obj, NJS_POINT3* ofs, NJS_POINT3* dv, int n, int tex_id, int type, int wcnt) 
{   
    int eno;

    sys->ef.id = 370;

    sys->ef.flg = 1;

    sys->ef.type = type;

    sys->ef.sx = 3.5f;
    sys->ef.sy = 3.5f;
    sys->ef.sz = 0;

    if (lnk_obj != -1) 
    {
        sys->ef.px = 0;
        sys->ef.py = 0;
        sys->ef.pz = 0;

        eno = bhSetEffectTb(&sys->ef, ofs, (unsigned char*)epw, lnk_obj);
    } 
    else 
    {
        sys->ef.px = ofs->x;
        sys->ef.py = ofs->y;
        sys->ef.pz = ofs->z;

        eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);
    }

    if (eno != -1) 
    {
        eff[eno].stflg |= 0x20;

        eff[eno].txp[0] = epw->mlwP->texP;

        eff[eno].tex_id = tex_id;

        eff[eno].xn = dv->x;
        eff[eno].yn = dv->y;
        eff[eno].zn = dv->z;

        eff[eno].ct0 = wcnt;
        eff[eno].ct1 = n;
    }
}

MERGE_POOL(_bhEne_SetBlood3);

INLINE_ASM(_bhEne_SetBlood4, 0x1aa, "asm/nonmatching/./zonzon/_bhEne_SetBlood4.src");

INLINE_ASM(_func_8C0B5498, 0x168, "asm/nonmatching/./zonzon/_func_8C0B5498.src");

INLINE_ASM(_bhEne_SetNikuhenEffect, 0x108, "asm/nonmatching/./zonzon/_bhEne_SetNikuhenEffect.src");

INLINE_ASM(_bhEne_SetNikuhenEffect2, 0xdc, "asm/nonmatching/./zonzon/_bhEne_SetNikuhenEffect2.src");

INLINE_ASM(_bhEne_SetDFireEffect, 0x15c, "asm/nonmatching/./zonzon/_bhEne_SetDFireEffect.src");

INLINE_ASM(_bhEne_SetDFireEffect2, 0x244, "asm/nonmatching/./zonzon/_bhEne_SetDFireEffect2.src");

INLINE_ASM(_func_8C0B5B84, 0x120, "asm/nonmatching/./zonzon/_func_8C0B5B84.src");

INLINE_ASM(_bhEne_SetSanEffect2, 0x172, "asm/nonmatching/./zonzon/_bhEne_SetSanEffect2.src");

INLINE_ASM(_bhEne_QuickSort, 0xc8, "asm/nonmatching/./zonzon/_bhEne_QuickSort.src");

int bhEne_ChgMtn(BH_PWORK* epw, unsigned int no, int frm, int rate) 
{
    epw->mtn_add = 0x10000;
    if (epw->mtn_no != no) 
    {
        epw->mtn_no = no;
        epw->frm_no = frm;
        epw->hokan_count = rate;
        epw->hokan_rate = 0;
        epw->mtn_md = 0x20;
        epw->flg = (int) (epw->flg & ~0x40000);
        epw->flg = (int) (epw->flg & ~0x2000000);
        return 0;
    }

    return -1;
}

MERGE_POOL(_bhEne_ChgMtn);

int bhEne_CollisionCheckWall(BH_PWORK* pw, NJS_POINT3* ps, NJS_POINT3* pd, float ar, float ah)
{
    float x, y, z; 
    float r, h; 
    unsigned int flg; 

    x = pw->px;
    y = pw->py;
    z = pw->pz;

    h = pw->ah;
    r = pw->ar;

    pw->px = ps->x;
    pw->py = ps->y;
    pw->pz = ps->z;

    pw->ah = ah;
    pw->ar = ar;

    flg = pw->flg;

    pw->flg &= ~0x100;

    bhCheckDansa(pw);
    bhCheckWall(pw);

    pw->flg = flg;

    pd->x = pw->px - ps->x;
    pd->y = pw->py - ps->y;
    pd->z = pw->pz - ps->z;

    pw->px = x;
    pw->py = y;
    pw->pz = z;

    pw->ah = h;
    pw->ar = r;

    if ((pd->x != 0) || (pd->z != 0)) 
    {
        return 1;
    }

    return 0;
}

MERGE_POOL(_bhEne_CollisionCheckWall);

ATR_WORK* bhEne_CollisionCheckWall2(BH_PWORK* pw, NJS_POINT3* ps, NJS_POINT3* ops, NJS_POINT3* pd, float ar, float ah)
{
    ATR_WORK* hp;
    NJS_POINT3 pos;
    unsigned int flg;

    hp = NULL;

    pos.x = ps->x;
    pos.y = ps->y;
    pos.z = ps->z;

    flg = pw->flg;

    pw->flg &= ~0x100;

    bhCheckDansa(pw);

    if (bhCheckWallEx(pw, &pos, ops, ar, ah))
    {
        hp = bhCheckWallType(ps, pw->flg, ar, ah);
    }

    pw->flg = flg;

    pd->x = pos.x - ps->x;
    pd->y = pos.y - ps->y;
    pd->z = pos.z - ps->z;

    return hp;
}

MERGE_POOL(_bhEne_CollisionCheckWall2);

INLINE_ASM(_func_8C0B60BC, 0xb8, "asm/nonmatching/./zonzon/_func_8C0B60BC.src");

INLINE_ASM(_bhEne_CheckDirWall, 0x1a, "asm/nonmatching/./zonzon/_bhEne_CheckDirWall.src");

ATR_WORK* bhEne_CheckDirWall2(BH_PWORK* epw, int ang, float step)
{
    ATR_WORK* hp;
    NJS_POINT3 pos;

    pos.x = epw->px + epw->aox;
    pos.z = epw->pz + epw->aoz;
    pos.y = epw->py;

    hp = bhEne_CheckDirWall3(epw, &pos, ang, step);
    return hp;
}

MERGE_POOL(_bhEne_CheckDirWall2);

INLINE_ASM(_bhEne_CheckDirWall3, 0x60, "asm/nonmatching/./zonzon/_bhEne_CheckDirWall3.src", ATR_WORK* bhEne_CheckDirWall3(BH_PWORK* epw, NJS_POINT3* pos, int ang, float step));

INLINE_ASM(_bhEne_CheckSideWall, 0x12, "asm/nonmatching/./zonzon/_bhEne_CheckSideWall.src");

int bhEne_CheckSideWall2(BH_PWORK* epw, float step, int both)
{
    NJS_POINT3 pos;

    pos.x = epw->px + epw->aox;
    pos.z = epw->pz + epw->aoz;
    pos.y = epw->py;

    return bhEne_CheckSideWall3(epw, &pos, step, both);
}

MERGE_POOL(_bhEne_CheckSideWall2);

int bhEne_CheckSideWall3(BH_PWORK* epw, NJS_POINT3* pos, float step, int both)
{
    int left_hit;
    int right_hit;

    right_hit = 0;
    left_hit = 0;

    if (bhEne_CheckDirWall3(epw, pos, -0x4000, step) != 0) 
    {
        left_hit = 1;
    }
    if (bhEne_CheckDirWall3(epw, pos, 0x4000, step) != 0) 
    {
        right_hit = -1;
    }

    if (left_hit != 0) 
    {
        if (right_hit != 0) 
        {
            return both;
        }
    }

    return left_hit + right_hit;
}

MERGE_POOL(_bhEne_CheckSideWall3);

void bhEne_SetVibration(int no)
{
    switch (no) 
    {                               
        case 0:
            StartVibrationEx(1, 9);
            break;
        case 1:
            StartVibrationEx(1, 0xA);
            break;
        case 2:
            StartVibrationEx(1, 0xB);
            break;
    }
}

MERGE_POOL(_bhEne_SetVibration);

INLINE_ASM(_bhEne_PlayerSePlay, 0x18, "asm/nonmatching/./zonzon/_bhEne_PlayerSePlay.src");

void bhEne_HitCheckParts(BH_PWORK* pp, NJS_POINT3* pos) {
    O_WORK* owk;
    NJS_VECTOR vec;
    float len;
    float slen;
    int i;

    owk = (O_WORK*)pp->mlwP->owP+1;
    len = -1.0f;

    for (i = 1; i < (int)(pp->mlwP->obj_num - 1); i++)
    {        
        vec.x = pos->x - owk->mtx[12];
        vec.y = pos->y - owk->mtx[13];
        vec.z = pos->z - owk->mtx[14];
        slen = njScalor2(&vec);

        if (len > slen || len == -1.0f)
        {
            len = slen;
            pp->djnt_no = i;
            pp->dvx = -vec.x;
            pp->dvy = -vec.y;
            pp->dvz = -vec.z;
        }

         owk++;
    }

    pp->dpx = pos->x;
    pp->dpy = pos->y;
    pp->dpz = pos->z;
}

MERGE_POOL(_bhEne_HitCheckParts);
