#include "main.h"
#include "effect.h"
#include "effsub0.h"
#include "hitchk.h"

extern unsigned int kcol[10][4];
extern UV_WORK uvinfo_koisi[11];
extern UV_WORK uvinfo_mokuhen[11];
extern UV_WORK uvinfo_geki[12];
extern UV_WORK uvinfo_hibana_0[8];
extern UV_WORK uvinfo_hibana_1[8];
extern UV_WORK uvinfo_hibana_2[8];
extern UV_WORK uvinfo_mos[13];
extern UV_WORK uvinfo_sw_0_bhEff161[11];
extern UV_WORK uvinfo_sw_1[16];
extern UV_WORK uvinfo_sw_2[11];
extern UV_WORK uvinfo_bub_0[18];
extern UV_WORK uvinfo_bub_1[14];
extern UV_WORK uvinfo_e29[14];
extern UV_WORK uvinfo_sw_0_bhEff171[11];
extern UV_WORK uvinfo_moon[1];
extern UV_WORK uvinfo_hiba2_0[11];
extern UV_WORK uvinfo_hiba2_1[11];
extern int texid_kemu[10];
extern UV_WORK* uvinfo_kemu[10];
extern UV_WORK uvinfo_mizu_0[16];
extern UV_WORK uvinfo_houden_0[13];
extern UV_WORK uvinfo_houden_1[6];
extern EFF0UVWHUC Eff191UvInfo[20];
extern EFF0UVWHUC* pEff195UvInfoTop[3];
extern int lEff195UvInfoMax[3];
extern EFF0UV* pEff196UvInfoTop[4];
extern unsigned int ulEff196UvInfoMax[4];

void func_8C0BABBC()
{

}

void func_8C0BABC0()
{

}

void func_8C0BABC4()
{

}

void func_8C0BABC8()
{

}

void func_8C0BABCC()
{

}

void func_8C0BABD0()
{

}

void func_8C0BABD4()
{

}

void func_8C0BABD8()
{

}

void func_8C0BABDC()
{

}

void func_8C0BABE0()
{

}

void func_8C0BABE4()
{

}

void func_8C0BABE8()
{

}

void func_8C0BABEC()
{

}

void func_8C0BABF0()
{

}

void func_8C0BABF4()
{

}

void func_8C0BABF8()
{

}

void func_8C0BABFC()
{

}

void func_8C0BAC00()
{

}

void func_8C0BAC04()
{

}

void func_8C0BAC08()
{

}

void func_8C0BAC0C()
{

}

void func_8C0BAC10()
{

}

void func_8C0BAC14()
{

}

void func_8C0BAC18()
{

}

void func_8C0BAC1C()
{

}

void func_8C0BAC20()
{

}

void func_8C0BAC24()
{

}

void func_8C0BAC28()
{

}

void func_8C0BAC2C()
{

}

void func_8C0BAC30()
{

}

int setentry(unsigned short id, unsigned short type, O_WRK* op) 
{
    sys->ef.flg = 0x04100001;
    sys->ef.id = id;
    sys->ef.type = type;
    sys->ef.flr_no = 0;
    sys->ef.mdlver = 0;
    sys->ef.px = op->px;
    sys->ef.py = op->py;
    sys->ef.pz = op->pz;
    sys->ef.sx = op->sx;
    sys->ef.sy = op->sy;
    sys->ef.sz = op->sz;
    sys->ef.ax = op->ax;
    sys->ef.ay = op->ay;
    return bhSetEffectTb(&sys->ef, NULL, NULL, 0);
}

MERGE_POOL(_setentry);

void effinit(O_WRK* op) 
{
    op->flg |= 0x04100000;
    op->tv[0].x = -1.0f;
    op->tv[0].y = -1.0f;
    op->tv[0].z = 0.0f;
    op->tv[1].x = 1.0f;
    op->tv[1].y = -1.0f;
    op->tv[1].z = 0.0f;
    op->tv[2].x = -1.0f;
    op->tv[2].y = 1.0f;
    op->tv[2].z = 0.0f;
    op->tv[3].x = 1.0f;
    op->tv[3].y = 1.0f;
    op->tv[3].z = 0.0f;
    op->tv[0].col = -1U;
    op->tv[1].col = -1U;
    op->tv[2].col = -1U;
    op->tv[3].col = -1U;
    op->bl_src = 8;
    op->bl_dst = 6;
    op->bank = sys->ef_pbkb[op->tex_id];
    op->ani_ct = 0;
    op->ct1 = 0;
    op->ct0 = 0;
    op->sxb = op->sx;
    op->syb = op->sy;
    op->spd = 0.0f;
    op->zn = 0.0f;
    op->yn = 0.0f;
    op->xn = 0.0f;
}

