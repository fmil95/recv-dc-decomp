#include "main.h"
#include "fileview.h"
#include "message.h"
#include "pwksub.h"
#include "sdfunc.h"
#include "sub1.h"

typedef void (*FileViewMode_proc)();

extern FV_WORK fvwork;

INLINE_ASM(_ControlFileView, 0x20, "asm/nonmatching/./fileview/_ControlFileView.src");

void FileSelect()
{
    FV_WORK* fv;

    fv = &fvwork;

    switch (fv->mode_01)                        
    {
    case 0:
        fv->mode_01 = 1;

        fv->filecsr = 0;

        SearchTag(1);
        break;
    case 1:
        SelectFile();
        break;
    case 2:
        SelectTag();
        break;
    }
}

MERGE_POOL(_FileSelect);

INLINE_ASM(_FileFlagInit01, 0x32, "asm/nonmatching/./fileview/_FileFlagInit01.src");

INLINE_ASM(_FileFlagInit, 0x2e, "asm/nonmatching/./fileview/_FileFlagInit.src");

void GetFile()
{
    FV_WORK* fv;
    S_WORK* st;
    unsigned int id;

    fv = &fvwork;

    st = &swork;

    if ((sys->cb_flg & 0x20000))
    {
        id = sys->sb_id;
    } 
    else
    {
        id = st->itemid;
    }

    fv->filenum = FileNumberSwitch(id);

    sys->itm[383] |= 1 << fv->filenum;

    fv->page = 0;
}

MERGE_POOL(_GetFile);

INLINE_ASM(_FileViewInit, 0x12c, "asm/nonmatching/./fileview/_FileViewInit.src");

INLINE_ASM(_FileViewMain, 0x2e, "asm/nonmatching/./fileview/_FileViewMain.src");

INLINE_ASM(_FileViewExit, 0x11e, "asm/nonmatching/./fileview/_FileViewExit.src");

INLINE_ASM(_SearchTag, 0x5c, "asm/nonmatching/./fileview/_SearchTag.src", int SearchTag(int dir));

INLINE_ASM(_SelectFile, 0x4f6, "asm/nonmatching/./fileview/_SelectFile.src", void SelectFile());

INLINE_ASM(_SelectTag, 0x362, "asm/nonmatching/./fileview/_SelectTag.src", void SelectTag());

INLINE_ASM(_FileScreenCancel, 0x138, "asm/nonmatching/./fileview/_FileScreenCancel.src");

INLINE_ASM(_FileScrollSet, 0x27a, "asm/nonmatching/./fileview/_FileScrollSet.src");

INLINE_ASM(_FileGetWait, 0xea, "asm/nonmatching/./fileview/_FileGetWait.src");

INLINE_ASM(_PageScroll, 0x2ae, "asm/nonmatching/./fileview/_PageScroll.src");

INLINE_ASM(_FileEtcDisplay, 0x18a, "asm/nonmatching/./fileview/_FileEtcDisplay.src");

INLINE_ASM(_StatusToFileView, 0x11c, "asm/nonmatching/./fileview/_StatusToFileView.src");

INLINE_ASM(_ReadFstx, 0x288, "asm/nonmatching/./fileview/_ReadFstx.src");

INLINE_ASM(_FileNumberSwitch, 0x230, "asm/nonmatching/./fileview/_FileNumberSwitch.src");

int PlayPageCheck()
{
    int page_end00;

    if (bhCkFlg(sys->ev_flg, 0x199) != 0) 
    {
        page_end00 = 0;
    }
    else if (bhCkFlg(sys->ev_flg, 0x2B) != 0)
    {
        page_end00 = 1;
    }
    else if (bhCkFlg(sys->ev_flg, 0x129) != 0) 
    {
        page_end00 = 2;
    }
    else if (bhCkFlg(sys->ev_flg, 0xE0) != 0) 
    {
        page_end00 = 4;
    }
    else if (bhCkFlg(sys->ev_flg, 0x96) != 0)
    {
        page_end00 = 6;
    } 
    else 
    {
        page_end00 = 7;
    }

    return page_end00;
}

MERGE_POOL(_PlayPageCheck);
