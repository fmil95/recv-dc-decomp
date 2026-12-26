#include "main.h"
#include "effsub3.h"
#include "hitchk.h"
#include "player.h"
#include "pwksub.h"

INLINE_ASM(_bhCheckWall, 0xe10, "asm/nonmatching/./hitchk/_bhCheckWall.src");

INLINE_ASM(_bhCheckWallEx, 0xe50, "asm/nonmatching/./hitchk/_bhCheckWallEx.src");

INLINE_ASM(_func_8C0E718C, 0x36, "asm/nonmatching/./hitchk/_func_8C0E718C.src");

INLINE_ASM(_func_8C0E71C2, 0x1c1a, "asm/nonmatching/./hitchk/_func_8C0E71C2.src");

INLINE_ASM(_bhCheckWallType, 0x354, "asm/nonmatching/./hitchk/_bhCheckWallType.src");

INLINE_ASM(_bhCheckWallType2, 0x49c, "asm/nonmatching/./hitchk/_bhCheckWallType2.src");

INLINE_ASM(_bhCheckWallRefAngle, 0x4e, "asm/nonmatching/./hitchk/_bhCheckWallRefAngle.src");

INLINE_ASM(_func_8C0E961A, 0x17fe, "asm/nonmatching/./hitchk/_func_8C0E961A.src");

INLINE_ASM(_bhSetWallRefAngle, 0x1344, "asm/nonmatching/./hitchk/_bhSetWallRefAngle.src");

INLINE_ASM(_bhGetGroundPosition, 0x374, "asm/nonmatching/./hitchk/_bhGetGroundPosition.src");

INLINE_ASM(_bhCheckInnerTriangle, 0x3ca, "asm/nonmatching/./hitchk/_bhCheckInnerTriangle.src");

INLINE_ASM(_func_8C0EC89A, 0x3da, "asm/nonmatching/./hitchk/_func_8C0EC89A.src");

INLINE_ASM(_func_8C0ECC74, 0xf4, "asm/nonmatching/./hitchk/_func_8C0ECC74.src");

INLINE_ASM(_func_8C0ECD68, 0x2c, "asm/nonmatching/./hitchk/_func_8C0ECD68.src");

INLINE_ASM(_bhCheckBox, 0x338, "asm/nonmatching/./hitchk/_bhCheckBox.src");

int bhCheckBox2Box(ATR_WORK* hp, NJS_POINT3* pos, float aw, float ad, float ah)
{
    float px, pz;
    float xn, zn;
    float wpx, wpz;
    float h;
    float abx, abz;

    if (!(hp->h))
    {
        h = rom->h;
    }
    else
    {
        h = hp->h;
    }

    wpx = hp->px + (0.5f * hp->w);
    wpz = hp->pz + (0.5f * hp->d);

    px = hp->px - aw;
    pz = hp->pz - ad;

    xn = hp->w + (2.0f * aw);
    zn = hp->d + (2.0f * ad);

    if ((((pos->x - px) >= 0) && ((pos->x - px) < xn)) && (((pos->z - pz) >= 0) && ((pos->z - pz) < zn)) && (((pos->y + ah) >= hp->py) && (pos->y <= (hp->py + h))))
    {
        if (pos->x < wpx)
        {
            if (pos->z < wpz)
            {
                abx = fabsf(pos->x - px);
                abz = fabsf(pos->z - pz);

                if (abx > abz)
                {
                    pos->z = pz;
                }
                else
                {
                    pos->x = px;
                }

                return 1;
            }

            abx = fabsf(pos->x - px);
            abz = fabsf(pos->z - (pz + zn));

            if (abx > abz)
            {
                pos->z = pz + zn;
            }
            else
            {
                pos->x = px;
            }

            return 1;
        }

        if (pos->z < wpz)
        {
            abx = fabsf(pos->x - (px + xn));
            abz = fabsf(pos->z - pz);

            if (abx > abz)
            {
                pos->z = pz;
            }
            else
            {
                pos->x = px + xn;
            }

            return 1;
        }

        abx = fabsf(pos->x - (px + xn));
        abz = fabsf(pos->z - (pz + zn));

        if (abx > abz)
        {
            pos->z = pz + zn;
        }
        else
        {
            pos->x = px + xn;
        }

        return 1;
    }

    return 0;
}

MERGE_POOL(_bhCheckBox2Box);

INLINE_ASM(_bhCheckInnerP4, 0x21a, "asm/nonmatching/./hitchk/_bhCheckInnerP4.src");

INLINE_ASM(_bhCheckExmAtari, 0xa06, "asm/nonmatching/./hitchk/_bhCheckExmAtari.src");