MERGE_POOL(_effinit);

void effset(O_WRK* op, UV_WORK* uvp, unsigned short num)
{

    op->sx = 4.0f * (op->sxb * uvp->xs);
    op->sy = 4.0f * (op->syb * uvp->ys);

    op->tv[0].col = kcol[num][0];
    op->tv[1].col = kcol[num][1];
    op->tv[2].col = kcol[num][2];
    op->tv[3].col = kcol[num][3];

    op->tv[0].u = uvp->u;
    op->tv[0].v = uvp->v;

    op->tv[1].u = uvp->u + uvp->xs;
    op->tv[1].v = uvp->v;

    op->tv[2].u = uvp->u;
    op->tv[2].v = uvp->v + uvp->ys;

    op->tv[3].u = uvp->u + uvp->xs;
    op->tv[3].v = uvp->v + uvp->ys;
}

MERGE_POOL(_effset);

INLINE_ASM(_getuv, 0x9e, "asm/nonmatching/./effsub0/_getuv.src", void getuv(unsigned char type, O_WRK* op));

void bhEff150(O_WRK* op) 
{
    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1;
        }
    }

    if (op->type != 0) 
    {
        setentry(0x97U, (unsigned short)op->type - 1, op);
        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff150);

void bhEff151(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 50;

        effinit(op);

        op->yn = -0.1f;

        op->spd = 0.02f * op->sz;

        switch (op->type)
        {
        case 1:
            op->exp0 = (unsigned char*)&uvinfo_mokuhen;

            op->ani_ct = op->type = 1;
            break;
        default:
            op->exp0 = (unsigned char*)&uvinfo_koisi;

            op->ani_ct = op->type = 0;
            break;
        }

        op->mode0 = 1;
    }

    if (op->ani_ct != op->type)
    {
        op->ct0 = 0;

        switch (op->type)
        {
        case 1:
            op->exp0 = (unsigned char*)&uvinfo_mokuhen;

            op->ani_ct = 1;
            break;
        default:
            op->exp0 = (unsigned char*)&uvinfo_koisi;

            op->ani_ct = op->type = 0;
            break;
        }
    }

    if (op->yn > -3.0f)
    {
        op->yn -= op->spd;
    }

    op->py += op->yn;

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    effset(op, uvp, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff151);

INLINE_ASM(_bhEff152, 0x274, "asm/nonmatching/./effsub0/_bhEff152.src");

void bhEff153(O_WRK* op)
{
    unsigned int argb; // not from DWARF

    switch (op->mode0)
    { 
    case 0:
        op->tex_id = 51;

        effinit(op);

        op->exp0 = (unsigned char*)&uvinfo_geki[op->type];

        op->mode0 = 1;
        break;
    case 1:
        op->mode0 = 2;
        break;
    case 2:
        op->flg = 0;
        return;
    }

    effset(op, (UV_WORK*)op->exp0, 0);

    if (op->flr_no >= 20) 
    {
        argb = 0;
    }
    else 
    {
        argb = 255 - (unsigned int)((char)op->flr_no * 255) / 20;
    }

    op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = (argb << 24) + 0xFFFFFF;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff153);

INLINE_ASM(_bhEff154, 0xe0, "asm/nonmatching/./effsub0/_bhEff154.src");

void bhEff155(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 52;

        effinit(op);

        switch (op->type)
        {
        case 1:
            op->exp0 = (unsigned char*)uvinfo_hibana_1;
            break;
        case 2:
            op->exp0 = (unsigned char*)uvinfo_hibana_2;
            break;
        default:
            op->exp0 = (unsigned char*)uvinfo_hibana_0;
            break;
        }

        op->mode0 = 1;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    effset(op, uvp, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff155);

void bhEff156(O_WRK* op) 
{
    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1;
        }
    }

    if (op->type != 0) 
    {
        setentry(0x9DU, op->type, op);
        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff156);

