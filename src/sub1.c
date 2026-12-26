#include "main.h"
#include "event.h"
#include "fileview.h"
#include "item.h"
#include "message.h"
#include "padman.h"
#include "pwksub.h"
#include "screen.h"
#include "sdfunc.h"
#include "sub1.h"

extern S_WORK swork;
extern FADE fade;
extern PULSE_WORK pulsework;
extern PARTS parts_06b[24];
extern PARTS parts_07b[8];
extern PARTS parts_10b[24];
extern float cen_pos99[12][6];
extern float cen_pos[12][6];

INLINE_ASM(_StatusInit, 0x43c, "asm/nonmatching/./sub1/_StatusInit.src");

INLINE_ASM(_ItemBoxInit, 0x254, "asm/nonmatching/./sub1/_ItemBoxInit.src");

INLINE_ASM(_CursorMove, 0x448, "asm/nonmatching/./sub1/_CursorMove.src");

INLINE_ASM(_CursorSet, 0x2f0, "asm/nonmatching/./sub1/_CursorSet.src");

INLINE_ASM(_SpriteSet2D, 0x110, "asm/nonmatching/./sub1/_SpriteSet2D.src");

INLINE_ASM(_func_8C10AFB4, 0x1a4, "asm/nonmatching/./sub1/_func_8C10AFB4.src");

INLINE_ASM(_ItemSet, 0x328, "asm/nonmatching/./sub1/_ItemSet.src");

INLINE_ASM(_KazuSet, 0x164, "asm/nonmatching/./sub1/_KazuSet.src");

INLINE_ASM(_ItemUse, 0x14a, "asm/nonmatching/./sub1/_ItemUse.src");

INLINE_ASM(_SpriteH, 0x21a, "asm/nonmatching/./sub1/_SpriteH.src");

INLINE_ASM(_SpriteUV, 0x2aa, "asm/nonmatching/./sub1/_SpriteUV.src");

void BGFadeIn()
{
    unsigned short i;

    if ((swork.statusflg & 0x1)) 
    {
        for (i = 0; i < 6; i++) 
        {
            parts_07b[i].col.r += 0.057142857f;
            parts_07b[i].col.g += 0.057142857f;
            parts_07b[i].col.b += 0.057142857f;
        } 
    }
}

MERGE_POOL(_BGFadeIn);

void BGFadeOut()
{
    unsigned short i;

    if ((swork.statusflg & 0x2)) 
    {
        for (i = 0; i < 6; i++) 
        {
            parts_07b[i].col.r -= 0.057142857f;
            parts_07b[i].col.g -= 0.057142857f;
            parts_07b[i].col.b -= 0.057142857f;
        } 
    }
}

MERGE_POOL(_BGFadeOut);

INLINE_ASM(_ItemTaskCheck, 0x4e0, "asm/nonmatching/./sub1/_ItemTaskCheck.src");

INLINE_ASM(_StatusMain, 0x8d2, "asm/nonmatching/./sub1/_StatusMain.src");

INLINE_ASM(_GetItem, 0x90e, "asm/nonmatching/./sub1/_GetItem.src");

INLINE_ASM(_func_8C10D344, 0x21e, "asm/nonmatching/./sub1/_func_8C10D344.src");

INLINE_ASM(_func_8C10D562, 0x78, "asm/nonmatching/./sub1/_func_8C10D562.src");

INLINE_ASM(_MainCommand, 0x4b2, "asm/nonmatching/./sub1/_MainCommand.src");

INLINE_ASM(_StatusCancel, 0x128, "asm/nonmatching/./sub1/_StatusCancel.src");

INLINE_ASM(_WeaponSet, 0x1ec, "asm/nonmatching/./sub1/_WeaponSet.src");

INLINE_ASM(_ItemCommand, 0x560, "asm/nonmatching/./sub1/_ItemCommand.src");

INLINE_ASM(_ArmsSet, 0x23c, "asm/nonmatching/./sub1/_ArmsSet.src");

void WindowJyoutai(S_WORK* st)
{
    unsigned short anim[3][5] =
    {
        {
            5, 6, 7, 8, 9
        }
        ,
        {
            14, 13, 12, 11, 10
        }
        ,
        {
            19, 18, 17, 16, 15
        }
    }
    ;

    if ((st->wn_num) && (st->dnum))
    {
        st->wn_num--;

        if (st->wn_num == 0)
        {
            st->dflg += st->dnum;

            if (st->dflg > 4)
            {
                st->dflg = 4;
                st->dnum = 255;

                st->sprflg = st->wn;
            }

            parts_10b[15].anim = anim[st->sprflg][st->dflg];

            parts_10b[15].atr |= 0x20;

            st->wn_num = 1;

            if (!st->dflg)
            {
                st->dnum = 0;
            }
        }
    }
}

