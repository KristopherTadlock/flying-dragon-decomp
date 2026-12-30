/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f1050.c.
 * gameLzDecompress (func_800967CC, renames.json).
 * Prototype s32 gameLzDecompress(s32, s32, s32) in
 * prototypes.h; D_8013FD78 (the 0x800-byte DMA staging
 * buffer) is absent from globals.h, local extern.
 * Streams the compressed chunk at ROM offset arg0 in
 * 0x800-byte gameRomDmaRead refills (a short final
 * refill takes the remaining arg2 bytes; arg0 advances
 * 0x800 per refill regardless). arg2 == 0, or running
 * out during the 4-byte little-endian decompressed
 * size or the first flag byte, returns 0. The output
 * is arg1 when nonzero, else gameMalloc(size); size 0
 * returns it at once. Flag bits are consumed MSB
 * first: a clear bit copies one literal byte; a set
 * bit reads a back-reference -- byte b with bit 0x80
 * clear copies 2 bytes from out-b-1, with it set a
 * second byte gives offset ((b<<8)|b2)&0xFFF and
 * length ((b&0x7F)>>4)+1 copied from out-offset-1.
 * Copies stop at the decompressed size. The REFILL/
 * GETBYTE macros fold the asm's refill-on-exhaustion
 * (checked explicitly only in the header, hence the
 * arg2 < 6 early return) into the call sites;
 * mid-stream exhaustion refills unconditionally in
 * the asm too.
 */

#ifdef NON_MATCHING
extern u8 D_8013FD78[];

#define REFILL()                                                       \
    do {                                                               \
        if ((u32)remaining < 0x800) {                                  \
            chunk = remaining;                                         \
        } else {                                                       \
            chunk = 0x800;                                             \
            remaining -= 0x800;                                        \
        }                                                              \
        gameRomDmaRead(src, (s32)D_8013FD78, chunk);                   \
        src += 0x800;                                                  \
        ptr = D_8013FD78;                                              \
    } while (0)
#define GETBYTE(var)                                                   \
    do {                                                               \
        (var) = *ptr++;                                                \
        if (--chunk == 0) {                                            \
            REFILL();                                                  \
        }                                                              \
    } while (0)

s32 gameLzDecompress(s32 arg0, s32 arg1, s32 arg2) {
    s32 src = arg0;
    s32 remaining = arg2;
    s32 chunk;
    u8 *ptr;
    s32 size = 0;
    s32 dst;
    u8 *out;
    s32 produced = 0;
    s32 flag;
    s32 mask;
    s32 byte;
    s32 i;

    if (arg2 < 6) {
        return 0;
    }
    REFILL();
    for (i = 0; i < 4; i++) {
        size |= *ptr++ << (i * 8);
        chunk--;
    }
    dst = arg1 != 0 ? arg1 : (s32)gameMalloc(size);
    flag = *ptr++;
    chunk--;
    if (size == 0) {
        return dst;
    }
    out = (u8 *)dst;
    mask = 0x80;
    while ((u32)produced < (u32)size) {
        if ((flag & mask) == 0) {
            GETBYTE(byte);
            out[produced++] = byte;
        } else {
            s32 offset;
            s32 length;

            GETBYTE(byte);
            if ((byte & 0x80) == 0) {
                offset = byte;
                length = 2;
            } else {
                s32 byte2;

                GETBYTE(byte2);
                offset = ((byte << 8) | byte2) & 0xFFF;
                length = ((byte & 0x7F) >> 4) + 1;
            }
            while (length-- > 0 && (u32)produced < (u32)size) {
                out[produced] = out[produced - offset - 1];
                produced++;
            }
        }
        mask = (mask >> 1) & 0xFF;
        if (mask == 0) {
            GETBYTE(flag);
            mask = 0x80;
        }
    }
    return dst;
}
#undef GETBYTE
#undef REFILL
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f1050/gameLzDecompress.s")
#endif
