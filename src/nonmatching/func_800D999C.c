/* NON_MATCHING candidate (wave206 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800D999C, 2176B. Prototype void(s32) in
 * prototypes.h. Globals D_8020C140 and D_8020C160..
 * D_8020C17F are absent from globals.h, local byte-array
 * externs (D_8020C170/D_8020C178 are in globals.h as
 * u8[]).
 *
 * Initializes fighter record rec = &D_8020B780[arg0]
 * (0x45C stride). id = arg0 ? D_8020C268 : D_8020C269;
 * rec+0x3FC = id, rec[0x1A5] = (u8)D_8012FCC0[id],
 * rec[0x1A4] = min(rec[0x1A4], D_8012FCC0[id] & 0xFF);
 * func_800D80A8(rec, arg0).
 * Four equipment slots from the 8-byte entries at
 * D_8020C140 (s32 id at +0, byte at +4; id 0xFF = empty)
 * into rec+0x1E4/0x1EE/0x1F8/0x202: s16 slot = id (0xFF
 * when empty), byte slot+7 = entry byte,
 * func_800CB6A0(id, buf), then func_800D80E8(rec,
 * rec+slot+6, buf[1..3]) for slots 0/1 (byte slot+9 =
 * buf[0x17], 0 when empty), or interleaved
 * func_800D80E8(rec, rec+slot+4, buf[i]) /
 * func_800D8680(rec+slot+3, buf[i]) for i = 1..3 for
 * slots 2/3 (byte slot+9 = buf[0x17]; empty: byte
 * slot+9 = 0, byte slot+3 = 0, byte slot+4 = 0xFF).
 * Five move pairs at D_8020C160+2*i into rec+0x20C+
 * 0x10*i: bytes +0/+1 = pair, byte +3 =
 * func_800D8AB0(pair), s32 +5 = func_800D8BB4(pair);
 * empty (first byte 0xFF): byte +0 = 0xFF, s32 +5 = 0;
 * s32 +8 = 0 after slots 0-3.
 * Eight move pairs at D_8020C170+2*i into rec+0x25C+
 * 0x10*i: bytes +0/+1 = pair, s32 +5 =
 * func_800D8BB4(pair), s32 +8 = 0, byte +3 =
 * func_800D8B28(rec, pair); empty: byte +0 = 0xFF,
 * s32 +5 = 0, s32 +8 = 0, s32 +0xC = 0.
 * Finally func_800D86FC(rec), func_800D894C(rec).
 * Fields by offset.
 */

extern u8 D_8020C140[];
extern u8 D_8020C160[];

