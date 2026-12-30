/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/ov0_F0520.c.
 * func_8036AE5C, 288B, overlay0. Prototype s32() in
 * prototypes.h; definition void(u16*,s32) from the asm.
 * Globals absent from shared headers, local externs.
 *
 * Expands the zero-terminated u16 code stream at
 * D_80373A40 into the output buffer D_80375D90. Code
 * 0xFF00 becomes arg1 + 0xB5. Code 0xFF01 first copies a
 * prefix of the six u16s at arg0: trailing 0xFFFA entries
 * are dropped (scanning arg0[5] down to arg0[1]), the
 * remaining count + 1 entries are copied, then 0xFF01
 * itself is emitted. Any other code is copied verbatim.
 * The asm unrolls the prefix copy by four; the plain loop
 * is equivalent. Nothing is written when the stream is
 * empty. */
extern u16 D_80373A40[];
extern u16 D_80375D90[];
#ifdef NON_MATCHING
void func_8036AE5C(u16 *arg0, s32 arg1) {
    u16 *src = D_80373A40;
    u16 *dst = D_80375D90;
    u16 code;
    if (src[0] == 0) {
        return;
    }
    do {
        code = *src++;
        if (code == 0xFF00) {
            *dst++ = arg1 + 0xB5;
        } else if (code == 0xFF01) {
            s32 count = 5;
            s32 i;
            while (count != 0 && arg0[count] == 0xFFFA) {
                count -= 1;
            }
            for (i = 0; i < count + 1; i++) {
                *dst++ = arg0[i];
            }
            *dst++ = code;
        } else {
            *dst++ = code;
        }
    } while (*src != 0);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F0520/func_8036AE5C.s")
#endif
