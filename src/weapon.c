#include "main.h"
#include "MdlPut.h"
#include "effect.h"
#include "effsub3.h"
#include "hitchk.h"
#include "njplus.h"
#include "player.h"
#include "pwksub.h"
#include "sdfunc.h"
#include "sub1.h"
#include "weapon.h"

extern const int WpnAngTab[21][3];

INLINE_ASM(_bhSetWeapon, 0x170, "asm/nonmatching/./weapon/_bhSetWeapon.src");

void bhObjWpn(BH_PWORK* op) // should be O_WRK?
{
    if (op->lkono == 9) 
    {
        if ((plp->mode1 == 0) || (plp->mode0 == 7)) 
        {
            op->ax = WpnAngTab[op->type][0];
            op->ay = WpnAngTab[op->type][1];
            op->az = WpnAngTab[op->type][2];
        }
        else
        {
            op->ax = 0;
            op->ay = 0;
            op->az = 0;
        }
    }
}

MERGE_POOL(_bhObjWpn);

INLINE_ASM(_bhActionWeapon, 0x304, "asm/nonmatching/./weapon/_bhActionWeapon.src");

short bhCheckBullet() 
{
    short iw; 
    short bn;

    iw = swork.pip[0];

    bn = swork.pip[iw];

    if ((((swork.pip[iw] >> 16) & 0x800)) || ((plp->at_flg & 0x40000000))) 
    {
        bn = -1;
    }

    return bn;
}

MERGE_POOL(_bhCheckBullet);

INLINE_ASM(_bhCountBullet, 0x90, "asm/nonmatching/./weapon/_bhCountBullet.src");

INLINE_ASM(_bhCheckGunAtari, 0xf62, "asm/nonmatching/./weapon/_bhCheckGunAtari.src");

INLINE_ASM(_bhCheckKnifeAtari, 0x460, "asm/nonmatching/./weapon/_bhCheckKnifeAtari.src");

INLINE_ASM(_bhCheckFlyAtari, 0x32c, "asm/nonmatching/./weapon/_bhCheckFlyAtari.src");

INLINE_ASM(_bhSetBowDamage, 0x20a, "asm/nonmatching/./weapon/_bhSetBowDamage.src");

INLINE_ASM(_bhCheckBombAtari, 0x578, "asm/nonmatching/./weapon/_bhCheckBombAtari.src");

INLINE_ASM(_bhCheckCapCol2Capsule, 0x288, "asm/nonmatching/./weapon/_bhCheckCapCol2Capsule.src");

void bhSetGunSplash(GA_WORK* gap, NJS_POINT3* pos, int wattr)
{
    NJS_VECTOR vec; 

    vec.x = -gap->vx;
    vec.y = -gap->vy;
    vec.z = -gap->vz;

    njUnitVector(&vec);

    sys->ef.id  = 11;
    sys->ef.flg = 1;

    sys->ef.mdlver = 1;

    sys->ef.type = wattr;

    sys->ef.px = pos->x;
    sys->ef.py = pos->y;
    sys->ef.pz = pos->z;

    sys->ef.ax = 0;

    switch (wattr)
    {
    case 0:
    case 3:
        sys->ef.type = 5;

        sys->ef.flr_no = 0;

        sys->ef.sx = 0.75f * WpnTab[gap->wpn_no].ef_scale;
        sys->ef.sy = 0.75f * WpnTab[gap->wpn_no].ef_scale;
        sys->ef.sz = 0.75f * WpnTab[gap->wpn_no].ef_scale;

        sys->ef.ay = gap->ay + 32768;
        bhSetEffectTb(&sys->ef, &vec, NULL, 0);
        break;
    case 1:
    case 2:
        sys->ef.flr_no = 1;

        sys->ef.sx = WpnTab[gap->wpn_no].ef_scale;
        sys->ef.sy = WpnTab[gap->wpn_no].ef_scale;
        sys->ef.sz = WpnTab[gap->wpn_no].ef_scale;

        sys->ef.ay = gap->ay + 16384;
        bhSetEffectTb(&sys->ef, NULL, NULL, 0);

        sys->ef.ay = gap->ay - 16384;
        bhSetEffectTb(&sys->ef, &vec, NULL, 1);
        break;
    case 4:
    case 5:
        sys->ef.id = 10;

        sys->ef.flg  = 0x100001;
        sys->ef.type = 1;

        sys->ef.px += 2.0f * vec.x;
        sys->ef.py -= 2.0f;
        sys->ef.pz += 2.0f * vec.z;

        sys->ef.sx = WpnTab[gap->wpn_no].ef_scale;
        sys->ef.sy = WpnTab[gap->wpn_no].ef_scale;
        sys->ef.sz = WpnTab[gap->wpn_no].ef_scale;

        sys->ef.ay = 0;
        bhSetEffectTb(&sys->ef, NULL, NULL, 0);
        break;
    }
}

MERGE_POOL(_bhSetGunSplash);

INLINE_ASM(_bhSetExplosion, 0x2cc, "asm/nonmatching/./weapon/_bhSetExplosion.src");

INLINE_ASM(_bhSetExplosionEffect, 0x214, "asm/nonmatching/./weapon/_bhSetExplosionEffect.src");

INLINE_ASM(_bhSetExplosionEffectEx, 0xbc, "asm/nonmatching/./weapon/_bhSetExplosionEffectEx.src");
