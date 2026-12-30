/* NON_MATCHING candidate (wave201 w2) -- NOT matched. Piece: src/f1A710.c.
 * func_800B1184, 1192B. Prototype in prototypes.h matches.
 * D_8012A090/D_80208FA0 absent from globals.h and
 * func_800B162C/func_800C6FCC absent from prototypes.h,
 * local externs. Model-entry interpreter (see
 * include/model_chunks.h): arg0 fields by offset, time at
 * +0x190, previous time +0x194, countdown +0x198 (on a
 * time change it decrements; reaching 0 clears flag
 * 0x04000000 at +0x104), entry cursor +0x10C, archive
 * base +0x108. Words are consumed until 0xFFFFFFFF or a
 * word whose time field is still in the future (that
 * word is not consumed: +0x10C is only stored back after
 * a processed word). Top-bit words: 0x40000000 set with
 * 0x20000000/0x10000000/0x08000000 set dispatches to
 * func_800B162C(arg0, word, (word>>24)&7) when the type
 * is 4/7 or time >= (word>>16)&0xFF; without 0x08000000
 * it stores s16 (word>>16)&0xFFF/+0x148, s16 word/+0x14A
 * and next-word+archive/+0x14C; without 0x10000000 it
 * stores the same shape at +0x134/+0x136/+0x138 when
 * s32 +0x13C < 2 (next word skipped either way). With
 * 0x20000000 clear and 0x10000000 set, (word&0xC000)>>14
 * selects s16 pairs at +0x130/+0x132, +0x150/+0x152
 * (low masked 0x3FFF) or +0x154/+0x156 (low 0x7FFF);
 * 3 stores nothing. With 0x10000000 clear it unpacks
 * s16 fields +0x124..+0x12E from the word. With
 * 0x40000000 clear: 0x9....... stores
 * ((word>>16)&0xFFF)/10 at +0x158 and (word&0xFFFF)/10
 * at +0x15C (unsigned); otherwise low = word&0xFFFF --
 * if low&0x8000 and time >= low&0x7FFF, id =
 * (word>>16)&0x3FFF either sets flag 0x100000 (id
 * 0x3FFF) or calls func_800C6FCC(arg0, (s16)id, entry)
 * with D_80208FA0 forced to 1 and restored, skipping
 * 0x10 entry bytes; if !(low&0x8000) and time >= low it
 * plays sound (word>>16)&0xFFF when that is < 0xFF0,
 * D_80208FA0 != 1 and D_8012A090 != 0, and toggles the
 * byte at +0x2AC when the id is 0xFF0. Top-bit-clear
 * words with time >= word&0x7FFF set +0x198 = 1 and
 * finish: 0x40000000 set ORs flags 0x0A000000 and
 * stores next-word+archive at +0x110; clear stores
 * (word>>16)&0x3FFF at +0x11C, ORs flags 0x04200000,
 * ORs 0x08000000 into the D_801224C0 record's +0x104
 * and +0x3DC,
 * stores next-word+archive at +0x110 and the following
 * word/10 (unsigned) at +0x120, sets byte +0x2C5 = 1
 * and flag 0x01000000 when word&0x8000. Finally
 * func_800B2120(arg0), func_800B223C(arg0) and flag
 * 0x4000 is cleared.
 */

#ifdef NON_MATCHING
extern s32 D_8012A090;
extern s32 D_80208FA0;
extern void *func_800B162C(Struct_801224C0 *, void *, s32);
extern void func_800C6FCC(Struct_801224C0 *, s16, void *);

