#include "common.h"

/* NON_MATCHING candidate (wave192 w4) -- NOT matched. Piece: src/f2B0E0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h; definition void(s32).
 * Renames checked: gameRand is the renamed callee; no
 * renamed global used. D_8020C0CC and func_800A7708
 * absent from headers, local externs; header struct/
 * array globals cast at use sites, interior globals
 * D_8020FFDC/D_8020FFE8 (state+0x15C/+0x168) used
 * as-is, none redeclared. Prototype conflict flagged:
 * func_800C0258 header is void(void) but the asm sets
 * a0 to the second pick; called with header arity.
 * Saves state +0x15C/+0x160/+0x168/+0x16C/+0x174/+0x178/
 * +0x54, zeroes D_8020AD40/D_8020AD48 pairs and several
 * globals, sets B780+0x174/+0x5D0=0x1F. arg==0: state
 * +0x54=0, picks two distinct rand&7 values into
 * +0x15C/+0x168. Else +0x54=1, picks rand&0xF values
 * <10 excluding 6/8, stores pick+9 to +0x15C and the
 * second pick+9 to +0x168 (second raw pick compared
 * against state+0x15C, as in the asm). Then +0x178=1,
 * +0x174=second, +0x16C/+0x160=0, calls C0258/C027C,
 * D_8020C274=3, D_8020C104=1 around A7708/ACA94, restores
 * the saved fields, gameUpdateStateChecksum(state).
 */

#ifdef NON_MATCHING
/* Piece f2B0E0 includes only common.h (no globals/prototypes
 * headers yet), so the header globals/callees used below are
 * declared locally here; types match include/globals.h and
 * include/prototypes.h. Remove if the piece adopts headers. */
extern char D_8020FE80[];
extern s32 D_8020AD40;
extern s32 D_8020AD48[];
extern char D_8020B780[];
extern s32 D_8020C060;
extern s32 D_8020C064;
extern s32 D_8020C0CC;
extern s32 D_8020C104;
extern s32 D_8020C274;
extern s32 D_8020C278;
extern s32 D_8020FFDC;
extern s32 D_8020FFE8;
s32 gameRand(void);
void gameUpdateStateChecksum();
void func_800A7708();
void func_800A985C(void);
void func_800ACA94(void);
void func_800C0258(void);
void func_800C027C(void);
void func_800F9E58(void);

void func_800C04E0(s32 arg) {
    char *state = (char *)&D_8020FE80;
    s32 saved15C;
    s32 saved160;
    s32 saved168;
    s32 saved16C;
    s32 saved174;
    s32 saved178;
    s32 saved54;
    s32 pick;

    func_800F9E58();
    saved15C = *(s32 *)(state + 0x15C);
    saved160 = *(s32 *)(state + 0x160);
    saved168 = *(s32 *)(state + 0x168);
    saved16C = *(s32 *)(state + 0x16C);
    saved174 = *(s32 *)(state + 0x174);
    saved178 = *(s32 *)(state + 0x178);
    saved54 = *(s32 *)(state + 0x54);
    D_8020AD40 = 0;
    *(s32 *)((char *)&D_8020AD40 + 4) = 0;
    D_8020AD48[0] = 0;
    D_8020AD48[1] = 0;
    func_800A985C();
    *(s32 *)((char *)D_8020B780 + 0x5D0) = 0x1F;
    *(s32 *)((char *)D_8020B780 + 0x174) = 0x1F;
    D_8020C278 = 0;
    D_8020C0CC = 0;
    D_8020C060 = 0;
    D_8020C064 = 0;
    if (arg == 0) {
        *(s32 *)(state + 0x54) = 0;
        do {
            pick = gameRand() & 7;
        } while (pick >= 8);
        D_8020FFDC = pick;
        do {
            pick = gameRand() & 7;
        } while (pick >= 8 || pick == *(s32 *)(state + 0x15C));
        D_8020FFE8 = pick;
    } else {
        *(s32 *)(state + 0x54) = 1;
        do {
            pick = gameRand() & 0xF;
        } while (pick >= 0xA || pick == 6 || pick == 8);
        D_8020FFDC = pick + 9;
        do {
            pick = gameRand() & 0xF;
        } while (pick >= 0xA || pick == 6 || pick == 8 ||
                 pick == *(s32 *)(state + 0x15C));
        pick += 9;
        *(s32 *)(state + 0x168) = pick;
    }
    *(s32 *)(state + 0x178) = 1;
    *(s32 *)(state + 0x174) = pick;
    *(s32 *)(state + 0x16C) = 0;
    *(s32 *)(state + 0x160) = 0;
    func_800C0258();
    func_800C027C();
    D_8020C274 = 3;
    D_8020C104 = 1;
    func_800A7708();
    func_800ACA94();
    D_8020C104 = 0;
    *(s32 *)(state + 0x15C) = saved15C;
    *(s32 *)(state + 0x160) = saved160;
    *(s32 *)(state + 0x168) = saved168;
    *(s32 *)(state + 0x16C) = saved16C;
    *(s32 *)(state + 0x174) = saved174;
    *(s32 *)(state + 0x178) = saved178;
    *(s32 *)(state + 0x54) = saved54;
    gameUpdateStateChecksum((s32)state);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f2B0E0/func_800C04E0.s")
#endif
