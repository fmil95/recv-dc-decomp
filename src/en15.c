#include "main.h"
#include "Motion.h"
#include "effect.h"
#include "en15.h"
#include "hitchkl.h"
#include "njplus.h"
#include "pwksub.h"
#include "sdfunc.h"
#include "subpl.h"
#include "zonzon.h"
#include "zonzon1.h"

extern char dbgout_buf[256];
extern char rfoot_joint_tree[6];
extern char lfoot_joint_tree[6];
extern LEGLOCK_TAB leglock_tab[11];
extern EFF_INFO eff_info[5];
extern void (*Move_func[5])(BH_PWORK*);

INLINE_ASM(_target_direction, 0x68, "asm/nonmatching/./en15/_target_direction.src");

INLINE_ASM(_target_distance, 0x34, "asm/nonmatching/./en15/_target_distance.src");

static int GetLocalEneNo(BH_PWORK* epw)
{
    int i;

    for (i = 0; i < 128; i++) 
    {
        if (&ene[i] == epw) 
        {
            return i;
        }
    }

    sprintf(dbgout_buf, "GetLocalEneNo : Not Found Enemy Object!!\n");

    write(1, dbgout_buf, sizeof(dbgout_buf));

    return -1;
}

MERGE_POOL(_GetLocalEneNo);

INLINE_ASM(_func_8C08F9B8, 0x172, "asm/nonmatching/./en15/_func_8C08F9B8.src");

INLINE_ASM(_func_8C08FB2A, 0x17a, "asm/nonmatching/./en15/_func_8C08FB2A.src");

INLINE_ASM(_SetMtnSE, 0x86, "asm/nonmatching/./en15/_SetMtnSE.src");

INLINE_ASM(_bhEne15, 0x1b2, "asm/nonmatching/./en15/_bhEne15.src");

INLINE_ASM(_Init, 0x294, "asm/nonmatching/./en15/_Init.src");

static void Move(BH_PWORK* epw)
{
    Move_func[epw->mode1](epw);

    if (epw->ct2 != 0)
    {
        epw->ct2--;
    }

    if (epw->ct0 != 0)
    {
        epw->ct0--;
    }

    if (epw->ct1 != 0)
    {
        epw->ct1--;
    }
}

MERGE_POOL(_Move);

INLINE_ASM(_Stand, 0x110, "asm/nonmatching/./en15/_Stand.src");

INLINE_ASM(_func_8C0902C4, 0x30a, "asm/nonmatching/./en15/_func_8C0902C4.src");

INLINE_ASM(_CloseTurn, 0xec, "asm/nonmatching/./en15/_CloseTurn.src");

INLINE_ASM(_Chase, 0x42, "asm/nonmatching/./en15/_Chase.src");

static void __goalAng(BH_PWORK* epw, NJS_VECTOR* vec, NJS_VECTOR* ans)
{
    NJS_VECTOR v = { 0.0f, 1.0f, 0.0f };

    *vec = *(NJS_POINT3*)&plp->px;

    njSubVector(vec, (NJS_VECTOR*)&epw->px);
    njOuterProduct(vec, &v, ans);
}

MERGE_POOL(___goalAng);

static int _goalAng(BH_PWORK* epw)
{
    NJS_POINT3 vec;
    NJS_POINT3 ans;

    __goalAng(epw, &vec, &ans);   
    return njArcTan2(ans.x, ans.z);
}

MERGE_POOL(__goalAng);

static int _goalAng2(BH_PWORK* epw)
{
    NJS_POINT3 vec;
    NJS_POINT3 ans;

    __goalAng(epw, &vec, &ans);   
    njAddVector(&ans, &vec);
    return njArcTan2(ans.x, ans.z);
}

MERGE_POOL(__goalAng2);

INLINE_ASM(_KeepFar, 0xb2, "asm/nonmatching/./en15/_KeepFar.src");

INLINE_ASM(_Attack, 0xff4, "asm/nonmatching/./en15/_Attack.src");

INLINE_ASM(_Throw, 0x4b8, "asm/nonmatching/./en15/_Throw.src");

INLINE_ASM(_Damage, 0xc0, "asm/nonmatching/./en15/_Damage.src");