void bhEff157(O_WRK* op)
{
    UV_WORK* uvp;
    NJS_POINT3 vs, vd;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 53;

        effinit(op);

        vs.x = vs.y = 0;
        vs.z = op->sz;

        njUnitMatrix(NULL);

        njRotateXYZ(NULL, op->ax, op->ay, 0);

        njCalcVector(NULL, &vs, &vd);

        op->xn = vd.x;
        op->yn = vd.y;
        op->zn = vd.z;

        op->exp0 = (unsigned char*)&uvinfo_mos;

        op->mode0 = 1;
        break;
    }

    op->px += op->xn;
    op->py += op->yn;
    op->pz += op->zn;

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    effset(op, uvp, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff157);

void bhEff158(O_WRK* op)
{
    op->flg |= 0x1000000;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type != 0)
    {
        setentry(159, (op->type == 2) ? 1 : 0, op);

        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff158);

INLINE_ASM(_bhEff159, 0x19e, "asm/nonmatching/./effsub0/_bhEff159.src");

void bhEff160(O_WRK* op) 
{
    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1;
        }
    }

    if (op->type != 0) 
    {
        setentry(0xA1U, (unsigned short) op->type - 1, op);
        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff160);

void bhEff161(O_WRK* op)
{
    NJS_POINT3 vs, vd;
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 55;

        effinit(op);

        vs.x = vs.y = 0;
        vs.z = op->sz;

        njUnitMatrix(NULL);

        njRotateXYZ(NULL, op->ax, op->ay, 0);
        njCalcVector(NULL, &vs, &vd);

        op->xn = vd.x;
        op->yn = vd.y;
        op->zn = vd.z;

        switch (op->type % 10)
        {
        case 1:
            op->exp0 = (unsigned char*)&uvinfo_sw_1;

            op->ani_ct = 1;
            break;
        case 2:
            op->exp0 = (unsigned char*)&uvinfo_sw_2;

            op->ani_ct = 1;
            break;
        default:
            op->exp0 = (unsigned char*)&uvinfo_sw_0_bhEff161;
            break;
        }

        op->spd = op->type / 500.0f;

        op->ct1 = 0;

        op->mode0 = 1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    op->px += op->xn;
    op->py += op->yn;
    op->pz += op->zn;

    op->py -= op->spd * op->ct1;

    op->ct1++;

    effset(op, uvp, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff161);

void bhEff162(O_WRK* op) 
{
    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1;
        }
    }

    if (op->type != 0) 
    {
        setentry(0xA3U, (unsigned short) op->type - 1, op);
        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff162);

void bhEff163(O_WRK* op)
{
    UV_WORK* uvp;
    NJS_POINT3 vs, vd;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 56;

        effinit(op);

        switch (op->type)
        {
        case 1:
            op->exp0 = (unsigned char*)&uvinfo_bub_1;

            njUnitMatrix(NULL);

            njRotateXYZ(NULL, 0, op->ay, -op->ax);

            getuv(0, op);
            break;
        default:
            op->exp0 = (unsigned char*)&uvinfo_bub_0;

            op->type = 0;

            vs.x = vs.z = 0;
            vs.y = 0.5f;

            njUnitMatrix(NULL);

            njRotateXYZ(NULL, op->ax, op->ay, 0);
            njCalcVector(NULL, &vs, &vd);

            op->xn = vd.x;
            op->yn = vd.y;
            op->zn = vd.z;
            break;
        }

        op->ct1 = op->sz;

        op->mode0 = 1;
    }

    if ((op->type == 0) && (op->ct0 <= 12))
    {
        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }
    else if (uvp->u == -2.0f)
    {
        op->ct0 = 0;
    }
    else if (uvp->u == -3.0f)
    {
        if (--op->ct1 > 0)
        {
            op->ct0 = uvp->v;
        }
        else
        {
            op->ct0++;
        }
    }
    else if (uvp->u == -4.0f)
    {
        op->ct0++;
        return;
    }

    effset(op, (UV_WORK*)op->exp0 + op->ct0, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff163);

void bhEff164(O_WRK* op)
{
    op->flg |= 0x01000000;
    if (op->type == 0)
    {
        if (op->mode1 != 0)
        {
            op->type = op->mode1;
            op->mode1 = 0;
        }
    }

    if ((op->type) && (op->ct0 == 0))
    {
        op->ct0 = op->type & 0xFFFF;
    }

    if (op->ct0 != 0)
    {
        setentry(0x9FU, 2U, op);
        op->ct0 -= 1;
        if (op->ct0 == 0)
        {
            op->type = 0;
        }
    }
}

