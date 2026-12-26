#include "main.h"
#include "binfunc.h"
#include "door.h"
#include "njplus.h"
#include "sdfunc.h"

extern const int PruSndTbl[1];
extern NJS_COLOR col_buf[4];
extern NJS_POINT2COL p2c;

INLINE_ASM(_bhInitDoor, 0x54, "asm/nonmatching/./door/_bhInitDoor.src");

INLINE_ASM(_bhReadDoorData, 0x11c, "asm/nonmatching/./door/_bhReadDoorData.src");

INLINE_ASM(_bhSetDoor, 0x1fa, "asm/nonmatching/./door/_bhSetDoor.src");

INLINE_ASM(_bhExitDoor, 0x36, "asm/nonmatching/./door/_bhExitDoor.src");

int AnalyzeDoor(_door_wrk* dwP, int typ_no, int attr)
{
    dwP->dmo_typ = typ_no;
    dwP->dmo_atr = attr;

    dwP->cse_no = (attr & 0x180) >> 7;

    return 1;
}

MERGE_POOL(_AnalyzeDoor);

INLINE_ASM(_bhControlDoor, 0x2ae, "asm/nonmatching/./door/_bhControlDoor.src");

INLINE_ASM(_ControlSoundTiming, 0x4a, "asm/nonmatching/./door/_ControlSoundTiming.src");

INLINE_ASM(_SetSoundTiming, 0x18, "asm/nonmatching/./door/_SetSoundTiming.src");

INLINE_ASM(_FadeProc1, 0x122, "asm/nonmatching/./door/_FadeProc1.src");

INLINE_ASM(_ViewProc1, 0x166, "asm/nonmatching/./door/_ViewProc1.src", static void ViewProc1(_door_wrk* dwP));

INLINE_ASM(_ViewProc2, 0x164, "asm/nonmatching/./door/_ViewProc2.src");

INLINE_ASM(_ViewProc3, 0x1ea, "asm/nonmatching/./door/_ViewProc3.src");

INLINE_ASM(_ViewProc4, 0x7c, "asm/nonmatching/./door/_ViewProc4.src");

INLINE_ASM(_ViewProc5, 0x13a, "asm/nonmatching/./door/_ViewProc5.src");

INLINE_ASM(_ViewProc6, 0x1fa, "asm/nonmatching/./door/_ViewProc6.src");

static void ViewProc7(_door_wrk* dwP)
{
    int flp;
    VIEWPROC7_WORK* vpP;

    vpP = dwP->vpP;

    if ((dwP->status & 0x8000))
    {
        flp = -1;
    }
    else
    {
        flp = 1;
    }

    if (dwP->vew_mode == 0)
    {
        if ((dwP->status & 0x4000))
        {
            dwP->vew_reg = vpP->wait_pull;
        }
        else
        {
            dwP->vew_reg = vpP->wait_push;
        }

        if ((dwP->status & 0x1000))
        {
            dwP->vew_yaw = 0;
        }
        else
        {
            dwP->vew_yaw = vpP->vew0_yaw * flp;
        }

        dwP->vew_pitch = vpP->vew0_pitch;
        dwP->vew_speed = vpP->vew0_speed;

        dwP->vew_mode++;
    }
    else
    {
        ViewProc1(dwP);
    }
}

MERGE_POOL(_ViewProc7);

INLINE_ASM(_DoorProc1, 0x2b4, "asm/nonmatching/./door/_DoorProc1.src");

INLINE_ASM(_DoorProc2, 0x1ae, "asm/nonmatching/./door/_DoorProc2.src");

INLINE_ASM(_DoorProc3, 0x200, "asm/nonmatching/./door/_DoorProc3.src");

INLINE_ASM(_DoorProc4, 0x136, "asm/nonmatching/./door/_DoorProc4.src");