void func_800B1184(Struct_801224C0 *arg0) {
    char *a = (char *)arg0;
    s32 time = *(s32 *)(a + 0x190);
    char *entry;

    if (time != *(s32 *)(a + 0x194)) {
        *(s32 *)(a + 0x194) = time;
        if (*(s32 *)(a + 0x198) != 0) {
            *(s32 *)(a + 0x198) -= 1;
            if (*(s32 *)(a + 0x198) == 0) {
                *(s32 *)(a + 0x104) &= ~0x04000000;
            }
        }
    }
    entry = *(char **)(a + 0x10C);
    if (entry != NULL) {
        for (;;) {
            u32 word = *(u32 *)entry;

            entry += 4;
            if (word == 0xFFFFFFFF) {
                break;
            }
            if (word & 0x80000000) {
                if (word & 0x40000000) {
                    if (word & 0x20000000) {
                        if (word & 0x10000000) {
                            if (word & 0x08000000) {
                                s32 type = (word >> 0x18) & 7;

                                if (type != 4 && type != 7 &&
                                    time < (s32)((word >> 0x10) & 0xFF)) {
                                    break;
                                }
                                entry = func_800B162C(arg0, entry - 4, type);
                            } else {
                                *(s16 *)(a + 0x148) = (word >> 0x10) & 0xFFF;
                                *(s16 *)(a + 0x14A) = word;
                                *(s32 *)(a + 0x14C) =
                                    *(s32 *)entry + *(s32 *)(a + 0x108);
                                entry += 4;
                            }
                        } else {
                            if (*(s32 *)(a + 0x13C) < 2) {
                                *(s16 *)(a + 0x134) = (word >> 0x10) & 0xFFF;
                                *(s16 *)(a + 0x136) = word;
                                *(s32 *)(a + 0x138) =
                                    *(s32 *)entry + *(s32 *)(a + 0x108);
                            }
                            entry += 4;
                        }
                    } else if (word & 0x10000000) {
                        switch ((word & 0xC000) >> 0xE) {
                        case 0:
                            *(s16 *)(a + 0x130) = (word >> 0x10) & 0xFFF;
                            *(s16 *)(a + 0x132) = word;
                            break;
                        case 1:
                            *(s16 *)(a + 0x150) = (word >> 0x10) & 0xFFF;
                            *(s16 *)(a + 0x152) = word & 0x3FFF;
                            break;
                        case 2:
                            *(s16 *)(a + 0x154) = (word >> 0x10) & 0xFFF;
                            *(s16 *)(a + 0x156) = word & 0x7FFF;
                            break;
                        }
                    } else {
                        *(s16 *)(a + 0x124) = (word >> 8) & 7;
                        *(s16 *)(a + 0x126) = (word >> 0x18) & 0xF;
                        *(s16 *)(a + 0x128) = (word >> 0x14) & 0xF;
                        *(s16 *)(a + 0x12A) = (word >> 0x10) & 0xF;
                        *(s16 *)(a + 0x12C) = word & 0xFF;
                        *(s16 *)(a + 0x12E) = (word >> 0xB) & 0x1F;
                    }
                } else if ((word & 0xF0000000) == 0x90000000) {
                    *(s32 *)(a + 0x158) = ((word >> 0x10) & 0xFFF) / 10U;
                    *(s32 *)(a + 0x15C) = (word & 0xFFFF) / 10U;
                } else if (word & 0x8000) {
                    s32 id;

                    if (time < (s32)(word & 0x7FFF)) {
                        break;
                    }
                    id = (word >> 0x10) & 0x3FFF;
                    if (id == 0x3FFF) {
                        *(s32 *)(a + 0x104) |= 0x100000;
                    } else {
                        s32 saved = D_80208FA0;

                        D_80208FA0 = 1;
                        func_800C6FCC(arg0, (s16)id, entry);
                        D_80208FA0 = saved;
                        entry += 0x10;
                    }
                } else {
                    s32 id = (word >> 0x10) & 0xFFF;

                    if (time < (s32)(word & 0xFFFF)) {
                        break;
                    }
                    if (D_80208FA0 != 1 && id < 0xFF0 && D_8012A090 != 0) {
                        gamePlaySound(id);
                    }
                    if (id == 0xFF0) {
                        a[0x2AC] ^= 1;
                    }
                }
                *(char **)(a + 0x10C) = entry;
                continue;
            }
            if (time < (s32)(word & 0x7FFF)) {
                break;
            }
            *(s32 *)(a + 0x198) = 1;
            if (word & 0x40000000) {
                *(s32 *)(a + 0x104) |= 0x0A000000;
                *(s32 *)(a + 0x110) = *(s32 *)entry + *(s32 *)(a + 0x108);
                entry += 4;
            } else {
                char *other = (char *)D_801224C0;

                *(s32 *)(a + 0x11C) = (word >> 0x10) & 0x3FFF;
                *(s32 *)(a + 0x104) |= 0x04200000;
                *(s32 *)(other + 0x104) |= 0x08000000;
                *(s32 *)(other + 0x3DC) |= 0x08000000;
                *(s32 *)(a + 0x110) = *(s32 *)entry + *(s32 *)(a + 0x108);
                *(s32 *)(a + 0x120) = *(u32 *)(entry + 4) / 10U;
                entry += 8;
                a[0x2C5] = 1;
                if (word & 0x8000) {
                    *(s32 *)(a + 0x104) |= 0x01000000;
                }
            }
            *(char **)(a + 0x10C) = entry;
            break;
        }
    }
    func_800B2120(arg0);
    func_800B223C(arg0);
    *(s32 *)(a + 0x104) &= ~0x4000;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1A710/func_800B1184.s")
#endif