MERGE_POOL(_bhEff164);

void bhEff165(O_WRK* op)
{
    float py;
    NJS_POINT3 vs, vd;

    op->flg |= 0x1000000;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = (unsigned char)op->mode1;

        op->mode1 = 0;
    }

    if ((op->type) && (op->ct0 == 0))
    {
        op->ct0 = (unsigned short)op->type * 2;

        vs.y = 0;
        vs.x = 0;
        vs.z = op->sz;

        njUnitMatrix(NULL);

        njRotateXYZ(NULL, op->ax, op->ay, 0);

        njCalcVector(NULL, &vs, &vd);

        op->xn = vd.x;
        op->yn = vd.y;
        op->zn = vd.z;

        op->spd = 0;

        op->aox = op->px;
        op->aoy = op->py;
        op->aoz = op->pz;

        op->axp = op->ax;
        op->ayp = op->ay;
        op->azp = op->az;
    }

    if (op->ct0 != 0)
    {
        if (!(op->ct0 & 0x1))
        {
            setentry(159, 1, op);
        }

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        op->py += op->spd;

        op->spd -= 0.05f;

        bhCheckWallRefAngle((NJS_POINT3*)&op->px, op->flg, 0.1f, 0.1f, &op->ay);

        vs.y = 0;
        vs.x = 0;
        vs.z = op->sz;

        njUnitMatrix(NULL);

        njRotateXYZ(NULL, op->ax, op->ay, 0);

        njCalcVector(NULL, &vs, &vd);

        op->xn = vd.x;
        op->yn = vd.y;
        op->zn = vd.z;

        py = bhGetGroundPosition((NJS_POINT3*)&op->px);

        if (py >= op->py)
        {
            if (op->yn < 0)
            {
                op->spd = 2.0f * -op->yn;

                op->yn = 0;
            }
            else
            {
                op->yn = -(op->yn + op->spd);

                op->spd = 0;
            }
        }

        op->ct0--;

        if (op->ct0 == 0)
        {
            op->type = 0;

            op->px = op->aox;
            op->py = op->aoy;
            op->pz = op->aoz;

            op->ax = op->axp;
            op->ay = op->ayp;
            op->az = op->azp;
        }
    }
}

MERGE_POOL(_bhEff165);

void bhEff166(O_WRK* op) 
{
    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1 & 0xFF;
        }
    }

    if (op->type != 0) 
    {
        if ((op->ct1 <= 0) || (op->ct1 > 0xD))  
        {
            setentry(0xA7U, 1U, op);
            op->mode1 = 0;
            op->ct1 = 0xD;
        } 

        op->ct1 -= 1;
    }
}

MERGE_POOL(_bhEff166);

void bhEff167(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 57;

        effinit(op);

        njUnitMatrix(NULL);

        njRotateXYZ(NULL, 0, op->ay, -op->ax);

        getuv(0, op);

        op->exp0 = (unsigned char*)&uvinfo_e29;

        op->mode0 = 1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    effset(op, uvp, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff167);

void bhEff168(O_WRK* op) 
{
    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1 & 0xFF;
        }
    }

    if (op->type != 0) 
    {
        setentry(0xA9U, (unsigned short) op->type - 1, op);
        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff168);

INLINE_ASM(_bhEff169, 0x116, "asm/nonmatching/./effsub0/_bhEff169.src");