static void DoorProc5(_door_wrk* dwP) 
{
    NJS_CNK_OBJECT* objP; 
    DOORPROC5_WORK* dpP; 

    objP = dwP->objP;
    dpP = dwP->dpP;

    switch (dwP->dor_mode) 
    {
    case 0:
        dwP->dor_reg = dpP->dor0_wait;
        dwP->dor_snd = dpP->snd_wait;

        dwP->dor_mode++;
    case 1:
        if (dwP->dor_reg-- <= 0) 
        {
            objP[1].ang[0] = 0;

            dwP->dor_ang_speed = dpP->dor0_speed;

            dwP->dor_reg = dpP->dor1_wait;

            dwP->dor_mode++;

            dwP->status |= 0x400000;
        }
        else 
        {
            break;
        }
    case 2:
        if (CompareSint32(dwP->dor_ang_speed, dpP->dor0_cmp, dpP->dor0_goal_speed) != 0) 
        {
            objP[1].ang[0] += dwP->dor_ang_speed;
            dwP->dor_ang_speed += dpP->dor0_accel;

            if (dwP->dor_snd-- == 0) 
            {
                dwP->status |= 0x80000;
            }

            dwP->status |= 0x1000000;
            break;
        }

        dwP->dor_mode++;
    case 3:
        if (dwP->dor_reg-- <= 0) 
        {
            dwP->dor_ang_speed = dpP->dor1_speed;

            dwP->dor_mode++;

            dwP->status |= 0x20000;
        }
        else 
        {
            break;
        }
    case 4:
        if (CompareSint32(objP[1].ang[0], dpP->dor1_cmp, dpP->dor1_goal_angle) != 0) 
        {
            objP[1].ang[0] += dwP->dor_ang_speed;
            dwP->dor_ang_speed += dpP->dor1_accel;
        } 
        else 
        {
            dwP->dor_ang_speed += dpP->dor1_decel;
            objP[1].ang[0] += dwP->dor_ang_speed;
        }

        if (CompareSint32(dwP->dor_ang_speed, dpP->dor1_cmp, 0) != 0) 
        {
            dwP->status |= 0x2000000;

            dwP->dor_mode++;

            dwP->status |= 0x40000;
        }
    case 5:
        break;
    }
}

MERGE_POOL(_DoorProc5);

static void DoorProc6(_door_wrk* dwP) 
{
    NJS_CNK_OBJECT* objP;

    objP = dwP->objP;

    switch (dwP->dor_mode) 
    {                             
    case 0:
        if ((dwP->status & 0x4000)) 
        {
            objP[3].evalflags |= 0x8;
        } 
        else 
        {
            objP[2].evalflags |= 0x8;
        }

        dwP->dor_mode++;
    case 1:
        break;
    }
}

MERGE_POOL(_DoorProc6);

