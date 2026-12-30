#include "common.h"

/* NON_MATCHING candidate (wave193 w4) -- NOT matched. Piece: src/f792F0.c.
 * Best known diff: none recorded.
 * __osPfsWriteRam (renames.json), 588B;
 * s32 __osPfsWriteRam(s32, s32, u16, char*, s32) matches
 * prototypes.h. Piece includes only common.h, so globals/
 * callees are local externs with header types; osRecvMesg
 * header is (Struct_D_80129F40*, s32*, s32) and
 * __osContExchange (void*, void*) -- both cast/flagged,
 * the asm passes plain integers.
 * Writes one 32-byte Controller Pak block: rejects
 * addresses 1..6 unless mode == 1 (returns 0). Under
 * osSiGetAccess, builds the SI command in D_8020FDB0 at
 * slot cmd + channel (rebuilding the 0xFF 0x23 0x01 0x03
 * header, 0xFF 0xFE trailer and cmd+0x3C = 1 unless
 * D_8020E920/D_80134400 already cache this channel),
 * fills address bytes (address >> 3, address CRC |
 * address << 5), copies the block, DMAs it out, reads
 * the status back, and returns 0 when the returned data
 * CRC matches, 1 on status error bits, or the
 * __osContExchange result; result 4 retries, up to four
 * attempts total.
 */

#ifdef NON_MATCHING
extern s32 D_80134400;
extern u8 D_8020E920;
extern char D_8020FDB0[];
extern void osSiGetAccess(void);
extern s32 osSiRelAccess(void);
extern s32 __osContAddressCrc(s32);
extern s32 __osContDataCrc(u8 *);
extern s32 __osContExchange(void *, void *);
extern s32 __osSiRawStartDma(s32, void *);
extern void bcopy(void *, void *, s32);
extern s32 osRecvMesg(s32, void *, s32);

s32 __osPfsWriteRam(s32 queue, s32 channel, u16 address,
                    char *buffer, s32 mode) {
    char *cmd = D_8020FDB0;
    s32 retries = 2;
    s32 result;
    s32 i;

    if (mode != 1 && address >= 1 && address < 7) {
        return 0;
    }
    osSiGetAccess();
    do {
        char *slot = cmd + channel;
        s32 crc;

        if (!(D_8020E920 == 3 && channel == D_80134400)) {
            D_8020E920 = 3;
            D_80134400 = channel;
            for (i = 0; i < channel; i++) {
                cmd[i] = 0;
            }
            *(s32 *)(cmd + 0x3C) = 1;
            slot[0] = 0xFF;
            slot[1] = 0x23;
            slot[2] = 1;
            slot[3] = 3;
            slot[0x26] = 0xFF;
            slot[0x27] = 0xFE;
        }
        slot[4] = address >> 3;
        slot[5] = __osContAddressCrc(address) | (address << 5);
        bcopy(buffer, slot + 6, 0x20);
        __osSiRawStartDma(1, cmd);
        crc = __osContDataCrc((u8 *)buffer) & 0xFF;
        osRecvMesg(queue, NULL, 1);
        __osSiRawStartDma(0, cmd);
        osRecvMesg(queue, NULL, 1);
        if ((slot[2] & 0xC0) != 0) {
            result = 1;
        } else if (((u8 *)slot)[0x26] == crc) {
            result = 0;
        } else {
            result = __osContExchange((void *)queue,
                                      (void *)channel);
            if (result == 0) {
                result = 4;
            }
        }
    } while (result == 4 && retries-- >= 0);
    osSiRelAccess();
    return result;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f792F0/__osPfsWriteRam.s")
#endif
