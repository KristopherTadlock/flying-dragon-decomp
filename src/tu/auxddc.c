/* auxddc piece: func_80110DDC only (176 bytes, ROM 0x7B9DC),
 * IDO 5.3 -O3 -mips2 -G0 -non_shared -Wab,-r4300_mul.
 * DDC source verbatim from the wave131 auxbus TU (tu_aux.c), where it
 * is byte-exact in context; standalone it stubs out. The synthetic
 * dead caller below reproduces func_80110E8C's two DDC call sites
 * inside if (0), plus 81 dead if/else statements on a struct array
 * in the same dead block: the dead code counts toward IDO's inline
 * budget but is eliminated, so DDC is emitted out-of-line, byte-exact
 * at .text+0, and the caller collapses to an 8-byte jr/nop stub at
 * .text+0xB0 followed by 8 bytes of section padding (.text 192).
 * No relocations. Integration trims .text to 176 (see README). */
typedef short s16; typedef unsigned short u16; typedef int s32; typedef float f32;
typedef struct Aux Aux;
struct Aux { char pad[0x1C]; s16 unk1C; s16 unk1E; char pad20[4];
             s16 unk24; s16 unk26; char pad28[2]; s16 unk2A; s16 unk2C;
             char pad2E[2]; s32 unk30; };
static f32 func_80110DDC(f32,s32,s16,u16);