void bhSetUseKaidanFlag(BH_PWORK* pp, ATR_WORK* exp, int idx)
{
    ATR_WORK* exp2;

    pp->kdnp   = &exp->flg;
    pp->kdnidx = idx;

    exp->attr |= 0x400000;

    if (exp->prm3 == 0xFF) 
    {
        if (idx < rom->etc_n)
        {
            exp2 = &rom->etcp[idx];
        } 
        else 
        {
            exp2 = &sys->metcp[idx - rom->etc_n];
        }

        if (exp->prm0 == 0) 
        {
            exp2++;
        } 
        else 
        {
            exp2--;
        }

        exp2->attr |= 0x400000;
    }
    else 
    {
        exp2 = &rom->etcp[exp->prm3];

        exp2->attr |= 0x400000;
    }
}

MERGE_POOL(_bhSetUseKaidanFlag);

INLINE_ASM(_bhClrUseKaidanFlag, 0xa0, "asm/nonmatching/./hitchk/_bhClrUseKaidanFlag.src");

INLINE_ASM(_bhSetDansaLimitAtari, 0x394, "asm/nonmatching/./hitchk/_bhSetDansaLimitAtari.src");

INLINE_ASM(_bhCheckDansaAtari, 0xc0, "asm/nonmatching/./hitchk/_bhCheckDansaAtari.src");

INLINE_ASM(_bhCheckFloorP, 0x3f8, "asm/nonmatching/./hitchk/_bhCheckFloorP.src");

INLINE_ASM(_bhCheckDansa, 0x100, "asm/nonmatching/./hitchk/_bhCheckDansa.src");

INLINE_ASM(_bhCheckFloorSound, 0xc8, "asm/nonmatching/./hitchk/_bhCheckFloorSound.src");

INLINE_ASM(_bhCheckFloorEnemy, 0xb4, "asm/nonmatching/./hitchk/_bhCheckFloorEnemy.src");

INLINE_ASM(_bhCheckFloorEffect, 0xb2, "asm/nonmatching/./hitchk/_bhCheckFloorEffect.src");

INLINE_ASM(_bhCheckWater, 0xde, "asm/nonmatching/./hitchk/_bhCheckWater.src");

ATR_WORK* bhCheckL2Water(NJS_LINE* lp, NJS_POINT3* pos)
{
    ATR_WORK* fp;  
    NJS_LINE pl;  
    NJS_POINT3 ps, pt; 
    NJS_POINT3 ll; 
    float px, pz;     
    float sca;   
    int i;         
    int flr_n;     

    sca = njScalor((NJS_VECTOR*)&lp->vx);

    flr_n = rom->flr_n + sys->mflr_n;

    for (i = 0; i < flr_n; i++) 
    {
        if (i < rom->flr_n) 
        {
            fp = &rom->flrp[i];
        } 
        else 
        {
            fp = &sys->mflrp[i - rom->flr_n];
        }

        if ((((fp->flg & 0x1)) && (fp->type == 3)) && (fp->prm0 == 1)) 
        {
            pl.px = fp->px;
            pl.py = fp->py + fp->h;
            pl.pz = fp->pz;

            pl.vx = 0;
            pl.vy = 1.0f;
            pl.vz = 0;

            if (!njDistanceL2PL(lp, &pl, &pt)) 
            {
                ps.x = pt.x - lp->px;
                ps.y = pt.y - lp->py;
                ps.z = pt.z - lp->pz;

                if ((njInnerProduct((NJS_VECTOR*)&lp->vx, &ps) > 0))
                {
                    px = pt.x - fp->px;
                    pz = pt.z - fp->pz;

                    ll.x = lp->px - pt.x;
                    ll.y = lp->py - pt.y;
                    ll.z = lp->pz - pt.z;

                    if ((((px >= 0) && (px <= fp->w)) && ((pz >= 0) && (pz <= fp->d))) && (njScalor(&ll) <= sca)) 
                    {
                        pos->x = pt.x;
                        pos->y = pt.y;
                        pos->z = pt.z;

                        return fp;
                    }
                }
            }
        }
    }

    return NULL;
}

MERGE_POOL(_bhCheckL2Water);

INLINE_ASM(_bhResetAtariAttr, 0x22c, "asm/nonmatching/./hitchk/_bhResetAtariAttr.src");

INLINE_ASM(_bhCheckPlayer, 0x230, "asm/nonmatching/./hitchk/_bhCheckPlayer.src");

INLINE_ASM(_func_8C0EF1F8, 0x20, "asm/nonmatching/./hitchk/_func_8C0EF1F8.src");

INLINE_ASM(_bhCheckEnemies, 0x288, "asm/nonmatching/./hitchk/_bhCheckEnemies.src");

int bhCheckWallAttrB89(ATR_WORK* hp)
{
    int i;
    unsigned char* cnop;

    if ((!(hp->attr & 0x100)) || ((sys->st_flg & 0x1))) 
    {
        return 1;
    }

    if (!(hp->attr & 0x200))
    {
        return 0;
    }

    cnop = &hp->prm1;

    for (i = 0; i < 3; i++, cnop++) 
    {
        if (*cnop == (unsigned char)cam.ncut) 
        {
            return 0;
        }
    }

    return 1;
}

MERGE_POOL(_bhCheckWallAttrB89);