void bhEff170(O_WRK* op)
{
    float py;
    NJS_POINT3 vs, vd;

    op->flg |= 0x1000000;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = (unsigned char)op->mode1;

        op->mode1 = 0;
    }

    if ((op->type) && (op->ct0 == 0))
    {
        op->ct0 = (unsigned short)op->type * 2;

        vs.y = 0;
        vs.x = 0;
        vs.z = op->sz;

        njUnitMatrix(NULL);

        njRotateXYZ(NULL, op->ax, op->ay, 0);
        njCalcVector(NULL, &vs, &vd);

        op->xn = vd.x;
        op->yn = vd.y;
        op->zn = vd.z;

        op->spd = 0;

        op->aox = op->px;
        op->aoy = op->py;
        op->aoz = op->pz;

        op->axp = op->ax;
        op->ayp = op->ay;
        op->azp = op->az;

        op->lox = 0;
        op->loy = 0;
        op->loz = 0;
    }

    if (op->ct0 != 0)
    {
        if (!(op->ct0 & 0x1))
        {
            setentry(171, 1, op);
        }

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        op->py += op->spd;

        op->lox += op->xn;
        op->loy += op->yn;
        op->loz += op->zn;

        op->loy += op->spd;

        bhCheckWallRefAngle((NJS_POINT3*)&op->px, op->flg, 0.1f, 0.1f, &op->ay);

        vs.y = 0;
        vs.x = 0;
        vs.z = op->sz;

        njUnitMatrix(NULL);

        njRotateXYZ(NULL, op->ax, op->ay, 0);
        njCalcVector(NULL, &vs, &vd);

        op->xn = vd.x;
        op->yn = vd.y;
        op->zn = vd.z;

        py = bhGetGroundPosition((NJS_POINT3*)&op->px);

        if (py >= op->py)
        {
            if (op->yn < 0)
            {
                op->spd = 2.0f * -op->yn;

                op->yn = 0;
            }
            else
            {
                op->yn = -(op->yn + op->spd);

                op->spd = 0;
            }
        }

        op->spd -= 0.1f;

        op->ct0--;

        if (op->ct0 == 0)
        {
            op->type = 0;

            op->px = op->aox;
            op->py = op->aoy;
            op->pz = op->aoz;

            op->ax = op->axp;
            op->ay = op->ayp;
            op->az = op->azp;
        }
    }
}

MERGE_POOL(_bhEff170);

void bhEff171(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 55;

        effinit(op);

        op->exp0 = (unsigned char*)&uvinfo_sw_0_bhEff171;

        op->ct1 = op->type;

        op->mode0 = 1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f) 
    {
        op->ct1--;

        if (op->ct1 != 0)
        {
            op->ct0 = 0;

            uvp = (UV_WORK*)op->exp0 + op->ct0;
        }
        else
        {
            op->flg = 0;
            return;
        }
    }

    effset(op, uvp, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff171);

void bhEff172(O_WRK* op) 
{
    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1;
        }
    }

    if (op->type != 0) 
    {
        setentry(0xAD, (unsigned short)op->type - 1, op);
        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff172);

INLINE_ASM(_bhEff173, 0xb0, "asm/nonmatching/./effsub0/_bhEff173.src");

void bhEff174()
{

}

MERGE_POOL(_bhEff174);

void bhEff175(O_WRK* op)
{
    op->flg |= 0x01000000;
    if (op->type == 0)
    {
        if (op->mode1 != 0)
        {
            op->type = op->mode1;
        }
    }

    if (op->type)
    {
        setentry(0xB0, 0, op);
        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff175);

void bhEff176(O_WRK* op)
{
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 68;

        effinit(op);

        op->exp0 = (unsigned char*)&uvinfo_moon;

        op->mode0 = 1;
        break;
    }

    effset(op, (UV_WORK*)op->exp0 + op->ct0, 0);

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff176);

void bhEff177(O_WRK* op) 
{
    int lNumber;

    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1;
        }
    }

    if (op->type != 0) 
    {
        lNumber = setentry(0xB2, (unsigned short)op->type - 1, op);

        if (lNumber != -1) 
        {
            eff[lNumber].lkono = op->lkono;
        }

        op->mode1 = 0;
        op->type = 0;
    }
}

MERGE_POOL(_bhEff177);

INLINE_ASM(_bhEff178, 0x144, "asm/nonmatching/./effsub0/_bhEff178.src");

void bhEff179(O_WRK* op)
{
    op->flg |= 0x01000000;
    if (op->type == 0)
    {
        if (op->mode1 != 0)
        {
            op->type = op->mode1;
        }
    }

    if (op->type != 0)
    {
        if (!op->sz)
        {
            setentry(0xB4, (unsigned short)op->type - 1, op);
            op->mode1 = 0;
            op->type = 0;
        }
        else
        {
            if (op->ct1 <= 0)
            {
                setentry(0xB4, (unsigned short)op->type - 1, op);
                op->ct1 = (int) (op->sz);
            }
            op->ct1 -= 1;
        }
    }
}

MERGE_POOL(_bhEff179);

