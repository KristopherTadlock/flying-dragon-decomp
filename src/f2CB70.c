#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800C2270_func_800C1F70(s32, s32, s32, s32, s32);
s32 func_800C2A1C_func_800C1F70(u16*, s32, s32);
s32 gameWaitFrames_func_800C1F70();
s16* func_800ADB80_func_800C1F70(Struct_D_801342CC*,s32,s32,u16);
s32 func_800C2360_func_800C1F70(s32, s32, s32, s32, s32, s32);
s32 func_800C34F8_func_800C1F70();
void func_801223E8_func_800C1F70(s32);
s32 func_800C21BC_func_800C2270(s32, s32);
void func_800C2F50_func_800C2270(s32, s32, s32, s32);
s32 func_800C2360_func_800C2300(s32, s32, s32, s32, s32, s32);
void func_801223E8_func_800C2300(s32);
s32 func_800C21BC_func_800C2A1C(s32, s32);
void func_801223E8_func_800C2A1C(s32);
void func_800ADAC4_func_800C2F50(char*,s32,s32,s32,s32,u16);
void func_800AEA3C_func_800C2FA0(s32*, s32, s32, u16*);
s32 func_800C3114_func_800C3080();

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */








void func_800C1F70(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4, s32 arg5, s32 *arg6) {
    s32 i;
    s32 j;
    s32 v0;
    D_802092F0 = D_802092F4 = arg6;
    if ((a3 & 0xF000) == 0xC000) {
        func_800C2270_func_800C1F70(a0, a1, a2, a3, arg5);
        if (D_802092B4 == 0) {
            return;
        }
        do {
            gameWaitFrames_func_800C1F70(1);
        } while (func_800C2360_func_800C1F70(a0, a1, a2, arg4, arg5, D_802092F4) == 0);
        func_801223E8_func_800C1F70(D_802092B4);
    } else if ((a3 & 0xF000) == 0xE000) {
        a3 &= 0x1FFF;
        func_800C34F8_func_800C1F70(a0, a1, a2, a3, arg4, arg5, arg6);
    } else if (!(a3 & 0x8000)) {
        for (j = 0; j < arg5; j++) {
            for (i = 0; i < arg4; i++) {
                func_800ADB80_func_800C1F70(a0, a1 + i, a2 + j, (u16)(((j * 64) + a3 + i) | (s32)arg6));
            }
        }
    } else {
        D_802092B8 = 0;
        v0 = func_800C2A1C_func_800C1F70(D_80209510, arg5, a3 & 0x7FFF);
        D_80209510[v0] = 0xFFFC;
        D_802092E0 = a1;
        D_802092E4 = a2;
        D_802092E8 = 0;
        D_802092EC = 0;
        D_802092B0 = D_80209510;
        do {
        } while (func_800C2360_func_800C1F70(a0, a1, a2, 0, -1, D_802092F4) == 0);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_80122324_func_800C21BC(int); void func_80096730_func_800C21BC(int, int, int); void func_801223E8_func_800C21BC(int); int func_800967CC_func_800C21BC(int, int, int);
int func_800C21BC_func_800C21BC(int a0, int a1) {
    int buf; Struct_D_8012D0E4 *e; int start; int size;
    e = &(((Struct_D_8012D0E4*)&D_8012D0E4)[a0]); start = (e->unk0); size = (e->unk4) - start; buf = 0;
    if (size != 0) {
        buf = func_80122324_func_800C21BC(size);
        func_80096730_func_800C21BC(start, buf, size);
        start = (*((s32*)((char*)(((Struct_D_8012D0E4 *)(buf + a1 * 8)))))) + (e->unk0);
        size = (*((s32*)((char*)(((Struct_D_8012D0E4 *)(buf + a1 * 8)))+0x4)));
        func_801223E8_func_800C21BC(buf);
        
        if (size != 0) buf = func_800967CC_func_800C21BC(start, 0, size);
    }
    return buf;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800C2270(int a,int b,int c,int d,int e){
int v;
v=func_800C21BC_func_800C2270(D_8012D144[e],d&0x3FFF);
D_802092B0=D_802092B4=v;
D_802092E0=b;
D_802092E4=c;
D_802092E8=0;
D_802092EC=0;
D_802092B8=0;
func_800C2F50_func_800C2270(a,b,c,e);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800C2300(int a, int b, int c, int d, int e, int f) {
    int v;
    if (!D_802092B4) {
        return 1;
    }
    v = func_800C2360_func_800C2300(a, b, c, d, e, f);
    if (v) {
        func_801223E8_func_800C2300(D_802092B4);
    }
    return v;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2360.s")

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800C2A1C(unsigned short *arg0, int arg1, int arg2) {
    unsigned short *src;
    int i;
    unsigned short *dst;
    unsigned short *p;
    src = func_800C21BC_func_800C2A1C(arg1, arg2);
    if (src == 0) { i = 0; dst = arg0; } else { dst = arg0; i = 0; p = src; do { *dst = *p; if (*p++ == 0xFFFC) break; i++; dst++; } while (i != 0x100); func_801223E8_func_800C2A1C(src); }
    *dst = 0xFF80;
    return i;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */
int func_800C2AB8(u16 *a0){int i;for(i=0;i<6;i++)
a0[i]=(*((Struct_800C2AB8S*)&D_8020FE80)).arr[D_8020C038].f[i];
a0[i]=0xFF80;
return i;}

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C2BA0.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */


void func_800C2F50(int a,int b,int c,int d){if(d>=0){Struct_D_8012CF90*e=&(((Struct_D_8012CF90*)&D_8012CF90)[d]);int x=e->unk0;int y=e->unk4;if(x)func_800ADAC4_func_800C2F50(a,b,c,x,y,0xFFFF);}}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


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
        func_800AEA3C_func_800C2FA0(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
        return 1;
    }
    D_802092EC++;
    D_802092EC %= 20;
    if (D_802092EC < 10) {
        (*((u16*)((char*)(&(buf))))) = 0xCA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        func_800AEA3C_func_800C2FA0(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
    } else {
        (*((u16*)((char*)(&(buf))))) = 0xFFFA;
        (*((u16*)((char*)(&(buf))+0x2))) = 0xFFFC;
        func_800AEA3C_func_800C2FA0(arg0, a, b, &(((u16*)((char*)(&(buf))))[0]));
    }
    return 0;
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



s32 func_800C3080(s32 arg0, u16 arg1, s32 arg2) {
    u32 x = arg1;
    if ((D_8013F974 & 0xC000C000) || ((D_8013F97C | D_8013F984) & 0xC000)) {
        D_802092E8 = 0;
    }
    if (D_802092E8 == 0) {
        func_800C3114_func_800C3080(arg0, x, arg2);
        return 1;
    }
    D_802092E8--;
    return 0;
}

/* NON_MATCHING candidate (wave185 w4) -- NOT matched. Piece: src/f2CB70.c.
 * Best known diff: wdiff 2 (docs/near-misses.md waves 150-158, plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800C3114(s32 *arg0, s32 code, s32 arg2)
 * (prototype: include/prototypes.h, unspecified; arg0 is passed
 * through untouched as func_800AEA3C's first argument.)
 *
 * Emits a two-u16 command {value, 0xFFFC} via
 * func_800AEA3C(arg0, D_802092E0, D_802092E4, pair) and advances
 * the cursor D_802092E0 (re-read after the call). Codes 0xFFF9 and
 * 0xFFFA emit themselves and advance 1 and 2. Any other code emits
 * (u16)(code + arg2) and advances by the width class of the table
 * entry D_80129B90[code & 0xFFF]: top nibble 0 or 2 advances 2,
 * 1 or 3 advances 1, anything else does not advance.
 * Return value is the leftover code/table entry in $v0; the sole
 * caller ignores it. D_80129B90 is not in include/globals.h yet
 * -- local extern below.
 */

extern u16 D_80129B90[]; /* header gap */

#ifdef NON_MATCHING
s32 func_800C3114(s32 *arg0, s32 code, s32 arg2) {
    u16 pair[2];
    code &= 0xFFFF; /* asm loads code with lhu */
    pair[1] = 0xFFFC;
    if (code == 0xFFF9) {
        pair[0] = code;
        func_800AEA3C(arg0, D_802092E0, D_802092E4, pair);
        D_802092E0 += 1;
        return code;
    } else if (code == 0xFFFA) {
        pair[0] = code;
        func_800AEA3C(arg0, D_802092E0, D_802092E4, pair);
        D_802092E0 += 2;
        return code;
    } else {
        s32 kind;
        u16 entry;
        pair[0] = (u16)(code + arg2);
        func_800AEA3C(arg0, D_802092E0, D_802092E4, pair);
        entry = D_80129B90[code & 0xFFF];
        kind = entry >> 12;
        if (kind == 0 || kind == 2) {
            D_802092E0 += 2;
        } else if (kind == 1 || kind == 3) {
            D_802092E0 += 1;
        }
        return entry;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C3114.s")
#endif

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C3284.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2CB70/func_800C34F8.s")