INLINE_ASM(_Die, 0x128, "asm/nonmatching/./en15/_Die.src");

INLINE_ASM(_NearestCapsule, 0x1dc, "asm/nonmatching/./en15/_NearestCapsule.src");

INLINE_ASM(_CheckDamage, 0x654, "asm/nonmatching/./en15/_CheckDamage.src");

INLINE_ASM(_GetRelay, 0x12c, "asm/nonmatching/./en15/_GetRelay.src");

INLINE_ASM(_SetMtn, 0x112, "asm/nonmatching/./en15/_SetMtn.src");

INLINE_ASM(_ReqMtn, 0x2e, "asm/nonmatching/./en15/_ReqMtn.src");

static void SetPlyMtn(unsigned int mtn_no)
{
    plp->hokan_rate = 13107;
    plp->hokan_count = 10;
    plp->frm_no = 0;
    plp->mtn_add = 65536;
    plp->mtn_no = mtn_no;

    if (bhSetMotion(plp, 0, plp->mtn_md, plp->mtn_tp) != 0)
    {
        plp->flg |= 0x2000000;
    } 
    else
    {
        plp->flg &= ~0x2000000;
    }

    if (plp->mtn_no == 26)
    {
        plp->py -= 10.6722f;
    }

    if (plp->mtn_no == 25)
    {
        plp->py -= 10.7582f;
    }
}

MERGE_POOL(_SetPlyMtn);

static int VacumeToPoint(BH_PWORK* pw, NJS_VECTOR* pos)
{
    NJS_VECTOR v;

    v = *pos;

    njSubVector(&v, (NJS_VECTOR*)&pw->px);
    if (njScalor(&v) > pw->spd)
    {
        njUnitVector(&v);
        v.x *= pw->spd;
        v.y *= pw->spd;
        v.z *= pw->spd;
        njAddVector((NJS_VECTOR*)&pw->px, &v);
        return 0;
    }

    *(NJS_POINT3*)&pw->px = *pos;

    return 1;
}

MERGE_POOL(_VacumeToPoint);

void LockLeg(BH_PWORK* epw)
{
    int i;
    int j;
    char lock_leg;

    for (i = 0; (leglock_tab[i].mtn_no != leglock_tab[i].default_lr || (leglock_tab[i].mtn_no != -0x1)); i++)
    {
        if (leglock_tab[i].mtn_no == epw->mtn_no)
        {
            lock_leg = leglock_tab[i].default_lr;
            for (j = 0; leglock_tab[i].list[j].start != leglock_tab[i].list[j].end || leglock_tab[i].list[j].start != -1; j++)
            {
                if (leglock_tab[i].list[j].start <= (epw->frm_no >> 16) && (epw->frm_no >> 16) < leglock_tab[i].list[j].end)
                {
                    if (lock_leg == 0)
                        lock_leg = 1;
                    else lock_leg = 0;
                }
            }
            if (lock_leg == 0)
            {
                bhFixPosition(epw, rfoot_joint_tree);
            }
            else
            {
                bhFixPosition(epw, lfoot_joint_tree);
            }

            return;
        }
    }
}

MERGE_POOL(_LockLeg);

int bhEne15_AttackPlayerCC(NJS_CAPSULE* cap, NJS_VECTOR* attack_v, int damage)
{
    int j;
    int kno;
    float latest;
    NJS_POINT3 hit_p;
    float distance;
    NJS_POINT3 tar_p;

    if (njCollisionCheckCC(cap, &plp->watr) != 0)
    {
        hit_p.x = (cap->c1.x + cap->c2.x) / 2.0f;
        hit_p.y = (cap->c1.y + cap->c2.y) / 2.0f;
        hit_p.z = (cap->c1.z + cap->c2.z) / 2.0f;

        for (j = 0; j < plp->mlwP->obj_num; j++)
        {
            tar_p.x = plp->mlwP->owP[j].mtx[12];
            tar_p.y = plp->mlwP->owP[j].mtx[13];
            tar_p.z = plp->mlwP->owP[j].mtx[14];
            if (j == 0)
            {
                latest = njDistanceP2P(&hit_p, &tar_p);
                kno = 0;
            }
            else
            {
                if ((distance = njDistanceP2P(&hit_p, &tar_p)) < latest)
                {
                    kno = j;
                    latest = distance;
                }
            }
        }

        plp->dax = njArcTan2(attack_v->y, attack_v->z);
        plp->day = njArcTan2(attack_v->x, attack_v->z);
        plp->dvx = attack_v->x;
        plp->dvy = attack_v->y;
        plp->dvz = attack_v->z;
        plp->djnt_no = kno;
        plp->dpx = hit_p.x;
        plp->dpy = hit_p.y;
        plp->dpz = hit_p.z;
        plp->dam[kno] = damage;
        plp->hp -= damage;
        plp->flg |= 4;
        return 1;
    }

    return 0;
}

