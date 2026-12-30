/* NON_MATCHING candidate (wave194 w4) -- NOT matched. Piece: src/fBCB0.c.
 * Best known diff: none recorded.
 * No prototype in prototypes.h. gameStopRumbleMotors is prototyped
 * void there but its return value is used here, so it is
 * called through a cast. gamePakRecords/D_80181DF8/D_80181E00
 * header structs cast to char*; D_80129580 header u8[];
 * D_8013F974 absent from globals.h, local extern.
 * Saves D_8020C038, calls gameRequestControllerQuery(0), and takes the
 * record count as 2 when gameStopRumbleMotors() & 3 == 3, else 1.
 * For each 0x14-byte record at gamePakRecords, sets D_8020C038 to
 * the index and, while the record's first word is 4 or 10,
 * runs func_80098E70(1), func_800AEC04(index * 100 + 102 or
 * + 104, 0, 0) and gameResetScreenFadeAndRumble, then gameRequestControllerQuery(index +
 * 1); for type 10, when func_800AEC04 returns 1 it copies
 * 0x20 bytes from D_80129580 to D_80181E00, stores the index
 * at D_80181DF8 and calls gameSubmitPakRequest(10, &D_80181DF8),
 * else it calls func_800AEC04(10, 0, 0) again. Restores
 * D_8020C038; unless gamePakRecords u16+4 == 1, runs
 * func_80098E70(1) and func_800AEC04(1, 0, 0), waits with
 * gameWaitFrames(1) until that u16 is 1 and D_8013F974 has
 * bit 0x1000 or 0x8000 set, then calls gameResetScreenFadeAndRumble and
 * func_800AF3EC.
 */

#ifdef NON_MATCHING
extern s32 D_8013F974;

void func_800A1F08(void) {
    s32 saved = D_8020C038;
    s32 result;
    s32 count;
    s32 i;
    char *rec;

    gameRequestControllerQuery(0);
    result = ((s32 (*)(void))gameStopRumbleMotors)();
    count = (result & 3) == 3 ? 2 : 1;
    rec = (char *)&gamePakRecords;
    for (i = 0; i < count; i++) {
        D_8020C038 = i;
        while (*(s32 *)rec == 4 || *(s32 *)rec == 10) {
            if (*(s32 *)rec == 4) {
                func_80098E70(1);
                func_800AEC04(i * 100 + 102, 0, 0);
                gameResetScreenFadeAndRumble();
            } else {
                s32 j;

                func_80098E70(1);
                if (func_800AEC04(i * 100 + 104, 0, 0) == 1) {
                    *(s32 *)&D_80181DF8 = i;
                    for (j = 0; j < 0x20; j++) {
                        ((char *)&D_80181E00)[j] = D_80129580[j];
                    }
                    gameSubmitPakRequest(10, (char *)&D_80181DF8);
                } else {
                    func_800AEC04(10, 0, 0);
                }
                gameResetScreenFadeAndRumble();
            }
            gameRequestControllerQuery(i + 1);
        }
        rec += 0x14;
    }
    D_8020C038 = saved;
    if (*(u16 *)((char *)&gamePakRecords + 4) == 1) {
        return;
    }
    func_80098E70(1);
    func_800AEC04(1, 0, 0);
    for (;;) {
        gameWaitFrames(1);
        if (*(u16 *)((char *)&gamePakRecords + 4) == 1 &&
            (D_8013F974 & 0x9000) != 0) {
            break;
        }
    }
    gameResetScreenFadeAndRumble();
    func_800AF3EC();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/fBCB0/func_800A1F08.s")
#endif