MERGE_POOL(_WindowJyoutai);

INLINE_ASM(_ItemCommandErase, 0x160, "asm/nonmatching/./sub1/_ItemCommandErase.src");

INLINE_ASM(_ItemCombination, 0xfe4, "asm/nonmatching/./sub1/_ItemCombination.src");

INLINE_ASM(_func_8C10F738, 0x54, "asm/nonmatching/./sub1/_func_8C10F738.src");

void TrigerSet(S_WORK* st)
{
    if ((itemdata[st->itemid].type & 0x1))
    {
        if (st->itemid == 10) 
        {
            parts_06b[2].pos[1] = 148.0f;
            parts_06b[3].pos[1] = 148.0f;
            parts_06b[5].pos[1] = 184.0f;
            parts_06b[7].pos[1] = 180.0f;

            parts_06b[8].setnum = 3;
            parts_06b[9].setnum = 4;
            parts_06b[10].setnum = 4;

            if (bhCkFlg(sys->ev_flg, 74) != 0) 
            {
                parts_06b[17].anim = 12;
            }
            else
            {
                parts_06b[17].anim = 11;
            }
        }
        else 
        {
            parts_06b[2].pos[1] = 116.0f;
            parts_06b[3].pos[1] = 116.0f;
            parts_06b[5].pos[1] = 152.0f;
            parts_06b[7].pos[1] = 148.0f;

            parts_06b[8].setnum = 2;
            parts_06b[9].setnum = 3;
            parts_06b[10].setnum = 3;

            parts_06b[11].atr &= ~0x20;
            parts_06b[12].atr &= ~0x20;
        }
    }
    else 
    {
        parts_06b[2].pos[1] = 84.0f;
        parts_06b[3].pos[1] = 84.0f;
        parts_06b[5].pos[1] = 120.0f;
        parts_06b[7].pos[1] = 116.0f;

        parts_06b[8].setnum = 1;
        parts_06b[9].setnum = 2;
        parts_06b[10].setnum = 2;

        parts_06b[11].atr &= ~0x20;
        parts_06b[12].atr &= ~0x20;
    }
}

MERGE_POOL(_TrigerSet);

INLINE_ASM(_BulletSet, 0x35e, "asm/nonmatching/./sub1/_BulletSet.src");

INLINE_ASM(_Use_00, 0x290, "asm/nonmatching/./sub1/_Use_00.src");

INLINE_ASM(_func_8C10FEDC, 0x11a, "asm/nonmatching/./sub1/_func_8C10FEDC.src");

INLINE_ASM(_func_8C10FFF6, 0x28, "asm/nonmatching/./sub1/_func_8C10FFF6.src");

INLINE_ASM(_func_8C11001E, 0x4, "asm/nonmatching/./sub1/_func_8C11001E.src");

INLINE_ASM(_func_8C110022, 0x4, "asm/nonmatching/./sub1/_func_8C110022.src");

unsigned char Use_05(S_WORK* st)
{
    ATR_WORK* evit; 

    if ((sys->cb_flg & 0x200))
    {
        evit = &rom->flrp[sys->flr_idx];

        if ((evit->prm0 == sys->sb_id) || (evit->prm1 == sys->sb_id) || (evit->prm2 == sys->sb_id) || (evit->prm3 == sys->sb_id)) 
        {
            if (sys->sb_id == 82)
            {
                if ((unsigned char)st->pip[st->listcsr_0] != 0) 
                {
                    StatusCancel(st);

                    st->flgchk &= ~0x2;

                    st->testmode = 4;

                    return 1;
                }

                if ((sys->stg_no == 9) && (sys->rom_no == 8)) 
                {
                    bhSetMessage(1, 195);
                } 
                else 
                {               
                    StatusCancel(st);

                    st->flgchk &= ~0x2;

                    st->testmode = 4;
                }
            } 
            else if (sys->sb_id == 4) 
            {   
                sys->itm[224] = (unsigned char)st->pip[st->listcsr_0];

                StatusCancel(st);

                st->flgchk &= ~0x2;

                st->testmode = 4;
            } 
            else
            {
                StatusCancel(st);

                st->flgchk &= ~0x2;

                st->testmode = 4;
            }
        }
        else if (!(sys->st_flg & 0x200)) 
        {
            if (evit->prm0 == 59)
            {
                if (sys->sb_id == 85) 
                {
                    bhSetMessage(1, 175);
                }
                else 
                {
                    bhSetMessage(1, 174);
                }
            } 
            else if (evit->prm0 == 85)
            {
                if (sys->sb_id == 59) 
                {
                    bhSetMessage(1, 176);
                } 
                else 
                {
                    bhSetMessage(1, 174);
                }
            } 
            else
            {
                bhSetMessage(1, 161);
            }

            swork.statusflg &= ~0x100000;
        }
    } 
    else if (!(sys->st_flg & 0x200))
    {
        bhSetMessage(1, 161);

        swork.statusflg &= ~0x100000;
    }

    return 0;
}

