/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave183 w1: local prototypes dropped */


void func_800DEDE8(void){u8 b[2]; u8 *a[2]; Struct_8020B780 *s; s16 v0;
 func_800F53E0((s32)D_8020AD5C,(*(Struct_8020B780*volatile*)&D_8020AD64),&D_8020AD64);
 s=(*(Struct_8020B780*volatile*)&D_8020AD64); if(s->unk35&0xC)return; v0=s->unk4;
 if(v0>=0x20&&v0<0x5E)return;
 if(!(v0==0x145||v0==0x106||v0<0xC0||v0<0x100))return;
 a[0]=(u8*)D_8020AD68->unkEC+v0; a[1]=(u8*)D_8020AD78->unkEC+D_8020AD74->unk4;
 if(*a[0]&2)return; if(*a[1]&4)return;
 b[0]=(*(Struct_8020B780*volatile*)&D_8020AD64)->unk26; b[1]=(*(Struct_8020B780*volatile*)&D_8020AD64)->unk35; func_800F558C();
 (*(Struct_8020B780*volatile*)&D_8020AD64)->unk26=b[0]; (*(Struct_8020B780*volatile*)&D_8020AD64)->unk35=b[1];}