MERGE_POOL(_bhEne15_AttackPlayerCC);

int bhEne15_AttackPlayerBC(NJS_BOX* box, NJS_VECTOR* attack_v, int damage)
{
    int j;
    int kno;
    float latest;
    NJS_POINT3 hit_p;
    float distance;
    NJS_POINT3 tar_p;

    if (njCollisionCheckBC2(box, &plp->watr) != 0)
    {
        hit_p.x = (box->v[1].x + box->v[2].x + box->v[5].x + box->v[6].x) / 4.0f;
        hit_p.y = (box->v[1].y + box->v[2].y + box->v[5].y + box->v[6].y) / 4.0f;
        hit_p.z = (box->v[1].z + box->v[2].z + box->v[5].z + box->v[6].z) / 4.0f;

        for (j = 0; j < plp->mlwP->obj_num; j++)
        {
            tar_p.x = plp->mlwP->owP[j].mtx[12];
            tar_p.y = plp->mlwP->owP[j].mtx[13];
            tar_p.z = plp->mlwP->owP[j].mtx[14];
            if (j == 0)
            {
                latest = njDistanceP2P(&hit_p, &tar_p);
                kno = 0;
            }
            else
            {
                if ((distance = njDistanceP2P(&hit_p, &tar_p)) < latest)
                {
                    kno = j;
                    latest = distance;
                }
            }
        }

        plp->dax = njArcTan2(attack_v->y, attack_v->z);
        plp->day = njArcTan2(attack_v->x, attack_v->z);
        plp->dvx = attack_v->x;
        plp->dvy = attack_v->y;
        plp->dvz = attack_v->z;
        plp->djnt_no = kno;
        plp->dpx = hit_p.x;
        plp->dpy = hit_p.y;
        plp->dpz = hit_p.z;
        plp->dam[kno] = damage;
        plp->hp -= damage;
        plp->flg |= 4;
        return 1;
    }

    return 0;
}

MERGE_POOL(_bhEne15_AttackPlayerBC);

int bhEne15_AttackPlayerSS(NJS_SPHERE* spr, NJS_VECTOR* attack_v, int damage)
{
    NJS_SPHERE plcol;

    plcol.c.x = plp->mlwP->owP[5].mtx[12];
    plcol.c.y = plp->mlwP->owP[5].mtx[13];
    plcol.c.z = plp->mlwP->owP[5].mtx[14];
    plcol.r = 2.0f;

    if (njCollisionCheckSS(&plcol, spr) != 0)
    {
        plp->dax = NJM_RAD_ANG(atan2f(attack_v->y, attack_v->z));
        plp->day = NJM_RAD_ANG(atan2f(attack_v->x, attack_v->z));
        *(NJS_POINT3*)&plp->dvx = *attack_v;
        plp->djnt_no = 5;
        *(NJS_POINT3*)&plp->dpx = spr->c;

        plp->dam[5] = damage;
        plp->hp -= damage;
        plp->flg |= 4;
        return 1;
    }

    return 0;
}

MERGE_POOL(_bhEne15_AttackPlayerSS);

void SetSmoke(NJS_VECTOR* pos, float x)
{
    sys->ef.id = 257;
    sys->ef.flg = 1;
    sys->ef.type = 0;

    *(NJS_POINT3*)&sys->ef.px = *(NJS_POINT3*)&pos->x;

    sys->ef.sx = sys->ef.sy = sys->ef.sz = 0.5f;

    bhSetEffectTb(&sys->ef, NULL, NULL, 0);
}

MERGE_POOL(_SetSmoke);