void auxddc_caller(void) {
    Aux *e = 0;
    struct { s32 a; s32 b; } arr[81];
    if (0) {
        e->unk1C = (s16)func_80110DDC((f32)e->unk1C, e->unk30, e->unk26, e->unk24);
        e->unk1E = (s16)func_80110DDC((f32)e->unk1E, e->unk30, e->unk2C, e->unk2A);
        if (arr[0].a) arr[0].b = 0; else arr[0].b = 1;
        if (arr[1].a) arr[1].b = 1; else arr[1].b = 2;
        if (arr[2].a) arr[2].b = 2; else arr[2].b = 3;
        if (arr[3].a) arr[3].b = 3; else arr[3].b = 4;
        if (arr[4].a) arr[4].b = 4; else arr[4].b = 5;
        if (arr[5].a) arr[5].b = 5; else arr[5].b = 6;
        if (arr[6].a) arr[6].b = 6; else arr[6].b = 7;
        if (arr[7].a) arr[7].b = 7; else arr[7].b = 8;
        if (arr[8].a) arr[8].b = 8; else arr[8].b = 9;
        if (arr[9].a) arr[9].b = 9; else arr[9].b = 10;
        if (arr[10].a) arr[10].b = 10; else arr[10].b = 11;
        if (arr[11].a) arr[11].b = 11; else arr[11].b = 12;
        if (arr[12].a) arr[12].b = 12; else arr[12].b = 13;
        if (arr[13].a) arr[13].b = 13; else arr[13].b = 14;
        if (arr[14].a) arr[14].b = 14; else arr[14].b = 15;
        if (arr[15].a) arr[15].b = 15; else arr[15].b = 16;
        if (arr[16].a) arr[16].b = 16; else arr[16].b = 17;
        if (arr[17].a) arr[17].b = 17; else arr[17].b = 18;
        if (arr[18].a) arr[18].b = 18; else arr[18].b = 19;
        if (arr[19].a) arr[19].b = 19; else arr[19].b = 20;
        if (arr[20].a) arr[20].b = 20; else arr[20].b = 21;
        if (arr[21].a) arr[21].b = 21; else arr[21].b = 22;
        if (arr[22].a) arr[22].b = 22; else arr[22].b = 23;
        if (arr[23].a) arr[23].b = 23; else arr[23].b = 24;
        if (arr[24].a) arr[24].b = 24; else arr[24].b = 25;
        if (arr[25].a) arr[25].b = 25; else arr[25].b = 26;
        if (arr[26].a) arr[26].b = 26; else arr[26].b = 27;
        if (arr[27].a) arr[27].b = 27; else arr[27].b = 28;
        if (arr[28].a) arr[28].b = 28; else arr[28].b = 29;
        if (arr[29].a) arr[29].b = 29; else arr[29].b = 30;
        if (arr[30].a) arr[30].b = 30; else arr[30].b = 31;
        if (arr[31].a) arr[31].b = 31; else arr[31].b = 32;
        if (arr[32].a) arr[32].b = 32; else arr[32].b = 33;
        if (arr[33].a) arr[33].b = 33; else arr[33].b = 34;
        if (arr[34].a) arr[34].b = 34; else arr[34].b = 35;
        if (arr[35].a) arr[35].b = 35; else arr[35].b = 36;
        if (arr[36].a) arr[36].b = 36; else arr[36].b = 37;
        if (arr[37].a) arr[37].b = 37; else arr[37].b = 38;
        if (arr[38].a) arr[38].b = 38; else arr[38].b = 39;
        if (arr[39].a) arr[39].b = 39; else arr[39].b = 40;
        if (arr[40].a) arr[40].b = 40; else arr[40].b = 41;
        if (arr[41].a) arr[41].b = 41; else arr[41].b = 42;
        if (arr[42].a) arr[42].b = 42; else arr[42].b = 43;
        if (arr[43].a) arr[43].b = 43; else arr[43].b = 44;
        if (arr[44].a) arr[44].b = 44; else arr[44].b = 45;
        if (arr[45].a) arr[45].b = 45; else arr[45].b = 46;
        if (arr[46].a) arr[46].b = 46; else arr[46].b = 47;
        if (arr[47].a) arr[47].b = 47; else arr[47].b = 48;
        if (arr[48].a) arr[48].b = 48; else arr[48].b = 49;
        if (arr[49].a) arr[49].b = 49; else arr[49].b = 50;
        if (arr[50].a) arr[50].b = 50; else arr[50].b = 51;
        if (arr[51].a) arr[51].b = 51; else arr[51].b = 52;
        if (arr[52].a) arr[52].b = 52; else arr[52].b = 53;
        if (arr[53].a) arr[53].b = 53; else arr[53].b = 54;
        if (arr[54].a) arr[54].b = 54; else arr[54].b = 55;
        if (arr[55].a) arr[55].b = 55; else arr[55].b = 56;
        if (arr[56].a) arr[56].b = 56; else arr[56].b = 57;
        if (arr[57].a) arr[57].b = 57; else arr[57].b = 58;
        if (arr[58].a) arr[58].b = 58; else arr[58].b = 59;
        if (arr[59].a) arr[59].b = 59; else arr[59].b = 60;
        if (arr[60].a) arr[60].b = 60; else arr[60].b = 61;
        if (arr[61].a) arr[61].b = 61; else arr[61].b = 62;
        if (arr[62].a) arr[62].b = 62; else arr[62].b = 63;
        if (arr[63].a) arr[63].b = 63; else arr[63].b = 64;
        if (arr[64].a) arr[64].b = 64; else arr[64].b = 65;
        if (arr[65].a) arr[65].b = 65; else arr[65].b = 66;
        if (arr[66].a) arr[66].b = 66; else arr[66].b = 67;
        if (arr[67].a) arr[67].b = 67; else arr[67].b = 68;
        if (arr[68].a) arr[68].b = 68; else arr[68].b = 69;
        if (arr[69].a) arr[69].b = 69; else arr[69].b = 70;
        if (arr[70].a) arr[70].b = 70; else arr[70].b = 71;
        if (arr[71].a) arr[71].b = 71; else arr[71].b = 72;
        if (arr[72].a) arr[72].b = 72; else arr[72].b = 73;
        if (arr[73].a) arr[73].b = 73; else arr[73].b = 74;
        if (arr[74].a) arr[74].b = 74; else arr[74].b = 75;
        if (arr[75].a) arr[75].b = 75; else arr[75].b = 76;
        if (arr[76].a) arr[76].b = 76; else arr[76].b = 77;
        if (arr[77].a) arr[77].b = 77; else arr[77].b = 78;
        if (arr[78].a) arr[78].b = 78; else arr[78].b = 79;
        if (arr[79].a) arr[79].b = 79; else arr[79].b = 80;
        if (arr[80].a) arr[80].b = 80; else arr[80].b = 81;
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