MERGE_POOL(_Use_05);

INLINE_ASM(_func_8C1101A0, 0x4, "asm/nonmatching/./sub1/_func_8C1101A0.src");

INLINE_ASM(_func_8C1101A4, 0x20, "asm/nonmatching/./sub1/_func_8C1101A4.src");

INLINE_ASM(_func_8C1101C4, 0x1c8, "asm/nonmatching/./sub1/_func_8C1101C4.src");

INLINE_ASM(_Combi_01, 0x148, "asm/nonmatching/./sub1/_Combi_01.src");

INLINE_ASM(_Combi_02, 0x1d4, "asm/nonmatching/./sub1/_Combi_02.src");

INLINE_ASM(_Combi_03, 0x3c, "asm/nonmatching/./sub1/_Combi_03.src");

INLINE_ASM(_Combi_04, 0x7e, "asm/nonmatching/./sub1/_Combi_04.src");

INLINE_ASM(_Combi_05, 0xba, "asm/nonmatching/./sub1/_Combi_05.src");

INLINE_ASM(_Combi_99, 0x104, "asm/nonmatching/./sub1/_Combi_99.src");

INLINE_ASM(_ItemBox, 0x8c6, "asm/nonmatching/./sub1/_ItemBox.src");

INLINE_ASM(_ItemBoxChange, 0x6e4, "asm/nonmatching/./sub1/_ItemBoxChange.src");

INLINE_ASM(_BorderLineSet, 0x390, "asm/nonmatching/./sub1/_BorderLineSet.src");

INLINE_ASM(_SpriteOnOff, 0x41c, "asm/nonmatching/./sub1/_SpriteOnOff.src");

void NameChangeSet(S_WORK* st)
{
    st->dnum = 1;
    st->wn_num = 2;
}

MERGE_POOL(_NameChangeSet);

INLINE_ASM(_AllItemInit, 0x1fc, "asm/nonmatching/./sub1/_AllItemInit.src");

INLINE_ASM(_ExtraGameItemInit, 0x108, "asm/nonmatching/./sub1/_ExtraGameItemInit.src");

INLINE_ASM(_ItemBoxIconSet, 0x470, "asm/nonmatching/./sub1/_ItemBoxIconSet.src");

INLINE_ASM(_bhSearchBullet, 0x158, "asm/nonmatching/./sub1/_bhSearchBullet.src");

void CenterPositionInit() 
{
    unsigned int count00, count01; 

    for (count00 = 0; count00 < 12; count00++) 
    {
        cen_pos99[count00][4] = cen_pos99[count00][2] - cen_pos99[count00][0];
        cen_pos99[count00][5] = cen_pos99[count00][3] - cen_pos99[count00][1];

        for (count01 = 0; count01 < 6; count01++) 
        {
            cen_pos[count00][count01] = cen_pos99[count00][count01];
        }
    }
}

MERGE_POOL(_CenterPositionInit);

void BgColorInit()
{
    unsigned short i;

    for (i = 0; i < 6; i++) 
    {
        parts_07b[i].col.r = 0;
        parts_07b[i].col.g = 0;
        parts_07b[i].col.b = 0;
    }
}

MERGE_POOL(_BgColorInit);

void func_8C1129F2()
{

}

INLINE_ASM(_CursorInit, 0x7c, "asm/nonmatching/./sub1/_CursorInit.src");

INLINE_ASM(_func_8C112A72, 0x52, "asm/nonmatching/./sub1/_func_8C112A72.src");

