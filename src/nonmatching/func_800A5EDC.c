/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f107BC.c.
 * Unspecified s32 prototype in prototypes.h; asm
 * return is leftover state, clean C returns 0. Switches on
 * D_80129298 (jtbl_80134BB8: 0/1, 2/3, 4 and >=5 return).
 * Modes 0/1 with D_8016B4DC == 1 fall into the mode 2/3
 * body. Otherwise builds 20 thresholds
 * (mode ? 0x140 : 0x118) - D_8016B4D4 + i*0x50 and loops
 * i = 0..: desc[0] = mode, desc[1] = i, func_800CDCD0
 * fills the 8-s16 descriptor; desc[0] == 0x8000 ends it
 * (flagged: D_8016B4D4 += 8; unflagged: D_8016B4D4 = 0,
 * D_8016B4DC = 1, gamePlaySound(0xCA), func_800A3F98,
 * D_802082BC = D_802082A4 = 1); desc[0] below the
 * threshold is raised to it and flags the loop; each
 * entry is queued with gameQueueSpriteDraw(D_8016B4D8,
 * desc[0..7], 0x400, 0x400). Mode 2/3 (and the fall-in):
 * D_8016B4D4 += 0x14, wrapping to 0 at 0x168, then the
 * same descriptor loop with desc[1] offset by
 * (s32)(sinf((i*0x28 + D_8016B4D4) * pi / 180.0) * 8.0)
 * in modes 0/1 only, ending plainly at desc[0] == 0x8000.
 * The pi/180.0 doubles are D_80134BD8/D_80134BD0.
 */

#ifdef NON_MATCHING
s32 func_800A5EDC(void) {
    s16 desc[8];
    s32 mode = D_80129298;
    s32 i;

    if (mode < 0 || mode >= 4) {
        return 0;
    }
    if (mode < 2 && D_8016B4DC != 1) {
        s32 threshold[20];
        s32 flagged = 0;

        for (i = 0; i < 20; i++) {
            threshold[i] =
                (mode == 0 ? 0x118 : 0x140) - D_8016B4D4 + i * 0x50;
        }
        for (i = 0;; i++) {
            desc[0] = D_80129298;
            desc[1] = i;
            func_800CDCD0((u16 *)desc);
            if ((u16)desc[0] == 0x8000) {
                break;
            }
            if (desc[0] < threshold[i]) {
                desc[0] = threshold[i];
                flagged = 1;
            }
            gameQueueSpriteDraw((char *)D_8016B4D8, desc[0], desc[1],
                                desc[2], desc[3], desc[4], desc[5],
                                desc[6], desc[7], 0x400, 0x400);
        }
        if (flagged) {
            D_8016B4D4 += 8;
        } else {
            D_8016B4D4 = 0;
            D_8016B4DC = 1;
            gamePlaySound(0xCA);
            func_800A3F98();
            D_802082BC = 1;
            D_802082A4 = 1;
        }
        return 0;
    }
    D_8016B4D4 += 0x14;
    if (D_8016B4D4 >= 0x168) {
        D_8016B4D4 = 0;
    }
    for (i = 0;; i++) {
        s32 offset = 0;

        if (D_80129298 == 0 || D_80129298 == 1) {
            offset = (s32)(sinf((f32)((f64)(i * 0x28 + D_8016B4D4) *
                                      3.141592653597933 / 180.0)) *
                           8.0f);
        }
        desc[0] = D_80129298;
        desc[1] = i;
        func_800CDCD0((u16 *)desc);
        if ((u16)desc[0] == 0x8000) {
            return 0;
        }
        desc[1] += offset;
        gameQueueSpriteDraw((char *)D_8016B4D8, desc[0], desc[1],
                            desc[2], desc[3], desc[4], desc[5],
                            desc[6], desc[7], 0x400, 0x400);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f107BC/func_800A5EDC.s")
#endif
