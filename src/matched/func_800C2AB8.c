/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */
int gameCopyPlayerNameGlyphs(u16 *a0){int i;for(i=0;i<6;i++)
a0[i]=(*((Struct_800C2AB8S*)&D_8020FE80)).arr[D_8020C038].f[i];
a0[i]=0xFF80;
return i;}