void bhEff180(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 408;

        effinit(op);

        switch (op->type)
        {
        case 1:
            op->exp0 = (unsigned char*)&uvinfo_hiba2_1;

            op->ani_ct = 1;
            break;
        default:
            op->exp0 = (unsigned char*)&uvinfo_hiba2_0;
            break;
        }

        op->mode0 = 1;
        break;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    effset(op, uvp, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff180);

void bhEff181(O_WRK* op)
{
    unsigned short typ;

    op->flg |= 0x1000000;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type != 0)
    {
        typ = op->type - 1;

        if (!njRoundOff(op->sz))
        {
            setentry(182, typ, op);

            op->mode1 = 0;

            op->type = 0;
        }
        else
        {
            if (op->ct1 <= 0)
            {
                setentry(182, typ, op);

                op->ct1 = njRoundOff(op->sz);
            }

            op->ct1--;
        }
    }
}

MERGE_POOL(_bhEff181);

void bhEff182(O_WRK* op)
{
    unsigned short ktype, kcolor;
    NJS_POINT3 vs, vd;
    UV_WORK* uvp;
    kcolor = op->type % 10;
    ktype = op->type / 10;

    switch (op->mode0)
    {
    case 0:
        op->tex_id = texid_kemu[kcolor];

        effinit(op);

        op->exp0 = (unsigned char*)uvinfo_kemu[kcolor];

        op->mode0 = 1;
        break;
    }

    vs.x = vs.y = 0;
    vs.z = njFraction(op->sz);

    njUnitMatrix(NULL);

    njRotateXYZ(NULL, op->ax, op->ay, 0);
    njCalcVector(NULL, &vs, &vd);

    op->px += vd.x;
    op->py += vd.y;
    op->pz += vd.z;

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    effset(op, uvp, ktype);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff182);

void bhEff183(O_WRK* op) 
{
    op->flg |= 0x01000000;
    if (op->type == 0) 
    {
        if (op->mode1 != 0) 
        {
            op->type = op->mode1;
        }
    }

    if (op->type != 0) 
    {
        setentry(0xB8, (unsigned short)op->type - 1, op);
    }
}

MERGE_POOL(_bhEff183);

void bhEff184(O_WRK* op)
{
    UV_WORK* uvp;
    NJS_POINT3 vs, vd;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 33;

        effinit(op);

        op->exp0 = (unsigned char*)uvinfo_mizu_0;

        vs.x = vs.y = 0;
        vs.z = op->sz / 10.0f;

        njUnitMatrix(NULL);

        njRotateXYZ(NULL, op->ax, op->ay, 0);
        njCalcVector(NULL, &vs, &vd);

        op->xn = vd.x;
        op->yn = vd.y;
        op->zn = vd.z;

        op->spd = 0.01f;

        op->ct1 = 99;

        op->mode0 = 1;
        break;
    }

    if (op->ct0 <= 10)
    {
        op->px += op->xn + (((njRandom()) - (njRandom())) / 16.0f);
        op->py += op->yn + (((njRandom()) - (njRandom())) / 16.0f);
        op->pz += op->zn + (((njRandom()) - (njRandom())) / 16.0f);

        op->py -= op->spd;

        op->spd += 0.01f;
    }

    if ((op->ct0 <= 9) && (op->type >= op->py))
    {
        op->py = op->type;

        op->ct0 = 11;

        op->sxb *= 4.0f;
        op->syb *= 4.0f;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1)
    {
        op->flg = 0;
        return;
    }
    else if (uvp->u == -2)
    {
        op->ct0 = 0;
    }
    else if (uvp->u == -3)
    {
        if (--op->ct1 >= 0)
        {
            op->ct0 = uvp->v;
        }
        else
        {
            op->ct0++;
        }
    }
    else if (uvp->u == -4)
    {
        op->ct0++;
        return;
    }

    effset(op, (UV_WORK*)op->exp0 + op->ct0, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff184);

INLINE_ASM(_bhEff185, 0x140, "asm/nonmatching/./effsub0/_bhEff185.src");

INLINE_ASM(_bhEff186, 0xfc, "asm/nonmatching/./effsub0/_bhEff186.src");

void bhEff187(O_WRK* op)
{
    unsigned char dt_interval0[10] = 
    {
        17, 22, 27, 32, 37, 42, 47, 52, 57, 62
    };
    unsigned char dt_interval1[10] = 
    {
        10, 15, 20, 25, 30, 35, 40, 45, 50, 55
    }; 

    op->flg |= 0x1000000;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type != 0) 
    {
        switch ((unsigned short)op->type)
        {
        case 2:
            setentry(188, 1, op);

            op->mode1 = 0;
            op->type = 0;
            break;
        case 3:
            if (op->ct1 <= 0) 
            {
                setentry(188, 0, op);

                op->ct1 = dt_interval0[(unsigned char)(10.0f * (njRandom()))];
            }

            op->ct1--;
            break;
        case 4:
            if (op->ct1 <= 0) 
            {
                setentry(188, 1, op);

                op->ct1 = dt_interval1[(unsigned char)(10.0f * (njRandom()))];
            }

            op->ct1--;
            break;
        default:
            setentry(188, 0, op);

            op->mode1 = 0;
            op->type = 0;
            break;
        }
    }
}

