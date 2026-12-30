#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_800DA304_func_800DA328(s32*);
s32 gameStartLoadedSequence_func_800DA328(void);
s32 gamePlaySound_func_800DA328();
s32 gameStartLoadedSequence_func_800DACC0(void);
s32 gameStartLoadedSequence_func_800DAEC4(void);
s32 gamePlaySound_func_800DAFB8();
void func_800B21DC_func_800DAFB8(char*,s32,s32,s32,s32,s32,s32,s32);
void func_800DAFB8_func_800DB2D8(s32);
void gameStartColorOverlay_func_800DB2D8(s32, s32, s32, s32, s32, s32);
s32 func_800DB5B0_func_800DB614();
s32 gamePlaySound_func_800DB614();
void func_800DE5E0_func_800DB698(void);
void func_800DED20_func_800DB698();
void gameLoadPaletteCycleLayer_func_800DB698();
void gameStartFadeToColor_func_800DB698(s32, s32, s32);
s32 gamePlaySound_func_800DB698();
s32 func_800DB5B0_func_800DB80C();
void func_800DB614_func_800DB80C(s32);
void func_800DB698_func_800DB80C(s32);
s32 gamePlaySound_func_800DB80C();
void func_800B86C0_func_800DB80C();
s32 gameRand_func_800DC068(void);
void func_800DC480_func_800DC1D0(void);
void func_800EAD8C_func_800DC1D0(void);
void func_800DE630_func_800DE5E0(void);
void func_800DED84_func_800DED20();
void func_800F53E0_func_800DEDE8();
void func_800F558C_func_800DEDE8(void);
s32 func_800ED978_func_800DEFF4();
s32 func_800ED978_func_800DF81C();
s32 func_800ED978_func_800DFB4C();
f32 func_800F5500_func_800DFB4C(f32, f32);
s32 func_800D6020_func_800E0354(void);
s32 func_800ED978_func_800E0354();
s32 func_800ED978_func_800E043C();
s32 func_800ED978_func_800E04EC();

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

unsigned char func_800D8AB0(unsigned char a, unsigned char c)
{
    unsigned char i;

    i = 0;
    if (D_8012FCE0[i] != 0xFF) {
        do {
            if (a == D_8012FCE0[i] && c == D_8012FCE0[i + 1]) {
                goto done;
            }
            i += 3;
        } while (D_8012FCE0[i] != 0xFF);
    }
done:
    return (D_8012FCE0[i + 2]);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

u8 func_800D8B28(void *arg0, u8 arg1, u8 arg2) {
    Struct_8020B4A0 *base;
    char *p;
    if (arg0 == (*((void**)&D_8020AD64))) {
        base = ((Struct_8020B4A0*)&D_8020B4A0);
    } else {
        base = ((Struct_8020B4A0*)&D_8020B610);
    }
    p = (*((char**)((char*)(base)+0x78)));
    while ((*((s16*)((char*)(p)))) != 0xFF) {
        if ((*((s16*)((char*)(p)))) == arg1 && (*((s16*)((char*)(p)+0x4))) == arg2) {
            return (*((s16*)((char*)(p)+0x6))) & 0xF;
        }
        p += 12;
    }
    return 0;
}

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800D8BB4(int arg0, int arg1) {
    int i;
    i = 0;
    while (D_8012FD4C[i] != 0xFF) {
        if (D_8012FD4C[i] == arg0 && D_8012FD4C[i + 1] == arg1) goto done;
        i += 3;
    }
done:
    return (D_8012FD4C[i + 2]);
}

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800D8C18, 3460B. Prototype void(s32, s32) in
 * prototypes.h. D_8020B780 fields unk1E0/unk1E4/unk1EE/
 * unk1F8/unk1FB/unk1FC/unk1FF/unk202 absent from structs.h,
 * offset casts; tables inside D_8020FE80 accessed by byte
 * offset. func_800D80A8 prototype is unspecified in
 * prototypes.h; called with (fighter, 0x20, 0x1C, character).
 *
 * Builds fighter arg0's move/equipment data from player
 * arg1's tables in D_8020FE80. idx is (D_8020FFDC or
 * D_8020FFE8 by arg0) - 9. unk1E0 counts set bits in the
 * seven words at D_8020FE80 + 0x5C98 + arg1 * 0x1C. The
 * character byte (D_8020C268/D_8020C269 by arg1) goes to
 * unk3FC; D_8012FCC0[character]'s low byte goes to unk1A5
 * and caps unk1A4 from above. func_800D80A8(fighter, 0x20,
 * 0x1C, character) runs, then four equipment slots are read
 * from selector bytes at D_8020FE80 + 0x3F8E + arg1 * 0x42 +
 * idx * 6: each selector (0xFF = empty) indexes an entry at
 * +0x424E + arg1 * 0x708 + selector * 0x12 whose u16 id
 * (0xFF = empty) and byte +2 are stored in the slot;
 * func_800CB6A0(id, buf) fills a stack buffer whose bytes
 * 1..3 feed func_800D80E8 (and, in slots 2/3 interleaved,
 * func_800D8680), the slot's second byte is
 * func_800C6204 of the s16 at +0x2E5E + arg1 * 0x898 +
 * idx * 0xC8 + id * 2, func_800D899C(fighter, buf[1..3],
 * unk209) runs and buf[0x17] is stored last; empty slots
 * zero that last byte (slots 2/3 also zero/set -1 their
 * func_800D8680/func_800D80E8 target bytes). A zero byte at
 * +0x1F2 with -1 at +0x1F4 resets the latter to 0. Five
 * move pairs at +0x4012 + arg1 * 0x6E + idx * 0xA (stride 2)
 * fill 0x10-stride slots from +0x20C via func_800D8AB0 and
 * func_800D8BB4, and eight pairs (four at +0x40EE, four at
 * +0x419E, base + arg1 * 0x58 + idx * 8) fill slots from
 * +0x25C via func_800D8BB4 and func_800D8B28; 0xFF pairs
 * mark their slot empty. func_800D86FC and func_800D894C
 * finish the fighter; unless the byte at D_8020AF4B +
 * arg0 * 0x2FC has exactly the 0x40 pattern in its top two
 * bits, unk1A4 is restored from unk1A5 when D_8020FFE4
 * (arg1 == 0) or D_8020FFF0 (arg1 != 0) is set.
 * Fields by offset.
 */

#ifdef NON_MATCHING
#define SLOT_A_D8C18(selByte, idOff, byteOff)                         \
    do {                                                              \
        u8 sel_ = (selByte);                                          \
        *(u16 *)(fb + (idOff)) = 0xFF;                                \
        if (sel_ != 0xFF) {                                           \
            u8 *entry_ = (u8 *)&D_8020FE80 + 0x424E +                \
                          arg1 * 0x708 + sel_ * 0x12;                 \
            u16 id_ = *(u16 *)entry_;                                 \
            if (id_ != 0xFF) {                                        \
                *(u16 *)(fb + (idOff)) = id_;                         \
                fb[(byteOff) + 2] = entry_[2];                        \
                func_800CB6A0(id_, buf);                              \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (byteOff)), buf[1]);        \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (byteOff)), buf[2]);        \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (byteOff)), buf[3]);        \
                fb[(byteOff) + 1] = func_800C6204(                    \
                    *(s16 *)((u8 *)&D_8020FE80 + 0x2E5E +             \
                             arg1 * 0x898 + idx * 0xC8 + id_ * 2));   \
                func_800D899C((char *)fighter, buf[1], buf[2],        \
                              buf[3], fighter->unk209);               \
                fb[(byteOff) + 3] = buf[0x17];                        \
            } else {                                                  \
                fb[(byteOff) + 3] = 0;                                \
            }                                                         \
        } else {                                                      \
            fb[(byteOff) + 3] = 0;                                    \
        }                                                             \
    } while (0)

#define SLOT_B_D8C18(selByte, idOff, bOff, cOff, fOff, lastOff)       \
    do {                                                              \
        u8 sel_ = (selByte);                                          \
        *(u16 *)(fb + (idOff)) = 0xFF;                                \
        if (sel_ != 0xFF) {                                           \
            u8 *entry_ = (u8 *)&D_8020FE80 + 0x424E +                \
                          arg1 * 0x708 + sel_ * 0x12;                 \
            u16 id_ = *(u16 *)entry_;                                 \
            if (id_ != 0xFF) {                                        \
                *(u16 *)(fb + (idOff)) = id_;                         \
                fb[(idOff) + 8] = entry_[2];                          \
                func_800CB6A0(id_, buf);                              \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (cOff)), buf[1]);           \
                func_800D8680((char *)(fb + (bOff)), buf[1]);         \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (cOff)), buf[2]);           \
                func_800D8680((char *)(fb + (bOff)), buf[2]);         \
                func_800D80E8((Struct_800D80E8S *)fighter,            \
                              (s8 *)(fb + (cOff)), buf[3]);           \
                func_800D8680((char *)(fb + (bOff)), buf[3]);         \
                fb[fOff] = func_800C6204(                             \
                    *(s16 *)((u8 *)&D_8020FE80 + 0x2E5E +             \
                             arg1 * 0x898 + idx * 0xC8 + id_ * 2));   \
                func_800D899C((char *)fighter, buf[1], buf[2],        \
                              buf[3], fighter->unk209);               \
                fb[lastOff] = buf[0x17];                              \
            } else {                                                  \
                fb[lastOff] = 0;                                      \
                fb[bOff] = 0;                                         \
                fb[cOff] = -1;                                        \
            }                                                         \
        } else {                                                      \
            fb[lastOff] = 0;                                          \
            fb[bOff] = 0;                                             \
            fb[cOff] = -1;                                            \
        }                                                             \
    } while (0)

#define MOVE1_D8C18(srcOff, destOff)                                  \
    do {                                                              \
        u8 *pair_ = (u8 *)&D_8020FE80 + (srcOff) + arg1 * 0x6E +      \
                    idx * 0xA;                                        \
        if (pair_[0] != 0xFF) {                                       \
            fb[destOff] = pair_[0];                                   \
            fb[(destOff) + 1] = pair_[1];                             \
            fb[(destOff) + 3] = func_800D8AB0(pair_[0], pair_[1]);    \
            *(s32 *)(fb + (destOff) + 5) =                            \
                func_800D8BB4(pair_[0], pair_[1]);                    \
            *(s32 *)(fb + (destOff) + 8) = 0;                         \
        } else {                                                      \
            fb[destOff] = 0xFF;                                       \
            *(s32 *)(fb + (destOff) + 5) = 0;                         \
            *(s32 *)(fb + (destOff) + 8) = 0;                         \
        }                                                             \
    } while (0)

#define MOVE2_D8C18(srcOff, destOff)                                  \
    do {                                                              \
        u8 *pair_ = (u8 *)&D_8020FE80 + (srcOff) + arg1 * 0x58 +      \
                    idx * 8;                                          \
        if (pair_[0] != 0xFF) {                                       \
            fb[destOff] = pair_[0];                                   \
            fb[(destOff) + 1] = pair_[1];                             \
            *(s32 *)(fb + (destOff) + 5) =                            \
                func_800D8BB4(pair_[0], pair_[1]);                    \
            *(s32 *)(fb + (destOff) + 8) = 0;                         \
            fb[(destOff) + 3] =                                       \
                func_800D8B28(fighter, pair_[0], pair_[1]);           \
        } else {                                                      \
            fb[destOff] = 0xFF;                                       \
            *(s32 *)(fb + (destOff) + 5) = 0;                         \
            *(s32 *)(fb + (destOff) + 8) = 0;                         \
            *(s32 *)(fb + (destOff) + 0xC) = 0;                       \
        }                                                             \
    } while (0)

void func_800D8C18(s32 arg0, s32 arg1) {
    Struct_8020B780 *fighter;
    u8 *fb;
    u8 *sel;
    u8 buf[0x18];
    s32 idx;
    s32 i;
    s32 bit;
    u32 mask;
    u32 *words;
    u8 character;
    s32 tableVal;
    u8 flags;

    idx = (arg0 == 0 ? D_8020FFDC : D_8020FFE8) - 9;
    fighter = &D_8020B780[arg0];
    fb = (u8 *)fighter;
    *(s32 *)(fb + 0x1E0) = 0;
    words = (u32 *)((u8 *)&D_8020FE80 + 0x5C98 + arg1 * 0x1C);
    for (i = 0; i < 7; i++) {
        mask = 1;
        for (bit = 0; bit < 0x20; bit++) {
            if (words[i] & mask) {
                *(s32 *)(fb + 0x1E0) += 1;
            }
            mask *= 2;
        }
    }
    character = arg1 == 0 ? D_8020C268 : D_8020C269;
    fighter->unk3FC = character;
    tableVal = D_8012FCC0[character];
    fighter->unk1A5 = (u8)tableVal;
    if ((tableVal & 0xFF) < fighter->unk1A4) {
        fighter->unk1A4 = (u8)tableVal;
    }
    func_800D80A8(fighter, 0x20, 0x1C, character);
    sel = (u8 *)&D_8020FE80 + 0x3F8E + arg1 * 0x42 + idx * 6;
    SLOT_A_D8C18(sel[0], 0x1E4, 0x1EA);
    SLOT_A_D8C18(sel[1], 0x1EE, 0x1F4);
    SLOT_B_D8C18(sel[2], 0x1F8, 0x1FB, 0x1FC, 0x1FF, 0x201);
    SLOT_B_D8C18(sel[3], 0x202, 0x205, 0x206, 0x209, 0x20B);
    if ((s8)fb[0x1F2] != 0 && (s8)fb[0x1F4] == -1) {
        fb[0x1F4] = 0;
    }
    MOVE1_D8C18(0x4012, 0x20C);
    MOVE1_D8C18(0x4014, 0x21C);
    MOVE1_D8C18(0x4016, 0x22C);
    MOVE1_D8C18(0x4018, 0x23C);
    MOVE1_D8C18(0x401A, 0x24C);
    MOVE2_D8C18(0x40EE, 0x25C);
    MOVE2_D8C18(0x40F0, 0x26C);
    MOVE2_D8C18(0x40F2, 0x27C);
    MOVE2_D8C18(0x40F4, 0x28C);
    MOVE2_D8C18(0x419E, 0x29C);
    MOVE2_D8C18(0x41A0, 0x2AC);
    MOVE2_D8C18(0x41A2, 0x2BC);
    MOVE2_D8C18(0x41A4, 0x2CC);
    func_800D86FC((char *)fighter);
    func_800D894C((char *)fighter);
    flags = *(&D_8020AF4B + arg0 * 0x2FC);
    if ((flags & 0xC0) != 0x40) {
        if (arg1 == 0) {
            if (D_8020FFE4 != 0) {
                fighter->unk1A4 = fighter->unk1A5;
            }
        } else if (D_8020FFF0 != 0) {
            fighter->unk1A4 = fighter->unk1A5;
        }
    }
}

