/* NON_MATCHING candidate (wave203 w2) -- NOT matched. Piece: src/f3019C.c.
 * func_800C559C, 1488B. Prototype void(s32, s32) in
 * prototypes.h matches; table D_8012DB44, globals
 * D_802092F8/D_802092FC/D_80209300/D_80209304/D_80209308,
 * descriptor D_80208290 and callee func_800C5CC8 absent from
 * shared headers, local externs. Sets D_802092F8 =
 * D_8012DB44[arg0], D_802092FC = D_8012DB44[arg1], D_80209300
 * = 5/10/15 for D_8020917C < 4 / < 7 / otherwise (jump table
 * jtbl_80135B64), D_80209304 = 2, D_80209308 = 1, plays
 * sound 0xB8 and draws text 0xC06C. Adds D_80209300 to the
 * u16 at D_8020FE80 + 2*D_8020C038 + 0x11EC, capped at
 * 0x270F. When byte D_8020AF4B + 764*(D_8020C038^1) has bit
 * 0x40, func_800C5CC8 fills four 0x14-byte records; each with
 * word0 != 0xFF, word2 != 0 and word3 < 10 sets D_802092F8 =
 * word1, D_80209300 = word2, D_80209304 = 2, D_80209308 = 1,
 * plays 0xB9, draws 0xC06E when word1 == 0xFF else 0xC06D,
 * and when word3 != word4 sets D_80209300 = word4, plays
 * 0xBD and draws 0xC06F when word4 < 10 else 0xC070 (all
 * draws gameDrawTextOrTiles(&D_80208290, 4, 20, text, 0, 10,
 * 0)). Then for i in {0,1}: s6 = byte D_8020FE80 +
 * 66*D_8020C038 + 6*arg0 + 0x3F90 + i; skips 0xFF; calls
 * func_800CB6A0(u16 at D_8020FE80 + 1800*D_8020C038 +
 * 18*s6 + 0x424E, out) and skips unless out[0] == 2; gate
 * byte D_8020C262..D_8020C265 selected by (D_8020C038, i)
 * must be nonzero. Clears that entry (s16 +0x424E = 0xFF,
 * +0x425E = +0x4250 = 0) and bytes at D_8020FE80 +
 * 88*D_8020C038 + 8*arg0: i == 0 sets +0x40EE/+0x40F0/
 * +0x40F2/+0x40F4 = 0xFF, i == 1 sets +0x419E/+0x41A0/
 * +0x41A2/+0x41A4/+0x41A6 = 0xFF; calls
 * func_800C5B6C(D_8020C038, s6). Ends with
 * gameUpdateStateChecksum(D_8020FE80).
 */

#ifdef NON_MATCHING
extern s32 D_8012DB44[];
extern s32 D_802092F8;
extern s32 D_802092FC;
extern s32 D_80209300;
extern s32 D_80209304;
extern s32 D_80209308;
extern s32 D_80208290[];
extern void func_800C5CC8(void *);

#define C559C_DRAW(text)                                                \
    gameDrawTextOrTiles((s32)D_80208290, 4, 20, (text), 0, 10, 0)
#define C559C_TAIL(gate, i_is_1)                                        \
    do {                                                                \
        if ((gate) != 0) {                                              \
            char *entry_ = fe + 1800 * idx + 18 * s6;                   \
            char *base_ = fe + 88 * idx + 8 * arg0;                     \
            *(s16 *)(entry_ + 0x424E) = 0xFF;                           \
            *(s16 *)(entry_ + 0x425E) = 0;                              \
            *(s16 *)(entry_ + 0x4250) = 0;                              \
            if (i_is_1) {                                               \
                base_[0x419E] = 0xFF;                                   \
                base_[0x41A2] = 0xFF;                                   \
                base_[0x41A4] = 0xFF;                                   \
                base_[0x41A6] = 0xFF;                                   \
                base_[0x41A0] = 0xFF;                                   \
            } else {                                                    \
                base_[0x40F0] = 0xFF;                                   \
                base_[0x40F2] = 0xFF;                                   \
                base_[0x40F4] = 0xFF;                                   \
                base_[0x40EE] = 0xFF;                                   \
            }                                                           \
            func_800C5B6C(idx, s6);                                     \
        }                                                               \
    } while (0)

void func_800C559C(s32 arg0, s32 arg1) {
    char *fe = (char *)&D_8020FE80;
    s32 idx;
    s32 i;
    s32 s6 = 0xFF;

    D_802092F8 = D_8012DB44[arg0];
    D_802092FC = D_8012DB44[arg1];
    D_80209300 = D_8020917C < 4 ? 5 : D_8020917C < 7 ? 10 : 15;
    D_80209304 = 2;
    D_80209308 = 1;
    gamePlaySound(0xB8);
    C559C_DRAW(0xC06C);
    idx = D_8020C038;
    {
        u16 *counter = (u16 *)(fe + 2 * idx + 0x11EC);
        s32 total = *counter + D_80209300;

        *counter = (u16)(total < 0x270F ? total : 0x270F);
    }
    if ((*(u8 *)((char *)&D_8020AF4B + 764 * (idx ^ 1)) & 0x40) != 0) {
        s32 buf[20];
        s32 r;

        func_800C5CC8(buf);
        for (r = 0; r < 4; r++) {
            s32 *rec = buf + 5 * r;

            if (rec[0] == 0xFF || rec[2] == 0 || rec[3] >= 10) {
                continue;
            }
            D_802092F8 = rec[1];
            D_80209300 = rec[2];
            D_80209304 = 2;
            D_80209308 = 1;
            if (rec[1] != 0xFF) {
                gamePlaySound(0xB9);
                C559C_DRAW(0xC06D);
            } else {
                gamePlaySound(0xB9);
                C559C_DRAW(0xC06E);
            }
            if (rec[3] != rec[4]) {
                D_80209300 = rec[4];
                gamePlaySound(0xBD);
                if (rec[4] < 10) {
                    C559C_DRAW(0xC06F);
                } else {
                    C559C_DRAW(0xC070);
                }
            }
        }
    }
    for (i = 0; i < 2; i++) {
        u8 out[16];

        s6 = (u8)fe[66 * idx + 6 * arg0 + 0x3F90 + i];
        if (s6 == 0xFF) {
            continue;
        }
        func_800CB6A0(*(u16 *)(fe + 1800 * idx + 18 * s6 + 0x424E),
                      out);
        if (out[0] != 2) {
            continue;
        }
        idx = D_8020C038;
        if (idx == 0) {
            if (i == 0) {
                C559C_TAIL(D_8020C262, 0);
            } else {
                C559C_TAIL(D_8020C263, 1);
            }
        } else {
            if (i == 0) {
                C559C_TAIL(D_8020C264, 0);
            } else {
                C559C_TAIL(D_8020C265, 1);
            }
        }
    }
    gameUpdateStateChecksum(fe);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C559C.s")
#endif
