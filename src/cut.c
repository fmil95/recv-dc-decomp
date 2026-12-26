#include "main.h"
#include "camera.h"
#include "cut.h"
#include "event.h"
#include "flag.h"

extern short ax;
extern short ay;
extern short az;

INLINE_ASM(_bhCheckCut, 0x384, "asm/nonmatching/./cut/_bhCheckCut.src");

int bhCheckCutArea(float px, float pz, char flr_no)
{
    CUT_WORK* cp;
    CUT_WRK* ct;
    int i;
    int j;

    cp = rom->cutp;

    for (i = 0; i < rom->cut_n; i++, cp++)
    {
        if ((cp->flg & 0x1))
        {
            ct = cp->cuttp;

            for (j = 0; j < cp->ctab_n; j++, ct++)
            {
                if (ct->flr_no == flr_no)
                {
                    if (ct->atr_tp == 0)
                    {
                        if (((ct->minx <= px) && (ct->maxx > px)) && ((ct->minz <= pz) && (ct->maxz > pz)))
                        {
                            return i;
                        }
                    }
                    else if (bhCheckCutAreaInnerTriangle(px, pz, ct))
                    {
                        return i;
                    }
                }
            }
        }
    }

    return -1;
}

MERGE_POOL(_bhCheckCutArea);

int bhCheckCutAreaInnerTriangle(float px, float pz, CUT_WRK* ct)
{
    NJS_POINT3 foo;
    NJS_POINT3 bar;
    NJS_POINT3 baz;
    NJS_POINT3 baz1;
    float temp_f21;
    float xx;

    if ((px < ct->minx) || (px > ct->maxx) || (pz < ct->minz) || (pz > ct->maxz))
        return 0;

    switch (ct->atr_tp)
    {
    case 1:
        foo.x = ct->maxx;
        foo.z = ct->maxz;
        bar.x = ct->minx;
        bar.z = ct->minz;
        break;
    case 2:
        foo.x = ct->minx;
        foo.z = ct->maxz;
        bar.x = ct->maxx;
        bar.z = ct->minz;
        break;
    case 3:
        foo.x = ct->minx;
        foo.z = ct->minz;
        bar.x = ct->maxx;
        bar.z = ct->maxz;
        break;
    case 4:
        foo.x = ct->maxx;
        foo.z = ct->minz;
        bar.x = ct->minx;
        bar.z = ct->maxz;
        break;
    }

    xx = bar.x - foo.x;
    temp_f21 = (bar.z - foo.z);
    baz.x = px - foo.x;

    baz.z = fabsf(temp_f21 / (xx / baz.x));
    if (fabsf((foo.z + temp_f21) - pz) <= baz.z)
        return 0;
    else return 1;
}

unsigned int bhCheckCutAttribute(float px, float pz, int flr_no)
{
    CUT_WORK* cp;
    CUT_WRK* ct;
    int i;
    int j;

    cp = rom->cutp;

    for (i = 0; i < rom->cut_n; i++, cp++)
    {
        if ((cam.ncut == i) && ((cp->flg & 0x1))) 
        {
            ct = cp->cuttp;

            for (j = 0; j < cp->ctab_n; j++, ct++) 
            {
                if (((ct->minx <= px) && (ct->maxx > px)) && ((ct->minz <= pz) && (ct->maxz > pz)) && (ct->flr_no == flr_no)) 
                {
                    return ct->attr;
                }
            }
        }
    }

    return cam.attr;
}

MERGE_POOL(_bhCheckCutAttribute);

