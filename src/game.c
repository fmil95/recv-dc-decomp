#include "main.h"
#include "MdlPut.h"
#include "camera.h"
#include "cut.h"
#include "effect.h"
#include "eneset.h"
#include "event.h"
#include "game.h"
#include "light.h"
#include "message.h"
#include "objitm.h"
#include "player.h"
#include "pwksub.h"
#include "room.h"
#include "screen.h"
#include "system.h"

INLINE_ASM(_bhMainSequence, 0x6b8, "asm/nonmatching/./game/_bhMainSequence.src");

INLINE_ASM(_bhAllDrawModel, 0x24c, "asm/nonmatching/./game/_bhAllDrawModel.src");

void bhAllEasyDrawModel()
{
    njControl3D(0x18100);
    njSetCnkBlendMode(0);
    njCnkSetEasyMultiAmbient(rom->amb_r[rom->amb_rom], rom->amb_g[rom->amb_rom], rom->amb_b[rom->amb_rom]);
    njCnkSetSimpleMultiAmbient(rom->amb_r[rom->amb_rom], rom->amb_g[rom->amb_rom], rom->amb_b[rom->amb_rom]);
    if ((rom->mdl.texP != 0) && !(sys->error & 2)) {
        njSetTexture(rom->mdl.texP);
    }
    njSetMatrix(0, cam.mtx);
    if ((rom->mdl.objP != 0) && (sys->pt_flg & 0x20)) {
        if (sys->gm_flg & 0x80) {
            njCnkEasyDrawObject(rom->mdl.objP);
        } else {
            njCnkEasyMultiDrawObject(rom->mdl.objP); 
        }
    }
    bhDrawObjItm();
    njControl3D(0x10000);
    if (sys->pt_flg & 0x2) {
        bhDrawEnemy();
    }
}

void bhEtcMirrorDrawModel()
{
    bhSetHideObject(4);
    njControl3D(0x12500);
    njSetCheapShadowMode(0x80);
    njCnkSetEasyMultiAmbient(rom->amb_r[rom->amb_rom], rom->amb_g[rom->amb_rom], rom->amb_b[rom->amb_rom]);
    njCnkSetSimpleMultiAmbient(rom->amb_r[rom->amb_rom], rom->amb_g[rom->amb_rom], rom->amb_b[rom->amb_rom]);
    if ((rom->mdl.texP != 0) && !(sys->error & 2)) {
        njSetTexture(rom->mdl.texP);
    }
    njSetMatrix(0, cam.mtx);
    if ((rom->mdl.objP != 0) && (sys->pt_flg & 0x20)) {
        if (sys->gm_flg & 0x80) {
            njCnkEasyDrawObject(rom->mdl.objP);
        } else {
            njCnkEasyMultiDrawObject(rom->mdl.objP); 
        }
    }
    bhSetHideObject(0);
    njControl3D(0x100);
    if (sys->pt_flg & 0x10) {
        bhDrawEffect();
    }
}