INLINE_ASM(_func_8C112AC4, 0x26, "asm/nonmatching/./sub1/_func_8C112AC4.src");

INLINE_ASM(_func_8C112AEA, 0x2e, "asm/nonmatching/./sub1/_func_8C112AEA.src");

void PushPalletBuffer()
{
    njMemCopy4(&palbuf[3072], palbuf, 1024); 

    njSetPaletteMode(6); 
}

MERGE_POOL(_PushPalletBuffer);

void PopPalletBuffer()
{ 
    njSetPaletteMode(2); 

    njMemCopy4(palbuf, &palbuf[3072], 1024); 
}

MERGE_POOL(_PopPalletBuffer);

INLINE_ASM(_SbsTextureInit, 0x62, "asm/nonmatching/./sub1/_SbsTextureInit.src");

INLINE_ASM(_PulseInit, 0x276, "asm/nonmatching/./sub1/_PulseInit.src", void PulseInit());

INLINE_ASM(_PulseMain, 0x1ba, "asm/nonmatching/./sub1/_PulseMain.src");

void PulseAnim() 
{
    PULSE_WORK* pw;

    pw = &pulsework;

    if ((pw->pulseflg & 0x1)) 
    {
        if (pw->pos_01[0].x < pw->pos_02[0].x) 
        {
            pw->pos_01[0].x += 4.0f;
            pw->uv_01[0].tex.u += 4;

            if (pw->pos_01[0].x > (pw->pos_02[0].x - 1.0f))
            {
                pw->pos_01[0].x = pw->pos_02[0].x;
                pw->uv_01[0].tex.u = pw->pos_02[0].x;

                pw->pos_00[1].x = pw->pos_01[1].x = pw->pos_01[0].x;
                pw->uv_00[1].tex.u = pw->uv_01[1].tex.u = pw->uv_01[0].tex.u;

                pw->pulseflg |= 0x2;
                pw->pulseflg &= ~0x1;

                pw->fadeflg |= 0x2; 
            }
        } 
        else if (pw->pos_01[0].x > (pw->pos_02[0].x - 1.0f)) 
        {
            pw->pos_01[0].x = pw->pos_02[0].x;
            pw->uv_01[0].tex.u = pw->pos_02[0].x;

            pw->pos_00[1].x = pw->pos_01[1].x = pw->pos_01[0].x;
            pw->uv_00[1].tex.u = pw->uv_01[1].tex.u = pw->uv_01[0].tex.u;

            pw->pulseflg |= 0x2;
            pw->pulseflg &= ~0x1;

            pw->fadeflg |= 0x2;
        }
    }

    if ((pw->pulseflg & 0x2)) 
    {
        if (pw->pos_01[1].x < pw->pos_02[1].x) 
        {
            pw->pos_01[1].x += 4.0f;
            pw->uv_01[1].tex.u += 4;

            if (pw->pos_01[1].x > (pw->pos_02[1].x - 1.0f)) 
            {
                pw->pos_01[1].x = pw->pos_02[1].x;
                pw->uv_01[1].tex.u = pw->pos_02[1].x;

                pw->pos_00[2].x = pw->pos_01[2].x = pw->pos_01[1].x;
                pw->uv_00[2].tex.u = pw->uv_01[2].tex.u = pw->uv_01[1].tex.u;

                pw->pulseflg |= 0x4;
                pw->pulseflg &= ~0x2;

                pw->fadeflg |= 0x4;
            }
        } 
        else if (pw->pos_01[1].x > (pw->pos_02[1].x - 1.0f))
        {
            pw->pos_01[1].x = pw->pos_02[1].x;
            pw->uv_01[1].tex.u = pw->pos_02[1].x;

            pw->pos_00[2].x = pw->pos_01[2].x = pw->pos_01[1].x;
            pw->uv_00[2].tex.u = pw->uv_01[2].tex.u = pw->uv_01[1].tex.u;

            pw->pulseflg |= 0x4;
            pw->pulseflg &= ~0x2;

            pw->fadeflg |= 0x4;
        }
    }

    if ((pw->pulseflg & 0x4)) 
    {
        if (pw->pos_01[2].x < pw->pos_02[2].x) 
        {
            pw->pos_01[2].x += 4.0f;
            pw->uv_01[2].tex.u += 4;

            if (pw->pos_01[2].x > (pw->pos_02[2].x - 1.0f)) 
            {
                pw->pos_01[2].x = pw->pos_02[2].x;
                pw->uv_01[2].tex.u = pw->pos_02[2].x;

                pw->pos_00[3].x = pw->pos_01[3].x = pw->pos_01[2].x;
                pw->uv_00[3].tex.u = pw->uv_01[3].tex.u = pw->uv_01[2].tex.u;

                pw->pulseflg |= 0x8;
                pw->pulseflg &= ~0x4;

                pw->fadeflg |= 0x8;
            }
        } 
        else if (pw->pos_01[2].x > (pw->pos_02[2].x - 1.0f)) 
        {
            pw->pos_01[2].x = pw->pos_02[2].x;
            pw->uv_01[2].tex.u = pw->pos_02[2].x;

            pw->pos_00[3].x = pw->pos_01[3].x = pw->pos_01[2].x;
            pw->uv_00[3].tex.u = pw->uv_01[3].tex.u = pw->uv_01[2].tex.u;

            pw->pulseflg |= 0x8;
            pw->pulseflg &= ~0x4;

            pw->fadeflg |= 0x8;
        }
    }

    if ((pw->pulseflg & 0x8)) 
    {
        if (pw->pos_01[3].x < pw->pos_02[3].x)
        {
            pw->pos_01[3].x += 4.0f;
            pw->uv_01[3].tex.u += 4;

            if (pw->pos_01[3].x > (pw->pos_02[3].x - 1.0f)) 
            {
                pw->pos_01[3].x = pw->pos_02[3].x;
                pw->uv_01[3].tex.u = pw->pos_02[3].x;

                pw->pos_00[4].x = pw->pos_01[4].x = pw->pos_01[3].x;
                pw->uv_00[4].tex.u = pw->uv_01[4].tex.u = pw->uv_01[3].tex.u;

                pw->pulseflg |= 0x10;
                pw->pulseflg &= ~0x8;

                pw->fadeflg |= 0x10;
            }
        } 
        else if (pw->pos_01[3].x > (pw->pos_02[3].x - 1.0f)) 
        {
            pw->pos_01[3].x = pw->pos_02[3].x;
            pw->uv_01[3].tex.u = pw->pos_02[3].x;

            pw->pos_00[4].x = pw->pos_01[4].x = pw->pos_01[3].x;
            pw->uv_00[4].tex.u = pw->uv_01[4].tex.u = pw->uv_01[3].tex.u;

            pw->pulseflg |= 0x10;
            pw->pulseflg &= ~0x8;

            pw->fadeflg |= 0x10;
        }
    }

    PulseFadeAnim();

    if ((pw->pulseflg & 0x20)) 
    {
        PulseInit();
    }
}

