#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void bzero_func_8010BE90(char*, s32);
void __osViSwapContext_func_8010BE90(void);

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */


void __osViInit(void){
bzero_func_8010BE90((char*)&D_80134350,0x60);
__osViCurrContext=(Struct_D_801343B0*)&D_80134350;
D_801343B4=(Struct_D_801343B4*)((char*)&D_80134350+0x30);
D_801343B4->unk2=1;
__osViCurrContext->unk2=1;
D_801343B4->unk4=0x80000000;
__osViCurrContext->unk4=0x80000000;
if(osTvType==0)*(void**)&D_801343B4->unk8=&D_801346E0;
else if(osTvType==2)*(void**)&D_801343B4->unk8=&D_80134730;
else *(void**)&D_801343B4->unk8=&D_80134780;
D_801343B4->unk0=0x20;
D_801343B4->unkC=((Struct_D_801346E0*)*(void**)&D_801343B4->unk8)->unk4;
while((*(volatile unsigned int*)0xA4400010)>=11);
(*(volatile unsigned int*)0xA4400000)=0;
__osViSwapContext_func_8010BE90();
}
