#include "main.h"
#include "en10.h"
#include "eneset.h"
#include "subpl.h"
#include "zonzon1.h"

typedef void (*Mode0_proc)(BH_PWORK*);
typedef void (*MoveMode2_proc)(BH_PWORK*);

INLINE_ASM(_bhEne10, 0x148, "asm/nonmatching/./en10/_bhEne10.src");

INLINE_ASM(_bhEne10_Init, 0x14c, "asm/nonmatching/./en10/_bhEne10_Init.src");

INLINE_ASM(_bhEne10_CheckPos, 0x92, "asm/nonmatching/./en10/_bhEne10_CheckPos.src");

INLINE_ASM(_bhEne10_Brain, 0xda, "asm/nonmatching/./en10/_bhEne10_Brain.src");

INLINE_ASM(_bhEne10_Move, 0x120, "asm/nonmatching/./en10/_bhEne10_Move.src");

void bhEne10_MV00() 
{

}

MERGE_POOL(_bhEne10_MV00);

INLINE_ASM(_bhEne10_MV01, 0xe6, "asm/nonmatching/./en10/_bhEne10_MV01.src");

INLINE_ASM(_bhEne10_MV02, 0x1ae, "asm/nonmatching/./en10/_bhEne10_MV02.src");

INLINE_ASM(_bhEne10_Nage, 0x1c8, "asm/nonmatching/./en10/_bhEne10_Nage.src");

void bhEne10_Damage(void) 
{

}

MERGE_POOL(_bhEne10_Damage);

void bhEne10_Die(void)
{

}

MERGE_POOL(_bhEne10_Die);