static void DoorProc7(_door_wrk* dwP)
{
    int flp_d, flp_n;
    int nob;
    NJS_CNK_OBJECT* oaP, *obP, *objP;
    DOORPROC7_WORK* dpP;

    objP = dwP->objP;
    dpP = dwP->dpP;

    if ((dwP->status & 0x800))
    {
        flp_d = -1;
    }
    else
    {
        flp_d = 1;
    }

    if ((dwP->status & 0x400))
    {
        nob = 2;

        flp_n = 1;
    }
    else
    {
        nob = 1;

        flp_n = -1;
    }

    if ((dwP->status & 0x2000))
    {
        oaP = &objP[3];
        obP = &objP[1];
    }
    else
    {
        oaP = &objP[1];
        obP = &objP[3];
    }

    switch (dwP->dor_mode)
    {
    case 0:
        dwP->dor_reg = dpP->wait;

        dwP->dor_mode++;
    case 1:
        if (dwP->dor_reg-- <= 0)
        {
            oaP[nob].ang[0] = dpP->nob_first * flp_n;
            dwP->dor_ang_speed = dpP->nob_speed * flp_n;

            dwP->dor_snd = dpP->snd_wait;
            dwP->dor_reg = dpP->dor0_wait;
            dwP->dor_snd_exd = dpP->snd_wait1;

            dwP->status |= 0x200000;

            dwP->dor_mode++;
        }
        else
        {
            break;
        }
    case 2:
        if (CompareSint32(oaP[nob].ang[0], dpP->nob_cmp * flp_n, dpP->nob_goal * flp_n) != 0)
        {
            oaP[nob].ang[0] += dwP->dor_ang_speed;
            dwP->dor_ang_speed += dpP->nob_accel * flp_n;

            if (dwP->dor_snd-- == 0)
            {
                dwP->status |= 0x10000;
            }

            break;
        }
        else
        {
            dwP->dor_mode++;
        }
    case 3:
        if (dwP->dor_reg-- <= 0)
        {
            oaP->ang[1] = dpP->dor0_first * flp_d;
            dwP->dor_ang_speed = dpP->dor0_speed * flp_d;

            dwP->dor_reg = dpP->dor1_wait;

            dwP->dor_mode++;
        }
        else
        {
            break;
        }
    case 4:
        if (CompareSint32(dwP->dor_ang_speed, dpP->dor0_cmp * flp_d, dpP->dor0_goal_speed * flp_d) != 0)
        {
            oaP->ang[1] += dwP->dor_ang_speed;
            dwP->dor_ang_speed += dpP->dor0_accel * flp_d;

            if (dwP->dor_snd_exd-- == 0)
            {
                dwP->status |= 0x40000;
            }

            if (dwP->dor_snd-- == 0)
            {
                dwP->status |= 0x10000;
            }

            dwP->status |= 0x1000000;
            break;
        }
        else
        {
            dwP->dor_mode++;
        }
    case 5:
        if (dwP->dor_reg-- <= 0)
        {
            dwP->dor_ang_speed = dpP->dor1_speed * flp_d;

            dwP->dor_mode++;
        }
        else
        {
            break;
        }
    case 6:
        if (CompareSint32(oaP->ang[1], dpP->dor1_cmp * flp_d, dpP->dor1_goal_angle * flp_d) != 0)
        {
            oaP->ang[1] += dwP->dor_ang_speed;
            dwP->dor_ang_speed += dpP->dor1_accel * flp_d;
        }
        else
        {
            dwP->dor_ang_speed += dpP->dor1_decel * flp_d;
            oaP->ang[1] += dwP->dor_ang_speed;
        }

        if (CompareSint32(dwP->dor_ang_speed, dpP->dor1_cmp * flp_d, 0) != 0)
        {
            dwP->status |= 0x2000000;

            dwP->dor_mode++;
        }

        break;
    case 7:
        break;
    }

    if ((dwP->status & 0x1000))
    {
        obP->ang[1] = -oaP->ang[1];
        obP[nob].ang[0] = -oaP[nob].ang[0];
    }
}

MERGE_POOL(_DoorProc7);

static void LightProc1(_door_wrk* dwP) 
{
    LIGHTPROC_WORK* lpP; 
    int lgt_no;        

    lpP = dwP->lpP;

    switch (dwP->lgt_mode) 
    {                            
    case 0:
        LightSubAmb(dwP, (NJS_POINT3*)&lpP->amb_r, &dwP->lgt_amb_off);

        dwP->lgt_mode++;
    case 1:
        for (lgt_no = 0; lgt_no < lpP->lgt_num; lgt_no++) 
        {
            LightSubPnt(dwP, lgt_no, &lpP->lgt_dat[lgt_no], &dwP->lgt_pnt_rte);
        }

        break;
    }
}

MERGE_POOL(_LightProc1);

INLINE_ASM(_LightProc2, 0x6c, "asm/nonmatching/./door/_LightProc2.src");

INLINE_ASM(_CompareSint32, 0x4a, "asm/nonmatching/./door/_CompareSint32.src", static int CompareSint32(int val_a, int cmp_typ, int val_b));