MERGE_POOL(_PulseAnim);

INLINE_ASM(_PulseFadeAnim, 0x356, "asm/nonmatching/./sub1/_PulseFadeAnim.src", void PulseFadeAnim());

void PulseHealAnim(NJS_POINT2* pos, NJS_COLOR* texuv) // second parameter not present on DWARF 
{
    PULSE_WORK* pw;
    NJS_TEXTUREH_VTX poly[4];

    pw = &pulsework;

    if ((pw->pulseflg & 0x1)) 
    {
        if (pw->heal_pos01.x < 216.0f) 
        {
            pw->heal_pos01.x += 16.0f;

            if (pw->heal_pos01.x > 54.0f) 
            {
                pw->pulseflg |= 0x2;
            }
        } 
        else 
        {
            pw->pulseflg &= ~0x1;
        }
    }

    if ((pw->pulseflg & 0x2)) 
    {
        if (pw->heal_pos00.x < 216.0f) 
        {
            pw->heal_pos00.x += 16.0f;
        } 
        else 
        {
            swork.statusflg &= ~0x20;

            pw->pulseflg &= ~0x40;
            pw->pulseflg &= ~0x2;
        }
    }

    poly[0].x = pos->x + pw->heal_pos00.x;
    poly[0].y = pos->y;
    poly[0].z = 0.2f; 

    poly[1].x = pos->x + pw->heal_pos00.x;
    poly[1].y = 72.0f + pos->y;
    poly[1].z = 0.2f;

    poly[2].x = pos->x + pw->heal_pos01.x;
    poly[2].y = pos->y;
    poly[2].z = 0.2f;

    poly[3].x = pos->x + pw->heal_pos01.x;
    poly[3].y = 72.0f + pos->y;
    poly[3].z = 0.2f;

    poly[0].bcol = 0;
    poly[0].ocol = 0;

    poly[1].bcol = 0;
    poly[1].ocol = 0;

    poly[2].bcol = 0xFF00FF00;
    poly[2].ocol = 0xFF00FF00;

    poly[3].bcol = 0xFF00FF00;
    poly[3].ocol = 0xFF00FF00;

    poly[0].u = 0.84375f;
    poly[0].v = 0.8125f;

    poly[1].u = 0.84375f;
    poly[1].v = 0.8144531f;

    poly[2].u = 0.8457031f;
    poly[2].v = 0.8125f;

    poly[3].u = 0.8457031f;
    poly[3].v = 0.8144531f;

    njDrawTextureH(poly, 4, 200004, 1);
}

