#ifndef _BACKUP_H_
#define _BACKUP_H_

#include "types.h"
#include <sg_bup.h>

void BupInit(void);
void BupExit(void);
void ClearInfo(Sint32 drive);
Sint32 BupComplete(Sint32 drive, Sint32 op, Sint32 stat, Uint32 param);
Sint32 BupProgress(Sint32 drive, Sint32 op, Sint32 count, Sint32 max);
void BupInitCallback(void);

#endif
