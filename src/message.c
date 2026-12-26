#include "main.h"
#include "message.h"

extern const unsigned char FontSz[126];

INLINE_ASM(_bhSetMessage, 0x86, "asm/nonmatching/./message/_bhSetMessage.src");

INLINE_ASM(_bhControlMessage, 0x774, "asm/nonmatching/./message/_bhControlMessage.src");

INLINE_ASM(_bhDispFont, 0x192, "asm/nonmatching/./message/_bhDispFont.src");

INLINE_ASM(_bhDispFontEx, 0x116, "asm/nonmatching/./message/_bhDispFontEx.src");

INLINE_ASM(_bhDispItemName, 0xd2, "asm/nonmatching/./message/_bhDispItemName.src");

INLINE_ASM(_bhDispMessage, 0x1e0, "asm/nonmatching/./message/_bhDispMessage.src");

INLINE_ASM(_bhDispMessageEx, 0x1d8, "asm/nonmatching/./message/_bhDispMessageEx.src");

INLINE_ASM(_bhDispTime, 0x278, "asm/nonmatching/./message/_bhDispTime.src");

INLINE_ASM(_bhDispTimeEx, 0x268, "asm/nonmatching/./message/_bhDispTimeEx.src");

float bhGetFontSize(unsigned short code)
{
    if (code >= 108) 
    {
        return 0;
    }

    return FontSz[code];
}

MERGE_POOL(_bhGetFontSize);