static void SpecialAttack(BH_PWORK* epw, NJS_VECTOR* splash_v)
{
    int eno;

    if (epw->ct3 == 0)
    {
        sys->ef.flg = 1;
        {
            NJS_POINT3 _p = { 0.0f, 8.0f, 0.0f };
            njCalcPoint(&epw->mlwP->owP[10].mtx, &_p, (NJS_POINT3*)&sys->ef.px);
        }

        sys->ef.ay = 0;
        sys->ef.mdlver = 0;
        sys->ef.id = 397;
        sys->ef.type = 4;

        eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);
        if (eno != -1)
        {
            eff[eno].stflg |= 0x20;
            eff[eno].txp[0] = epw->mlwP->texP;
            eff[eno].tex_id = eff_info[sys->ef.type].texid;
            eff[eno].mode3 = 0;
            eff[eno].exp0 = (unsigned char*)epw;            
            *(NJS_POINT3*)&eff[eno].xn = *splash_v;        
        }
    }
}

MERGE_POOL(_SpecialAttack);

static void _bhEne_SetPoison(BH_PWORK* epw, NJS_VECTOR* ofp, short ry)
{
    int eno;

    sys->ef.id = 397;
    sys->ef.type = 1;
    sys->ef.flg = 1;
    sys->ef.px = sys->ef.py = sys->ef.pz = 0.0f;
    sys->ef.sx = sys->ef.sy = 1.0f;
    sys->ef.sz = 0.0f;
    sys->ef.ay = ry;
    sys->ef.ax = 0;
    sys->ef.mdlver = 0;
    eno = bhSetEffectTb(&sys->ef, ofp, (unsigned char*)epw, epw->djnt_no);
    if (eno != -1)
    {
        eff[eno].stflg |= 0x20;
        eff[eno].txp[0] = epw->mlwP->texP;
        eff[eno].tex_id = eff_info[sys->ef.type].texid;
        eff[eno].exp0 = (unsigned char*)epw;
        eff[eno].xn = eff[eno].yn = eff[eno].zn = 0.0f;
    }

    sys->ef.id = 397;
    sys->ef.type = 0;
    sys->ef.flg = 1;
    sys->ef.px = sys->ef.py = sys->ef.pz = 0.0f;
    sys->ef.sx = sys->ef.sy = 1.0f;
    sys->ef.sz = 0.0f;
    sys->ef.ay = ry - NJM_DEG_ANG(90.0f);
    sys->ef.ax = 0;
    sys->ef.mdlver = 0;
    eno = bhSetEffectTb(&sys->ef, ofp, (unsigned char*)epw, epw->djnt_no);
    if (eno != -1)
    {
        eff[eno].stflg |= 0x20;
        eff[eno].txp[0] = epw->mlwP->texP;
        eff[eno].tex_id = eff_info[sys->ef.type].texid;
        eff[eno].mode3 = 0;
        eff[eno].exp0 = (unsigned char*)epw;
        eff[eno].tv[0].x = 2.0f;
        eff[eno].tv[0].y = -1.0f;
        eff[eno].tv[1].x = 0.0f;
        eff[eno].tv[1].y = -1.0f;
        eff[eno].tv[2].x = 2.0f;
        eff[eno].tv[2].y = 1.0f;
        eff[eno].tv[3].x = 0.0f;
        eff[eno].tv[3].y = 1.0f;
    }

    sys->ef.id = 397;
    sys->ef.type = 0;
    sys->ef.flg = 1;
    sys->ef.px = sys->ef.py = sys->ef.pz = 0.0f;
    sys->ef.sx = sys->ef.sy = 1.0f;
    sys->ef.sz = 0.0f;
    sys->ef.ay = ry - NJM_DEG_ANG(90.0f);
    sys->ef.ax = NJM_DEG_ANG(90.0f);
    sys->ef.mdlver = 0;
    eno = bhSetEffectTb(&sys->ef, ofp, (unsigned char*)epw, epw->djnt_no);
    if (eno != -1)
    {
        eff[eno].stflg |= 0x20;
        eff[eno].txp[0] = epw->mlwP->texP;
        eff[eno].tex_id = eff_info[sys->ef.type].texid;
        eff[eno].exp0 = (unsigned char*)epw;
        eff[eno].tv[0].x = 2.0f;
        eff[eno].tv[0].y = -1.0f;
        eff[eno].tv[1].x = 0.0f;
        eff[eno].tv[1].y = -1.0f;
        eff[eno].tv[2].x = 2.0f;
        eff[eno].tv[2].y = 1.0f;
        eff[eno].tv[3].x = 0.0f;
        eff[eno].tv[3].y = 1.0f;
    }
}