#undef SLOT_A_D8C18
#undef SLOT_B_D8C18
#undef MOVE1_D8C18
#undef MOVE2_D8C18
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800D8C18.s")
#endif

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

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800DA21C(int arg0) {
    int var;
    Struct_8020B780 *p;
    int a;
    p = &D_8020B780[arg0];
    if (arg0 == 0) {
        var = D_8020C268;
    } else {
        var = D_8020C269;
    }
    p->unk3FC = var;
    p->unk1A5 = D_8012FCC0[var];
    a = p->unk1A5;
    if (a < p->unk1A4) {
        p->unk1A4 = a;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800DA290(int arg0) {
    unsigned char v;
    Struct_8020B780 *p;
    p = &D_8020B780[arg0];
    if (arg0 == 0) {
        v = D_8020C269;
    } else {
        v = D_8020C268;
    }
    (p->unk3FC) = v;

    (p->unk1A5) = D_8012FCC0[v];
    if ((p->unk1A5) < (p->unk1A4)) {
        (p->unk1A4) = (p->unk1A5);
    }
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800DA304(int *a0) {
    int v = *a0;
    if (v != 0 && v != -1) {
        *a0 = v - 1;
    }
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800DA328(void) {
    s32 i;
    s32 bit;
    if (D_8020FED4 == 0) {
        return;
    }
    for (i = 0, bit = 1; i < 32; i++) {
        if (D_8020AD64->unk2FC[i] != 0 && D_8020AD64->unk2FC[i] != -1) {
            D_8020AD64->unk2FC[i]--;
            if (D_8020AD64->unk2FC[i] == 0 && !(D_8020AD64->unk2F4 & bit)) {
                gamePlaySound_func_800DA328(0xB9);
                D_8020AD64->unk2F0 &= bit ^ 0xFFFFFFFF;
                if (bit == 0x80) {
                    gameStartLoadedSequence_func_800DA328();
                }
            }
        }
        bit <<= 1;
    }
    func_800DA304_func_800DA328(&D_8020AD64->unk214);
    func_800DA304_func_800DA328(&D_8020AD64->unk224);
    func_800DA304_func_800DA328(&D_8020AD64->unk234);
    func_800DA304_func_800DA328(&D_8020AD64->unk244);
    func_800DA304_func_800DA328(&D_8020AD64->unk254);
    func_800DA304_func_800DA328(&D_8020AD64->unk264);
    if (D_8020AD64->unk264 == 0 && D_8020AD64->unk268 != 0) {
        D_8020AD64->unk201 = 0;
        D_8020AD64->unk1FB = 0;
        D_8020AD64->unk1FC = -1;
        D_8020AD64->unk261 = 0;
        D_8020AD64->unk268 = 0;
    }
    func_800DA304_func_800DA328(&D_8020AD64->unk274);
    func_800DA304_func_800DA328(&D_8020AD64->unk284);
    func_800DA304_func_800DA328(&D_8020AD64->unk294);
    func_800DA304_func_800DA328(&D_8020AD64->unk2A4);
    if (D_8020AD64->unk2A4 == 0 && D_8020AD64->unk2A8 != 0) {
        D_8020AD64->unk20B = 0;
        D_8020AD64->unk205 = 0;
        D_8020AD64->unk206 = -1;
        D_8020AD64->unk2A1 = 0;
        D_8020AD64->unk2A8 = 0;
    }
    func_800DA304_func_800DA328(&D_8020AD64->unk2B4);
    func_800DA304_func_800DA328(&D_8020AD64->unk2C4);
    func_800DA304_func_800DA328(&D_8020AD64->unk2D4);
}

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: 114 words (near-misses).
 * No prototype in prototypes.h; definition void(char*).
 * Renames checked: gameRand is the renamed callee; no
 * renamed global used. Header struct-pointer D_8020AD64
 * cast to char*, not redeclared. Prototype conflicts
 * flagged: the asm passes &D_8020AD64 as a2 third
 * argument to func_800F286C/func_800F2990 (unspecified
 * headers, passed below) and func_800F2C78 (header
 * (s32,s32), called with header arity); gameRand header
 * is (void), a0 leftover in the asm.
 * If AD64+0x459 and gameRand()&1, skips dispatch.
 * Else dispatches on arg u16+2 top bits like DA7B4
 * with channel 0; return 1 stops, 0xC0 falls through.
 * Then scans five 0x10-byte entries at AD64+0x20C for
 * byte+1 == (arg u16+0 & 0x7F) with byte+5 nonzero; on
 * match i stores entry+0/+1/+3 to AD64+0x2DC/0x2DD/
 * 0x2DF and +0x2E4=1+i.
 */

#ifdef NON_MATCHING
void func_800DA53C(char *arg) {
    char *base;
    s32 n;
    s32 i;

    if (!((u8)base[0x459] != 0 && (gameRand() & 1))) {
        n = *(u16 *)(arg + 2) & 0x3F;
        switch (*(u16 *)(arg + 2) & 0xC0) {
        case 0:
            if (func_800F286C(n, n, (s32)&D_8020AD64) == 1) {
                return;
            }
            break;
        case 0x40:
            if (func_800F2C78(0, 0x3C) == 1) {
                return;
            }
            break;
        case 0x80:
            if (func_800F2990(0, n, (s32)&D_8020AD64) == 1) {
                return;
            }
            break;
        default:
            break;
        }
    }
    base = (char *)D_8020AD64;
    for (i = 0; i < 5; i++) {
        char *entry = base + 0x20C + i * 0x10;

        if (*(u8 *)(entry + 1) == (*(u16 *)arg & 0x7F) &&
            entry[5] != 0) {
            base[0x2DC] = entry[0];
            base[0x2DD] = entry[1];
            base[0x2DF] = entry[3];
            *(s32 *)(base + 0x2E4) = 1 + i;
            return;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DA53C.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800DA798(int arg0, int arg1) {
    D_8020AD64->unk2E8 = arg0;
    D_8020AD64->unk2E9 = arg1;
}

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h; definition void(char*).
 * Renames checked: no renamed global used. Header
 * struct-pointer D_8020AD64 cast to char*, not
 * redeclared. Prototype conflicts flagged: the asm
 * passes arg as a2 third argument to func_800F286C
 * (unspecified header, passed below), func_800F2C78
 * (header (s32,s32), called with header arity) and
 * func_800F2990 (unspecified, passed below), and as
 * leftover a2 to func_800DA798 (header (s32,s32),
 * called with header arity).
 * Dispatches on arg u16+2 top bits: 0 -> F286C(n,n,arg),
 * 0x40 -> F2C78(1,0x3C), 0x80 -> F2990(1,n,arg),
 * n = low 6 bits; a return of 1 stops (0xC0 falls
 * through). Otherwise scans four 0x10-byte entries at
 * AD64+0x25C for byte+0 == arg u16+0 and byte+1 == arg
 * u16+4; on match i stores entry bytes to AD64+0x2DC/
 * 0x2DD, arg u16+6 nibbles to +0x2DF/+0x2DE,
 * +0x2E4=6+i, and calls DA798(arg u16+8, u16+0xA).
 */

#ifdef NON_MATCHING
void func_800DA7B4(char *arg) {
    char *base;
    s32 n = *(u16 *)(arg + 2) & 0x3F;
    s32 i;

    switch (*(u16 *)(arg + 2) & 0xC0) {
    case 0:
        if (func_800F286C(n, n, (s32)arg) == 1) {
            return;
        }
        break;
    case 0x40:
        if (func_800F2C78(1, 0x3C) == 1) {
            return;
        }
        break;
    case 0x80:
        if (func_800F2990(1, n, (s32)arg) == 1) {
            return;
        }
        break;
    default:
        break;
    }
    base = (char *)D_8020AD64;
    for (i = 0; i < 4; i++) {
        char *entry = base + 0x25C + i * 0x10;

        if (*(u8 *)entry == *(u16 *)arg &&
            *(u8 *)(entry + 1) == *(u16 *)(arg + 4)) {
            base[0x2DC] = entry[0];
            base[0x2DD] = entry[1];
            base[0x2DF] = *(u16 *)(arg + 6) & 0xF;
            base[0x2DE] = (*(u16 *)(arg + 6) & 0xF0) >> 4;
            *(s32 *)(base + 0x2E4) = 6 + i;
            func_800DA798(*(u16 *)(arg + 8), *(u16 *)(arg + 0xA));
            return;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DA7B4.s")
#endif

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: 105 words (near-misses).
 * No prototype in prototypes.h; definition void(char*).
 * Renames checked: no renamed global used. Header
 * struct-pointer D_8020AD64 cast to char*, not
 * redeclared. Prototype conflicts flagged: the asm
 * passes arg as a2 third argument to func_800F286C
 * (unspecified header, passed below), func_800F2C78
 * (header (s32,s32), called with header arity) and
 * func_800F2990 (unspecified, passed below), and as
 * leftover a2 to func_800DA798 (header (s32,s32),
 * called with header arity).
 * Dispatches on arg u16+2 top bits: 0 -> F286C(n,n,arg),
 * 0x40 -> F2C78(2,0x3C), 0x80 -> F2990(2,n,arg),
 * n = low 6 bits; a return of 1 stops (0xC0 falls
 * through). Otherwise scans four 0x10-byte entries at
 * AD64+0x29C for byte+0 == arg u16+0 and byte+1 == arg
 * u16+4; on match i stores entry bytes to AD64+0x2DC/
 * 0x2DD, arg u16+6 nibbles to +0x2DF/+0x2DE,
 * +0x2E4=10+i, and calls DA798(arg u16+8, u16+0xA).
 */

#ifdef NON_MATCHING
void func_800DA9F4(char *arg) {
    char *base;
    s32 n = *(u16 *)(arg + 2) & 0x3F;
    s32 i;

    switch (*(u16 *)(arg + 2) & 0xC0) {
    case 0:
        if (func_800F286C(n, n, (s32)arg) == 1) {
            return;
        }
        break;
    case 0x40:
        if (func_800F2C78(2, 0x3C) == 1) {
            return;
        }
        break;
    case 0x80:
        if (func_800F2990(2, n, (s32)arg) == 1) {
            return;
        }
        break;
    default:
        break;
    }
    base = (char *)D_8020AD64;
    for (i = 0; i < 4; i++) {
        char *entry = base + 0x29C + i * 0x10;

        if (*(u8 *)entry == *(u16 *)arg &&
            *(u8 *)(entry + 1) == *(u16 *)(arg + 4)) {
            base[0x2DC] = entry[0];
            base[0x2DD] = entry[1];
            base[0x2DF] = *(u16 *)(arg + 6) & 0xF;
            base[0x2DE] = (*(u16 *)(arg + 6) & 0xF0) >> 4;
            *(s32 *)(base + 0x2E4) = 10 + i;
            func_800DA798(*(u16 *)(arg + 8), *(u16 *)(arg + 0xA));
            return;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DA9F4.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800DAC34(char *arg0, char *arg1, char *arg2, char *arg3, char *arg4, char *arg5) {
    int ff = 0xFF;
    int m = -1;
    if (D_8020FED8 != 1 || D_8020C104 != 0) {
        (*((s16*)((char*)(arg0)))) = ff;
        (*((char*)((char*)(arg0)+0x4))) = m;
        (*((char*)((char*)(arg0)+0x3))) = (*((u8*)((char*)(arg3)+0x1))) = 0;
        (*((u8*)((char*)(arg3)))) = ff;
        if ((*((u8*)((char*)(arg3)+0xC))) == 0) {
            (*((char*)((char*)(arg0)+0x9))) = (*((u8*)((char*)(arg3)+0x5))) = 0;
        }
        if (((*((u8*)((char*)(arg5)+0xA3))) & 0xC0) != 0x40) {
            (*((u8*)((char*)(arg1)+0x1))) = 0;
            (*((u8*)((char*)(arg1)))) = ff;
        } else {
            (*((s32*)((char*)(arg2)+0x4))) = 0;
            (*((u8*)((char*)(arg2)))) = ff;
            (*((u8*)((char*)(arg4)+0x1))) = 0;
            (*((u8*)((char*)(arg4)))) = ff;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800DACC0(char *a0, char *a1) {
    int i;
    int mask;
    int v = (*((s32*)((char*)(a0)+0x2F0)));
    mask = 1;
    i = 0;
    do {
        if (v & mask) {
            (*((s32*)((char*)(((char *)((char *)a0 + i * 4)))+0x37C))) -= (*((s16*)((char*)(a1)+0x84)));
            v = (*((s32*)((char*)(a0)+0x2F0)));
        }
        i++;
        mask *= 2;
    } while (i < 0x20);
    i = 0;
    if (v & 1) {
        (*((s16*)((char*)(a1)+0x84))) = 0;
    }
    mask = 1; do {
        char *p = (char *)((char *)a0 + i * 4);
        if (((*((s32*)((char*)(a0)+0x2F0))) & mask) && (*((s32*)((char*)(p)+0x37C))) < 0) {
            (*((s32*)((char*)(p)+0x37C))) = 0;
            if (mask == 0x80) {
                gameStartLoadedSequence_func_800DACC0();
                (*((u8*)((char*)(D_8020AD6C)+0x2B9))) = 0;
            }
            if (!((*((s32*)((char*)(a0)+0x2F4))) & mask)) {
                (*((s32*)((char*)(a0)+0x2F0))) &= mask ^ -1;
                (*((s32*)((char*)(p)+0x2FC))) = 0;
            }
        }
        i++;
        mask *= 2;
    } while (i != 0x20);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800DADF4(char *arg0, char *arg1) {
    int i;
    int mask;
    for (i = 0, mask = 1; i < 32; i++, mask <<= 1) {
        if ((*((s32*)((char*)(arg0)+0x2F0))) & mask) {
            ((s32*)((char*)(arg0)+0x37C))[i] -= (*((s16*)((char*)(arg1)+0x84)));
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_800DAEC4(char *arg0, char *arg1) {
    char *p;
    int i;
    int mask;
    if ((*((s32*)((char*)(arg0)+0x2F0))) & 1) {
        (*((s16*)((char*)(arg1)+0x84))) = 0;
    }
    for (i = 0, mask = 1; i < 0x20; i++, mask *= 2) {
        p = (char *)((char *)arg0 + i * 4);
        if (((*((s32*)((char*)(arg0)+0x2F0))) & mask) && (*((s32*)((char*)(p)+0x37C))) < 0) {
            (*((s32*)((char*)(p)+0x37C))) = 0;
            if (mask == 0x80) {
                gameStartLoadedSequence_func_800DAEC4();
                (*((u8*)((char*)(D_8020AD6C)+0x2B9))) = 0;
            }
            if (!((*((s32*)((char*)(arg0)+0x2F4))) & mask)) {
                (*((s32*)((char*)(arg0)+0x2F0))) &= mask ^ -1;
                (*((s32*)((char*)(p)+0x2FC))) = 0;
            }
        }
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800DAFB8(int arg0) {
    Struct_801224C0 *s0 = (Struct_801224C0 *)(arg0 * 0x2D8 + (char *)D_801224C0);
    Struct_8020B780 *t0;
    if (s0->unk2B9 != 0 && !(D_8020C044 & 0xF)) {
        gamePlaySound_func_800DAFB8(0xC2, arg0);
    }
    t0 = (Struct_8020B780 *)((char *)D_8020B780 + arg0 * 0x45C);
    if (t0->unk2F0 & 1) {
        switch (t0->unk400) {
        case 1:
            func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0x7F, 0, 0, 2);
            break;
        case 2:
            func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0xBF, 0, 0, 2);
            break;
        case 3:
            func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0xFF, 0, 0, 2);
            break;
        }
        }
    if (t0->unk2F0 & 0x800) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0, 0, 0, 2);
        }
    if (t0->unk2F0 & 0x200000) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0xFF, 0x7F, 0x7D, 2);
        }
    if (t0->unk2F0 & 0x60000000) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0, 0xFF, 0xBF, 2);
    }
    if (t0->unk424 != 0) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0, 0, 0, 2);
    }
    if (t0->unk2F8 & 0x80) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0xFF, 0, 0, 2);
    }
    if ((D_8020FED8 != 1 || D_8020C104 != 0) && t0->unk32 != 0) {
        func_800B21DC_func_800DAFB8(s0, 0, 0x10E, 0, 0, 0xFF, 0, 2);
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800DB2D8(void) {
    if (D_8020C26C != 0) {
        D_8020C26C--;
        if (D_8020C26C % 3 == 0) {
            gameStartColorOverlay_func_800DB2D8(5, 0, 1, 0xC8, 0xC8, 0xC8);
        }
    }
    func_800DAFB8_func_800DB2D8(0);
    func_800DAFB8_func_800DB2D8(1);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800DB350(char *a0, int a1, char *a2, char *a3) {
    if ((D_8020FE80.unk58) == 1 && D_8020C104 == 0) {
        goto dec30;
    }
    if ((*((s16*)((char*)(a0)+0x32))) != 0) {
        (*((s16*)((char*)(a0)+0x32))) -= a1;
        if ((*((s16*)((char*)(a0)+0x32))) < 0) {
            (*((s16*)((char*)(a0)+0x32))) = 0;
            (*((s16*)((char*)(a0)+0x30))) = (*((s16*)((char*)(a0)+0x32)));
        }
    } else {
dec30:
        (*((s16*)((char*)(a0)+0x30))) -= a1;
    }
    if ((*((s16*)((char*)(a0)+0x30))) < 0) {
        (*((s16*)((char*)(a0)+0x30))) = 0;
    }
    if ((*((s16*)((char*)(a0)+0x30))) == 0 && (*((s16*)((char*)(a0)+0x32))) == 0 && ((*((s32*)((char*)(a0)+0x2F8))) & 0x100)) {
        if ((*((u8*)((char*)(a0)+0x403))) < 10) {
            (*((s16*)((char*)(a0)+0x32))) = 200 - (*((u8*)((char*)(a0)+0x403))) * 20;
            (*((u8*)((char*)(a0)+0x403)))++;
        }
    }
    if (((*((s32*)((char*)(a0)+0x2F8))) & 0x80) && a1 > 0) {
        if ((*((u8*)((char*)(a3)+0x24))) & 0x80) {
            (*((u8*)((char*)(a3)+0x24))) &= 0x7F;
        } else {
            if ((*((s16*)((char*)(a2)+0x32))) != 0) {
                (*((s16*)((char*)(a2)+0x32))) -= a1;
                if ((*((s16*)((char*)(a2)+0x32))) < 0) {
                    (*((s16*)((char*)(a2)+0x32))) = 0;
                    (*((s16*)((char*)(a2)+0x30))) = (*((s16*)((char*)(a2)+0x32)));
                }
            } else {
                (*((s16*)((char*)(a2)+0x30))) -= a1;
            }
            if ((*((s16*)((char*)(a2)+0x30))) < 0) {
                (*((s16*)((char*)(a2)+0x30))) = 0;
            }
        }
    }
    if ((D_8020FE80.unk58) == 1 && D_8020C104 == 0) {
        if (D_8020C2E4 != 0) {
            (*((s16*)((char*)(a0)+0x30))) = 200;
            return;
        }
        if ((*((s16*)((char*)(a0)+0x30))) == 0) {
            (*((s16*)((char*)(a0)+0x30))) = 1;
        }
        (*((s32*)((char*)(a0)+0x42C))) = 0x50;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800DB4E4(void) { (*((u8*)((char*)(&D_8020B780)+0x1A4))) = (*((u8*)((char*)(&D_8020B780)+0x600))) = 1; }

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800DB4FC(int a, int b) {
    if (a == (*((u8*)((char*)(D_8020AD64)+0x20C))) && b == (D_8020AD64->unk20D)) return 0;
    if (a == (D_8020AD64->unk21C) && b == (D_8020AD64->unk21D)) return 0;
    if (a == (D_8020AD64->unk22C) && b == (D_8020AD64->unk22D)) return 0;
    if (a == (D_8020AD64->unk23C) && b == (D_8020AD64->unk23D)) return 0;
    if (a == (D_8020AD64->unk24C) && b == (D_8020AD64->unk24D)) return 0;
    return 1;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800DB5B0(int a0){
 if(D_8020C094==0){
  if(D_8020C084>=0x1E) D_8020C094=0; else D_8020C094=4;
 } else {
  D_8020C094--;
  return a0;
 }
 if(a0>=2) a0--;
 return a0;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800DB614(int arg0) {
    Struct_8020B780 *var;
    int x;
    if (D_8020AE9C == (D_8020C038 ^ arg0)) {
        var = &D_8020B780;
    } else {
        var = &D_8020BBDC;
    }
    x = gamePlaySound_func_800DB614(0xC5, var);
    if (D_8020C088 < 0x3E7) {
        D_8020C088++;
    }
    var->unk145 = 0;
    D_8020C084 = func_800DB5B0_func_800DB614(D_8020C084, var);
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_800DB698(int arg0) {
    Struct_8020B780 *p;
    if (D_8020AE9C == (D_8020C038 ^ arg0)) {
        p = &D_8020B780;
    } else {
        p = &D_8020BBDC;
    }
    if (D_8020C08C == 1) {
        gamePlaySound_func_800DB698(0x81);
        gamePlaySound_func_800DB698(0x90);
        gamePlaySound_func_800DB698(0x96);
    } else {
        D_8020C084 += 1;
        D_8020C088 -= 0xA;
        gamePlaySound_func_800DB698(0xC6);
    }
    if (D_8020C084 >= 0x42) {
        D_8020C084 = 0x41;
    }
    if (D_8020C088 < 0) {
        D_8020C088 = 0;
    }
    if (--D_8020C08C == 0) {
        p->unk25 |= 0x20;
        p->unk42 = 0x2A;
        func_800DE5E0_func_800DB698();
        func_800DED20_func_800DB698();
        if (D_8020C2D0 == 0) {
            if (D_8020FED4 != 0) gameLoadPaletteCycleLayer_func_800DB698(); else gameStartFadeToColor_func_800DB698(5, 0x1E, D_8020AD6C->unk4);
            D_8020C2D0 = 0x1E;
        }
    }
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */






void func_800DB80C(Struct_801224C0 *arg0, Struct_801224C0 *arg1, s32 arg2) {
    Struct_801224C0 *temp = arg1;
    if (arg1 == D_801224C0) {
        arg1 = (Struct_801224C0 *)((char *)D_801224C0 + 0x2D8);
    } else {
        arg1 = D_801224C0;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0) {
        if (D_8020AE9C != D_8020C038) {
            if (arg0->unk145 == 2 && arg1->unk124 == 1) {
                return;
            }
            if (arg0->unk145 == 1 && temp->unk126 == 1) {
                func_800DB614_func_800DB80C(arg2 ^ 1);
            } else if (arg0->unk145 == 2 && temp->unk126 == 2) {
                func_800DB614_func_800DB80C(arg2 ^ 1);
            } else if (arg0->unk145 == 3 && (temp->unk126 == 3 || temp->unk126 == 0xB)) {
                if (arg2 == 1) {
                    if (arg1->unk124 == 1) {
                        func_800DB614_func_800DB80C(arg2 ^ 1);
                    }
                } else {
                    func_800DB614_func_800DB80C(arg2 ^ 1);
                }
            } else if (arg0->unk145 == 0) {
                if (arg2 == 0) {
                    if (arg1->unk126 != 0 || arg0->unk14 == 0xB) {
                        gamePlaySound_func_800DB80C(0xC5);
                        D_8020C088 += 2;
                        D_8020C084 = func_800DB5B0_func_800DB80C(D_8020C084);
                    } else {
                        func_800DB698_func_800DB80C(arg2 ^ 1);
                    }
                } else {
                    func_800DB698_func_800DB80C(arg2 ^ 1);
                }
            } else if (arg2 != 0) {
                func_800DB698_func_800DB80C(arg2 ^ 1);
            }
        } else {
            func_800DB698_func_800DB80C(arg2);
        }
        func_800B86C0_func_800DB80C();
    }
}

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h; definition void(s32).
 * Renames checked: no renamed global used. Header struct
 * D_8020FE80 cast to char*, D_8020C038 used as-is, none
 * redeclared. Prototype conflict flagged: func_800C5B6C
 * header is (s32,s32) but the asm also sets a2 to the
 * mode; called with header arity below.
 * For each of 2 slots, reads an id byte at state +
 * mode*0x42 + arg*6 + 0x3F90+slot; if not 0xFF and the
 * u16 at state + mode*0x708 + id*0x12 + 0x424E is 0x3C
 * and any of four flag bytes (state + mode*0x58 + arg*8
 * + 0x40EF/0x40F1/0x40F3/0x40F5, or +0xB0 more for slot
 * 1) is 1, clears that record (+0x424E=0xFF u16,
 * +0x425E/+0x4250=0 u16), sets the four companion bytes
 * to 0xFF, and calls func_800C5B6C(mode, id). Ends with
 * gameUpdateStateChecksum(state).
 */

#ifdef NON_MATCHING
void func_800DB9F8(s32 arg) {
    char *state = (char *)&D_8020FE80;
    s32 slot;

    for (slot = 0; slot < 2; slot++) {
        s32 mode = D_8020C038;
        u8 id = *(u8 *)(state + mode * 0x42 + arg * 6 + 0x3F90 + slot);
        char *rec;
        char *flags;
        s32 base;

        if (id == 0xFF) {
            continue;
        }
        rec = state + mode * 0x708 + id * 0x12;
        if (*(u16 *)(rec + 0x424E) != 0x3C) {
            continue;
        }
        flags = state + mode * 0x58 + arg * 8;
        base = slot == 0 ? 0x40EE : 0x419E;
        if (flags[base + 1] != 1 && flags[base + 3] != 1 &&
            flags[base + 5] != 1 && flags[base + 7] != 1) {
            continue;
        }
        *(u16 *)(rec + 0x424E) = 0xFF;
        *(u16 *)(rec + 0x425E) = 0;
        *(u16 *)(rec + 0x4250) = 0;
        flags[base + 2] = 0xFF;
        flags[base + 4] = 0xFF;
        flags[base + 6] = 0xFF;
        flags[base] = 0xFF;
        func_800C5B6C(mode, id);
    }
    gameUpdateStateChecksum((s32)state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DB9F8.s")
#endif

/* NON_MATCHING candidate (wave199 w4) -- NOT matched. Piece: src/f436B0.c.
 * func_800DBC28, 956B. Header struct globals cast to char*.
 * func_800DC068's header prototype takes (Struct_D_801343C0*,
 * Gfx*); here it is passed a record pointer and the address
 * of a local {s32; u8} pair, cast accordingly.
 * Per-player record swap/clear. Player idx is D_8020AE9C,
 * other = idx ^ 1. func_800DC068 on the other player's
 * D_8020B780 record (stride 0x45C) + 0x1E4 fills the local
 * pair; zero return exits 0 without touching the outputs.
 * Otherwise each player's key byte is D_8020B780[..]+0x3C
 * minus 9, and a player is "locked" when byte
 * D_8020AEA8[player*0x2FC]+0xA3 has bits 0xC0 == 0x40.
 * If idx is not locked, func_800DBFE4 looks up
 * D_8020FE80 + idx*66 + key*6 + 0x3F8E with arg0; then if
 * other is not locked it looks up the other entry with the
 * local word and swaps the two 18-byte records at
 * D_8020FE80 + player*1800 + lookup*18 + 0x424E, else it
 * clears idx's record via func_800DC16C(record, local byte,
 * 0, D_8020FE80 + idx*12 + 0x11D4, 0). If idx is locked but
 * other is not, it looks up other's entry with the local
 * word and clears other's record with value 0x35. Both
 * locked does nothing. Finally *arg1 = local word,
 * *arg2 = local byte, return 1.
 */

#ifdef NON_MATCHING
s32 func_800DBC28(s32 arg0, s32 *arg1, u8 *arg2) {
    struct {
        s32 word;
        u8 byte;
    } local;
    s32 idx = D_8020AE9C;
    s32 other = idx ^ 1;
    s32 keyIdx;
    s32 keyOther;
    s32 lookupIdx;
    s32 lookupOther;
    char *recIdx;
    char *recOther;
    char tmp[18];
    s32 i;

    if (func_800DC068((Struct_D_801343C0 *)((char *)D_8020B780 +
                                             other * 0x45C + 0x1E4),
                      (Gfx *)&local) == 0) {
        return 0;
    }
    idx = D_8020AE9C;
    other = idx ^ 1;
    keyIdx = (u8)((char *)D_8020B780)[idx * 0x45C + 0x3C] - 9;
    keyOther = (u8)((char *)D_8020B780)[other * 0x45C + 0x3C] - 9;
    if ((((u8)((char *)D_8020AEA8)[idx * 0x2FC + 0xA3]) & 0xC0) != 0x40) {
        lookupIdx = func_800DBFE4(
            (u8 *)((char *)&D_8020FE80 + idx * 66 + keyIdx * 6 + 0x3F8E),
            arg0);
        if ((((u8)((char *)D_8020AEA8)[(D_8020AE9C ^ 1) * 0x2FC + 0xA3]) &
             0xC0) != 0x40) {
            lookupOther = func_800DBFE4(
                (u8 *)((char *)&D_8020FE80 + other * 66 + keyOther * 6 +
                       0x3F8E),
                local.word);
            recOther = (char *)&D_8020FE80 + other * 1800 +
                       lookupOther * 18 + 0x424E;
            recIdx = (char *)&D_8020FE80 + idx * 1800 + lookupIdx * 18 +
                     0x424E;
            for (i = 0; i < 18; i++) {
                tmp[i] = recOther[i];
            }
            for (i = 0; i < 18; i++) {
                recOther[i] = recIdx[i];
            }
            for (i = 0; i < 18; i++) {
                recIdx[i] = tmp[i];
            }
        } else {
            func_800DC16C(
                (u16 *)((char *)&D_8020FE80 + idx * 1800 +
                        lookupIdx * 18 + 0x424E),
                local.byte, 0,
                (u16 *)((char *)&D_8020FE80 + idx * 12 + 0x11D4), 0);
        }
    } else if ((((u8)((char *)D_8020AEA8)[other * 0x2FC + 0xA3]) & 0xC0) !=
               0x40) {
        lookupOther = func_800DBFE4(
            (u8 *)((char *)&D_8020FE80 + other * 66 + keyOther * 6 + 0x3F8E),
            local.word);
        func_800DC16C((u16 *)((char *)&D_8020FE80 + other * 1800 +
                               lookupOther * 18 + 0x424E),
                      0x35, 0,
                      (u16 *)((char *)&D_8020FE80 + other * 12 + 0x11D4), 0);
    }
    *arg1 = local.word;
    *arg2 = local.byte;
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DBC28.s")
#endif

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

s32 func_800DBFE4(u8 *arg0, s32 arg1) {
    s32 x;
    switch (arg1) {
    case 0:
        x = arg0[0];
        arg0[0] = 0xFF;
        break;
    case 1:
        x = arg0[1];
        arg0[1] = 0xFF;
        break;
    case 2:
        x = arg0[2];
        arg0[2] = 0xFF;
        break;
    case 3:
        x = arg0[3];
        arg0[3] = 0xFF;
        break;
    }
    return x;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int func_800DC068(Struct_D_801343C0 *arg0, Gfx *arg1) {
    Gfx arr[4];
    int r;
    unsigned int n;
    n = 0;
    if ((*((u16*)((char*)(arg0)))) != 0xFF) {
        (*((s32*)((char*)(((char*)(arr)+(n)*8))))) = 0;
        (*((u8*)((char*)(((char*)(arr)+(n)*8))+0x4))) = (*((u16*)((char*)(arg0))));
        n++;
    }
    if ((*((u16*)((char*)(arg0)+0xA))) != 0xFF) {
        (*((s32*)((char*)(((char*)(arr)+(n)*8))))) = 1;
        (*((u8*)((char*)(((char*)(arr)+(n)*8))+0x4))) = (*((u16*)((char*)(arg0)+0xA)));
        n++;
    }
    if ((*((u16*)((char*)(arg0)+0x14))) != 0xFF) {
        (*((s32*)((char*)(((char*)(arr)+(n)*8))))) = 2;
        (*((u8*)((char*)(((char*)(arr)+(n)*8))+0x4))) = (*((u16*)((char*)(arg0)+0x14)));
        n++;
    }
    if ((*((u16*)((char*)(arg0)+0x1E))) != 0xFF) {
        (*((s32*)((char*)(((char*)(arr)+(n)*8))))) = 3;
        (*((u8*)((char*)(((char*)(arr)+(n)*8))+0x4))) = (*((u16*)((char*)(arg0)+0x1E)));
        n++;
    }
    if (n == 0) return 0;
    r = gameRand_func_800DC068() % n;
    *arg1 = arr[r];
    return 1;
}

/* Converted wave179 w1 tranche 9: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800DC16C(unsigned short *a, unsigned short b, unsigned short c, unsigned short *d, unsigned short e) {
    int i;
    a[0] = b;
    a[1] = c;
    for (i = 0; i < 6; i++) {
        a[i + 2] = d[i];
    }
    a[8] = e;
}

/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void func_800DC1D0(void) {
    s32 x;
    u8 flag;
    s32 saved;
    if (D_8020AD64->unk2EF == 1) {
        if (func_800DBC28(2, &x, &flag) == 1) {
            D_8020AD64->unk268 = 0;
            func_800EAD8C_func_800DC1D0();
            if (x >= 2) {
                func_800DC480_func_800DC1D0();
                saved = D_8020AD64->unk2EF;
                if (x == 2) {
                    D_8020AD64->unk268 = 0;
                    D_8020AD64->unk2EF = 1;
                } else {
                    D_8020AD64->unk2A8 = 0;
                    D_8020AD64->unk2EF = 0;
                }
                func_800EAD8C_func_800DC1D0();
                D_8020AD64->unk2EF = saved;
                func_800DC480_func_800DC1D0();
            }
        } else {
            D_8020AD64->unk268 = 0;
            func_800EAD8C_func_800DC1D0();
        }
    } else {
        if (func_800DBC28(3, &x, &flag) == 1) {
            D_8020AD64->unk2A8 = 0;
            func_800EAD8C_func_800DC1D0();
            if (x >= 2) {
                func_800DC480_func_800DC1D0();
                saved = D_8020AD64->unk2EF;
                if (x == 2) {
                    D_8020AD64->unk268 = 0;
                    D_8020AD64->unk2EF = 1;
                } else {
                    D_8020AD64->unk2A8 = 0;
                    D_8020AD64->unk2EF = 0;
                }
                func_800EAD8C_func_800DC1D0();
                D_8020AD64->unk2EF = saved;
                func_800DC480_func_800DC1D0();
            }
        } else {
            D_8020AD64->unk2A8 = 0;
            func_800EAD8C_func_800DC1D0();
        }
    }
}

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800DC350(int arg0, int arg1) {
    D_8020AE9C = arg0;
    D_8020AEA0 = arg1;
    D_8020AD5C = D_801224C0 + arg0;
    D_8020AD60 = &D_8020AEA8[arg0];
    D_8020AD64 = &D_8020B780[arg0];
    D_8020AD68 = &D_8020B4A0[arg0];
    D_8020AD6C = D_801224C0 + arg1;
    D_8020AD70 = &D_8020AEA8[arg1];
    D_8020AD74 = &D_8020B780[arg1];
    D_8020AD78 = &D_8020B4A0[arg1];
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800DC480(void) {
    int t;
    t = ((s32*)&D_8020AD5C)[0];
    ((s32*)&D_8020AD5C)[0] = ((s32*)&D_8020AD6C)[0];
    ((s32*)&D_8020AD6C)[0] = t;
    t = ((s32*)&D_8020AD60)[0];
    ((s32*)&D_8020AD60)[0] = ((s32*)&D_8020AD70)[0];
    ((s32*)&D_8020AD70)[0] = t;
    t = ((s32*)&D_8020AD64)[0];
    ((s32*)&D_8020AD64)[0] = ((s32*)&D_8020AD74)[0];
    ((s32*)&D_8020AD74)[0] = t;
    t = ((s32*)&D_8020AD68)[0];
    ((s32*)&D_8020AD68)[0] = ((s32*)&D_8020AD78)[0];
    ((s32*)&D_8020AD78)[0] = t;
    t = ((s32*)&D_8020AE9C)[0];
    ((s32*)&D_8020AE9C)[0] = ((s32*)&D_8020AEA0)[0];
    ((s32*)&D_8020AEA0)[0] = t;
}

/* NON_MATCHING candidate (wave208 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DC524, 4168B. Prototype void(s32) in
 * prototypes.h. Callees func_800CA5F8/func_800D5A20/
 * func_800D7224/func_800DD60C/func_800DD878/func_800DDE38/
 * func_800DE684/func_800DEEFC/func_800DF0FC/func_800EBEC0/
 * func_800F2390 and globals D_8013F974/D_8020C266/
 * D_8020C267 absent from shared headers, local externs
 * (several callees are NON_MATCHING candidates later in
 * this piece). func_800F2390 is also called with no
 * arguments in the D_8020C050 branch (leftover registers).
 *
 * Per-player frame update for player arg0. With
 * D_8020FED8 == 1, D_8020C104 == 0 and
 * !(D_8020AD60->unkA3 & 0x40), func_800D7224() runs;
 * func_800DC350(arg0, arg0 ^ 1) selects the player globals.
 * Everything else is skipped when D_8020AD5C->unk2B8 != 0.
 * Input: D_8020C050 != 0 zeroes unk42/44/46/40 and calls
 * func_800F2390(); otherwise the pad word comes from
 * func_800DD56C(func_800CE32C()) for a CPU player
 * (D_8020AEA8[D_8020AE9C ? 1 : 0].unkA3 & 0x40, or
 * D_8020C104 != 0) or func_800DF0FC(player, s16 at
 * D_8020AE88/D_8020AE8C) plus func_800DF26C(player,
 * D_8013F974 half) for a human. Bits 0x280 together clear
 * 0x80. unk48/unk4A/unk46/unk44/unk42 are updated as
 * previous/pressed/held masks and func_800F2390(held,
 * pressed, raw) runs. When D_8020C050 == 0,
 * func_800DA328() runs and timers tick: unk42C gates
 * unk30 healing toward unk32 by 6; unk424/148/150/154/158/
 * 68 and bytes 8/9 of D_8020AD60 decrement; unk414 counts
 * up to 0x270F; unk428 expiry clears D_8020AD5C->unk104
 * bit 0x200; unk2F0 bit 0x80000 runs the unk418 regen
 * timer (unk30 + 1 toward unk170, period 0x28 - unk3FC*2);
 * bit 0x100000 runs the unk41C drain timer (unk30 - 1,
 * func_800D673C at 0, period 0xF, paused at unk14
 * 0xA/0xB); bits 0x10000000/unk2F8 0x40 run unk420
 * (func_800D5F2C(1), period 0x1E); byte 0x74 of
 * D_8020AD60 expiry clears D_8020AD70->unk7A bit 8 when
 * D_8020AD6C->unk104 & 0x04000000. Then func_800D5A20,
 * func_800DD60C, func_800DD878, func_800CA5F8,
 * func_800DE684, func_800DDE38 and func_800DEEFC run.
 * unk14 in 0/0x16/0x12/0xC clears the unkA0/unkF4 logs
 * (20 entries) and unk144/F0/9C/98 unless unk25 & 0x20,
 * and zeroes D_801224A8. unk35 bit 0x40 (cleared) with
 * !(unk25 & 0x20) is a throw/tech reset: unk2C0/unk88/
 * unk30 zeroed for both players, unk104 bit 0x20000000
 * cleared, unk38 = unk80, func_800F9300, func_800ED978
 * (unk82, unk104 & 0x2000), func_800DC480, func_800ED978
 * (D_8020AD74->unk84), unk25 &= ~0x20, func_800DC480, and
 * unk424 nonzero sets D_8020C266/D_8020C267 by
 * D_8020AE9C, zeroes unk424 and calls func_800DC1D0.
 * unk3F & 0x20 clears unk25 bit 0x20 and calls
 * func_800F4F24; otherwise the buffered-input / list-check
 * logic runs (unk5E latch from unk42 & 0x390, unk88/unk2C0
 * countdown, func_800EED7C/func_800EEE4C list checks on
 * D_8020AD68 unk108/10C/110/160/164/168 gated by
 * D_8020FE80 unk54/unk74 and unk2F0/byte 0x445,
 * func_800EE5F4), ending in func_800DEDE8, a position
 * snap for characters 0xFF/3/6/7, and func_800FC374 /
 * func_800EF31C / func_800EBEC0 + func_800EC148 /
 * func_800DEFF4 selection by unk49 bit 0x80; unk25 bit
 * 0x40 is cleared at the end.
 * Fields by offset.
 */

extern s32 D_8013F974;
extern s8 D_8020C266;
extern s8 D_8020C267;
extern void func_800CA5F8(void);
extern void func_800D5A20(void);
extern void func_800D7224(void);
extern void func_800DD60C(void);
extern void func_800DD878(void);
extern void func_800DDE38(void);
extern void func_800DE684(void);
extern void func_800DEEFC(void);
extern s32 func_800DF0FC(s32, s32);
extern void func_800EBEC0(void);
extern void func_800F2390();

#ifdef NON_MATCHING
#define DEC_DC524(field)                                              \
    do {                                                              \
        if ((field) != 0) {                                           \
            (field) -= 1;                                             \
        }                                                             \
    } while (0)

void func_800DC524(s32 arg0) {
    s32 pad;
    s32 prev;
    s32 pressed;
    s32 i;
    s32 flag15C;
    s32 latch;

    if (D_8020FED8 == 1 && D_8020C104 == 0 &&
        !(D_8020AD60->unkA3 & 0x40)) {
        func_800D7224();
    }
    func_800DC350(arg0, arg0 ^ 1);
    if (D_8020AD5C->unk2B8 != 0) {
        return;
    }
    if (D_8020C050 != 0) {
        D_8020AD60->unk42 = 0;
        D_8020AD60->unk44 = 0;
        D_8020AD60->unk46 = 0;
        D_8020AD60->unk40 = 0;
        func_800F2390();
    } else {
        if (D_8020AE9C == 0) {
            if ((D_8020AEA8[0].unkA3 & 0x40) ||
                D_8020C104 != 0) {
                pad = func_800DD56C(func_800CE32C());
            } else {
                pad = func_800DF0FC(0, *(s16 *)&D_8020AE88);
                func_800DF26C(0, D_8013F974);
            }
        } else if ((D_8020AEA8[1].unkA3 & 0x40) ||
                   D_8020C104 != 0) {
            pad = func_800DD56C(func_800CE32C());
        } else {
            pad = func_800DF0FC(1, *(s16 *)&D_8020AE8C);
            func_800DF26C(1, (s32)((u32)D_8013F974 >> 0x10));
        }
        if ((pad & 0x280) == 0x280) {
            pad &= 0xFF7F;
        }
        (*(s16 *)((char *)D_8020AD60 + 0x48)) = D_8020AD60->unk44;
        prev = D_8020AD60->unk44;
        pressed = (prev ^ pad) & pad;
        D_8020AD60->unk4A = prev & (prev ^ pad);
        D_8020AD60->unk44 = pad;
        D_8020AD60->unk46 = pressed;
        func_800F2390((s16)pad, (s16)pressed, (s16)pad);
        D_8020AD60->unk42 = D_8020AD60->unk46;
        D_8020AD60->unk46 = 0;
    }
    if (D_8020C050 == 0) {
        func_800DA328();
        DEC_DC524((*(s32 *)((char *)D_8020AD64 + 0x42C)));
        if ((*(s32 *)((char *)D_8020AD64 + 0x42C)) == 0 && D_8020AD64->unk32 != 0) {
            if (D_8020AD64->unk30 < D_8020AD64->unk32) {
                D_8020AD64->unk30 += 6;
            }
            if (D_8020AD64->unk30 >= D_8020AD64->unk32) {
                D_8020AD64->unk30 = D_8020AD64->unk32;
                D_8020AD64->unk32 = 0;
            }
        }
        DEC_DC524(D_8020AD64->unk424);
        DEC_DC524(D_8020AD64->unk148);
        DEC_DC524(D_8020AD64->unk150);
        DEC_DC524(D_8020AD64->unk154);
        DEC_DC524(D_8020AD64->unk158);
        DEC_DC524(D_8020AD64->unk68);
        DEC_DC524(((u8 *)D_8020AD60)[8]);
        DEC_DC524(((u8 *)D_8020AD60)[9]);
        if ((*(s32 *)((char *)D_8020AD64 + 0x414)) < 0x270F) {
            (*(s32 *)((char *)D_8020AD64 + 0x414)) += 1;
        }
        if ((*(s32 *)((char *)D_8020AD64 + 0x428)) != 0) {
            (*(s32 *)((char *)D_8020AD64 + 0x428)) -= 1;
            if ((*(s32 *)((char *)D_8020AD64 + 0x428)) == 0) {
                D_8020AD5C->unk104 &= ~0x200;
            }
        }
        if ((D_8020AD64->unk2F0 & 0x80000) &&
            (*(s32 *)((char *)D_8020AD64 + 0x418)) != 0) {
            (*(s32 *)((char *)D_8020AD64 + 0x418)) -= 1;
            if ((*(s32 *)((char *)D_8020AD64 + 0x418)) == 0) {
                if (D_8020AD64->unk30 < D_8020AD64->unk170 &&
                    D_8020AD64->unk30 != 0) {
                    D_8020AD64->unk30 += 1;
                }
                (*(s32 *)((char *)D_8020AD64 + 0x418)) = 0x28 - D_8020AD64->unk3FC * 2;
            }
        }
        if ((D_8020AD64->unk2F0 & 0x100000) &&
            (*(s32 *)((char *)D_8020AD64 + 0x41C)) != 0 && D_8020AD64->unk14 != 0xA &&
            D_8020AD64->unk14 != 0xB) {
            (*(s32 *)((char *)D_8020AD64 + 0x41C)) -= 1;
            if ((*(s32 *)((char *)D_8020AD64 + 0x41C)) == 0) {
                if (D_8020AD64->unk30 != 0) {
                    D_8020AD64->unk30 -= 1;
                }
                if (D_8020AD64->unk30 == 0) {
                    func_800D673C(
                        (Struct_800D673CA *)D_8020AD64,
                        (Struct_800D673CB *)D_8020AD5C);
                }
                (*(s32 *)((char *)D_8020AD64 + 0x41C)) = 0xF;
            }
        }
        if (((D_8020AD64->unk2F0 & 0x10000000) ||
             (D_8020AD64->unk2F8 & 0x40)) &&
            D_8020AD64->unk420 != 0) {
            D_8020AD64->unk420 -= 1;
            if (D_8020AD64->unk420 == 0) {
                func_800D5F2C(1);
                D_8020AD64->unk420 = 0x1E;
            }
        }
        if (((u8 *)D_8020AD60)[0x74] != 0) {
            ((u8 *)D_8020AD60)[0x74] -= 1;
            if (((u8 *)D_8020AD60)[0x74] == 0 &&
                (D_8020AD6C->unk104 & 0x04000000)) {
                D_8020AD70->unk7A &= 0xF7;
            }
        }
    }
    func_800D5A20();
    func_800DD60C();
    func_800DD878();
    func_800CA5F8();
    func_800DE684();
    func_800DDE38();
    func_800DEEFC();
    if (D_8020AD64->unk14 == 0 || D_8020AD64->unk14 == 0x16 ||
        D_8020AD64->unk14 == 0x12 || D_8020AD64->unk14 == 0xC) {
        if (!(D_8020AD64->unk25 & 0x20)) {
            for (i = 0; i < 0x14; i++) {
                *(s32 *)((u8 *)D_8020AD64 + 0xA0 + i * 4) = 0;
                *(s32 *)((u8 *)D_8020AD64 + 0xF4 + i * 4) = 0;
            }
            D_8020AD64->unk144 = 0;
            D_8020AD64->unkF0 = D_8020AD64->unk144;
            D_8020AD64->unk9C = D_8020AD64->unk144;
            D_8020AD64->unk98 = D_8020AD64->unk144;
        }
        D_801224A8 = 0;
    }
    if (!(D_8020AD5C->unk104 & 0x04000000)) {
        D_8020AD60->unk7A &= 0xF7;
    }
    if (D_8020AD64->unk35 & 0x40) {
        D_8020AD64->unk35 &= 0xBF;
        if (!(D_8020AD64->unk25 & 0x20)) {
            D_8020AD5C->unk2C0 = 0;
            D_8020AD60->unk88 = D_8020AD5C->unk2C0;
            D_8020AD60->unk30 = 0;
            D_8020AD6C->unk2C0 = 0;
            D_8020AD70->unk88 = D_8020AD6C->unk2C0;
            D_8020AD70->unk30 = 0;
            D_8020AD5C->unk104 &= 0xDFFFFFFF;
            D_8020AD6C->unk104 &= 0xDFFFFFFF;
            D_8020AD64->unk38 = D_8020AD64->unk80;
            func_800F9300(D_8020AD5C, &D_8020AD5C, D_8020AD64,
                          &D_8020AD64);
            latch = (D_8020AD5C->unk104 & 0x2000) ? 1 : 0;
            func_800ED978((((u8 *)D_8020AD64)[0x82]), latch);
            func_800DC480();
            func_800ED978(D_8020AD74->unk84);
            D_8020AD64->unk25 &= 0xDF;
            func_800DC480();
            if (D_8020AD64->unk424 != 0) {
                if (D_8020AE9C != 0) {
                    D_8020C267 = 1;
                } else {
                    D_8020C266 = 1;
                }
                D_8020AD64->unk424 = 0;
                func_800DC1D0();
            }
            if (latch != 0) {
                D_8020AD5C->unk104 |= 0x2000;
            }
        }
    }
    if (D_8020AD64->unk3F & 0x20) {
        D_8020AD64->unk25 &= 0xDF;
        func_800F4F24();
        return;
    }
    if ((D_8020AD60->unk76 & 0x40) && (*(s16 *)((char *)D_8020AD60 + 0x5E)) == 0) {
        (*(s16 *)((char *)D_8020AD60 + 0x5E)) = D_8020AD60->unk42 & 0x390;
    }
    flag15C = 0;
    if ((D_8020AD64->unk15C & 0xA0) == 0xA0) {
        flag15C = 1;
        goto listCheck;
    }
    if (D_8020AD60->unk88 != 0) {
        if (D_8020AD5C->unk2C0 < 4 && D_8020AD5C->unk8 != -1) {
            D_8020AD5C->unk104 |= 0x20000000;
        }
        D_8020AD60->unk88 -= 1;
        D_8020AD5C->unk2C0 = D_8020AD60->unk88;
        if (D_8020AD5C->unk2C0 == 0) {
            D_8020AD5C->unk104 &= 0xDFFFFFFF;
        }
    listCheck:
        if (D_8020FE80.unk54 == 0 && D_8020FE80.unk74 != 0 &&
            !(D_8020AD60->unkA3 & 0x40)) {
            if (func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x16C))) == 1) {
                D_8020AD60->unk88 = 0;
                D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                ((u8 *)D_8020AD5C)[0x2D4] = 1;
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                D_8020AD60->unk25 |= 1;
                return;
            }
            if (func_800EEE4C((u16 *)D_8020AD68->unk160) == 1 &&
                !(D_8020AD60->unk25 & 1) &&
                func_800EED7C((u16 *)D_8020AD68->unk164) == 1) {
                D_8020AD60->unk88 = 0;
                D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                ((u8 *)D_8020AD5C)[0x2D4] = 1;
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                D_8020AD60->unk25 |= 1;
                return;
            }
            if (func_800EEE4C((u16 *)D_8020AD68->unk164) == 1 &&
                !(D_8020AD60->unk25 & 2) &&
                (D_8020AD60->unk25 & 4) &&
                func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x168))) == 1) {
                D_8020AD60->unk88 = 0;
                D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                ((u8 *)D_8020AD5C)[0x2D4] = 1;
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                D_8020AD60->unk25 |= 2;
                return;
            }
        }
        if ((D_8020FE80.unk74 != 0 &&
             !(D_8020AD60->unkA3 & 0x40)) ||
            (D_8020FE80.unk54 != 0 &&
             ((D_8020AD64->unk2F0 & 0x40030000) ||
              ((u8 *)D_8020AD64)[0x445] != 0))) {
            if (D_8020FE80.unk54 != 0) {
                if (((D_8020AD64->unk2F0 & 0x30000) ||
                     ((u8 *)D_8020AD64)[0x445] != 0) &&
                    func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x10C))) == 1) {
                    D_8020AD60->unk88 = 0;
                    D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                    ((u8 *)D_8020AD5C)[0x2D4] = 1;
                    D_8020AD5C->unk104 &= 0xDFFFFFFF;
                    return;
                }
                if ((D_8020AD64->unk2F0 & 0x20000) &&
                    func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x110))) == 1) {
                    D_8020AD60->unk88 = 0;
                    D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                    ((u8 *)D_8020AD5C)[0x2D4] = 1;
                    D_8020AD5C->unk104 &= 0xDFFFFFFF;
                    return;
                }
            }
            if (func_800EED7C((*(u16 **)((char *)D_8020AD68 + 0x108))) == 1) {
                D_8020AD60->unk88 = 0;
                D_8020AD5C->unk2C0 = D_8020AD60->unk88;
                ((u8 *)D_8020AD5C)[0x2D4] = 1;
                D_8020AD5C->unk104 &= 0xDFFFFFFF;
                return;
            }
            if (D_8020AD60->unk76 & 0x40) {
                D_8020AD60->unk42 |= (*(s16 *)((char *)D_8020AD60 + 0x5E));
                (*(s16 *)((char *)D_8020AD60 + 0x5E)) = 0;
                D_8020AD64->unk15C |= 0x40;
                if (func_800EE5F4() == 1) {
                    D_8020AD60->unk76 &= 0xBF;
                }
                D_8020AD64->unk15C &= 0xFFBF;
                if (D_8020AD60->unk76 & 0x40) {
                    goto tail;
                }
                return;
                return;
            }
        }
    }
tail:
    if (flag15C != 0 && D_8020AD60->unk88 != 0) {
        if (D_8020AD5C->unk2C0 < 4 && D_8020AD5C->unk8 != -1) {
            D_8020AD5C->unk104 |= 0x20000000;
        }
        D_8020AD60->unk88 -= 1;
        D_8020AD5C->unk2C0 = D_8020AD60->unk88;
        if (D_8020AD5C->unk2C0 == 0) {
            D_8020AD5C->unk104 &= 0xDFFFFFFF;
        }
    }
    if (D_8020AD64->unk2 != 0) {
        func_800DEDE8();
        if ((D_8020AD5C->unk4 == 0xFF || D_8020AD5C->unk4 == 3 ||
             D_8020AD5C->unk4 == 6 || D_8020AD5C->unk4 == 7) &&
            (u32)D_8020AD5C->unk16C < 0x230 &&
            D_8020AD60->unk27 != 0) {
            D_8020AD5C->unk18 += D_8020AD64->unk194;
            D_8020AD5C->unk20 += D_8020AD64->unk19C;
            D_8020AD64->unk19C = 0.0f;
            D_8020AD64->unk198 = D_8020AD64->unk19C;
            D_8020AD64->unk194 = D_8020AD64->unk19C;
        }
        D_8020AD64->unk49 &= 0x7F;
        if (func_800FC374() == 1) {
            D_8020AD64->unk25 &= 0xBF;
            return;
        }
        if (!(D_8020AD64->unk49 & 0x80)) {
            if (func_800EF31C(D_8020AD68->unk78, 1) == 1) {
                D_8020AD64->unk25 &= 0xBF;
                return;
            }
            func_800EBEC0();
            func_800EC148();
        }
        func_800DEFF4();
    }
    D_8020AD64->unk25 &= 0xBF;
}

#undef DEC_DC524
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DC524.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_800DD56C(int arg0) {
    unsigned int w;
    int v;
    Struct_8020B780 *p;
    if ((D_8020AD60->unkA3 & 0xC0) == 0xC0) {
        p = D_8020AD64;
        v = p->unk190;
        if (v >= 2 && v < 5) {
            if (D_8020AE9C != 0) {
                w = ((u32)gamePadHeld) >> 0x10;
            } else {
                w = ((u32)gamePadHeld);
            }
            if (w & 8) arg0 |= 8;
            if (w & 1) arg0 |= 4;
            if (w & 2) { p->unk459 = 1; arg0 |= 0x400; }
        }
    }
    return arg0;
}

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h. D_8020FE80 header struct
 * and D_8020AD5C/AD64/AD68/AD6C/AD70 header struct
 * pointers cast to char*; D_8020C104/D_8020C2E4 header s32.
 * Round-end state tick. Returns at once when state+0x58
 * == 1, D_8020C104 == 0 and D_8020C2E4 != 0, or when
 * AD5C+0x138 is zero. When state+0x54 == 0 and AD5C+0x13C
 * < 2, sets AD5C+0x13C to 0 or 1 by comparing AD5C+0x16C
 * against **(AD68+0x54 + 4) (unsigned) and mirrors it to
 * AD64 byte+0x58. Else, if AD64 byte+0x58 is 7, 2 or 4,
 * decrements AD64+0x54 and, when it reaches zero, clears
 * AD5C+0x13C/+0x138 and AD64+0x58/+0x5C. Otherwise
 * (after the same early-return check, and unless
 * AD70 byte+0xA3 bit 0x40 and AD64 byte+0x145 are both
 * set) decrements AD64+0x54 if nonzero and clears the
 * same fields unless AD6C+8 == -1 or AD6C u16+0x126 is
 * set with AD6C+0x104 bit 26 set or bit 21 clear.
 */

#ifdef NON_MATCHING
void func_800DD60C(void) {
    char *state = (char *)&D_8020FE80;
    char *obj5C = (char *)D_8020AD5C;
    char *obj64 = (char *)D_8020AD64;
    char *obj6C;
    s32 value;

    if (*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0 &&
        D_8020C2E4 != 0) {
        return;
    }
    if (*(s32 *)(obj5C + 0x138) == 0) {
        return;
    }
    if (*(s32 *)(state + 0x54) == 0 &&
        *(s32 *)(obj5C + 0x13C) < 2) {
        char *ptr = *(char **)((char *)D_8020AD68 + 0x54) + 4;

        *(s32 *)(obj5C + 0x13C) =
            (u32)*(s32 *)(obj5C + 0x16C) < (u32)*(s32 *)ptr
                ? 0
                : 1;
        ((u8 *)obj64)[0x58] = ((u8 *)obj5C)[0x13C];
        return;
    }
    if (((u8 *)obj64)[0x58] == 7 || ((u8 *)obj64)[0x58] == 2 ||
        ((u8 *)obj64)[0x58] == 4) {
        if (*(s32 *)(obj64 + 0x54) == 0) {
            return;
        }
        (*(s32 *)(obj64 + 0x54))--;
        if (*(s32 *)(obj64 + 0x54) != 0) {
            return;
        }
    } else {
        if (*(s32 *)(state + 0x58) == 1 && D_8020C104 == 0 &&
            D_8020C2E4 != 0) {
            return;
        }
        if ((((u8 *)D_8020AD70)[0xA3] & 0x40) != 0 &&
            ((u8 *)obj64)[0x145] != 0) {
            return;
        }
        if (*(s32 *)(obj64 + 0x54) != 0) {
            (*(s32 *)(obj64 + 0x54))--;
        }
        obj6C = (char *)D_8020AD6C;
        if (*(s32 *)(obj6C + 8) == -1) {
            return;
        }
        if (*(u16 *)(obj6C + 0x126) != 0) {
            value = *(s32 *)(obj6C + 0x104);
            if ((value << 5) < 0 || (value << 10) >= 0) {
                return;
            }
        }
    }
    *(s32 *)(obj5C + 0x13C) = 0;
    ((u8 *)obj64)[0x58] = 0;
    *(s32 *)(obj5C + 0x138) = 0;
    *(s32 *)(obj64 + 0x5C) = 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DD60C.s")
#endif

/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DD878, 1472B. No prototype in prototypes.h;
 * definition void(void); f64 constants D_801363F0/D_801363F8/
 * D_80136400/D_80136408 (all 90.0) absent from globals.h,
 * local externs. Let P = D_8020AD5C, Q = D_8020AD64, P2 =
 * D_8020AD6C, FE = D_8020FE80. Returns at once when
 * FE+0x58 == 1, D_8020C104 == 0 and D_8020C2E4 is nonzero.
 * With b = Q byte +0x58: when D_8020FED4 is nonzero, b in
 * {0,1,2,3} returns and other b requires Q byte +0x448
 * nonzero; when it is zero, b in {0,1,2,4,7} returns. b == 3
 * with Q+0x54 >= 0x7E returns. Requires u16 P2+0x124 < 2 or
 * == 5, u16 P2+0x12A and u16 P2+0x126 nonzero, not (P2+0x104
 * bit 0x04000000 clear and bit 0x00200000 set), P+0x16C
 * unsigned < 0xC9, and func_800F2DB0(D_8020AD70) nonzero.
 * Switch on u16 P2+0x12A, with table = *(D_8020AD68+0xE8)
 * and angle = func_800F5500((f32)(P+0x28), (f32)(P+0x170))
 * compared as f64 against 90.0 (return when 90.0 < angle):
 * 1: angle check skipped when P+4 == 0xFF; then state 5,
 * table s16 +0, source *(D_8020AD68+0x60), bytes 9/8.
 * 2: state 6, table s16 +6, source +0x60, bytes 9/8.
 * 3: returns when P+4 == 7; state 6, table s16 +0xC,
 * source +0x64, bytes 4/3.
 * 4: returns when P+4 != 7; state 6, table s16 +0xC,
 * source +0x68, bytes 0xE/0xF.
 * Other values return. Common tail: returns when Q byte
 * +0x58 already equals the new state or the table s16 is
 * 0xFF; Q+0x54 = 0x70, P+0x13C = new state, Q byte +0x58 =
 * (s8)(P+0x13C), P+0x138 = Q+0x5C = source pointer, its
 * first byte is the high value when Q byte +0x26 bit 0x80
 * is set else the low value, and P+0x104 &= 0xFFFDFFFF.
 * Fields by offset.
 */

#ifdef NON_MATCHING
extern f64 D_801363F0;
extern f64 D_801363F8;
extern f64 D_80136400;
extern f64 D_80136408;

#define DD878_TAIL(new_state, table_off, src_off, hi, lo)               \
    do {                                                               \
        char *q_ = (char *)D_8020AD64;                                 \
        char *p_;                                                      \
        s32 v_;                                                        \
        if ((u8)q_[0x58] == (new_state)) {                             \
            return;                                                    \
        }                                                              \
        if (*(s16 *)(table + (table_off)) == 0xFF) {                   \
            return;                                                    \
        }                                                              \
        *(s32 *)(q_ + 0x54) = 0x70;                                   \
        p_ = (char *)D_8020AD5C;                                       \
        *(s32 *)(p_ + 0x13C) = (new_state);                            \
        q_[0x58] = (char)*(s32 *)(p_ + 0x13C);                         \
        v_ = *(s32 *)((char *)D_8020AD68 + (src_off));                 \
        *(s32 *)(p_ + 0x138) = v_;                                     \
        *(s32 *)(q_ + 0x5C) = v_;                                      \
        *(char *)v_ = ((u8)q_[0x26] & 0x80) != 0 ? (hi) : (lo);        \
        *(s32 *)(p_ + 0x104) &= 0xFFFDFFFF;                            \
        return;                                                        \
    } while (0)

void func_800DD878(void) {
    char *fe = (char *)&D_8020FE80;
    char *p = (char *)D_8020AD5C;
    char *q = (char *)D_8020AD64;
    char *p2 = (char *)D_8020AD6C;
    u8 b;
    char *table;

    if (*(s32 *)(fe + 0x58) == 1 && D_8020C104 == 0 &&
        D_8020C2E4 != 0) {
        return;
    }
    b = (u8)q[0x58];
    if (D_8020FED4 != 0) {
        if (b == 0 || b == 1 || b == 2 || b == 3) {
            return;
        }
        if ((u8)q[0x448] == 0) {
            return;
        }
    } else {
        if (b == 0 || b == 1 || b == 2 || b == 4 || b == 7) {
            return;
        }
    }
    if (b == 3 && *(s32 *)(q + 0x54) >= 0x7E) {
        return;
    }
    if (*(u16 *)(p2 + 0x124) >= 2 && *(u16 *)(p2 + 0x124) != 5) {
        return;
    }
    if (*(u16 *)(p2 + 0x12A) == 0 || *(u16 *)(p2 + 0x126) == 0) {
        return;
    }
    if ((*(s32 *)(p2 + 0x104) & 0x04000000) == 0 &&
        (*(s32 *)(p2 + 0x104) & 0x00200000) != 0) {
        return;
    }
    if ((u32)*(s32 *)(p + 0x16C) >= 0xC9) {
        return;
    }
    if (func_800F2DB0((Struct_800F2DB0S *)D_8020AD70) == 0) {
        return;
    }
    table = *(char **)((char *)D_8020AD68 + 0xE8);
    switch (*(u16 *)(p2 + 0x12A)) {
    case 1:
        if (*(s32 *)(p + 4) != 0xFF &&
            D_801363F0 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                            *(f32 *)(p + 0x170))) {
            return;
        }
        DD878_TAIL(5, 0, 0x60, 9, 8);
        break;
    case 2:
        if (D_801363F8 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                            *(f32 *)(p + 0x170))) {
            return;
        }
        DD878_TAIL(6, 6, 0x60, 9, 8);
        break;
    case 3:
        if (*(s32 *)(p + 4) == 7) {
            return;
        }
        if (D_80136400 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                            *(f32 *)(p + 0x170))) {
            return;
        }
        DD878_TAIL(6, 0xC, 0x64, 4, 3);
        break;
    case 4:
        if (*(s32 *)(p + 4) != 7) {
            return;
        }
        if (D_80136408 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                            *(f32 *)(p + 0x170))) {
            return;
        }
        DD878_TAIL(6, 0xC, 0x68, 0xE, 0xF);
        break;
    default:
        return;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DD878.s")
#endif

/* NON_MATCHING candidate (wave204 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DDE38, 1596B. No prototype in prototypes.h;
 * definition void(void); callee func_800DE474 absent from
 * prototypes.h, local extern. R = D_8020AD60, Q = D_8020AD64,
 * A = D_8020AD5C, T = *D_8020AD68 (tables at T+0xC0/T+0xC4).
 * Returns at once when Q byte +0x7A & 8. When R byte +0x4C
 * has bits 0xC0 and s32 A+0x190 >= (u16 A+0x132) + 2, calls
 * func_800DE5E0. Else when R byte +0x4C & 0x40 and either
 * (Q byte +0x78 & 2 and R byte +0x76 & 0x40) or (s32 A+8
 * != -1, u16 A+0x130 and u16 A+0x132 nonzero, s32 A+0x190
 * >= (u16 A+0x130) + 1), fires: func_800ED978(s16 R+0x4E),
 * func_800D7B60(3), R byte +0x4C &= 0xBF, R byte +0x5C++.
 * Then returns when func_800DE474() == 1 or Q byte +0x35 & 8.
 * When R byte +0x52 < 8 it may first append a byte at
 * R[R byte +0x52 + 0x29C] and increment R byte +0x52: value
 * 0 when the sequence T+0xC0 table[R byte +0x4C & 0x3F]
 * starts with 0x30; else, when s16 R+0x42 & 0x380, a value
 * built from R byte +0x44 & 0xF0, bit-shuffled when Q byte
 * +0x26 & 0x80 ((v & 0x3F) | ((v & 0x80) >> 1) |
 * ((v & 0x40) * 2)), |= 1 when R byte +0x42 & 2, and
 * (v & 0xF0) | 2 when s16 R+0x42 & 0x100. When neither
 * applies it returns if R byte +0x52 >= R byte +0x5C.
 * It then scans 8-byte rows of that sequence (until a row
 * starts 0xFF) against R bytes +0x29C..+0x2A3: a row
 * matches when it hits 0xFF or its 8th byte, or all bytes
 * compare equal under the masks in the code (0xF0 nibble
 * with 0xF0/0x30 special cases via func_800F2990, low
 * 2 bits exact; a stored 0xFF fails the row). If the byte
 * just before the stopping point is not 0xFF and has bit
 * 8, s16 R+0x50 = 0xFF. On no match, calls func_800DE5E0
 * when s32 A+0x190 >= (u16 A+0x132) + 1. On a match at row
 * n, reads u16 code at T+0xC4 table[idx] + n*0x10 +
 * (R byte +0x5C)*2: (s16) 0xFF calls func_800DE5E0 when
 * R byte +0x52 < R byte +0x5C; (s16) 0xFE just increments
 * R byte +0x5C; otherwise, when R byte +0x4C lacks 0x40,
 * R byte +0x5C < 8 and s32 A+8 != -1, stores (s16) code at
 * R+0x4E and sets R byte +0x4C |= 0x40, then fires as
 * above when (Q byte +0x78 & 2 and R byte +0x76 & 0x40),
 * or when s32 A+8 != -1, u16 A+0x130/A+0x132 nonzero and
 * (u16 A+0x130) + 1 <= s32 A+0x190 < (u16 A+0x132) + 1;
 * when s32 A+0x190 >= (u16 A+0x132) + 1 it instead calls
 * func_800DE5E0. Fields by offset.
 */

#ifdef NON_MATCHING
extern s32 func_800DE474(void);

void func_800DDE38(void) {
    char *r = (char *)D_8020AD60;
    char *q = (char *)D_8020AD64;
    char *a = (char *)D_8020AD5C;
    char *t;
    u8 *seq;
    char *codes;
    s32 idx;
    s32 value;
    s32 matched;
    s32 off;
    s32 i;
    u8 c;
    u8 have;
    u8 last;
    u16 code;

    if ((u8)q[0x7A] & 8) {
        return;
    }
    if (((u8)r[0x4C] & 0xC0) &&
        *(s32 *)(a + 0x190) >= *(u16 *)(a + 0x132) + 2) {
        func_800DE5E0();
    } else if (((u8)r[0x4C] & 0x40) &&
               ((((u8)q[0x78] & 2) && ((u8)r[0x76] & 0x40)) ||
                (*(s32 *)(a + 8) != -1 && *(u16 *)(a + 0x130) != 0 &&
                 *(u16 *)(a + 0x132) != 0 &&
                 *(s32 *)(a + 0x190) >= *(u16 *)(a + 0x130) + 1))) {
        func_800ED978(*(s16 *)(r + 0x4E));
        func_800D7B60(3);
        r[0x4C] &= 0xBF;
        r[0x5C]++;
    }
    if (func_800DE474() == 1 || ((u8)q[0x35] & 8)) {
        return;
    }
    t = *(char **)D_8020AD68;
    if ((u8)r[0x52] < 8) {
        idx = (u8)r[0x4C] & 0x3F;
        seq = *(u8 **)(t + 0xC0 + idx * 4);
        if (seq[0] == 0x30) {
            value = 0;
        } else if (*(s16 *)(r + 0x42) & 0x380) {
            value = 0;
            if ((u8)r[0x44] & 0xF0) {
                value = (u8)r[0x44] & 0xF0;
            }
            if ((u8)q[0x26] & 0x80) {
                value = (value & 0x3F) | ((value & 0x80) >> 1) |
                        ((value & 0x40) * 2);
            }
            if ((u8)r[0x42] & 2) {
                value |= 1;
            }
            if ((*(s16 *)(r + 0x42) & 0x100) == 0x100) {
                value = (value & 0xF0) | 2;
            }
        } else {
            if ((u8)r[0x52] >= (u8)r[0x5C]) {
                return;
            }
            goto scan;
        }
        r[(u8)r[0x52] + 0x29C] = (char)value;
        r[0x52]++;
    }
scan:
    idx = (u8)r[0x4C] & 0x3F;
    seq = *(u8 **)(t + 0xC0 + idx * 4);
    codes = *(char **)(t + 0xC4 + idx * 4);
    matched = 0;
    off = 0;
    i = 0;
    if (seq[0] != 0xFF) {
        for (;;) {
            i = 0;
            while (i < 8) {
                c = seq[off + i];
                if (c == 0xFF || i == 7) {
                    matched = 1;
                    break;
                }
                have = (u8)r[0x29C + i];
                if (have == 0xFF) {
                    break;
                }
                if ((c & 0xF0) != 0) {
                    if (!(((c & 0xF0) != 0xF0 || !(have & 0xF0)) &&
                          ((c & 0xF0) != 0x30 ||
                           func_800F2990(c & 0xF0) != 0))) {
                        break;
                    }
                    have = (u8)r[0x29C + i];
                    if ((c & 0xF0) != (have & c & 0xF0) ||
                        (c & 3) != (have & 3)) {
                        break;
                    }
                    i++;
                } else if ((c & 3) == (have & 3)) {
                    i++;
                } else {
                    break;
                }
            }
            if (matched) {
                break;
            }
            off += 8;
            if (seq[off] == 0xFF) {
                break;
            }
        }
    }
    last = seq[off + i - 1];
    if (last != 0xFF && (last & 8)) {
        *(s16 *)(r + 0x50) = 0xFF;
    }
    if (!matched) {
        if (*(s32 *)(a + 0x190) >= *(u16 *)(a + 0x132) + 1) {
            func_800DE5E0();
        }
        return;
    }
    code = *(u16 *)(codes + (off >> 3) * 0x10 + (u8)r[0x5C] * 2);
    if ((s16)code == 0xFF) {
        if ((u8)r[0x52] < (u8)r[0x5C]) {
            func_800DE5E0();
        }
        return;
    }
    if ((s16)code == 0xFE) {
        r[0x5C]++;
        return;
    }
    if (!((u8)r[0x4C] & 0x40) && (u8)r[0x5C] < 8 &&
        *(s32 *)(a + 8) != -1) {
        *(s16 *)(r + 0x4E) = (s16)code;
        r[0x4C] |= 0x40;
    }
    if (((u8)q[0x78] & 2) && ((u8)r[0x76] & 0x40)) {
        goto fire;
    }
    if (*(s32 *)(a + 8) != -1 && *(u16 *)(a + 0x130) != 0 &&
        *(u16 *)(a + 0x132) != 0 &&
        *(s32 *)(a + 0x190) >= *(u16 *)(a + 0x130) + 1) {
        if (*(s32 *)(a + 0x190) < *(u16 *)(a + 0x132) + 1) {
        fire:
            func_800ED978(*(s16 *)(r + 0x4E));
            func_800D7B60(3);
            r[0x4C] &= 0xBF;
            r[0x5C]++;
        } else {
            func_800DE5E0();
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DDE38.s")
#endif

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800DE474(void)
 * (no prototype in include/prototypes.h. D_8020AD64/5C/68/60
 * are struct pointers in include/globals.h, cast to char* at
 * the use site.)
 *
 * Sibling of func_800DEC04 with the list at *(D_8020AD68+0xBC)
 * and state at D_8020AD60+0x50/+0x4C. Returns 1 if bit 0x20
 * of the byte at D_8020AD64+0x25 is set or the word at
 * D_8020AD5C+0x190 is not below the u16 at D_8020AD5C+0x132
 * plus 2. Searches the 0xFF-terminated s16 list for the key
 * s16 at D_8020AD64+4. On a match at index i, by the s16 at
 * D_8020AD60+0x50: if neither 0 nor 0xFF, returns 0 untouched;
 * else stores the key there, sets the byte at +0x4C to
 * i + 0x80 (when it was 0) or to (old & 0x40) | (i + 0x80)
 * (when it was 0xFF), zeroes the bytes at +0x5C and +0x52,
 * calls func_800DE630(), returns 0. On no match: returns 0 if
 * bit 0x80 of the byte at D_8020AD60+0x4C is set, else 1 (the
 * asm has a dead store after that return-1 branch, omitted).
 */

#ifdef NON_MATCHING
s32 func_800DE474(void) {
    char *p64 = (char *)D_8020AD64;
    char *p5c = (char *)D_8020AD5C;
    char *p60 = (char *)D_8020AD60;
    s16 *list;
    s16 key;
    s16 cur;
    s32 i;
    if ((*(u8 *)(p64 + 0x25) & 0x20) != 0) {
        return 1;
    }
    if (!(*(s32 *)(p5c + 0x190) < *(u16 *)(p5c + 0x132) + 2)) {
        return 1;
    }
    list = *(s16 **)((char *)D_8020AD68 + 0xBC);
    key = *(s16 *)(p64 + 4);
    for (i = 0; list[i] != 0xFF; i++) {
        if (list[i] == key) {
            cur = *(s16 *)(p60 + 0x50);
            if (cur != 0 && cur != 0xFF) {
                return 0;
            }
            *(s16 *)(p60 + 0x50) = key;
            if (cur == 0) {
                *(u8 *)(p60 + 0x4C) = (u8)(i + 0x80);
            } else {
                *(u8 *)(p60 + 0x4C) =
                    (u8)((*(u8 *)(p60 + 0x4C) & 0x40) | (i + 0x80));
            }
            *(u8 *)(p60 + 0x5C) = 0;
            *(u8 *)(p60 + 0x52) = *(u8 *)(p60 + 0x5C);
            func_800DE630();
            return 0;
        }
    }
    if ((*(u8 *)(p60 + 0x4C) & 0x80) != 0) {
        return 0;
    }
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DE474.s")
#endif

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800DE5E0(void) {
    D_8020AD60->unk5C = 0;
    D_8020AD60->unk4C = D_8020AD60->unk4E = D_8020AD60->unk50 = D_8020AD60->unk52 = D_8020AD60->unk5C;
    func_800DE630_func_800DE5E0();
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800DE630(void) {
    int i;
    for (i = 0; i < 32; i++) {
        D_8020AD60->unk29C[i] = 0xFF;
    }
}

/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DE684, 1408B. No prototype in prototypes.h;
 * definition void(void); func_800DEC04 also absent,
 * local extern (its NON_MATCHING definition later in
 * this piece is s32(void)). Command-input matcher,
 * active only when byte D_8020AD64+0x7A & 8. state =
 * byte D_8020AD60+0x60. When state & 0xC0 and s32
 * D_8020AD5C+0x190 >= u16 +0x132 + 2, func_800DED20()
 * runs and state is reloaded; else when state & 0x40
 * and ((byte D_8020AD64+0x78 & 2 and byte
 * D_8020AD60+0x76 & 0x40) or (s32 D_8020AD5C+8 != -1
 * and s32 +0x190 >= u16 +0x130 + 1)), func_800ED978(
 * s16 D_8020AD60+0x62), func_800D7B60(3), byte +0x60 &=
 * ~0x40, byte +0x6C++, state reloaded. Unless state &
 * 0x80, func_800DEC04() == 1 returns. Byte
 * D_8020AD64+0x35 & 8 returns. When byte D_8020AD60+0x66
 * < 0xA, s16 +0x42 must have bits 0x380 or it returns,
 * and an input code is appended at byte +0x2BC + byte
 * +0x66 (then byte +0x66++): code = byte +0x44 & 0xF0,
 * mirrored to (code & 0x3F) | ((code & 0x80) >> 1) |
 * ((code & 0x40) << 1) when byte D_8020AD64+0x26 &
 * 0x80, bit 0 set when byte +0x42 & 2, and low bits
 * replaced by 2 when s16 +0x42 & 0x100. Patterns =
 * ((u8 **)s32 D_8020AD68+0xCC)[state & 0x3F] and results
 * = ((u16 **)s32 D_8020AD68+0xD0)[state & 0x3F] with
 * state reloaded. Pattern rows are 10 bytes, ended by
 * a row whose first byte is 0xFF; a row matches only
 * by reaching a 0xFF pattern byte within its 10 columns
 * (a full 10-column pass moves to the next row), where
 * each earlier column needs history byte +0x2BC+col !=
 * 0xFF, (pattern & 0xF0) == 0 or (history & pattern &
 * 0xF0) == (pattern & 0xF0), and (pattern & 3) ==
 * (history & 3). No match: func_800DED20() when s32
 * D_8020AD5C+0x190 >= u16 +0x132 + 1. On a match at row
 * r, result = (s16)results[r*10 + byte D_8020AD60+0x6C]:
 * 0xFF runs func_800DED20(); 0xFE increments byte +0x6C;
 * otherwise, when s32 D_8020AD5C+8 != -1, the special
 * case s32 +4 == 0xFF, result == 0x84 and s32
 * D_8020AD64+0x16C == 0 runs func_800DED20() instead,
 * else s16 D_8020AD60+0x62 = result and byte +0x60 |=
 * 0x40. Then the trigger sequence func_800ED978(s16
 * +0x62), func_800D7B60(3), byte +0x60 &= ~0x40, byte
 * +0x6C++ runs when byte D_8020AD64+0x78 & 2 and byte
 * D_8020AD60+0x76 & 0x40, or when s32 D_8020AD5C+8 != -1
 * and u16 +0x130 + 1 <= s32 +0x190 < u16 +0x132 + 1;
 * when s32 +0x190 >= u16 +0x132 + 1 in that second
 * branch, func_800DED20() runs instead.
 */

#ifdef NON_MATCHING
extern s32 func_800DEC04(void);

void func_800DE684(void) {
    char *ad5c = (char *)D_8020AD5C;
    char *ad60 = (char *)D_8020AD60;
    char *ad64 = (char *)D_8020AD64;
    char *ad68 = (char *)D_8020AD68;
    u8 state;
    u8 *patterns;
    u16 *results;
    s32 offset;
    s32 matched;

    if (!(ad64[0x7A] & 8)) {
        return;
    }
    state = (u8)ad60[0x60];
    if ((state & 0xC0) &&
        *(s32 *)(ad5c + 0x190) >= *(u16 *)(ad5c + 0x132) + 2) {
        func_800DED20();
        state = (u8)ad60[0x60];
    } else if ((state & 0x40) &&
               (((ad64[0x78] & 2) && (ad60[0x76] & 0x40)) ||
                (*(s32 *)(ad5c + 8) != -1 &&
                 *(s32 *)(ad5c + 0x190) >=
                     *(u16 *)(ad5c + 0x130) + 1))) {
        func_800ED978(*(s16 *)(ad60 + 0x62));
        func_800D7B60(3);
        ad60[0x60] &= 0xBF;
        ad60[0x6C] += 1;
        state = (u8)ad60[0x60];
    }
    if (!(state & 0x80) && func_800DEC04() == 1) {
        return;
    }
    if (ad64[0x35] & 8) {
        return;
    }
    if ((u8)ad60[0x66] < 0xA) {
        s32 code = 0;

        if (!(*(s16 *)(ad60 + 0x42) & 0x380)) {
            return;
        }
        if ((ad60[0x44] & 0xF0) != 0) {
            code = ad60[0x44] & 0xF0;
        }
        if (ad64[0x26] & 0x80) {
            code = (code & 0x3F) | ((code & 0x80) >> 1) |
                   ((code & 0x40) << 1);
        }
        if (ad60[0x42] & 2) {
            code |= 1;
        }
        if (*(s16 *)(ad60 + 0x42) & 0x100) {
            code = (code & 0xF0) | 2;
        }
        ad60[0x2BC + (u8)ad60[0x66]] = (char)code;
        ad60[0x66] += 1;
    }
    state = (u8)ad60[0x60];
    patterns = ((u8 **)*(s32 *)(ad68 + 0xCC))[state & 0x3F];
    results = ((u16 **)*(s32 *)(ad68 + 0xD0))[state & 0x3F];
    matched = 0;
    offset = 0;
    if (patterns[0] != 0xFF) {
        for (;;) {
            s32 col;

            for (col = 0; col < 0xA; col++) {
                u8 pattern = patterns[offset + col];
                u8 history = (u8)ad60[0x2BC + col];

                if (pattern == 0xFF) {
                    matched = 1;
                    break;
                }
                if (history == 0xFF ||
                    ((pattern & 0xF0) != 0 &&
                     (history & pattern & 0xF0) !=
                         (pattern & 0xF0)) ||
                    (pattern & 3) != (history & 3)) {
                    break;
                }
            }
            if (matched) {
                break;
            }
            offset += 0xA;
            if (patterns[offset] == 0xFF) {
                break;
            }
        }
    }
    if (!matched) {
        if (*(s32 *)(ad5c + 0x190) >= *(u16 *)(ad5c + 0x132) + 1) {
            func_800DED20();
        }
        return;
    }
    {
        s16 result = (s16)results[offset / 10 * 10 + (u8)ad60[0x6C]];

        if (result == 0xFF) {
            goto reset;
        }
        if (result == 0xFE) {
            ad60[0x6C] += 1;
            return;
        }
        if (*(s32 *)(ad5c + 8) != -1) {
            if (*(s32 *)(ad5c + 4) == 0xFF && result == 0x84 &&
                *(s32 *)(ad64 + 0x16C) == 0) {
                goto reset;
            }
            *(s16 *)(ad60 + 0x62) = result;
            ad60[0x60] |= 0x40;
        }
    }
    goto check;
reset:
    func_800DED20();
    return;
check:
    if ((ad64[0x78] & 2) && (ad60[0x76] & 0x40)) {
        goto trigger;
    }
    if (*(s32 *)(ad5c + 8) != -1 &&
        *(s32 *)(ad5c + 0x190) >= *(u16 *)(ad5c + 0x130) + 1) {
        if (*(s32 *)(ad5c + 0x190) >= *(u16 *)(ad5c + 0x132) + 1) {
            goto reset2;
        }
    } else {
        return;
    }
trigger:
    func_800ED978(*(s16 *)(ad60 + 0x62));
    func_800D7B60(3);
    ad60[0x60] &= 0xBF;
    ad60[0x6C] += 1;
    return;
reset2:
    func_800DED20();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DE684.s")
#endif

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800DEC04(void)
 * (no prototype in include/prototypes.h. D_8020AD64/5C/68/60
 * are struct pointers in include/globals.h, cast to char* at
 * the use site.)
 *
 * Returns 1 if bit 0x20 of the byte at D_8020AD64+0x25 is set
 * or the word at D_8020AD5C+0x190 is not below the u16 at
 * D_8020AD5C+0x132 plus 2. Otherwise searches the 0xFF-
 * terminated s16 list at *(D_8020AD68+0xC8) for the key s16
 * at D_8020AD64+4. On a match at index i: if the s16 at
 * D_8020AD60+0x64 already equals the key, returns 0 untouched;
 * else stores the key there, sets the byte at D_8020AD60+0x60
 * to i + 0x80, zeroes the bytes at +0x6C and +0x66, calls
 * func_800DED84(), returns 0. On no match: returns 0 if bit
 * 0x80 of the byte at D_8020AD60+0x60 is set, else 1 (the asm
 * has a dead store after that return-1 branch, omitted).
 */

#ifdef NON_MATCHING
s32 func_800DEC04(void) {
    char *p64 = (char *)D_8020AD64;
    char *p5c = (char *)D_8020AD5C;
    char *p60 = (char *)D_8020AD60;
    s16 *list;
    s16 key;
    s32 i;
    if ((*(u8 *)(p64 + 0x25) & 0x20) != 0) {
        return 1;
    }
    if (!(*(s32 *)(p5c + 0x190) < *(u16 *)(p5c + 0x132) + 2)) {
        return 1;
    }
    list = *(s16 **)((char *)D_8020AD68 + 0xC8);
    key = *(s16 *)(p64 + 4);
    for (i = 0; list[i] != 0xFF; i++) {
        if (list[i] == key) {
            if (*(s16 *)(p60 + 0x64) == key) {
                return 0;
            }
            *(s16 *)(p60 + 0x64) = key;
            *(u8 *)(p60 + 0x60) = (u8)(i + 0x80);
            *(u8 *)(p60 + 0x6C) = 0;
            *(u8 *)(p60 + 0x66) = *(u8 *)(p60 + 0x6C);
            func_800DED84();
            return 0;
        }
    }
    if ((*(u8 *)(p60 + 0x60) & 0x80) != 0) {
        return 0;
    }
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DEC04.s")
#endif

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_800DED20(Struct_8020AEA8 *arg0, s32 arg1, Struct_8020AEA8 *arg2) {
    D_8020AD60->unk6C = 0;
    arg0 = D_8020AD60;
    D_8020AD60->unk60 = D_8020AD60->unk62 = D_8020AD60->unk64 = arg0->unk66 = arg0->unk6C;
    arg2 = D_8020AD64;
    arg2->unk7A &= 0xF7;
    func_800DED84_func_800DED20(arg0, arg1, arg2);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800DED84(void) {
    int x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[9] = 0xFF;
    x = ((u8*)((char*)(D_8020AD60)+0x2BC))[9];
    ((u8*)((char*)(D_8020AD60)+0x2BC))[8] = x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[7] = x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[6] = x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[5] = x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[4] = x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[3] = x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[2] = x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[1] = x;
    ((u8*)((char*)(D_8020AD60)+0x2BC))[0] = x;
}

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */


void func_800DEDE8(void){u8 b[2]; u8 *a[2]; Struct_8020B780 *s; s16 v0;
 func_800F53E0_func_800DEDE8((s32)D_8020AD5C,(*(Struct_8020B780*volatile*)&D_8020AD64),&D_8020AD64);
 s=(*(Struct_8020B780*volatile*)&D_8020AD64); if(s->unk35&0xC)return; v0=s->unk4;
 if(v0>=0x20&&v0<0x5E)return;
 if(!(v0==0x145||v0==0x106||v0<0xC0||v0<0x100))return;
 a[0]=(u8*)D_8020AD68->unkEC+v0; a[1]=(u8*)D_8020AD78->unkEC+D_8020AD74->unk4;
 if(*a[0]&2)return; if(*a[1]&4)return;
 b[0]=(*(Struct_8020B780*volatile*)&D_8020AD64)->unk26; b[1]=(*(Struct_8020B780*volatile*)&D_8020AD64)->unk35; func_800F558C_func_800DEDE8();
 (*(Struct_8020B780*volatile*)&D_8020AD64)->unk26=b[0]; (*(Struct_8020B780*volatile*)&D_8020AD64)->unk35=b[1];}

/* NON_MATCHING candidate (wave187 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800DEEFC(void)  (no prototype in include/prototypes.h;
 * the D_8020ADxx globals are struct pointers in
 * include/globals.h, cast to the asm's byte view. The asm
 * re-loads each global at every access; the clean C reads them
 * through the same pointers, so it matches as long as nothing
 * else writes them concurrently.)
 *
 * Flag cleanup gated on bit 0x08 of D_8020AD64 byte 0x79. The
 * byte at *(D_8020AD68+0xEC) + *(s16*)(D_8020AD64+4) is tested
 * for bit 0x40 in both paths and aborts the cleanup. For modes
 * *(s32*)(D_8020AD5C+4) in {3, 4, 0x14}, a nonzero word at
 * D_8020AD5C+0x27C also aborts; otherwise it clears bit 0x08
 * of byte 0x79, the low three bits of byte 0x78 and the word
 * at D_8020AD64+0x70, and bit 0x40 of D_8020AD60 byte 0x76.
 * Other modes clear only bit 0x08 of byte 0x79.
 */


#ifdef NON_MATCHING
void func_800DEEFC(void) {
    u8 *obj = (u8 *)D_8020AD64;
    s32 mode;
    u8 *ptr;
    if ((obj[0x79] & 0x08) == 0) {
        return;
    }
    mode = *(s32 *)((u8 *)D_8020AD5C + 4);
    ptr = *(u8 **)((u8 *)D_8020AD68 + 0xEC) + *(s16 *)(obj + 4);
    if (mode == 3 || mode == 4 || mode == 0x14) {
        if ((ptr[0] & 0x40) != 0) {
            return;
        }
        if (*(s32 *)((u8 *)D_8020AD5C + 0x27C) != 0) {
            return;
        }
        obj[0x79] &= 0xF7;
        obj[0x78] &= 0xF8;
        *(s32 *)(obj + 0x70) = 0;
        ((u8 *)D_8020AD60)[0x76] &= 0xBF;
    } else {
        if ((ptr[0] & 0x40) != 0) {
            return;
        }
        obj[0x79] &= 0xF7;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DEEFC.s")
#endif

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_800DEFF4(void) {
    short v;
    if (D_8020FED4 != 0 && !(D_8020AD60->unkA3 & 0x40) && D_8020AD64->unk4 < 0xA) {
        if (D_80136410 < (double)func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170)) {
            D_8020AD64->unk6C += 1;
            if (D_8020AD64->unk6C >= 0) {
                v = D_8020AD64->unk4;
                if (v == 0) {
                    func_800ED978_func_800DEFF4(0x1D);
                    D_8020AD64->unk6C = 0;
                    v = D_8020AD64->unk4;
                }
                if (v == 5) {
                    func_800ED978_func_800DEFF4(0x1E);
                    D_8020AD64->unk6C = 0;
                }
            }
        } else {
            D_8020AD64->unk6C = 0;
        }
    }
}

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f436B0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 func_800DF0FC(s32 index, s32 mask)
 * (no prototype in include/prototypes.h. D_8020FED4 is s32 and
 * D_8020AEA8 is a struct array in include/globals.h, cast to
 * char* at the use site. D_8013013C/D_80130140/D_80130160 are
 * not in the header, local externs below.)
 *
 * Record rec = (char *)D_8020AEA8 + index * 764 + D_8020FED4 * 9.
 * Gathers nine bytes into buf: rec[0xA9], then rec[0xAE],
 * rec[0xAB], rec[0xAC], rec[0xAD], rec[0xB2], rec[0xAF],
 * rec[0xB0], rec[0xB1] (asm copy loop is 2x unrolled). Result
 * starts as D_80130160[buf[0]] if D_8013013C & mask, else 0;
 * for i in 1..8, if D_80130140[i - 1] & mask, result |=
 * D_80130160[buf[i]] (asm unrolls this 4x). Returns
 * result | (mask & 0xF803).
 */

extern s32 D_8013013C;
extern s32 D_80130140[];
extern s32 D_80130160[];

#ifdef NON_MATCHING
s32 func_800DF0FC(s32 index, s32 mask) {
    char *rec = (char *)D_8020AEA8 + index * 764 + D_8020FED4 * 9;
    u8 buf[9];
    s32 result;
    s32 i;
    buf[0] = *(u8 *)(rec + 0xA9);
    buf[1] = *(u8 *)(rec + 0xAE);
    buf[2] = *(u8 *)(rec + 0xAB);
    buf[3] = *(u8 *)(rec + 0xAC);
    buf[4] = *(u8 *)(rec + 0xAD);
    buf[5] = *(u8 *)(rec + 0xB2);
    buf[6] = *(u8 *)(rec + 0xAF);
    buf[7] = *(u8 *)(rec + 0xB0);
    buf[8] = *(u8 *)(rec + 0xB1);
    result = 0;
    if ((D_8013013C & mask) != 0) {
        result = D_80130160[buf[0]];
    }
    for (i = 1; i < 9; i++) {
        if ((D_80130140[i - 1] & mask) != 0) {
            result |= D_80130160[buf[i]];
        }
    }
    return result | (mask & 0xF803);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DF0FC.s")
#endif

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800DF26C(int arg0, int arg1)
{
    Struct_8020AEA8 *p;

    p = &D_8020AEA8[arg0];
    p->unk40 = 0;
    if (arg1 & 0x40) {
        p->unk40 |= 1;
    }
    if (arg1 & 0x80) {
        p->unk40 |= 2;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_800DF2C0(int a0, float a1) {
    if (D_801224A4 * 2 < 0) {
        return;
    }
    if (D_8020AD5C->unk2B9 != 0) {
        return;
    }
    if (D_8020AD5C->unk104 * 4 < 0) {
        return;
    }
    if (a0 == 0) {
        return;
    }
    if ((unsigned int)D_8020AD5C->unk16C >= 0x230) {
        return;
    }
    if (D_8020AD64->unk26 & 0x80) {
        if (a0 & 0x80) {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 += a1;
            } else {
                D_8020AD60->unk18 += a1 * 0.5;
            }
        } else {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 -= a1;
            } else {
                D_8020AD60->unk18 -= a1 * 0.5;
            }
        }
    } else {
        if (a0 & 0x80) {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 -= a1;
            } else {
                D_8020AD60->unk18 -= a1 * 0.5;
            }
        } else {
            if (D_8020FED4 != 0) {
                D_8020AD60->unk18 += a1;
            } else {
                D_8020AD60->unk18 += a1 * 0.5;
            }
        }
    }
}

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f436B0.c.
 * Prototype void func_800DF4B0(void) in prototypes.h;
 * D_8020AE00/D_8020AE04/D_8020FED4 absent from
 * globals.h, local externs; the D_8020ADxx header
 * pointers are cast to char*. Per-frame update on
 * obj = D_8020AD64: a nonzero word obj+0x1AC calls
 * func_800CD208(D_8020AE9C^1, word obj+0x1AC, word
 * obj+0x1A8) and zeroes words obj+0x1A8/+0x1AC; byte
 * obj+0x408 clears itself and s16 obj+0x404; word
 * obj+0x410 decrements when nonzero, and reaching 0
 * with byte obj+0x409 set clears it and s16 obj+0x406;
 * byte obj+0x40A clears itself; byte obj+0x15C loses
 * bit 0x80 and byte obj+0x7A bit 8; s16 obj+4 == 0
 * sets s16 D_8020AD5C+0x188 = -0x8000; word
 * D_8020AD6C+0x104 bit 0x80000 with s16
 * D_8020AD74+0x14 == 0 calls func_800F558C; byte
 * obj+0x29 &= 0x77; word D_8020AD5C+0x104 loses bit
 * 0x40000. On other = D_8020AD60: byte other+0x42
 * bits 0xC0 set byte other+0x6F from s8 other+0x77
 * (<0x10: 6, <0x18: 7, <0x20: 8, else 9), otherwise
 * byte other+0x6F decrements, wrapping 0xFF to 0.
 * When s16 obj+0x30 is nonzero: unless D_8020FED4 and
 * byte obj+0x4A bit 2, func_800E06B8/func_800EE5F4/
 * func_800DFBE8 run in order, any returning 1 exits;
 * func_800DF81C returning 1 also exits (skipping the
 * tail); then unless D_8020FED4 and byte obj+0x4A
 * bit 2, func_800E696C/func_800E04EC/func_800E0354/
 * func_800E043C run the same way, else
 * func_800EC630() and D_8020AE00 = D_8020AE04 = 0.
 * s16 obj+0x30 == 0 instead sets bit 0x20 of byte
 * obj+0x25. Tail: s16 obj+0x8A = s16 obj+4 and word
 * obj+0x94 = (s32)float D_8020AD5C+0x28.
 */

#ifdef NON_MATCHING
extern s32 D_8020AE00;
extern s32 D_8020AE04;
extern s32 D_8020FED4;
extern s32 func_800EC630(void);

void func_800DF4B0(void) {
    char *obj = (char *)D_8020AD64;
    char *other;

    if (*(s32 *)(obj + 0x1AC) != 0) {
        func_800CD208(D_8020AE9C ^ 1, *(s32 *)(obj + 0x1AC),
                      *(s32 *)(obj + 0x1A8));
        obj = (char *)D_8020AD64;
        *(s32 *)(obj + 0x1A8) = 0;
        *(s32 *)(obj + 0x1AC) = *(s32 *)(obj + 0x1A8);
    }
    if ((u8)obj[0x408] != 0) {
        obj[0x408] = 0;
        *(s16 *)(obj + 0x404) = 0;
    }
    if (*(s32 *)(obj + 0x410) != 0) {
        *(s32 *)(obj + 0x410) -= 1;
    }
    if (*(s32 *)(obj + 0x410) == 0 && (u8)obj[0x409] != 0) {
        obj[0x409] = 0;
        *(s16 *)(obj + 0x406) = 0;
    }
    if ((u8)obj[0x40A] != 0) {
        obj[0x40A] = 0;
    }
    obj[0x15C] &= 0x7F;
    obj[0x7A] &= 0xF7;
    if (*(s16 *)(obj + 4) == 0) {
        *(s16 *)((char *)D_8020AD5C + 0x188) = -0x8000;
    }
    if ((*(s32 *)((char *)D_8020AD6C + 0x104) & 0x80000) != 0 &&
        *(s16 *)((char *)D_8020AD74 + 0x14) == 0) {
        func_800F558C();
        obj = (char *)D_8020AD64;
    }
    obj[0x29] &= 0x77;
    *(s32 *)((char *)D_8020AD5C + 0x104) &= ~0x40000;
    other = (char *)D_8020AD60;
    if ((other[0x42] & 0xC0) != 0) {
        s8 value = other[0x77];

        other[0x6F] = value < 0x10 ? 6 : value < 0x18 ? 7 :
                      value < 0x20 ? 8 : 9;
    } else if ((u8)other[0x6F] != 0xFF) {
        other[0x6F] -= 1;
    } else {
        other[0x6F] += 1;
    }
    obj = (char *)D_8020AD64;
    if (*(s16 *)(obj + 0x30) == 0) {
        obj[0x25] |= 0x20;
    } else {
        if (!(D_8020FED4 != 0 && (obj[0x4A] & 2) != 0)) {
            if (func_800E06B8() == 1 || func_800EE5F4() == 1 ||
                func_800DFBE8() == 1) {
                return;
            }
        }
        if (func_800DF81C() == 1) {
            return;
        }
        obj = (char *)D_8020AD64;
        if (!(D_8020FED4 != 0 && (obj[0x4A] & 2) != 0)) {
            if (func_800E696C() == 1 || func_800E04EC() == 1 ||
                func_800E0354() == 1 || func_800E043C() == 1) {
                return;
            }
        } else {
            func_800EC630();
            D_8020AE00 = 0;
            D_8020AE04 = 0;
        }
    }
    obj = (char *)D_8020AD64;
    *(s16 *)(obj + 0x8A) = *(s16 *)(obj + 4);
    *(s32 *)(obj + 0x94) =
        (s32)*(f32 *)((char *)D_8020AD5C + 0x28);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DF4B0.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */




int func_800DF81C(void) {
    short v;
    int a0;
    int temp;
    int a2;
    if (D_8020AD60->unkA3 & 0x40) {
        return 0;
    }
    if (D_8020FED4 == 0) {
        v = D_8020AD64->unk4;
        if (v != 0x145 && v != 0x5D && v != 0x5E && v != 0x5F && (D_8020AD60->unk42 & 4) && D_8020AD5C->unk16C >= 0x79) {
            if ((double)func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170) < D_80136418) {
                func_800ED978_func_800DF81C(0x145);
            }
            return 1;
        }
        if ((v == 0x145 || v == 0x5D || v == 0x5E) && !((*((s16*)&(D_8020AD60->unk44))) & 4)) {
            func_800ED978_func_800DF81C(0x5F);
            return 1;
        }
        a0 = D_8020AD60->unk42;
        if (a0 & 0x400) {
            goto block_35;
        }
        if (a0 & 8) {
            goto block_50;
        }
    }
    temp = D_8020AD60->unk40;
    a0 = temp & 1;
    a2 = temp & 2;
    if ((a0 != 0 && (D_8020AD64->unk26 & 0x80)) || (a2 != 0 && !(D_8020AD64->unk26 & 0x80))) {
        goto block_34;
    }
    if ((a0 != 0 && !(D_8020AD64->unk26 & 0x80)) || (a2 != 0 && (D_8020AD64->unk26 & 0x80))) {
        goto block_49;
    }
    if (func_800F286C(0x24, D_8020AD60, a2, &D_8020AD64) != 1) {
        if (!(D_8020AD64->unk26 & 0x80)) {
            if (((u8 *)&D_8020AD60->unk42)[0] & 0x40) {
                goto block_34;
            }
            goto block_41;
        }
        if (((u8 *)&D_8020AD60->unk42)[0] & 0x80) {
block_34:
            v = D_8020AD64->unk4;
block_35:
            if (v != 0x5E) {
                if (v == 0x145) {
                    return 0;
                }
                if (D_8020FED4 != 0) {
                    D_8020AD64->unk4A |= 2;
                }
                D_8020AD60->unk53 = 0;
                func_800ED978_func_800DF81C(0x11);
                return 1;
            }
            goto block_41;
        }
        goto block_41;
    }
block_41:
    if (func_800F286C(0x25) == 1) {
        return 0;
    }
    if (!(D_8020AD64->unk26 & 0x80)) {
        if (((u8 *)&D_8020AD60->unk42)[0] & 0x80) {
            goto block_49;
        }
        return 0;
    }
    if (!(((u8 *)&D_8020AD60->unk42)[0] & 0x40)) {
        return 0;
    }
block_49:
    v = D_8020AD64->unk4;
block_50:
    if (v == 0x12) {
        return 0;
    }
    if (v == 0x145) {
        return 0;
    }
    func_800ED978_func_800DF81C(0x12);
    return 1;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int func_800DFB4C(int arg0) {
    double x;
    D_8020AD64->unk3F = D_8020AD64->unk3F & 0xF8;
    D_8020AD64->unk3F = D_8020AD64->unk3F | 4;
    x = func_800F5500_func_800DFB4C(D_8020AD5C->unk28, D_8020AD5C->unk170);
    D_8020AD64->unk3F = D_8020AD64->unk3F & 0xFB;
    if (D_80136420 < x) {
        return 0;
    }
    func_800ED978_func_800DFB4C(arg0);
    return 1;
}

/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800DFBE8, 1900B. Prototype s32(void) in
 * prototypes.h. P = D_8020AD5C, R = D_8020AD60,
 * Q = D_8020AD64, S = D_8020AD68 (header struct
 * pointers, cast to char*). Byte tables D_8013105C/
 * D_80131074 are absent from globals.h, local externs.
 * ROM f64 constants D_80136428/30/38 are 45.0,
 * D_80136440 is 135.0. Returns 1 when a move fires.
 * When D_8020FED4 != 0: only s16 Q+0x14 in {0x10, 0x12,
 * 0x17} with the facing-appropriate byte R+0x44 bit
 * (0x40 when byte Q+0x26 & 0x80, else 0x80) proceeds;
 * mode is then D_8013105C[s32 P+4] when byte R+0x43 &
 * 0x80 (returning 0 unless it is 0xFF), overwritten by
 * D_80131074[s32 P+4] when byte R+0x42 & 2 (likewise
 * 0xFF returns 0); other cases return 0.
 * When D_8020FED4 == 0 and byte Q+0x3F lacks bit 4:
 * gates return 0 unless (s32 Q+0x164 != 0 with s16
 * Q+0x14 in {0x10, 0x17}, or s32 Q+0x164 == 0 with byte
 * R+0x45 & 0x40), func_800D6020() == 0 and s16 R+0x42
 * & 0x280. Then six immediate-fire checks return 1:
 * (s32 P+4 in {0, 5} or 0xFF, func_800F286C(0x33) != 1,
 * byte R+0x43 & 0x80, func_800DFB4C(0x108) == 1) as two
 * separate checks; (0xFF, func_800F286C(0x1B) != 1,
 * byte R+0x42 & 2, func_800DFB4C(0xB2) == 1); (0xFF,
 * 0x1B, byte R+0x43 & 0x80, 0xA3); (6, 0x1B, 0x80,
 * 0x99); (7, 0x1B, 0x80, 0x10A). Else dir = byte R+0x44
 * & 0xF0, XORed with 0xC0 when byte Q+0x26 lacks 0x80:
 * dir 0x40 gives mode byte R+0x43 & 0x80 ? 0 : 1; dir
 * 0x60 with byte R+0x42 & 2 gives mode 2; dir 0x80 with
 * byte R+0x43 & 0x80 gives mode 3; otherwise return 0.
 * A chosen mode is stored as byte Q+0x3F = (byte Q+0x3F
 * & 0xF8) | 4 | mode. With byte Q+0x3F bit 4 set (on
 * entry or just stored): mode = byte Q+0x3F & 3, byte
 * b = (*(char **)(S + 0xE4))[mode], angle =
 * func_800F5500(f32 P+0x28, f32 P+0x170), byte Q+0x3F
 * &= 0xFB; return 0 when b == 0xFF or the angle test
 * fails (modes 0-2 require angle <= 45.0, mode 3
 * requires angle >= 135.0); else func_800ED978(b),
 * byte Q+0x4D = 2, byte Q+0x52 = 0, return 1.
 * Fields by offset.
 */

extern u8 D_8013105C[];
extern u8 D_80131074[];

#ifdef NON_MATCHING
s32 func_800DFBE8(void) {
    char *p = (char *)D_8020AD5C;
    char *r = (char *)D_8020AD60;
    char *q = (char *)D_8020AD64;
    char *s = (char *)D_8020AD68;
    s32 mode;
    s32 dir;
    u8 b;
    f32 angle;

    if (D_8020FED4 != 0) {
        if (!((*(s16 *)(q + 0x14) == 0x10 ||
               *(s16 *)(q + 0x14) == 0x12 ||
               *(s16 *)(q + 0x14) == 0x17) &&
              ((q[0x26] & 0x80) ? (r[0x44] & 0x40)
                                : (r[0x44] & 0x80)))) {
            return 0;
        }
        mode = 0;
        dir = 0;
        if (r[0x43] & 0x80) {
            mode = D_8013105C[*(s32 *)(p + 4)];
            if (mode != 0xFF) {
                dir = 1;
            }
        }
        if (r[0x42] & 2) {
            mode = D_80131074[*(s32 *)(p + 4)];
            if (mode != 0xFF) {
                dir = 1;
            }
        }
        if (!dir) {
            return 0;
        }
        goto store;
    }
    if (!(q[0x3F] & 4)) {
        if (*(s32 *)(q + 0x164) != 0) {
            if (*(s16 *)(q + 0x14) != 0x17 &&
                *(s16 *)(q + 0x14) != 0x10) {
                return 0;
            }
        } else if (!(r[0x45] & 0x40)) {
            return 0;
        }
        if (func_800D6020() != 0) {
            return 0;
        }
        if (!(*(s16 *)(r + 0x42) & 0x280)) {
            return 0;
        }
        if ((*(s32 *)(p + 4) == 0 || *(s32 *)(p + 4) == 5) &&
            func_800F286C(0x33) != 1 && (r[0x43] & 0x80) &&
            func_800DFB4C(0x108) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 0xFF &&
            func_800F286C(0x33) != 1 && (r[0x43] & 0x80) &&
            func_800DFB4C(0x108) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 0xFF &&
            func_800F286C(0x1B) != 1 && (r[0x42] & 2) &&
            func_800DFB4C(0xB2) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 0xFF &&
            func_800F286C(0x1B) != 1 && (r[0x43] & 0x80) &&
            func_800DFB4C(0xA3) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 6 && func_800F286C(0x1B) != 1 &&
            (r[0x43] & 0x80) && func_800DFB4C(0x99) == 1) {
            return 1;
        }
        if (*(s32 *)(p + 4) == 7 && func_800F286C(0x1B) != 1 &&
            (r[0x43] & 0x80) && func_800DFB4C(0x10A) == 1) {
            return 1;
        }
        dir = r[0x44] & 0xF0;
        if (!(q[0x26] & 0x80)) {
            dir ^= 0xC0;
        }
        if (dir == 0x40) {
            mode = (r[0x43] & 0x80) ? 0 : 1;
        } else if (dir == 0x60 && (r[0x42] & 2)) {
            mode = 2;
        } else if (dir == 0x80 && (r[0x43] & 0x80)) {
            mode = 3;
        } else {
            return 0;
        }
    store:
        q[0x3F] = (char)((q[0x3F] & 0xF8) | 4 | mode);
    }
    mode = q[0x3F] & 3;
    b = (u8)(*(char **)(s + 0xE4))[mode];
    angle = func_800F5500(*(f32 *)(p + 0x28), *(f32 *)(p + 0x170));
    q[0x3F] = (char)(q[0x3F] & 0xFB);
    switch (mode) {
    case 0:
        if (b == 0xFF || 45.0 < (f64)angle) {
            return 0;
        }
        func_800ED978(b);
        break;
    case 1:
        if (b == 0xFF || 45.0 < (f64)angle) {
            return 0;
        }
        func_800ED978(b);
        break;
    case 2:
        if (b == 0xFF || 45.0 < (f64)angle) {
            return 0;
        }
        func_800ED978(b);
        break;
    default:
        if (b == 0xFF || (f64)angle < 135.0) {
            return 0;
        }
        func_800ED978(b);
        break;
    }
    q[0x4D] = 2;
    q[0x52] = 0;
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800DFBE8.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




int func_800E0354(void) {
    int id;
    if ((D_8020AD64->unk178) == 0) return 0;
    if (!((*((u8*)((char*)(D_8020AD60)+0x43))) & 0x20)) return 0;
    id = 0x57;
    if (func_800D6020_func_800E0354() != 0) return 0;
    if (D_8020FED4 == 0) {
        if (func_800F286C(0x17) != 1) {
            id = 0x54;
        }
    }
    if (id == 0x57 && (D_8020AD64->unk154) != 0) return 0;
    func_800ED978_func_800E0354(id);
    (D_8020AD64->unk10) = (*((u16*)((char*)(&D_8020ADC8)+0x2)));
    (*((u16*)((char*)(&D_8020ADC8)+0x2))) = 0;
    return 1;
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800E043C(void) {
    int x;
    int a;
    x = D_8020AD60->unk44;
    if (!(x & 0x10)) {
        return 0;
    }
    if (!(D_8020AD64->unk26 & 0x80)) {
        if (x & 0xC0) {
            if (!(x & 0x80)) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    } else {
        if (x & 0xC0) {
            if (x & 0x80) {
                goto L11;
            }
            a = 0xC;
        } else {
            goto L10;
        }
    }
    goto Lend;
L10:
    a = 0xA;
    goto Lend;
L11:
    a = 0xB;
Lend:
    D_8020AD64->unk458 = 0;
    D_8020AD5C->unk100 = 0.0f;
    func_800ED978_func_800E043C(a);
    return 1;
}

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800E04EC(void) {
    short a;
    short v;
    if (!(D_8020AD60->unk44 & 0x20)) {
        D_8020AD60->unk5D = 0;
        return 0;
    }
    D_8020AD60->unk5D++;
    if (D_8020AD60->unk5D <= 0) return 0;
    a = D_8020AD64->unk4;
    if (a != 0x1E && a != 0xAA) {
    v = D_8020AD64->unk14;
    if (v == 0x17 || v == 0x10) {
        if (a >= 0x120 && a < 0x124) {
            if (D_8020AD60->unk45 & 0x40) {
                func_800ED978_func_800E04EC(0xAA);
                D_8020AD64->unk4D = 4;
            } else {
                func_800ED978_func_800E04EC(3);
                D_8020AD64->unk4D = 0;
            }
        } else {
            func_800ED978_func_800E04EC(0xAA);
            D_8020AD64->unk4D = 4;
        }
    } else if (v != 0x16) {
        func_800ED978_func_800E04EC(3);
        if (D_8020AD5C->unk4 == 0xFF || D_8020AD5C->unk4 == 3 || D_8020AD5C->unk4 == 7) {
            D_8020AD60->unk27 = 1;
            D_8020AD64->unk194 = D_8020AD5C->unk1B8;
            D_8020AD64->unk198 = D_8020AD5C->unk1BC;
            D_8020AD64->unk19C = D_8020AD5C->unk1C0;
            D_8020AD5C->unk1B8 = D_8020AD5C->unk1BC = D_8020AD5C->unk1C0 = 0.0f;
        }
    }
    }
    return 1;
}

/* NON_MATCHING candidate (wave205 w2) -- NOT matched. Piece: src/f436B0.c.
 * func_800E06B8, 1904B. No prototype in prototypes.h;
 * definition s32(void) per its callers. P = D_8020AD5C,
 * R = D_8020AD60, Q = D_8020AD64, S = D_8020AD68,
 * B = D_8020AD74 (header struct pointers, cast to
 * char*). ROM f64 constants D_80136448/D_80136450 are
 * 45.0. Returns 0 unless s32 Q+0x180 != 0 and s32
 * Q+0x150 == 0. Two flags (flagB, flagA) start clear.
 * When D_8020FED4 == 0: s32 P+4 == 8 returns 0. For
 * s32 P+4 in {3, 0xFF, 5, 6, 7, 0x14}: flagB is set
 * when s32 P+4 == 3 and s16 R+0x42 & 0x100; else when
 * (s16 R+0x42 & 0x280) == 0x200, func_800F286C(0x18)
 * == 1 returns 0 and otherwise control passes to the
 * func_800EEE94 checks below; else byte R+0x43 & 0x80
 * is required (also required for other s32 P+4).
 * func_800F286C(0x15) != 1 sets flagA and passes to
 * the common tail; == 1 with s32 P+4 in {3, 0xFF, 5,
 * 7, 0x14} returns 0, and with s32 P+4 == 6 requires
 * func_800F286C(0x18) != 1, s16 B+4 in [0x39, 0x44),
 * [0x47, 0x4A), [0x4C, 0x4E) or {0x51, 0x52, 0x56}, and
 * func_800F5500(f32 P+0x28, f32 P+0x170) <= 45.0, then
 * fires func_800F54F8(), func_800ED978(0xB3), s32
 * Q+0x150 = 0x96, return 1 when flagB is clear and
 * (u32)s32 P+0x16C < 0xB4. The func_800EEE94 checks
 * (also reached directly above) require
 * func_800F286C(0x18) != 1 and, for s32 P+4 in {0xFF,
 * 7}, fire s32 Q+0x150 = 0x96, return 1 when any of
 * func_800EEE94(s32 S+0x7C/+0x80/+0x84) == 1.
 * When D_8020FED4 != 0, s16 R+0x42 & 0x100 is required.
 * Common tail: s16 B+4 in the ranges above or {0x13D,
 * 0x13E} and angle <= 45.0 are required; for s32 P+4 in
 * {0xB, 0xE, 0x10} with byte R+0x44 & 0x20, return 1
 * when any of func_800F0890(s32 S+0x94/+0x8C/+0x90)
 * == 1. Then, each firing func_800F54F8() and s32
 * Q+0x150 = 0x96 and returning 1: (a) D_8020FED4 != 0
 * or both flags clear with (u32)s32 P+0x16C < 0xB4:
 * func_800ED978(D_8020FED4 != 0 ? 0x71 : 0x7A);
 * (b) flagA clear, s32 P+4 == 8, (u32)s32 P+0x16C <
 * 0x1F4: func_800ED978(0x97); (c) flagA set, flagB
 * clear, (u32)s32 P+0x16C < 0x1F4: func_800ED978(0x97)
 * when s32 P+4 == 8, else func_800ED978(D_8020FED4
 * != 0 ? 0x71 : 0x78) with byte Q+0x29 |= 0x80 and
 * s32 P+0x104 |= 0x40000; (d) both flags set and
 * s32 P+4 == 7: func_800ED978(0xB3) with the byte/
 * s32 P+0x104 updates; (e) both flags set and
 * (u32)s32 P+0x16C < 0x1F4: func_800ED978(0x93) with
 * the updates. Otherwise return 0. Fields by offset.
 */

#ifdef NON_MATCHING
#define E06B8_STATE_OK(v)                                              \
    (((v) >= 0x39 && (v) < 0x44) || ((v) >= 0x47 && (v) < 0x4A) ||    \
     ((v) >= 0x4C && (v) < 0x4E) || (v) == 0x51 || (v) == 0x52 ||     \
     (v) == 0x56)

s32 func_800E06B8(void) {
    char *p = (char *)D_8020AD5C;
    char *r = (char *)D_8020AD60;
    char *q = (char *)D_8020AD64;
    char *s = (char *)D_8020AD68;
    char *b = (char *)D_8020AD74;
    s32 flagA = 0;
    s32 flagB = 0;
    s32 id;

    if (*(s32 *)(q + 0x180) == 0 || *(s32 *)(q + 0x150) != 0) {
        return 0;
    }
    if (D_8020FED4 == 0) {
        id = *(s32 *)(p + 4);
        if (id == 8) {
            return 0;
        }
        if (id == 3 || id == 0xFF || id == 5 || id == 6 ||
            id == 7 || id == 0x14) {
            if (id == 3 && (*(s16 *)(r + 0x42) & 0x100)) {
                flagB = 1;
                goto check15;
            }
            if ((*(s16 *)(r + 0x42) & 0x280) == 0x200) {
                if (func_800F286C(0x18) == 1) {
                    return 0;
                }
                goto eee94;
            }
        }
        if (!(r[0x43] & 0x80)) {
            return 0;
        }
    check15:
        if (func_800F286C(0x15) != 1) {
            flagA = 1;
            goto tail;
        }
        id = *(s32 *)(p + 4);
        if (id == 3 || id == 0xFF || id == 5 || id == 7 ||
            id == 0x14) {
            return 0;
        }
        if (id == 6) {
            if (func_800F286C(0x18) == 1) {
                return 0;
            }
            if (!E06B8_STATE_OK(*(s16 *)(b + 4))) {
                return 0;
            }
            if (45.0 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                          *(f32 *)(p + 0x170))) {
                return 0;
            }
            if (flagB == 0 &&
                (u32) * (s32 *)(p + 0x16C) < 0xB4) {
                func_800F54F8();
                func_800ED978(0xB3);
                *(s32 *)(q + 0x150) = 0x96;
                return 1;
            }
        }
    eee94:
        if (func_800F286C(0x18) == 1) {
            return 0;
        }
        if (*(s32 *)(p + 4) == 0xFF || *(s32 *)(p + 4) == 7) {
            if (func_800EEE94(*(s32 *)(s + 0x7C)) == 1) {
                *(s32 *)(q + 0x150) = 0x96;
                return 1;
            }
            if (func_800EEE94(*(s32 *)(s + 0x80)) == 1) {
                *(s32 *)(q + 0x150) = 0x96;
                return 1;
            }
            if (func_800EEE94(*(s32 *)(s + 0x84)) == 1) {
                *(s32 *)(q + 0x150) = 0x96;
                return 1;
            }
        }
    } else if (!(*(s16 *)(r + 0x42) & 0x100)) {
        return 0;
    }
tail:
    if (!E06B8_STATE_OK(*(s16 *)(b + 4)) &&
        *(s16 *)(b + 4) != 0x13D && *(s16 *)(b + 4) != 0x13E) {
        return 0;
    }
    if (45.0 < (f64)func_800F5500(*(f32 *)(p + 0x28),
                                  *(f32 *)(p + 0x170))) {
        return 0;
    }
    id = *(s32 *)(p + 4);
    if ((id == 0xB || id == 0xE || id == 0x10) &&
        (r[0x44] & 0x20)) {
        if (func_800F0890(*(s32 *)(s + 0x94)) == 1) {
            return 1;
        }
        if (func_800F0890(*(s32 *)(s + 0x8C)) == 1) {
            return 1;
        }
        if (func_800F0890(*(s32 *)(s + 0x90)) == 1) {
            return 1;
        }
    }
    if (D_8020FED4 != 0 ||
        (flagA == 0 && flagB == 0 &&
         (u32) * (s32 *)(p + 0x16C) < 0xB4)) {
        func_800F54F8();
        if (D_8020FED4 != 0) {
            func_800ED978(0x71);
        } else {
            func_800ED978(0x7A);
        }
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    if (flagA == 0 && *(s32 *)(p + 4) == 8 &&
        (u32) * (s32 *)(p + 0x16C) < 0x1F4) {
        func_800F54F8();
        func_800ED978(0x97);
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    if (flagA != 0 && flagB == 0 &&
        (u32) * (s32 *)(p + 0x16C) < 0x1F4) {
        func_800F54F8();
        if (*(s32 *)(p + 4) == 8) {
            func_800ED978(0x97);
        } else {
            if (D_8020FED4 != 0) {
                func_800ED978(0x71);
            } else {
                func_800ED978(0x78);
            }
            q[0x29] = (char)(q[0x29] | 0x80);
            *(s32 *)(p + 0x104) |= 0x40000;
        }
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    if (flagA != 0 && flagB != 0 && *(s32 *)(p + 4) == 7) {
        func_800F54F8();
        func_800ED978(0xB3);
        q[0x29] = (char)(q[0x29] | 0x80);
        *(s32 *)(p + 0x104) |= 0x40000;
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    if (flagA != 0 && flagB != 0 &&
        (u32) * (s32 *)(p + 0x16C) < 0x1F4) {
        func_800F54F8();
        func_800ED978(0x93);
        q[0x29] = (char)(q[0x29] | 0x80);
        *(s32 *)(p + 0x104) |= 0x40000;
        *(s32 *)(q + 0x150) = 0x96;
        return 1;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E06B8.s")
#endif

/* NON_MATCHING candidate (wave198 w4) -- NOT matched. Piece: src/f436B0.c.
 * func_800E0E28, 892B. Unspecified void prototype in
 * prototypes.h. D_8020ADxx header struct pointers cast
 * to char*. Applies pending damage byte D_8020AD60+7
 * to s16 D_8020AD64+0x30: below the damage it zeroes
 * and calls func_800D673C(D_8020AD64, D_8020AD5C),
 * else it subtracts; the byte then clears. With
 * state = word D_8020AD5C+4, move = s16
 * D_8020AD64+4 and timer = word D_8020AD5C+0x190,
 * func_800E3234 runs when (state 4, move 0x95), or
 * D_8020FED4 nonzero, move 0x72 and (state 0xC/0x11
 * with timer >= 0x1F, or any other state with timer
 * >= 0x15). A nonzero u16 D_8020AD5C+0x126 calls
 * func_800FCFC4. State/move are re-read and word
 * D_8020AD5C+0x104 gets bit 0x40000 set and 0x80000
 * cleared when any of: state 0xFF/move 0x7A with
 * 3 <= timer < 0x10; state 0x14 with move 0x89 and
 * 0x1C <= timer < 0x25, or move 0x8A and
 * 0 <= timer < 0x28; move 0x72 with D_8020FED4
 * nonzero, or move 0x79 with it zero; state/move
 * 0xC/0x99, 9/0x80, 9/0x97, 0xA/0x7C, 0xA/0x95,
 * 0xE/0x7A, 0x12/0x79, 0x13/0x7C, 0x11/0x79 or
 * 0x11/0x7A. Otherwise 0x40000 clears and 0x80000
 * sets. Finally, byte D_8020AD60+0x24 bit 0 set
 * clears the bit and calls func_800ED978(0x5F);
 * clear, func_800E11A4 runs and, unless it returns 1,
 * s16 D_8020AD64+4 is 0xBE with 8 <= timer < 0x17
 * and byte D_8020AD60+0x42 bit 0x20 or byte +0x43
 * bit 0x40 set calls func_800ED978(0xBF).
 */

#ifdef NON_MATCHING
void func_800E0E28(void) {
    char *self = (char *)D_8020AD5C;
    char *other = (char *)D_8020AD64;
    s32 state;
    s32 move;
    s32 timer;
    s32 hit;

    if (*(s16 *)(other + 0x30) < (u8)((char *)D_8020AD60)[7]) {
        *(s16 *)(other + 0x30) = 0;
        func_800D673C((Struct_800D673CA *)D_8020AD64,
                      (Struct_800D673CB *)D_8020AD5C);
    } else {
        *(s16 *)(other + 0x30) -= (u8)((char *)D_8020AD60)[7];
    }
    ((char *)D_8020AD60)[7] = 0;
    state = *(s32 *)(self + 4);
    move = *(s16 *)(other + 4);
    timer = *(s32 *)(self + 0x190);
    if ((state == 4 && move == 0x95) ||
        (D_8020FED4 != 0 && move == 0x72 &&
         (((state == 0xC || state == 0x11) && timer >= 0x1F) ||
          (state != 0xC && state != 0x11 && timer >= 0x15)))) {
        func_800E3234();
    }
    if (*(u16 *)(self + 0x126) != 0) {
        func_800FCFC4();
    }
    state = *(s32 *)(self + 4);
    move = *(s16 *)(other + 4);
    timer = *(s32 *)(self + 0x190);
    hit = (state == 0xFF && move == 0x7A && timer >= 3 &&
           timer < 0x10) ||
          (state == 0x14 && move == 0x89 && timer >= 0x1C &&
           timer < 0x25) ||
          (state == 0x14 && move == 0x8A && timer >= 0 &&
           timer < 0x28) ||
          (D_8020FED4 != 0 ? move == 0x72 : move == 0x79) ||
          (state == 0xC && move == 0x99) ||
          (state == 9 && move == 0x80) ||
          (state == 9 && move == 0x97) ||
          (state == 0xA && move == 0x7C) ||
          (state == 0xA && move == 0x95) ||
          (state == 0xE && move == 0x7A) ||
          (state == 0x12 && move == 0x79) ||
          (state == 0x13 && move == 0x7C) ||
          (state == 0x11 && move == 0x79) ||
          (state == 0x11 && move == 0x7A);
    if (hit) {
        *(s32 *)(self + 0x104) |= 0x40000;
        *(s32 *)(self + 0x104) &= ~0x80000;
    } else {
        *(s32 *)(self + 0x104) &= ~0x40000;
        *(s32 *)(self + 0x104) |= 0x80000;
    }
    if (((u8)((char *)D_8020AD60)[0x24] & 1) != 0) {
        ((char *)D_8020AD60)[0x24] &= 0xFE;
        func_800ED978(0x5F);
        return;
    }
    if (func_800E11A4() == 1) {
        return;
    }
    if (*(s16 *)(other + 4) != 0xBE) {
        return;
    }
    timer = *(s32 *)(self + 0x190);
    if (timer < 8 || timer >= 0x17) {
        return;
    }
    if (((u8)((char *)D_8020AD60)[0x42] & 0x20) == 0 &&
        ((u8)((char *)D_8020AD60)[0x43] & 0x40) == 0) {
        return;
    }
    func_800ED978(0xBF);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E0E28.s")
#endif

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f436B0.c.
 * Prototype s32 func_800E11A4(void) in prototypes.h;
 * func_800E06B8 has no prototype there, local extern;
 * D_8020AD5C/AD60/AD64/AD68 header struct pointers cast
 * to char*. Returns 0 at once when D_8020C050 is nonzero.
 * State 0x60 with word D_8020AD5C+0x190 >= 10, and states
 * 0x11/0x12 with that word >= 9, skip to the tail test on
 * s16 D_8020AD5C+0x188. Otherwise flag = u16 at word
 * D_8020AD68+0x148 + state*2, bit 4: when word +0x190
 * plus 8 (flag set) or 6 (clear) reaches word +0x18C, sets
 * bit 0 of byte D_8020AD64+0x15C around a func_800EE5F4
 * call, returning 1 if it returns 1. Then returns 0 when
 * word +0x190 plus a threshold (flag: D_8020FEF0 ? 6 : 4;
 * clear: D_8020FEF0 ? 4 : 2) is below word +0x18C, or when
 * byte D_8020AD60+0x45 has bit 0x40. Tail: returns 0 when
 * (s16 +0x188 & 0x7FFF) is 0x43 or 0x49, or when
 * (s16 +0x188 & 0x3FFF) is not 0, 4 or 5; otherwise
 * returns 1 if any of func_800E06B8, func_800EE5F4,
 * func_800DFBE8, func_800DF81C, func_800E0354 returns 1,
 * else 0.
 */

#ifdef NON_MATCHING
extern s32 func_800E06B8(void);

s32 func_800E11A4(void) {
    char *obj = (char *)D_8020AD5C;
    s32 state;
    s32 flag;
    s32 value;

    if (D_8020C050 != 0) {
        return 0;
    }
    state = *(s16 *)((char *)D_8020AD64 + 4);
    if (!((state == 0x60 && *(s32 *)(obj + 0x190) >= 10) ||
          ((state == 0x11 || state == 0x12) &&
           *(s32 *)(obj + 0x190) >= 9))) {
        char *entry = *(char **)((char *)D_8020AD68 + 0x148) +
                      state * 2;
        s32 threshold;

        flag = *(u16 *)entry & 4;
        if (flag != 0) {
            if (*(s32 *)(obj + 0x190) + 8 >=
                *(s32 *)(obj + 0x18C)) {
                ((char *)D_8020AD64)[0x15C] |= 1;
                if (func_800EE5F4() == 1) {
                    ((char *)D_8020AD64)[0x15C] &= 0xFE;
                    return 1;
                }
                ((char *)D_8020AD64)[0x15C] &= 0xFE;
                flag = *(u16 *)entry & 4;
            }
        } else if (*(s32 *)(obj + 0x190) + 6 >=
                   *(s32 *)(obj + 0x18C)) {
            ((char *)D_8020AD64)[0x15C] |= 1;
            if (func_800EE5F4() == 1) {
                ((char *)D_8020AD64)[0x15C] &= 0xFE;
                return 1;
            }
            ((char *)D_8020AD64)[0x15C] &= 0xFE;
            flag = *(u16 *)entry & 4;
        }
        threshold = flag != 0 ? (D_8020FEF0 != 0 ? 6 : 4)
                              : (D_8020FEF0 != 0 ? 4 : 2);
        if (*(s32 *)(obj + 0x190) + threshold <
            *(s32 *)(obj + 0x18C)) {
            return 0;
        }
        if (((char *)D_8020AD60)[0x45] & 0x40) {
            return 0;
        }
    }
    value = *(s16 *)(obj + 0x188);
    if ((value & 0x7FFF) == 0x43 || (value & 0x7FFF) == 0x49) {
        return 0;
    }
    value &= 0x3FFF;
    if (value != 0 && value != 4 && value != 5) {
        return 0;
    }
    if (func_800E06B8() == 1 || func_800EE5F4() == 1 ||
        func_800DFBE8() == 1 || func_800DF81C() == 1 ||
        func_800E0354() == 1) {
        return 1;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f436B0/func_800E11A4.s")
#endif