void bhSetCut(int cno, int flg)
{
    CAM_WRK* ci;
    LGT_WORK* lp;
    NJS_CNK_OBJECT* obj;
    unsigned int attr;
    CAM_WORK* cm;
    CUT_WORK* cut;
    int i;

    cam.flg &= ~0x80000046;

    sys->gm_flg |= 0x20;

    cut = &rom->cutp[cam.ocut];
    ci = &cut->cam[cam.camver];

    if (!(sys->gm_flg & 0x1))
    {
        attr = bhCheckCutAttribute(plp->gpx, plp->gpz, plp->flr_no);

        cam.attr = attr;

        if ((attr & 0x8000))
        {
            cam.camver = 1;
        }
        else
        {
            cam.camver = 0;
        }
    }

    cut = &rom->cutp[cno];
    ci = (CAM_WRK*)&cut->cam[cam.camver];

    for (i = 0; i < (int)rom->mdl.obj_num; i++)
    {
        obj = &rom->mdl.objP[i];

        if (obj->model != NULL)
        {
            if (bhCkFlg(ci->hidobj, i) != 0)
            {
                obj->evalflags |= 0x8;
            }
            else
            {
                obj->evalflags &= ~0x8;
            }
        }
    }

    lp = (LGT_WORK*)&rom->lgtp[4];

    for (i = 4; i < rom->lgt_n; i++, lp++)
    {
        if (bhCkFlg(ci->hidlgt, i) != 0)
        {
            lp->flg &= ~0x2;
        }
        else
        {
            lp->flg |= 0x2;
        }
    }

    cam.fog_col = ci->fog_col;

    cam.fog_nr = ci->fog_nr;
    cam.fog_fr = ci->fog_fr;

    if (((sys->st_flg & 0x2)) && ((ci->flg & 0x8)))
    {
        sys->fog_ct = sys->fog_cngct;

        if ((sys->ef_flg & 0x10))
        {
            sys->ef_flg &= ~0x10;

            sys->fog_ct--;
        }

        sys->gm_flg |= 0x10;
    }
    else
    {
        sys->fog_ct = 1;

        sys->gm_flg |= 0x10;
    }

    if ((((ci->flg & 0x2)) && (flg == 0)) || (((cam.ocflg & 0x2)) && (flg == 0)))
    {
        cam.axp = ci->ax;
        cam.ayp = ci->ay;
        cam.azp = ci->az;

        cam.pxp = ci->px;
        cam.pyp = ci->py;
        cam.pzp = ci->pz;

        cam.flg |= 0x1;

        cam.hct = 0;
    }
    else
    {
        cam.ax = cam.axp = ci->ax;
        cam.ay = cam.ayp = ci->ay;
        cam.az = cam.azp = ci->az;

        cam.px = cam.pxp = ci->px;
        cam.py = cam.pyp = ci->py;
        cam.pz = cam.pzp = ci->pz;

        cam.pers = ci->pers;

        cam.ln = ci->ln;

        cam.flg &= ~0x1;

        cam.hct = 0;
    }

    if ((ci->flg & 0x8000))
    {
        cam.flg |= 0x8;

        sys->fil_no = ci->fil_no;
        sys->fil_rt = ci->fil_rt;
    }
    else
    {
        cam.flg &= ~0x8;
    }

    if ((ci->flg & 0x200))
    {
        cam.flg |= 0x10;
    }
    else
    {
        cam.flg &= ~0x10;
    }

    if ((ci->flg & 0x400))
    {
        cam.flg |= 0x20;
    }
    else
    {
        cam.flg &= ~0x20;
    }

    bhInitActiveCamera(flg);

    bhMakeCameraVector();
}

MERGE_POOL(_bhSetCut);

INLINE_ASM(_bhSetFixedCut, 0x1c0, "asm/nonmatching/./cut/_bhSetFixedCut.src");

INLINE_ASM(_bhSetRenderCut, 0x7e, "asm/nonmatching/./cut/_bhSetRenderCut.src");

void bhSetHideObjLgt(int cno)
{
    CAM_WRK* ci;
    LGT_WORK* lp;
    NJS_CNK_OBJECT* obj;
    CUT_WORK* cut;
    int i;

    cut = &rom->cutp[cno];
    ci = (CAM_WRK*) &cut->cam[cam.camver];

    for (i = 0; i < (int) rom->mdl.obj_num; i++)
    {
        obj = &rom->mdl.objP[i];

        if (obj->model)
        {
            if (bhCkFlg(ci->hidobj, i) != 0)
            {
                obj->evalflags |= 8;
            }
            else
            {
                obj->evalflags &= ~8;
            }
        }
    }

    lp = (LGT_WORK*) &rom->lgtp[4];
    for (i = 4; i < rom->lgt_n; i++, lp++)
    {
        if (bhCkFlg(ci->hidlgt, i))
        {
            lp->flg &= ~2;
        }
        else
        {
            lp->flg |= 2;
        }
    }
}

MERGE_POOL(_bhSetHideObjLgt);