#ifdef NON_MATCHING
void func_800D999C(s32 arg0) {
    Struct_8020B780 *rec = &D_8020B780[arg0];
    u8 *r = (u8 *)rec;
    u8 buf[0x18];
    u8 id = arg0 == 0 ? D_8020C269 : D_8020C268;
    s32 cfg;
    s32 v;

    *(s32 *)(r + 0x3FC) = id;
    v = D_8012FCC0[id];
    r[0x1A5] = (u8)v;
    if ((v & 0xFF) < r[0x1A4]) {
        r[0x1A4] = (u8)v;
    }
    func_800D80A8(rec, arg0);
    *(s16 *)(r + 0x1E4) = 0xFF;
    cfg = *(s32 *)(D_8020C140 + 0x0);
    if (cfg != 0xFF) {
        *(s16 *)(r + 0x1E4) = (s16)cfg;
        r[0x1EB] = D_8020C140[0x4];
        func_800CB6A0(cfg, buf);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1EA), buf[1]);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1EA), buf[2]);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1EA), buf[3]);
        r[0x1ED] = buf[0x17];
    } else {
        r[0x1ED] = 0;
    }
    *(s16 *)(r + 0x1EE) = 0xFF;
    cfg = *(s32 *)(D_8020C140 + 0x8);
    if (cfg != 0xFF) {
        *(s16 *)(r + 0x1EE) = (s16)cfg;
        r[0x1F5] = D_8020C140[0xC];
        func_800CB6A0(cfg, buf);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1F4), buf[1]);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1F4), buf[2]);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1F4), buf[3]);
        r[0x1F7] = buf[0x17];
    } else {
        r[0x1F7] = 0;
    }
    *(s16 *)(r + 0x1F8) = 0xFF;
    cfg = *(s32 *)(D_8020C140 + 0x10);
    if (cfg != 0xFF) {
        *(s16 *)(r + 0x1F8) = (s16)cfg;
        r[0x1FF] = D_8020C140[0x14];
        func_800CB6A0(cfg, buf);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1FC), buf[1]);
        func_800D8680((char *)(r + 0x1FB), buf[1]);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1FC), buf[2]);
        func_800D8680((char *)(r + 0x1FB), buf[2]);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x1FC), buf[3]);
        func_800D8680((char *)(r + 0x1FB), buf[3]);
        r[0x201] = buf[0x17];
    } else {
        r[0x201] = 0;
        r[0x1FB] = 0;
        r[0x1FC] = 0xFF;
    }
    *(s16 *)(r + 0x202) = 0xFF;
    cfg = *(s32 *)(D_8020C140 + 0x18);
    if (cfg != 0xFF) {
        *(s16 *)(r + 0x202) = (s16)cfg;
        r[0x209] = D_8020C140[0x1C];
        func_800CB6A0(cfg, buf);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x206), buf[1]);
        func_800D8680((char *)(r + 0x205), buf[1]);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x206), buf[2]);
        func_800D8680((char *)(r + 0x205), buf[2]);
        func_800D80E8((Struct_800D80E8S *)rec, (s8 *)(r + 0x206), buf[3]);
        func_800D8680((char *)(r + 0x205), buf[3]);
        r[0x20B] = buf[0x17];
    } else {
        r[0x20B] = 0;
        r[0x205] = 0;
        r[0x206] = 0xFF;
    }
    if (D_8020C160[0] != 0xFF) {
        r[0x20C] = D_8020C160[0];
        r[0x20D] = D_8020C160[1];
        r[0x20F] = func_800D8AB0(D_8020C160[0], D_8020C160[1]);
        *(s32 *)(r + 0x211) = func_800D8BB4(D_8020C160[0], D_8020C160[1]);
    } else {
        r[0x20C] = 0xFF;
        *(s32 *)(r + 0x211) = 0;
    }
    *(s32 *)(r + 0x214) = 0;
    if (D_8020C160[2] != 0xFF) {
        r[0x21C] = D_8020C160[2];
        r[0x21D] = D_8020C160[3];
        r[0x21F] = func_800D8AB0(D_8020C160[2], D_8020C160[3]);
        *(s32 *)(r + 0x221) = func_800D8BB4(D_8020C160[2], D_8020C160[3]);
    } else {
        r[0x21C] = 0xFF;
        *(s32 *)(r + 0x221) = 0;
    }
    *(s32 *)(r + 0x224) = 0;
    if (D_8020C160[4] != 0xFF) {
        r[0x22C] = D_8020C160[4];
        r[0x22D] = D_8020C160[5];
        r[0x22F] = func_800D8AB0(D_8020C160[4], D_8020C160[5]);
        *(s32 *)(r + 0x231) = func_800D8BB4(D_8020C160[4], D_8020C160[5]);
    } else {
        r[0x22C] = 0xFF;
        *(s32 *)(r + 0x231) = 0;
    }
    *(s32 *)(r + 0x234) = 0;
    if (D_8020C160[6] != 0xFF) {
        r[0x23C] = D_8020C160[6];
        r[0x23D] = D_8020C160[7];
        r[0x23F] = func_800D8AB0(D_8020C160[6], D_8020C160[7]);
        *(s32 *)(r + 0x241) = func_800D8BB4(D_8020C160[6], D_8020C160[7]);
    } else {
        r[0x23C] = 0xFF;
        *(s32 *)(r + 0x241) = 0;
    }
    *(s32 *)(r + 0x244) = 0;
    if (D_8020C160[8] != 0xFF) {
        r[0x24C] = D_8020C160[8];
        r[0x24D] = D_8020C160[9];
        r[0x24F] = func_800D8AB0(D_8020C160[8], D_8020C160[9]);
        *(s32 *)(r + 0x251) = func_800D8BB4(D_8020C160[8], D_8020C160[9]);
    } else {
        r[0x24C] = 0xFF;
        *(s32 *)(r + 0x251) = 0;
    }
    if (D_8020C160[16] != 0xFF) {
        r[0x25C] = D_8020C160[16];
        r[0x25D] = D_8020C160[17];
        *(s32 *)(r + 0x261) = func_800D8BB4(D_8020C160[16], D_8020C160[17]);
        *(s32 *)(r + 0x264) = 0;
        r[0x25F] = func_800D8B28(rec, D_8020C160[16], D_8020C160[17]);
    } else {
        r[0x25C] = 0xFF;
        *(s32 *)(r + 0x261) = 0;
        *(s32 *)(r + 0x264) = 0;
        *(s32 *)(r + 0x268) = 0;
    }
    if (D_8020C160[18] != 0xFF) {
        r[0x26C] = D_8020C160[18];
        r[0x26D] = D_8020C160[19];
        *(s32 *)(r + 0x271) = func_800D8BB4(D_8020C160[18], D_8020C160[19]);
        *(s32 *)(r + 0x274) = 0;
        r[0x26F] = func_800D8B28(rec, D_8020C160[18], D_8020C160[19]);
    } else {
        r[0x26C] = 0xFF;
        *(s32 *)(r + 0x271) = 0;
        *(s32 *)(r + 0x274) = 0;
        *(s32 *)(r + 0x278) = 0;
    }
    if (D_8020C160[20] != 0xFF) {
        r[0x27C] = D_8020C160[20];
        r[0x27D] = D_8020C160[21];
        *(s32 *)(r + 0x281) = func_800D8BB4(D_8020C160[20], D_8020C160[21]);
        *(s32 *)(r + 0x284) = 0;
        r[0x27F] = func_800D8B28(rec, D_8020C160[20], D_8020C160[21]);
    } else {
        r[0x27C] = 0xFF;
        *(s32 *)(r + 0x281) = 0;
        *(s32 *)(r + 0x284) = 0;
        *(s32 *)(r + 0x288) = 0;
    }
    if (D_8020C160[22] != 0xFF) {
        r[0x28C] = D_8020C160[22];
        r[0x28D] = D_8020C160[23];
        *(s32 *)(r + 0x291) = func_800D8BB4(D_8020C160[22], D_8020C160[23]);
        *(s32 *)(r + 0x294) = 0;
        r[0x28F] = func_800D8B28(rec, D_8020C160[22], D_8020C160[23]);
    } else {
        r[0x28C] = 0xFF;
        *(s32 *)(r + 0x291) = 0;
        *(s32 *)(r + 0x294) = 0;
        *(s32 *)(r + 0x298) = 0;
    }
    if (D_8020C160[24] != 0xFF) {
        r[0x29C] = D_8020C160[24];
        r[0x29D] = D_8020C160[25];
        *(s32 *)(r + 0x2A1) = func_800D8BB4(D_8020C160[24], D_8020C160[25]);
        *(s32 *)(r + 0x2A4) = 0;
        r[0x29F] = func_800D8B28(rec, D_8020C160[24], D_8020C160[25]);
    } else {
        r[0x29C] = 0xFF;
        *(s32 *)(r + 0x2A1) = 0;
        *(s32 *)(r + 0x2A4) = 0;
        *(s32 *)(r + 0x2A8) = 0;
    }
    if (D_8020C160[26] != 0xFF) {
        r[0x2AC] = D_8020C160[26];
        r[0x2AD] = D_8020C160[27];
        *(s32 *)(r + 0x2B1) = func_800D8BB4(D_8020C160[26], D_8020C160[27]);
        *(s32 *)(r + 0x2B4) = 0;
        r[0x2AF] = func_800D8B28(rec, D_8020C160[26], D_8020C160[27]);
    } else {
        r[0x2AC] = 0xFF;
        *(s32 *)(r + 0x2B1) = 0;
        *(s32 *)(r + 0x2B4) = 0;
        *(s32 *)(r + 0x2B8) = 0;
    }
    if (D_8020C160[28] != 0xFF) {
        r[0x2BC] = D_8020C160[28];
        r[0x2BD] = D_8020C160[29];
        *(s32 *)(r + 0x2C1) = func_800D8BB4(D_8020C160[28], D_8020C160[29]);
        *(s32 *)(r + 0x2C4) = 0;
        r[0x2BF] = func_800D8B28(rec, D_8020C160[28], D_8020C160[29]);
    } else {
        r[0x2BC] = 0xFF;
        *(s32 *)(r + 0x2C1) = 0;
        *(s32 *)(r + 0x2C4) = 0;
        *(s32 *)(r + 0x2C8) = 0;
    }
    if (D_8020C160[30] != 0xFF) {
        r[0x2CC] = D_8020C160[30];
        r[0x2CD] = D_8020C160[31];
        *(s32 *)(r + 0x2D1) = func_800D8BB4(D_8020C160[30], D_8020C160[31]);
        *(s32 *)(r + 0x2D4) = 0;
        r[0x2CF] = func_800D8B28(rec, D_8020C160[30], D_8020C160[31]);
    } else {
        r[0x2CC] = 0xFF;
        *(s32 *)(r + 0x2D1) = 0;
        *(s32 *)(r + 0x2D4) = 0;
        *(s32 *)(r + 0x2D8) = 0;
    }
    func_800D86FC((char *)rec);
    func_800D894C((char *)rec);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800D999C.s")
#endif