MERGE_POOL(_bhEff187);

void bhEff188(O_WRK* op)
{
    UV_WORK* uvp;
    switch (op->mode0)
    {
    case 0:
        op->tex_id = 412;

        effinit(op);

        switch (op->type)
        {
        case 1:
            op->exp0 = (unsigned char*)&uvinfo_houden_1;
            break;
        default:
            op->exp0 = (unsigned char*)&uvinfo_houden_0;
            break;
        }

        op->mode0 = 1;
    }

    uvp = (UV_WORK*)op->exp0 + op->ct0;

    if (uvp->u == -1.0f)
    {
        op->flg = 0;
        return;
    }

    effset(op, uvp, 0);

    op->ct0++;

    sys->ef_trs[sys->ef_trsn++] = op;
}

MERGE_POOL(_bhEff188);

INLINE_ASM(_bhEff189, 0x29c, "asm/nonmatching/./effsub0/_bhEff189.src");

void bhEff190(O_WRK* op)
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    switch (op->mode0) 
    {
    case 0:
        op->ct0 = 6;

        op->mode0 = 1;
        break;
    }

    op->ct0++;

    if (op->ct0 >= 6) 
    {
        pEffect = &sys->ef;

        pEffect->flg = 1;

        pEffect->id = 191;
        pEffect->type = 0;

        pEffect->flr_no = 0;

        pEffect->mdlver = 0;

        pEffect->px = op->px;
        pEffect->py = op->py;
        pEffect->pz = op->pz;

        pEffect->sx = op->sx;
        pEffect->sy = op->sy;
        pEffect->sz = op->sz;

        pEffect->ay = op->ay;
        pEffect->ax = op->ax;

        bhSetEffectTb(pEffect, NULL, NULL, 0xFF);

        op->ct0 = 0;
    }
}

MERGE_POOL(_bhEff190);

void bhEff191(O_WRK* op)
{
    EFF0UVWHUC* pInfo;
    switch (op->mode0)
    {
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 429;

        op->ani_ct = 0;

        op->bl_src = 8;
        op->bl_dst = 3;

        op->ct0 = 0.0f;

        op->xn = op->yn = 0;
        op->zn = op->sz / 10.0f;

        njPushMatrixEx();

        njUnitMatrix(NULL);

        njRotateY(NULL, op->ay + (((short)(3072.0f * (njRandom()))) - 1536));
        njRotateX(NULL, op->ax + (((short)((njRandom()) * 3072.0f)) - 1536));

        njCalcPoint(NULL, (NJS_POINT3*)&op->xn, (NJS_POINT3*)&op->xn);

        njPopMatrixEx();

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->sxb = op->sx;
        op->syb = op->sy;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0 += 1;

        if (op->ct0 >= 20)
        {
            op->flg = 0;
            return;
        }

        op->px += op->xn;
        op->py += op->yn;
        op->pz += op->zn;

        op->yn -= 0.0326f;
        op->yn *= 0.95f;
    }

    pInfo = &Eff191UvInfo[op->ct0];

    op->sx = 4.0f * (op->sxb * (pInfo->w / 256.0f));
    op->sy = 4.0f * (op->syb * (pInfo->h / 256.0f));

    op->tv[0].u = op->tv[2].u = pInfo->u / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + (pInfo->w - 1)) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + (pInfo->h - 1)) / 256.0f;

    if (512 > sys->ef_trsn)
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff191);

void bhEff192(O_WRK* op)
{
    EF_WORK* pEffect;
    int lLoop;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    pEffect = &sys->ef;

    pEffect->flg = 1;

    pEffect->id = 193;
    pEffect->type = 0;

    pEffect->flr_no = 0;

    pEffect->mdlver = 0;

    pEffect->px = op->px;
    pEffect->py = op->py;
    pEffect->pz = op->pz;

    pEffect->sx = op->sx;
    pEffect->sy = op->sy;
    pEffect->sz = op->sz;

    pEffect->ay = op->ay;
    pEffect->ax = op->ax;

    for (lLoop = 0; lLoop < op->lkono; lLoop++)
    {
        bhSetEffectTb(pEffect, NULL, NULL, 0xFF);
    }

    op->type = op->mode0 = op->mode1 = 0;
}

