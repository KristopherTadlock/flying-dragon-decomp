/* Converted wave180 w1 tranche 10 TU: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

/* auxddc piece: func_80110DDC only (176 bytes, ROM 0x7B9DC),
 * IDO 5.3 -O3 -mips2 -G0 -non_shared -Wab,-r4300_mul.
 * DDC source verbatim from the wave131 auxbus TU (tu_aux.c), where it
 * is byte-exact in context; standalone it stubs out. The synthetic
 * dead caller below reproduces __alEnvmixerHandler's two DDC call sites
 * inside if (0), plus 81 dead if/else statements on a struct array
 * in the same dead block: the dead code counts toward IDO's inline
 * budget but is eliminated, so DDC is emitted out-of-line, byte-exact
 * at .text+0, and the caller collapses to an 8-byte jr/nop stub at
 * .text+0xB0 followed by 8 bytes of section padding (.text 192).
 * No relocations. Integration trims .text to 176 (see README). */
   

static f32 func_80110DDC(f32,s32,s16,u16);

void auxddc_caller(void) {
    Struct_D_8020ACF0 *e = 0;
    Gfx arr[81]; arr[81];
    if (0) {
        (*((s16*)((char*)(e)+0x1C))) = (s16)func_80110DDC((f32)(*((s16*)((char*)(e)+0x1C))), (e->unk30), (*((s16*)((char*)(e)+0x26))), (*((s16*)((char*)(e)+0x24))));
        (*((s16*)((char*)(e)+0x1E))) = (s16)func_80110DDC((f32)(*((s16*)((char*)(e)+0x1E))), (e->unk30), (*((s16*)((char*)(e)+0x2C))), (*((s16*)((char*)(e)+0x2A))));
        if ((*((s32*)((char*)(((char*)(arr)+(0)*8)))))) (*((s32*)((char*)(((char*)(arr)+(0)*8))+0x4))) = 0; else (*((s32*)((char*)(((char*)(arr)+(0)*8))+0x4))) = 1;
        if ((*((s32*)((char*)(((char*)(arr)+(1)*8)))))) (*((s32*)((char*)(((char*)(arr)+(1)*8))+0x4))) = 1; else (*((s32*)((char*)(((char*)(arr)+(1)*8))+0x4))) = 2;
        if ((*((s32*)((char*)(((char*)(arr)+(2)*8)))))) (*((s32*)((char*)(((char*)(arr)+(2)*8))+0x4))) = 2; else (*((s32*)((char*)(((char*)(arr)+(2)*8))+0x4))) = 3;
        if ((*((s32*)((char*)(((char*)(arr)+(3)*8)))))) (*((s32*)((char*)(((char*)(arr)+(3)*8))+0x4))) = 3; else (*((s32*)((char*)(((char*)(arr)+(3)*8))+0x4))) = 4;
        if ((*((s32*)((char*)(((char*)(arr)+(4)*8)))))) (*((s32*)((char*)(((char*)(arr)+(4)*8))+0x4))) = 4; else (*((s32*)((char*)(((char*)(arr)+(4)*8))+0x4))) = 5;
        if ((*((s32*)((char*)(((char*)(arr)+(5)*8)))))) (*((s32*)((char*)(((char*)(arr)+(5)*8))+0x4))) = 5; else (*((s32*)((char*)(((char*)(arr)+(5)*8))+0x4))) = 6;
        if ((*((s32*)((char*)(((char*)(arr)+(6)*8)))))) (*((s32*)((char*)(((char*)(arr)+(6)*8))+0x4))) = 6; else (*((s32*)((char*)(((char*)(arr)+(6)*8))+0x4))) = 7;
        if ((*((s32*)((char*)(((char*)(arr)+(7)*8)))))) (*((s32*)((char*)(((char*)(arr)+(7)*8))+0x4))) = 7; else (*((s32*)((char*)(((char*)(arr)+(7)*8))+0x4))) = 8;
        if ((*((s32*)((char*)(((char*)(arr)+(8)*8)))))) (*((s32*)((char*)(((char*)(arr)+(8)*8))+0x4))) = 8; else (*((s32*)((char*)(((char*)(arr)+(8)*8))+0x4))) = 9;
        if ((*((s32*)((char*)(((char*)(arr)+(9)*8)))))) (*((s32*)((char*)(((char*)(arr)+(9)*8))+0x4))) = 9; else (*((s32*)((char*)(((char*)(arr)+(9)*8))+0x4))) = 10;
        if ((*((s32*)((char*)(((char*)(arr)+(10)*8)))))) (*((s32*)((char*)(((char*)(arr)+(10)*8))+0x4))) = 10; else (*((s32*)((char*)(((char*)(arr)+(10)*8))+0x4))) = 11;
        if ((*((s32*)((char*)(((char*)(arr)+(11)*8)))))) (*((s32*)((char*)(((char*)(arr)+(11)*8))+0x4))) = 11; else (*((s32*)((char*)(((char*)(arr)+(11)*8))+0x4))) = 12;
        if ((*((s32*)((char*)(((char*)(arr)+(12)*8)))))) (*((s32*)((char*)(((char*)(arr)+(12)*8))+0x4))) = 12; else (*((s32*)((char*)(((char*)(arr)+(12)*8))+0x4))) = 13;
        if ((*((s32*)((char*)(((char*)(arr)+(13)*8)))))) (*((s32*)((char*)(((char*)(arr)+(13)*8))+0x4))) = 13; else (*((s32*)((char*)(((char*)(arr)+(13)*8))+0x4))) = 14;
        if ((*((s32*)((char*)(((char*)(arr)+(14)*8)))))) (*((s32*)((char*)(((char*)(arr)+(14)*8))+0x4))) = 14; else (*((s32*)((char*)(((char*)(arr)+(14)*8))+0x4))) = 15;
        if ((*((s32*)((char*)(((char*)(arr)+(15)*8)))))) (*((s32*)((char*)(((char*)(arr)+(15)*8))+0x4))) = 15; else (*((s32*)((char*)(((char*)(arr)+(15)*8))+0x4))) = 16;
        if ((*((s32*)((char*)(((char*)(arr)+(16)*8)))))) (*((s32*)((char*)(((char*)(arr)+(16)*8))+0x4))) = 16; else (*((s32*)((char*)(((char*)(arr)+(16)*8))+0x4))) = 17;
        if ((*((s32*)((char*)(((char*)(arr)+(17)*8)))))) (*((s32*)((char*)(((char*)(arr)+(17)*8))+0x4))) = 17; else (*((s32*)((char*)(((char*)(arr)+(17)*8))+0x4))) = 18;
        if ((*((s32*)((char*)(((char*)(arr)+(18)*8)))))) (*((s32*)((char*)(((char*)(arr)+(18)*8))+0x4))) = 18; else (*((s32*)((char*)(((char*)(arr)+(18)*8))+0x4))) = 19;
        if ((*((s32*)((char*)(((char*)(arr)+(19)*8)))))) (*((s32*)((char*)(((char*)(arr)+(19)*8))+0x4))) = 19; else (*((s32*)((char*)(((char*)(arr)+(19)*8))+0x4))) = 20;
        if ((*((s32*)((char*)(((char*)(arr)+(20)*8)))))) (*((s32*)((char*)(((char*)(arr)+(20)*8))+0x4))) = 20; else (*((s32*)((char*)(((char*)(arr)+(20)*8))+0x4))) = 21;
        if ((*((s32*)((char*)(((char*)(arr)+(21)*8)))))) (*((s32*)((char*)(((char*)(arr)+(21)*8))+0x4))) = 21; else (*((s32*)((char*)(((char*)(arr)+(21)*8))+0x4))) = 22;
        if ((*((s32*)((char*)(((char*)(arr)+(22)*8)))))) (*((s32*)((char*)(((char*)(arr)+(22)*8))+0x4))) = 22; else (*((s32*)((char*)(((char*)(arr)+(22)*8))+0x4))) = 23;
        if ((*((s32*)((char*)(((char*)(arr)+(23)*8)))))) (*((s32*)((char*)(((char*)(arr)+(23)*8))+0x4))) = 23; else (*((s32*)((char*)(((char*)(arr)+(23)*8))+0x4))) = 24;
        if ((*((s32*)((char*)(((char*)(arr)+(24)*8)))))) (*((s32*)((char*)(((char*)(arr)+(24)*8))+0x4))) = 24; else (*((s32*)((char*)(((char*)(arr)+(24)*8))+0x4))) = 25;
        if ((*((s32*)((char*)(((char*)(arr)+(25)*8)))))) (*((s32*)((char*)(((char*)(arr)+(25)*8))+0x4))) = 25; else (*((s32*)((char*)(((char*)(arr)+(25)*8))+0x4))) = 26;
        if ((*((s32*)((char*)(((char*)(arr)+(26)*8)))))) (*((s32*)((char*)(((char*)(arr)+(26)*8))+0x4))) = 26; else (*((s32*)((char*)(((char*)(arr)+(26)*8))+0x4))) = 27;
        if ((*((s32*)((char*)(((char*)(arr)+(27)*8)))))) (*((s32*)((char*)(((char*)(arr)+(27)*8))+0x4))) = 27; else (*((s32*)((char*)(((char*)(arr)+(27)*8))+0x4))) = 28;
        if ((*((s32*)((char*)(((char*)(arr)+(28)*8)))))) (*((s32*)((char*)(((char*)(arr)+(28)*8))+0x4))) = 28; else (*((s32*)((char*)(((char*)(arr)+(28)*8))+0x4))) = 29;
        if ((*((s32*)((char*)(((char*)(arr)+(29)*8)))))) (*((s32*)((char*)(((char*)(arr)+(29)*8))+0x4))) = 29; else (*((s32*)((char*)(((char*)(arr)+(29)*8))+0x4))) = 30;
        if ((*((s32*)((char*)(((char*)(arr)+(30)*8)))))) (*((s32*)((char*)(((char*)(arr)+(30)*8))+0x4))) = 30; else (*((s32*)((char*)(((char*)(arr)+(30)*8))+0x4))) = 31;
        if ((*((s32*)((char*)(((char*)(arr)+(31)*8)))))) (*((s32*)((char*)(((char*)(arr)+(31)*8))+0x4))) = 31; else (*((s32*)((char*)(((char*)(arr)+(31)*8))+0x4))) = 32;
        if ((*((s32*)((char*)(((char*)(arr)+(32)*8)))))) (*((s32*)((char*)(((char*)(arr)+(32)*8))+0x4))) = 32; else (*((s32*)((char*)(((char*)(arr)+(32)*8))+0x4))) = 33;
        if ((*((s32*)((char*)(((char*)(arr)+(33)*8)))))) (*((s32*)((char*)(((char*)(arr)+(33)*8))+0x4))) = 33; else (*((s32*)((char*)(((char*)(arr)+(33)*8))+0x4))) = 34;
        if ((*((s32*)((char*)(((char*)(arr)+(34)*8)))))) (*((s32*)((char*)(((char*)(arr)+(34)*8))+0x4))) = 34; else (*((s32*)((char*)(((char*)(arr)+(34)*8))+0x4))) = 35;
        if ((*((s32*)((char*)(((char*)(arr)+(35)*8)))))) (*((s32*)((char*)(((char*)(arr)+(35)*8))+0x4))) = 35; else (*((s32*)((char*)(((char*)(arr)+(35)*8))+0x4))) = 36;
        if ((*((s32*)((char*)(((char*)(arr)+(36)*8)))))) (*((s32*)((char*)(((char*)(arr)+(36)*8))+0x4))) = 36; else (*((s32*)((char*)(((char*)(arr)+(36)*8))+0x4))) = 37;
        if ((*((s32*)((char*)(((char*)(arr)+(37)*8)))))) (*((s32*)((char*)(((char*)(arr)+(37)*8))+0x4))) = 37; else (*((s32*)((char*)(((char*)(arr)+(37)*8))+0x4))) = 38;
        if ((*((s32*)((char*)(((char*)(arr)+(38)*8)))))) (*((s32*)((char*)(((char*)(arr)+(38)*8))+0x4))) = 38; else (*((s32*)((char*)(((char*)(arr)+(38)*8))+0x4))) = 39;
        if ((*((s32*)((char*)(((char*)(arr)+(39)*8)))))) (*((s32*)((char*)(((char*)(arr)+(39)*8))+0x4))) = 39; else (*((s32*)((char*)(((char*)(arr)+(39)*8))+0x4))) = 40;
        if ((*((s32*)((char*)(((char*)(arr)+(40)*8)))))) (*((s32*)((char*)(((char*)(arr)+(40)*8))+0x4))) = 40; else (*((s32*)((char*)(((char*)(arr)+(40)*8))+0x4))) = 41;
        if ((*((s32*)((char*)(((char*)(arr)+(41)*8)))))) (*((s32*)((char*)(((char*)(arr)+(41)*8))+0x4))) = 41; else (*((s32*)((char*)(((char*)(arr)+(41)*8))+0x4))) = 42;
        if ((*((s32*)((char*)(((char*)(arr)+(42)*8)))))) (*((s32*)((char*)(((char*)(arr)+(42)*8))+0x4))) = 42; else (*((s32*)((char*)(((char*)(arr)+(42)*8))+0x4))) = 43;
        if ((*((s32*)((char*)(((char*)(arr)+(43)*8)))))) (*((s32*)((char*)(((char*)(arr)+(43)*8))+0x4))) = 43; else (*((s32*)((char*)(((char*)(arr)+(43)*8))+0x4))) = 44;
        if ((*((s32*)((char*)(((char*)(arr)+(44)*8)))))) (*((s32*)((char*)(((char*)(arr)+(44)*8))+0x4))) = 44; else (*((s32*)((char*)(((char*)(arr)+(44)*8))+0x4))) = 45;
        if ((*((s32*)((char*)(((char*)(arr)+(45)*8)))))) (*((s32*)((char*)(((char*)(arr)+(45)*8))+0x4))) = 45; else (*((s32*)((char*)(((char*)(arr)+(45)*8))+0x4))) = 46;
        if ((*((s32*)((char*)(((char*)(arr)+(46)*8)))))) (*((s32*)((char*)(((char*)(arr)+(46)*8))+0x4))) = 46; else (*((s32*)((char*)(((char*)(arr)+(46)*8))+0x4))) = 47;
        if ((*((s32*)((char*)(((char*)(arr)+(47)*8)))))) (*((s32*)((char*)(((char*)(arr)+(47)*8))+0x4))) = 47; else (*((s32*)((char*)(((char*)(arr)+(47)*8))+0x4))) = 48;
        if ((*((s32*)((char*)(((char*)(arr)+(48)*8)))))) (*((s32*)((char*)(((char*)(arr)+(48)*8))+0x4))) = 48; else (*((s32*)((char*)(((char*)(arr)+(48)*8))+0x4))) = 49;
        if ((*((s32*)((char*)(((char*)(arr)+(49)*8)))))) (*((s32*)((char*)(((char*)(arr)+(49)*8))+0x4))) = 49; else (*((s32*)((char*)(((char*)(arr)+(49)*8))+0x4))) = 50;
        if ((*((s32*)((char*)(((char*)(arr)+(50)*8)))))) (*((s32*)((char*)(((char*)(arr)+(50)*8))+0x4))) = 50; else (*((s32*)((char*)(((char*)(arr)+(50)*8))+0x4))) = 51;
        if ((*((s32*)((char*)(((char*)(arr)+(51)*8)))))) (*((s32*)((char*)(((char*)(arr)+(51)*8))+0x4))) = 51; else (*((s32*)((char*)(((char*)(arr)+(51)*8))+0x4))) = 52;
        if ((*((s32*)((char*)(((char*)(arr)+(52)*8)))))) (*((s32*)((char*)(((char*)(arr)+(52)*8))+0x4))) = 52; else (*((s32*)((char*)(((char*)(arr)+(52)*8))+0x4))) = 53;
        if ((*((s32*)((char*)(((char*)(arr)+(53)*8)))))) (*((s32*)((char*)(((char*)(arr)+(53)*8))+0x4))) = 53; else (*((s32*)((char*)(((char*)(arr)+(53)*8))+0x4))) = 54;
        if ((*((s32*)((char*)(((char*)(arr)+(54)*8)))))) (*((s32*)((char*)(((char*)(arr)+(54)*8))+0x4))) = 54; else (*((s32*)((char*)(((char*)(arr)+(54)*8))+0x4))) = 55;
        if ((*((s32*)((char*)(((char*)(arr)+(55)*8)))))) (*((s32*)((char*)(((char*)(arr)+(55)*8))+0x4))) = 55; else (*((s32*)((char*)(((char*)(arr)+(55)*8))+0x4))) = 56;
        if ((*((s32*)((char*)(((char*)(arr)+(56)*8)))))) (*((s32*)((char*)(((char*)(arr)+(56)*8))+0x4))) = 56; else (*((s32*)((char*)(((char*)(arr)+(56)*8))+0x4))) = 57;
        if ((*((s32*)((char*)(((char*)(arr)+(57)*8)))))) (*((s32*)((char*)(((char*)(arr)+(57)*8))+0x4))) = 57; else (*((s32*)((char*)(((char*)(arr)+(57)*8))+0x4))) = 58;
        if ((*((s32*)((char*)(((char*)(arr)+(58)*8)))))) (*((s32*)((char*)(((char*)(arr)+(58)*8))+0x4))) = 58; else (*((s32*)((char*)(((char*)(arr)+(58)*8))+0x4))) = 59;
        if ((*((s32*)((char*)(((char*)(arr)+(59)*8)))))) (*((s32*)((char*)(((char*)(arr)+(59)*8))+0x4))) = 59; else (*((s32*)((char*)(((char*)(arr)+(59)*8))+0x4))) = 60;
        if ((*((s32*)((char*)(((char*)(arr)+(60)*8)))))) (*((s32*)((char*)(((char*)(arr)+(60)*8))+0x4))) = 60; else (*((s32*)((char*)(((char*)(arr)+(60)*8))+0x4))) = 61;
        if ((*((s32*)((char*)(((char*)(arr)+(61)*8)))))) (*((s32*)((char*)(((char*)(arr)+(61)*8))+0x4))) = 61; else (*((s32*)((char*)(((char*)(arr)+(61)*8))+0x4))) = 62;
        if ((*((s32*)((char*)(((char*)(arr)+(62)*8)))))) (*((s32*)((char*)(((char*)(arr)+(62)*8))+0x4))) = 62; else (*((s32*)((char*)(((char*)(arr)+(62)*8))+0x4))) = 63;
        if ((*((s32*)((char*)(((char*)(arr)+(63)*8)))))) (*((s32*)((char*)(((char*)(arr)+(63)*8))+0x4))) = 63; else (*((s32*)((char*)(((char*)(arr)+(63)*8))+0x4))) = 64;
        if ((*((s32*)((char*)(((char*)(arr)+(64)*8)))))) (*((s32*)((char*)(((char*)(arr)+(64)*8))+0x4))) = 64; else (*((s32*)((char*)(((char*)(arr)+(64)*8))+0x4))) = 65;
        if ((*((s32*)((char*)(((char*)(arr)+(65)*8)))))) (*((s32*)((char*)(((char*)(arr)+(65)*8))+0x4))) = 65; else (*((s32*)((char*)(((char*)(arr)+(65)*8))+0x4))) = 66;
        if ((*((s32*)((char*)(((char*)(arr)+(66)*8)))))) (*((s32*)((char*)(((char*)(arr)+(66)*8))+0x4))) = 66; else (*((s32*)((char*)(((char*)(arr)+(66)*8))+0x4))) = 67;
        if ((*((s32*)((char*)(((char*)(arr)+(67)*8)))))) (*((s32*)((char*)(((char*)(arr)+(67)*8))+0x4))) = 67; else (*((s32*)((char*)(((char*)(arr)+(67)*8))+0x4))) = 68;
        if ((*((s32*)((char*)(((char*)(arr)+(68)*8)))))) (*((s32*)((char*)(((char*)(arr)+(68)*8))+0x4))) = 68; else (*((s32*)((char*)(((char*)(arr)+(68)*8))+0x4))) = 69;
        if ((*((s32*)((char*)(((char*)(arr)+(69)*8)))))) (*((s32*)((char*)(((char*)(arr)+(69)*8))+0x4))) = 69; else (*((s32*)((char*)(((char*)(arr)+(69)*8))+0x4))) = 70;
        if ((*((s32*)((char*)(((char*)(arr)+(70)*8)))))) (*((s32*)((char*)(((char*)(arr)+(70)*8))+0x4))) = 70; else (*((s32*)((char*)(((char*)(arr)+(70)*8))+0x4))) = 71;
        if ((*((s32*)((char*)(((char*)(arr)+(71)*8)))))) (*((s32*)((char*)(((char*)(arr)+(71)*8))+0x4))) = 71; else (*((s32*)((char*)(((char*)(arr)+(71)*8))+0x4))) = 72;
        if ((*((s32*)((char*)(((char*)(arr)+(72)*8)))))) (*((s32*)((char*)(((char*)(arr)+(72)*8))+0x4))) = 72; else (*((s32*)((char*)(((char*)(arr)+(72)*8))+0x4))) = 73;
        if ((*((s32*)((char*)(((char*)(arr)+(73)*8)))))) (*((s32*)((char*)(((char*)(arr)+(73)*8))+0x4))) = 73; else (*((s32*)((char*)(((char*)(arr)+(73)*8))+0x4))) = 74;
        if ((*((s32*)((char*)(((char*)(arr)+(74)*8)))))) (*((s32*)((char*)(((char*)(arr)+(74)*8))+0x4))) = 74; else (*((s32*)((char*)(((char*)(arr)+(74)*8))+0x4))) = 75;
        if ((*((s32*)((char*)(((char*)(arr)+(75)*8)))))) (*((s32*)((char*)(((char*)(arr)+(75)*8))+0x4))) = 75; else (*((s32*)((char*)(((char*)(arr)+(75)*8))+0x4))) = 76;
        if ((*((s32*)((char*)(((char*)(arr)+(76)*8)))))) (*((s32*)((char*)(((char*)(arr)+(76)*8))+0x4))) = 76; else (*((s32*)((char*)(((char*)(arr)+(76)*8))+0x4))) = 77;
        if ((*((s32*)((char*)(((char*)(arr)+(77)*8)))))) (*((s32*)((char*)(((char*)(arr)+(77)*8))+0x4))) = 77; else (*((s32*)((char*)(((char*)(arr)+(77)*8))+0x4))) = 78;
        if ((*((s32*)((char*)(((char*)(arr)+(78)*8)))))) (*((s32*)((char*)(((char*)(arr)+(78)*8))+0x4))) = 78; else (*((s32*)((char*)(((char*)(arr)+(78)*8))+0x4))) = 79;
        if ((*((s32*)((char*)(((char*)(arr)+(79)*8)))))) (*((s32*)((char*)(((char*)(arr)+(79)*8))+0x4))) = 79; else (*((s32*)((char*)(((char*)(arr)+(79)*8))+0x4))) = 80;
        if ((*((s32*)((char*)(((char*)(arr)+(80)*8)))))) (*((s32*)((char*)(((char*)(arr)+(80)*8))+0x4))) = 80; else (*((s32*)((char*)(((char*)(arr)+(80)*8))+0x4))) = 81;
    }
}

static f32 func_80110DDC(f32 x, s32 n, s16 hi, u16 lo) {
    f32 base; f32 y; s32 i;
    n >>= 3;
    if (n == 0) return x;
    base = ((f32)(hi << 16) + (f32)lo) / 65536.0f;
    y = 1.0f; i = 0;
    while (1) {
        if (n & 1) y *= base;
        n >>= 1;
        if (n == 0) break;
        i++; base *= base;
        if (i == 0x20) break;
    }
    return x * y;
}