MERGE_POOL(__bhEne_SetPoison);

static void _bhEne_SetPoison2(O_WRK* op, int type, NJS_VECTOR* ofp, int param)
{
    int eno;

    sys->ef.id = 397;
    sys->ef.type = type;
    sys->ef.flg = 1;

    *(NJS_VECTOR*)&sys->ef.px = *(NJS_VECTOR*)&op->px;

    njAddVector((NJS_VECTOR*)&sys->ef.px, ofp);

    sys->ef.sx = sys->ef.sy = 2.0f;

    sys->ef.sz = 0.0f;

    if (type == 2)
    {
        sys->ef.ax = NJM_DEG_ANG(90.0f);
        sys->ef.ay = 0;
    }
    else
    {
        sys->ef.ax = sys->ef.ay = 0;
    }

    sys->ef.mdlver = 0;

    eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);
    if (eno != -1)
    {
        eff[eno].stflg |= 0x20;
        eff[eno].txp[0] = op->txp[0];
        eff[eno].tex_id = eff_info[type].texid;
        eff[eno].exp0 = op->exp0;
        *(NJS_VECTOR*)&eff[eno].xn = *(NJS_VECTOR*)&op->xn;
    }
}

MERGE_POOL(__bhEne_SetPoison2);

INLINE_ASM(_bhEne_SetPoison, 0x17c, "asm/nonmatching/./en15/_bhEne_SetPoison.src");

INLINE_ASM(_PoisonAttack, 0x138, "asm/nonmatching/./en15/_PoisonAttack.src");

static void AddWindForce(O_WRK* op, float reg)
{
    NJS_VECTOR vec1;
    NJS_VECTOR vec2;

    vec1.x = reg * sys->winds * -njSin(sys->windr);
    vec1.y = 0.0f;
    vec1.z = reg * sys->winds * -njCos(sys->windr);

    vec2.x = reg * sys->windsb * -njSin(sys->windrb);
    vec2.y = 0.0f;
    vec2.z = reg * sys->windsb * -njCos(sys->windrb);

    njSubVector(&vec1, &vec2);
    njAddVector((NJS_VECTOR*)&op->xn, &vec1);
    njAddVector((NJS_VECTOR*)&op->px, (NJS_VECTOR*)&op->xn);
}

MERGE_POOL(_AddWindForce);

INLINE_ASM(_bhEff_E15_Poison, 0x6a2, "asm/nonmatching/./en15/_bhEff_E15_Poison.src");

void bhEne15_RotChar(BH_PWORK* pw, int goal, int add_ang)
{
    int rot;

    if (!(pw->flg & 0x80))
    {
        if (add_ang & 0x80000000)
        {
            add_ang = -add_ang;
            goal = (unsigned short)(goal + NJM_DEG_ANG(180.0f));
        }

        rot = (unsigned short)((goal - pw->ay) + add_ang);

        if (rot < (add_ang + add_ang))
        {
            pw->ay = goal;
        }
        else
        {
            pw->ay = pw->ay - add_ang;
            if (rot <= NJM_DEG_ANG(180.0f))
            {
                pw->ay += (add_ang + add_ang);
            }
        }
    }
}

MERGE_POOL(_bhEne15_RotChar);

static int AbleToFall(BH_PWORK* pp)
{
    O_WORK* owk;

    owk = &pp->mlwP->owP[1];

    if (((owk->mtx[12] <= rom->posp[1].px) || (owk->mtx[12] >= rom->posp[4].px))
      || (owk->mtx[14] <= rom->posp[2].pz) || (owk->mtx[14] >= rom->posp[3].pz))
        return 1;

    return 0;
}

MERGE_POOL(_AbleToFall);

INLINE_ASM(__DrivePlayer, 0x1b0, "asm/nonmatching/./en15/__DrivePlayer.src");