MERGE_POOL(_bhEff192);

INLINE_ASM(_bhEff193, 0x2fc, "asm/nonmatching/./effsub0/_bhEff193.src");

void bhEff194(O_WRK* op)
{
    EF_WORK* pEffect;

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    pEffect = &sys->ef;

    pEffect->flg = 1;

    pEffect->id = 195;
    pEffect->type = (op->type - 1) % 3;

    pEffect->mdlver = 0;

    pEffect->flr_no = 0;

    pEffect->px = op->px;
    pEffect->py = op->py;
    pEffect->pz = op->pz;

    pEffect->sx = op->sx;
    pEffect->sy = op->sy;
    pEffect->sz = op->sz;

    pEffect->ay = op->ay;
    pEffect->ax = op->ax;

    bhSetEffectTb(pEffect, NULL, NULL, 0);

    op->type = op->mode1 = 0;
}

MERGE_POOL(_bhEff194);

void bhEff195(O_WRK* op)
{
    EFF0UVWHUC* pInfo;

    switch (op->mode0) 
    {
    case 0:
        op->flg |= 0x4180000;

        op->tex_id = 431;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->sxb = op->sx;
        op->syb = op->sy;

        op->ct1 = 0;
        op->ct0 = 0;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;
        break;
    }

    op->ani_ct = op->type;

    if (op->sz < 1.0f) 
    {
        op->sz = 1.0f;
    }

    if (op->sz <= op->ct0) 
    {
        op->flg = 0;
        return;
    }

    op->ct1 = (op->ct0 * lEff195UvInfoMax[op->type]) / op->sz;

    pInfo = &pEff195UvInfoTop[op->type][op->ct1];

    op->sx = 4.0f * (op->sxb * (pInfo->w / 256.0f));
    op->sy = 4.0f * (op->syb * (pInfo->h / 256.0f));

    op->tv[0].u = op->tv[2].u = pInfo->u / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + (pInfo->w - 1)) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + (pInfo->h - 1)) / 256.0f;

    if (sys->ef_trsn < 512) 
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff195);

void bhEff196(O_WRK* op)
{
    EFF0UV* pInfo;
    int lType, lColor; 

    if ((op->type == 0) && (op->mode1 != 0))
    {
        op->type = op->mode1;
    }

    if (op->type == 0) 
    {
        op->flg |= 0x1000000;
        return;
    }

    op->flg &= ~0x1000000;

    lColor = (op->type - 1) % 6;
    lType = ((op->type - 1) / 6) % 4;

    switch (op->mode0) 
    {
    case 0:
        op->flg |= 0x4080000;

        op->tex_id = 414;

        op->bl_src = 8;
        op->bl_dst = 6;

        op->ct0 = 0;

        op->tv[0].col = op->tv[1].col = op->tv[2].col = op->tv[3].col = -1;

        op->mode0 = 1;
        break;
    case 1:
        op->ct0++;

        if (ulEff196UvInfoMax[lType] <= op->ct0) 
        {
            op->ct0 = 0;
        }

        break;
    }

    op->ani_ct = lColor;

    pInfo = &pEff196UvInfoTop[lType][op->ct0];

    op->tv[0].u = op->tv[2].u = pInfo->u / 256.0f;
    op->tv[1].u = op->tv[3].u = (pInfo->u + 31) / 256.0f;

    op->tv[0].v = op->tv[1].v = pInfo->v / 256.0f;
    op->tv[2].v = op->tv[3].v = (pInfo->v + 31) / 256.0f;

    if (sys->ef_trsn < 512)
    {
        sys->ef_trs[sys->ef_trsn] = op;

        sys->ef_trsn++;
    }
}

MERGE_POOL(_bhEff196);

void bhEff197()
{

}

MERGE_POOL(_bhEff197);

INLINE_ASM(_bhEff198, 0xae, "asm/nonmatching/./effsub0/_bhEff198.src");

INLINE_ASM(_bhEff199, 0x100, "asm/nonmatching/./effsub0/_bhEff199.src");