static int CompareFloat(float val_a, int cmp_typ, float val_b)
{
    switch (cmp_typ) 
    {                                
    case -1:
        if (val_a >= val_b) 
        {
            return 1;
        } 
        else 
        {
            return 0;
        }

        break;
    case 0:
        if (val_a == val_b) 
        {
            return 1;
        }
        else 
        {
            return 0;
        }

        break;
    case 1:
        if (val_a <= val_b)
        {
            return 1;
        } 
        else 
        {
            return 0;
        }

        break;
    case -2:
    case 2:
        if (val_a != val_b)
        {
            return 1;
        } 
        else 
        {
            return 0;
        }

        break;
    }

    // no return 
}

INLINE_ASM(_VectorMove, 0x5e, "asm/nonmatching/./door/_VectorMove.src");

static void LightSubAmb(_door_wrk* dwP, NJS_POINT3* ambP, NJS_POINT3* offP) // first parameter is not present on DWARF
{
    NJS_POINT3 amb;

    amb = *ambP;

    if (offP != NULL) 
    {
        njAddVector(&amb, offP);

        if (amb.x > 0.4f) 
        {
            amb.x = 0.4f;
        }

        if (amb.y > 0.4f) 
        {
            amb.y = 0.4f; 
        }

        if (amb.z > 0.4f) 
        {
            amb.z = 0.4f;
        }
    }

    njCnkSetEasyMultiAmbient(amb.x, amb.y, amb.z);
}

MERGE_POOL(_LightSubAmb);

INLINE_ASM(_LightSubPnt, 0x8a, "asm/nonmatching/./door/_LightSubPnt.src", static void LightSubPnt(_door_wrk* dwP, int lgt_no, LGT_WRK* ldP, NJS_POINT3* rteP));

static void ryExcuteFade(float pri, int col, float rate) 
{
    int pal; 
    unsigned int tmp; 

    tmp = (int)(256.0f * rate);
    tmp = ((col & 0xFF00FF) * tmp) >> 8;

    pal = tmp & 0xFF00FF;

    tmp = (int)(256.0f * rate);

    col >>= 8;

    tmp = (col & 0xFF00FF) * tmp;

    pal |= tmp & 0xFF00FF00;

    if ((pal & 0xFF000000))
    {
        njColorBlendingMode(0, 8);
        njColorBlendingMode(1, 6);

        col_buf[0].color = col_buf[1].color = col_buf[2].color = col_buf[3].color = pal;

        njDrawPolygon2D(&p2c, p2c.num, pri, 96);
    }
}

MERGE_POOL(_ryExcuteFade);

static void PuruProc1(_door_wrk* dwP) 
{
    PURUPROC_WORK* ppP; 

    ppP = dwP->ppP;

    switch (dwP->pru_mode) 
    {                           
    case 0:
        dwP->pru_reg = ppP->wait_time;
        dwP->pru_tim = ppP->loop_time;

        dwP->pru_mode++;
    case 1:
        if (dwP->pru_reg == 0) 
        {
            dwP->pru_mode++;
        }
        else 
        {
            dwP->pru_reg--;
            break;
        }
    case 2:
        if (dwP->pru_tim != 0)
        {
            dwP->pru_tim--;

            if (dwP->pru_reg == 0) 
            {
                dwP->pru_reg = ppP->pru_wait;

                CallSystemSe(0, PruSndTbl[ppP->snd_no]);

                StartVibrationEx(2, ppP->pru_no);
            } 
            else 
            {
                dwP->pru_reg--;
            }

            if (dwP->pru_reg == ppP->pru_wait) 
            {
                StartVibrationEx(2, ppP->pru_no);
            }
        }

        break;
    }
}

MERGE_POOL(_PuruProc1);

INLINE_ASM(_DokiProcLgt, 0x8c, "asm/nonmatching/./door/_DokiProcLgt.src");