INLINE_ASM(_DrivePlayer, 0x238, "asm/nonmatching/./en15/_DrivePlayer.src");

INLINE_ASM(_FallingPlayer, 0x13c, "asm/nonmatching/./en15/_FallingPlayer.src");

INLINE_ASM(_SlidePlayer, 0x2c0, "asm/nonmatching/./en15/_SlidePlayer.src");

INLINE_ASM(_StandupPlayer, 0xc0, "asm/nonmatching/./en15/_StandupPlayer.src");

INLINE_ASM(_HoldPlayer, 0xec, "asm/nonmatching/./en15/_HoldPlayer.src");

INLINE_ASM(_FlyingPlayer, 0x8e, "asm/nonmatching/./en15/_FlyingPlayer.src");

INLINE_ASM(_FallDiePlayer, 0xd2, "asm/nonmatching/./en15/_FallDiePlayer.src");

INLINE_ASM(_DiePlayer, 0x7e, "asm/nonmatching/./en15/_DiePlayer.src");

INLINE_ASM(_ChangeAmbient, 0xa8, "asm/nonmatching/./en15/_ChangeAmbient.src", static void ChangeAmbient(short* plist, unsigned char add));

static void SetMince(BH_PWORK* epw, int type, int num)
{
    int i;
    int eno;

    sys->ef.id = 250;
    sys->ef.flg = 1;
    sys->ef.type = type;

    *(NJS_POINT3*)&sys->ef.px = *(NJS_POINT3*)&epw->dpx;

    sys->ef.sx = sys->ef.sy = 0.1f + (0.3f * njRandom());
    sys->ef.sz = 0.0f;
    sys->ef.mdlver = 0;

    for (i = 0; i < num; i++)
    {
        sys->ef.ay = ((bhArcTan2(epw->dvx, epw->dvz) + (21845.0f * njRandom())) - 10922.0f);
        eno = bhSetEffectTb(&sys->ef, NULL, NULL, 0);
        if (eno != -1)
        {
            eff[eno].stflg |= 0x20;
            eff[eno].txp[0] = epw->txp[0];
            eff[eno].tex_id = 1;
            *(NJS_POINT3*)&eff[eno].xn = *(NJS_POINT3*)&epw->dvx;
        }
    }
}

MERGE_POOL(_SetMince);

static void CoreInit(BH_PWORK* epw) 
{
    epw->flg &= ~0x178;
    epw->flg &= ~6;
    epw->mdflg |= 4;
    epw->aoz = 0.0f;
    epw->aoy = 0.0f;
    epw->aox = 0.0f;
    epw->loz = 0.0f;
    epw->loy = 0.0f;
    epw->lox = 0.0f;
    epw->mdflg |= 2;
    epw->shp_ct = 0.0f;
    epw->mtn_md = 0;
    epw->mtn_no = 0;
    epw->mtn_tp = NULL;
    epw->mtn_add = 0;
    epw->hokan_rate = 0;
    epw->hokan_count = 0;
    epw->frm_no = 0;
    epw->mtn_add = 0;
    ChangeAmbient(epw->mbp[0]->child->model->plist, 178);
    ChangeAmbient(epw->mbp[1]->child->model->plist, 178);
    ChangeAmbient(epw->mbp[2]->child->model->plist, 178);
    epw->mlwP->objP = epw->mbp[0];
    epw->obj_a = epw->mbp[0];
    epw->obj_b = epw->mbp[1];
    epw->shp_ct = 0.0f;
    epw->mode0++;
    epw->mode1 = 0;
}

MERGE_POOL(_CoreInit);

INLINE_ASM(_CoreMove, 0x110, "asm/nonmatching/./en15/_CoreMove.src", static void CoreMove(BH_PWORK* epw));

INLINE_ASM(_CoreDie, 0x3e6, "asm/nonmatching/./en15/_CoreDie.src", static void CoreDie(BH_PWORK* epw));

void bhEne53(BH_PWORK* epw)
{
    switch (epw->mode0)
    {
    case 0:
        CoreInit(epw);

    case 1:
        CoreMove(epw);
        break;

    case 3:
        CoreDie(epw);
        break;

    case 5:
        bhEne_Event(epw);
        break;
    }
}

MERGE_POOL(_bhEne53);
