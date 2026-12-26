#include "main.h"
#include "MdlPut.h"
#include "Motion.h"
#include "adv.h"
#include "effect.h"
#include "flag.h"
#include "gameover.h"
#include "message.h"
#include "player.h"
#include "pwksub.h"
#include "room.h"
#include "screen.h"
#include "sdfunc.h"
#include "system.h"
#include "weapon.h"

typedef void (*bhCtrGov_mode0_proc)();

extern bhCtrGov_mode0_proc bhCtrGov_mode0[4];

void bhControlGameOver()
{
    bhCtrGov_mode0[sys->gov_md0]();
}

MERGE_POOL(_bhControlGameOver);

INLINE_ASM(_bhSelectContinue, 0x60, "asm/nonmatching/./gameover/_bhSelectContinue.src");

INLINE_ASM(_bhInitGameOver, 0x47a, "asm/nonmatching/./gameover/_bhInitGameOver.src");

INLINE_ASM(_bhMainGameOver, 0xb16, "asm/nonmatching/./gameover/_bhMainGameOver.src");

INLINE_ASM(_bhExitGameOver, 0x34, "asm/nonmatching/./gameover/_bhExitGameOver.src");

INLINE_ASM(_bhDrawGameOver, 0x1dc, "asm/nonmatching/./gameover/_bhDrawGameOver.src");