INLINE_ASM(_bhSetHideObject, 0x138, "asm/nonmatching/./cut/_bhSetHideObject.src");

INLINE_ASM(_bhInitActiveCamera, 0x95a, "asm/nonmatching/./cut/_bhInitActiveCamera.src", void bhInitActiveCamera(int flg));

void bhCheckNearAttrOffCutRange(CUT_WORK* cp, unsigned int sft, float* px, float* pz)
{
    CUT_WRK* ct;
    int i;
    float xx;
    float zz;
    float hx;
    float hz;
    float ln;
    float nr;

    nr = 10000.0f;
    ct = cp->cuttp;

    for (i = 0; i < cp->ctab_n; i++, ct++)
    {
        if ((!(ct->attr & sft)) && (ct->atr_tp == 0))
        {
            xx = 0.5f * (ct->maxx + ct->minx);
            zz = 0.5f * (ct->maxz + ct->minz);

            hx = plp->gpx - xx;
            hz = plp->gpz - ct->minz;

            ln = njSqrt((hx * hx) + (hz * hz));

            if (ln < nr)
            {
                nr = ln;

                *px = xx;
                *pz = ct->minz;
            }

            hx = plp->gpx - ct->minx;
            hz = plp->gpz - zz;

            ln = njSqrt((hx * hx) + (hz * hz));

            if (ln < nr)
            {
                nr = ln;

                *px = ct->minx;
                *pz = zz;
            }

            hx = plp->gpx - ct->maxx;
            hz = plp->gpz - zz;

            ln = njSqrt((hx * hx) + (hz * hz));

            if (ln < nr)
            {
                nr = ln;

                *px = ct->maxx;
                *pz = zz;
            }

            hx = plp->gpx - xx;
            hz = plp->gpz - ct->maxz;

            ln = njSqrt((hx * hx) + (hz * hz));

            if ((ln < nr) && (!(ct->attr & sft)))
            {
                nr = ln;

                *px = xx;
                *pz = ct->maxz;
            }
        }
    }
}

MERGE_POOL(_bhCheckNearAttrOffCutRange);

INLINE_ASM(_bhControlActiveCamera, 0xa3c, "asm/nonmatching/./cut/_bhControlActiveCamera.src");

INLINE_ASM(_bhSetEventCamera, 0x260, "asm/nonmatching/./cut/_bhSetEventCamera.src");

INLINE_ASM(_bhSetEventFixedCut, 0x1a4, "asm/nonmatching/./cut/_bhSetEventFixedCut.src");

INLINE_ASM(_bhSetEventHideObjLgt, 0xbe, "asm/nonmatching/./cut/_bhSetEventHideObjLgt.src");

INLINE_ASM(_bhInitEventCamera, 0x38c, "asm/nonmatching/./cut/_bhInitEventCamera.src");

INLINE_ASM(_bhControlEventCamera, 0x784, "asm/nonmatching/./cut/_bhControlEventCamera.src");

INLINE_ASM(_bhCheckEvtCamLockPosition, 0x3e4, "asm/nonmatching/./cut/_bhCheckEvtCamLockPosition.src");

INLINE_ASM(_bhGetEvtCamLockPosition, 0x1a6, "asm/nonmatching/./cut/_bhGetEvtCamLockPosition.src");

INLINE_ASM(_bhControlPlEyeCamera, 0x464, "asm/nonmatching/./cut/_bhControlPlEyeCamera.src");

INLINE_ASM(_bhInitPlEyeCamera, 0x20a, "asm/nonmatching/./cut/_bhInitPlEyeCamera.src");

INLINE_ASM(_bhSetPlEyeCamera, 0x194, "asm/nonmatching/./cut/_bhSetPlEyeCamera.src");

void bhControlMonitorCamera()
{

}

MERGE_POOL(_bhControlMonitorCamera);

INLINE_ASM(_bhCalcActiveYpos, 0x76, "asm/nonmatching/./cut/_bhCalcActiveYpos.src");

INLINE_ASM(_bhCalcActiveZang, 0x74, "asm/nonmatching/./cut/_bhCalcActiveZang.src");

INLINE_ASM(_bhCalcActivePers, 0xc4, "asm/nonmatching/./cut/_bhCalcActivePers.src");
