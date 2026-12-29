/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */


s32 func_800C2FA0(s32 arg0, s32 arg1) {
    s32 a;
    s32 b;
    Struct_D_801295B8 buf;
    if (arg1 < 0) {
        return 1;
    }
    a = (*((s32*)((char*)(((char*)&D_8012CF90+(arg1)*16))+0x8)));
    b = (*((s32*)((char*)(((char*)&D_8012CF90+(arg1)*16))+0xC)));
    if ((*((s32*)&D_8013F974)) & 0xC000C000) {
        (*((u16*)((char*)(&(buf))))) = 0xFFFA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        gameDrawGlyphStream(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
        return 1;
    }
    D_802092EC++;
    D_802092EC %= 20;
    if (D_802092EC < 10) {
        (*((u16*)((char*)(&(buf))))) = 0xCA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        gameDrawGlyphStream(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
    } else {
        (*((u16*)((char*)(&(buf))))) = 0xFFFA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        gameDrawGlyphStream(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
    }
    return 0;
}
