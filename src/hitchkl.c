#include "main.h"
#include "hitchkl.h"

extern NJS_PLANE PLANE;

INLINE_ASM(_bhCollisionCheckLine, 0xbe, "asm/nonmatching/./hitchkl/_bhCollisionCheckLine.src");

INLINE_ASM(_bhCollisionCheckLine2, 0x118, "asm/nonmatching/./hitchkl/_bhCollisionCheckLine2.src");

INLINE_ASM(_bhCollisionCheckLine3, 0x11e, "asm/nonmatching/./hitchkl/_bhCollisionCheckLine3.src");

INLINE_ASM(_bhCollisionCheckLineMain, 0x18f0, "asm/nonmatching/./hitchkl/_bhCollisionCheckLineMain.src");

INLINE_ASM(_bhCollisionCheckL2PL, 0x136, "asm/nonmatching/./hitchkl/_bhCollisionCheckL2PL.src");

INLINE_ASM(_bhInOutCheck, 0xd0, "asm/nonmatching/./hitchkl/_bhInOutCheck.src");

INLINE_ASM(_func_8C0F12E2, 0x136, "asm/nonmatching/./hitchkl/_func_8C0F12E2.src");

int bhCollisionCheckL2XZPL(NJS_POINT3* p1, NJS_POINT3* p2, NJS_POINT3* pos, float w, float d, int flg)
{
    NJS_LINE pl;
    NJS_LINE ln;
    NJS_POINT3 cp;
    int ret;

    ret = 0;

    ln.px = p1->x;
    ln.py = p1->y;
    ln.pz = p1->z;

    ln.vx = p2->x - p1->x;
    ln.vy = p2->y - p1->y;
    ln.vz = p2->z - p1->z;

    pl.vx = 0;
    pl.vy = flg ? -1.0f : 1.0f;
    pl.vz = 0;

    pl.px = pos->x;
    pl.py = pos->y;
    pl.pz = pos->z;

    if ((njDistanceL2PL(&ln, &pl, &cp) == 0) )
    {
        if ( (((cp.x >= pos->x) && (cp.x <= (pos->x + w))) && ((cp.z >= pos->z) && (cp.z <= (pos->z + d)))))
        {
            p2->x = cp.x;
            p2->y = cp.y;
            p2->z = cp.z;

            PLANE = pl;

            ret = 1;
        }
    }

    return ret;
}

MERGE_POOL(_bhCollisionCheckL2XZPL);

int bhCollisionCheckL2XYPL(NJS_POINT3* p1, NJS_POINT3* p2, NJS_POINT3* pos, float w, float h, int flg)
{
    NJS_LINE pl;
    NJS_LINE ln;
    NJS_POINT3 cp;
    int ret;

    ret = 0;

    ln.px = p1->x;
    ln.py = p1->y;
    ln.pz = p1->z;

    ln.vx = p2->x - p1->x;
    ln.vy = p2->y - p1->y;
    ln.vz = p2->z - p1->z;

    pl.vx = 0;
    pl.vy = 0;
    pl.vz = flg ? -1.0f : 1.0f;

    pl.px = pos->x;
    pl.py = pos->y;
    pl.pz = pos->z;

    if ((njDistanceL2PL(&ln, &pl, &cp) == 0) )
    {
        if ( (((cp.x >= pos->x) && (cp.x <= (pos->x + w))) && ((cp.y >= pos->y) && (cp.y <= (pos->y + h)))))
        {
            p2->x = cp.x;
            p2->y = cp.y;
            p2->z = cp.z;

            PLANE = pl;

            ret = 1;
        }
    }

    return ret;
}

MERGE_POOL(_bhCollisionCheckL2XYPL);

int bhCollisionCheckL2YZPL(NJS_POINT3* p1, NJS_POINT3* p2, NJS_POINT3* pos, float h, float d, int flg)
{
    NJS_LINE pl;
    NJS_LINE ln;
    NJS_POINT3 cp;
    int ret;

    ret = 0;

    ln.px = p1->x;
    ln.py = p1->y;
    ln.pz = p1->z;

    ln.vx = p2->x - p1->x;
    ln.vy = p2->y - p1->y;
    ln.vz = p2->z - p1->z;

    pl.vx = flg ? -1.0f : 1.0f;
    pl.vy = 0;
    pl.vz = 0;

    pl.px = pos->x;
    pl.py = pos->y;
    pl.pz = pos->z;

    if ((njDistanceL2PL(&ln, &pl, &cp) == 0) )
    {
        if ( (((cp.z >= pos->z) && (cp.z <= (pos->z + d))) && ((cp.y >= pos->y) && (cp.y <= (pos->y + h)))))
        {
            p2->x = cp.x;
            p2->y = cp.y;
            p2->z = cp.z;

            PLANE = pl;

            ret = 1;
        }
    }

    return ret;
}

MERGE_POOL(_bhCollisionCheckL2YZPL);

void bhGetHitCollisionNormal(NJS_POINT3* n)
{
    n->x = PLANE.vx;
    n->y = PLANE.vy;
    n->z = PLANE.vz;
}

MERGE_POOL(_bhGetHitCollisionNormal);

INLINE_ASM(_func_8C0F1732, 0x1e, "asm/nonmatching/./hitchkl/_func_8C0F1732.src");
