/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void func_800A4CD4(void) {
    char s[12];
    D_8013FB3C = 0;
    D_8013FA00 = 0;
    gameScreenFadeMode = 0;
    gamePaletteCycleState = 0;
    D_8016B514 = 0;
    D_8013FA0C = 0;
    D_8013FCD4 = 0;
    D_8013FD14 = 0;
    D_8013F960 = 5;
    D_8013F968 = -0x190;
    D_8012246C = 0;
    D_80122470 = 0;
    D_80122474 = 0;
    D_8013F690[0] = 0xFF;
    D_8013F690[1] = 0xFF;
    D_8013F690[2] = 0xFF;
    (*((f32*)((char*)(&(s))))) = 0.0f;
    (*((f32*)((char*)(&(s))+0x4))) = 0.0f;
    ((u8*)((char*)(&(s))+0x8))[0] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[1] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[2] = 0xFF;
    gameComputeLightDirection(&s, &D_8013F698, &D_8013F694);
    (*((f32*)((char*)(&(s))))) = 90.0f;
    (*((f32*)((char*)(&(s))+0x4))) = 0.0f;
    ((u8*)((char*)(&(s))+0x8))[0] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[1] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[2] = 0xFF;
    gameComputeLightDirection(&s, &D_8013F6A0, &D_8013F69C);
    (*((f32*)((char*)(&(s))))) = 180.0f;
    (*((f32*)((char*)(&(s))+0x4))) = 0.0f;
    ((u8*)((char*)(&(s))+0x8))[0] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[1] = 0xFF;
    ((u8*)((char*)(&(s))+0x8))[2] = 0xFF;
    gameComputeLightDirection(&s, &D_8013F6A8, &D_8013F6A4);
    D_8013F6B0[2] = 0;
    D_8013F6B0[1] = D_8013F6B0[2];
    D_8013F6B0[0] = D_8013F6B0[1];
    D_8013F6AC[2] = 0;
    D_8013F6AC[1] = D_8013F6AC[2];
    D_8013F6AC[0] = D_8013F6AC[1];
    D_8013FB6C = 0;
    D_8013FB70 = 0x3AC;
    D_8013FB74 = 0x3E8;
    D_8013FB78 = 0;
    D_8013FB7C = 0;
    D_8013FB80 = 0;
    D_8013FB84 = 0xFF;
    func_80097880();
    gamePerspectiveNear = 20.0f;
    gamePerspectiveFar = 2000.0f;
    func_80097A98();
}
