/* func_80111E7C piece (120 bytes, ROM 0x7CA7C), IDO 5.3
 * -O3 -mips2 -G0 -non_shared -Wab,-r4300_mul.
 * Static target + dead caller reproducing both real cseq call sites
 * (__alCSeqpHandler: &midi local + nextEvent, both with player) in
 * if (0), plus 200 dead if/else (threshold ~161-165; below that the
 * target inlines into the dead block and vanishes). Emits target
 * byte-exact except 2 bytes at .text+0, caller jr/nop stub at
 * .text+120, .text 128, no relocations, trimmable to 120.
 * KEY FIX vs seed: byte order v = (p[8]<<8) | p[9] | (p[7]<<16)
 * (seed (8,7,9) was 22 diffs in piece / 25 standalone; (8,9,7) is 2).
 * STATUS: EXACT (wave135 w2). Key: identity on fv,
 * (fv * 1.0f) * b->f18->f14 (+0.0f/-0.0f also exact; identity
 * on factor or on product stays 2). mul.s $f8,$f0,$f6 matches.
 * Integration when closed: tu_groups {"name":"cseq11e7c","opt":"-O3",
 * "funcs":["func_80111E7C"],"static":["func_80111E7C"],"trim":true}. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { char pad[0x14]; float f14; } C;
typedef struct { char pad[0x18]; C *f18; char pad2[8]; int f24; } B;
static void func_80111E7C(u8 *, B *);
void cseq11e7c_caller(void) {
    struct { s32 a; s32 b; u8 c; u8 d; char pad[2]; s32 e; s32 f; s32 g; s32 h; } midi; B *p = 0; u8 *e = 0;
    struct { s32 a; s32 b; } arr[200];
    if (0) {
        func_80111E7C((u8 *)&midi, p); func_80111E7C(e, p);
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
        if (arr[81].a) arr[81].b = 81; else arr[81].b = 82;
        if (arr[82].a) arr[82].b = 82; else arr[82].b = 83;
        if (arr[83].a) arr[83].b = 83; else arr[83].b = 84;
        if (arr[84].a) arr[84].b = 84; else arr[84].b = 85;
        if (arr[85].a) arr[85].b = 85; else arr[85].b = 86;
        if (arr[86].a) arr[86].b = 86; else arr[86].b = 87;
        if (arr[87].a) arr[87].b = 87; else arr[87].b = 88;
        if (arr[88].a) arr[88].b = 88; else arr[88].b = 89;
        if (arr[89].a) arr[89].b = 89; else arr[89].b = 90;
        if (arr[90].a) arr[90].b = 90; else arr[90].b = 91;
        if (arr[91].a) arr[91].b = 91; else arr[91].b = 92;
        if (arr[92].a) arr[92].b = 92; else arr[92].b = 93;
        if (arr[93].a) arr[93].b = 93; else arr[93].b = 94;
        if (arr[94].a) arr[94].b = 94; else arr[94].b = 95;
        if (arr[95].a) arr[95].b = 95; else arr[95].b = 96;
        if (arr[96].a) arr[96].b = 96; else arr[96].b = 97;
        if (arr[97].a) arr[97].b = 97; else arr[97].b = 98;
        if (arr[98].a) arr[98].b = 98; else arr[98].b = 99;
        if (arr[99].a) arr[99].b = 99; else arr[99].b = 100;
        if (arr[100].a) arr[100].b = 100; else arr[100].b = 101;
        if (arr[101].a) arr[101].b = 101; else arr[101].b = 102;
        if (arr[102].a) arr[102].b = 102; else arr[102].b = 103;
        if (arr[103].a) arr[103].b = 103; else arr[103].b = 104;
        if (arr[104].a) arr[104].b = 104; else arr[104].b = 105;
        if (arr[105].a) arr[105].b = 105; else arr[105].b = 106;
        if (arr[106].a) arr[106].b = 106; else arr[106].b = 107;
        if (arr[107].a) arr[107].b = 107; else arr[107].b = 108;
        if (arr[108].a) arr[108].b = 108; else arr[108].b = 109;
        if (arr[109].a) arr[109].b = 109; else arr[109].b = 110;
        if (arr[110].a) arr[110].b = 110; else arr[110].b = 111;
        if (arr[111].a) arr[111].b = 111; else arr[111].b = 112;
        if (arr[112].a) arr[112].b = 112; else arr[112].b = 113;
        if (arr[113].a) arr[113].b = 113; else arr[113].b = 114;
        if (arr[114].a) arr[114].b = 114; else arr[114].b = 115;
        if (arr[115].a) arr[115].b = 115; else arr[115].b = 116;
        if (arr[116].a) arr[116].b = 116; else arr[116].b = 117;
        if (arr[117].a) arr[117].b = 117; else arr[117].b = 118;
        if (arr[118].a) arr[118].b = 118; else arr[118].b = 119;
        if (arr[119].a) arr[119].b = 119; else arr[119].b = 120;
        if (arr[120].a) arr[120].b = 120; else arr[120].b = 121;
        if (arr[121].a) arr[121].b = 121; else arr[121].b = 122;
        if (arr[122].a) arr[122].b = 122; else arr[122].b = 123;
        if (arr[123].a) arr[123].b = 123; else arr[123].b = 124;
        if (arr[124].a) arr[124].b = 124; else arr[124].b = 125;
        if (arr[125].a) arr[125].b = 125; else arr[125].b = 126;
        if (arr[126].a) arr[126].b = 126; else arr[126].b = 127;
        if (arr[127].a) arr[127].b = 127; else arr[127].b = 128;
        if (arr[128].a) arr[128].b = 128; else arr[128].b = 129;
        if (arr[129].a) arr[129].b = 129; else arr[129].b = 130;
        if (arr[130].a) arr[130].b = 130; else arr[130].b = 131;
        if (arr[131].a) arr[131].b = 131; else arr[131].b = 132;
        if (arr[132].a) arr[132].b = 132; else arr[132].b = 133;
        if (arr[133].a) arr[133].b = 133; else arr[133].b = 134;
        if (arr[134].a) arr[134].b = 134; else arr[134].b = 135;
        if (arr[135].a) arr[135].b = 135; else arr[135].b = 136;
        if (arr[136].a) arr[136].b = 136; else arr[136].b = 137;
        if (arr[137].a) arr[137].b = 137; else arr[137].b = 138;
        if (arr[138].a) arr[138].b = 138; else arr[138].b = 139;
        if (arr[139].a) arr[139].b = 139; else arr[139].b = 140;
        if (arr[140].a) arr[140].b = 140; else arr[140].b = 141;
        if (arr[141].a) arr[141].b = 141; else arr[141].b = 142;
        if (arr[142].a) arr[142].b = 142; else arr[142].b = 143;
        if (arr[143].a) arr[143].b = 143; else arr[143].b = 144;
        if (arr[144].a) arr[144].b = 144; else arr[144].b = 145;
        if (arr[145].a) arr[145].b = 145; else arr[145].b = 146;
        if (arr[146].a) arr[146].b = 146; else arr[146].b = 147;
        if (arr[147].a) arr[147].b = 147; else arr[147].b = 148;
        if (arr[148].a) arr[148].b = 148; else arr[148].b = 149;
        if (arr[149].a) arr[149].b = 149; else arr[149].b = 150;
        if (arr[150].a) arr[150].b = 150; else arr[150].b = 151;
        if (arr[151].a) arr[151].b = 151; else arr[151].b = 152;
        if (arr[152].a) arr[152].b = 152; else arr[152].b = 153;
        if (arr[153].a) arr[153].b = 153; else arr[153].b = 154;
        if (arr[154].a) arr[154].b = 154; else arr[154].b = 155;
        if (arr[155].a) arr[155].b = 155; else arr[155].b = 156;
        if (arr[156].a) arr[156].b = 156; else arr[156].b = 157;
        if (arr[157].a) arr[157].b = 157; else arr[157].b = 158;
        if (arr[158].a) arr[158].b = 158; else arr[158].b = 159;
        if (arr[159].a) arr[159].b = 159; else arr[159].b = 160;
        if (arr[160].a) arr[160].b = 160; else arr[160].b = 161;
        if (arr[161].a) arr[161].b = 161; else arr[161].b = 162;
        if (arr[162].a) arr[162].b = 162; else arr[162].b = 163;
        if (arr[163].a) arr[163].b = 163; else arr[163].b = 164;
        if (arr[164].a) arr[164].b = 164; else arr[164].b = 165;
        if (arr[165].a) arr[165].b = 165; else arr[165].b = 166;
        if (arr[166].a) arr[166].b = 166; else arr[166].b = 167;
        if (arr[167].a) arr[167].b = 167; else arr[167].b = 168;
        if (arr[168].a) arr[168].b = 168; else arr[168].b = 169;
        if (arr[169].a) arr[169].b = 169; else arr[169].b = 170;
        if (arr[170].a) arr[170].b = 170; else arr[170].b = 171;
        if (arr[171].a) arr[171].b = 171; else arr[171].b = 172;
        if (arr[172].a) arr[172].b = 172; else arr[172].b = 173;
        if (arr[173].a) arr[173].b = 173; else arr[173].b = 174;
        if (arr[174].a) arr[174].b = 174; else arr[174].b = 175;
        if (arr[175].a) arr[175].b = 175; else arr[175].b = 176;
        if (arr[176].a) arr[176].b = 176; else arr[176].b = 177;
        if (arr[177].a) arr[177].b = 177; else arr[177].b = 178;
        if (arr[178].a) arr[178].b = 178; else arr[178].b = 179;
        if (arr[179].a) arr[179].b = 179; else arr[179].b = 180;
        if (arr[180].a) arr[180].b = 180; else arr[180].b = 181;
        if (arr[181].a) arr[181].b = 181; else arr[181].b = 182;
        if (arr[182].a) arr[182].b = 182; else arr[182].b = 183;
        if (arr[183].a) arr[183].b = 183; else arr[183].b = 184;
        if (arr[184].a) arr[184].b = 184; else arr[184].b = 185;
        if (arr[185].a) arr[185].b = 185; else arr[185].b = 186;
        if (arr[186].a) arr[186].b = 186; else arr[186].b = 187;
        if (arr[187].a) arr[187].b = 187; else arr[187].b = 188;
        if (arr[188].a) arr[188].b = 188; else arr[188].b = 189;
        if (arr[189].a) arr[189].b = 189; else arr[189].b = 190;
        if (arr[190].a) arr[190].b = 190; else arr[190].b = 191;
        if (arr[191].a) arr[191].b = 191; else arr[191].b = 192;
        if (arr[192].a) arr[192].b = 192; else arr[192].b = 193;
        if (arr[193].a) arr[193].b = 193; else arr[193].b = 194;
        if (arr[194].a) arr[194].b = 194; else arr[194].b = 195;
        if (arr[195].a) arr[195].b = 195; else arr[195].b = 196;
        if (arr[196].a) arr[196].b = 196; else arr[196].b = 197;
        if (arr[197].a) arr[197].b = 197; else arr[197].b = 198;
        if (arr[198].a) arr[198].b = 198; else arr[198].b = 199;
        if (arr[199].a) arr[199].b = 199; else arr[199].b = 200;
    }
    
}

static void func_80111E7C(u8 *a, B *b) {
    u8 *p = a + 4; int v; float fv;
    if (a[8] == 0xFF && a[9] == 0x51) {
        v = (p[8] << 8) | p[9] | (p[7] << 16);
        fv = (float)v;
        if (b->f18 != 0) { b->f24 = (int)((fv * 1.0f) * b->f18->f14); return; }
        b->f24 = 0x1E8;
    }
}