MERGE_POOL(_PulseHealAnim);

void PulsePoisonHealAnim(NJS_POINT2* pos, NJS_COLOR* texuv) // second parameter not present on DWARF
{
    PULSE_WORK* pw;
    NJS_TEXTUREH_VTX poly[4];

    pw = &pulsework;

    if ((pw->pulseflg & 0x1))
    {
        if (pw->heal_pos01.y < 72.0f)
        {
            pw->heal_pos01.y += 16.0f;

            if (pw->heal_pos01.y > 32.0f) 
            {
                pw->pulseflg |= 0x2;
            }
        } 
        else 
        {
            pw->pulseflg &= ~0x1;
        }
    }

    if ((pw->pulseflg & 0x2))
    {
        if (pw->heal_pos00.y < 72.0f)
        {
            pw->heal_pos00.y += 16.0f;
        } 
        else 
        {
            swork.statusflg &= ~0x20;

            pw->pulseflg &= ~0x80;
            pw->pulseflg &= ~0x2;
        }
    }

    poly[0].x = pos->x;
    poly[0].y = pos->y - pw->heal_pos01.y;
    poly[0].z = 0.2f; 

    poly[1].x = pos->x;
    poly[1].y = pos->y - pw->heal_pos00.y;
    poly[1].z = 0.2f;

    poly[2].x = 216.0f + pos->x;
    poly[2].y = pos->y - pw->heal_pos01.y;
    poly[2].z = 0.2f;

    poly[3].x = 216.0f + pos->x;
    poly[3].y = pos->y - pw->heal_pos00.y;
    poly[3].z = 0.2f;

    poly[0].bcol = 0xFF0000FF;
    poly[0].ocol = 0xFF;

    poly[1].bcol = 0x800000FF;
    poly[1].ocol = 0;

    poly[2].bcol = 0xFF0000FF;
    poly[2].ocol = 0xFF;

    poly[3].bcol = 0x800000FF;
    poly[3].ocol = 0;

    poly[0].u = 0.5644531f;
    poly[0].v = 0.3125f;

    poly[1].u = 0.5644531f;
    poly[1].v = 0.31640625f;

    poly[2].u = 0.57421875f;
    poly[2].v = 0.3125f;

    poly[3].u = 0.57421875f;
    poly[3].v = 0.31640625f;

    njDrawTextureH(poly, 4, 200004, 1);
}

MERGE_POOL(_PulsePoisonHealAnim);

INLINE_ASM(_func_8C113948, 0x1f6, "asm/nonmatching/./sub1/_func_8C113948.src");

INLINE_ASM(_MultiWindowBack, 0xb6, "asm/nonmatching/./sub1/_MultiWindowBack.src");

INLINE_ASM(_func_8C113BF4, 0x1be, "asm/nonmatching/./sub1/_func_8C113BF4.src");

INLINE_ASM(_KazariAnim, 0x1c8, "asm/nonmatching/./sub1/_KazariAnim.src");

INLINE_ASM(_func_8C113F7A, 0xc0, "asm/nonmatching/./sub1/_func_8C113F7A.src");

void func_8C11403A()
{

}

void DispFadeInit()
{
    fade.flg = 0;

    fade.alpha = 0;
    fade.alphaset = 0;

    fade.cnt00 = 0;
    fade.cnt01 = 0;
    fade.cnt02 = 0;
}

MERGE_POOL(_DispFadeInit);

INLINE_ASM(_FadePolyDisp, 0x16a, "asm/nonmatching/./sub1/_FadePolyDisp.src");

void StatusMapFlagInit()
{
    S_WORK* st;

    st = &swork;

    if (SoftResetFlag == 1) 
    {
        st->subscreenmode &= ~0x40;
    }
}

MERGE_POOL(_StatusMapFlagInit);
