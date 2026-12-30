#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_80115424(int *arg0, int arg1, int arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f80024.c.
 * __alFxHandler (__alFxHandler, renames.json; libultra audio,
 * tentative). No prototype in prototypes.h; __alFxProcess/
 * __alFxUpdate/__alFxSend have no prototypes there either,
 * local externs (func_80114E18 is in prototypes.h). Installed
 * as the FX handler: first calls the function pointer at
 * word *(word fx)+4 with (*fx, arg1, arg2, arg3, cmd) to get
 * the Acmd cursor, emits a fixed 6-word header
 * (08000000, (arg2<<1)&0xFFFF, 0C00DA83, 06C006C0,
 * 0C005A82, 080006C0), runs __alFxProcess(fx, word fx+0x18,
 * 0x6C0, arg2, cmd) and emits 02000800/arg2<<1. Then for
 * each of the (u8)fx+0x24 sections (40-byte records at
 * word fx+0x20): inL = word fx+0x18 - record[0]*2 and
 * inR = word fx+0x18 - record[1]*2; bufA/bufB start
 * 0x140/0 and swap (as s16) when inL equals word fx+0x1C,
 * else func_80114E18(fx, inL, bufB, arg2, cmd) runs;
 * __alFxUpdate(fx, record, bufA, arg2, cmd); a nonzero
 * s16 record+8 emits 0C000000|u16 and bufB<<16|bufA&0xFFFF
 * and, when words record+0x24/+0x20 are both zero,
 * __alFxProcess(fx, inR, bufA, arg2, cmd); a nonzero s16
 * record+0xA emits the same with bufA<<16|bufB&0xFFFF and
 * __alFxProcess(fx, inL, bufB, arg2, cmd); a nonzero word
 * record+0x20 goes to __alFxSend(that, bufA, arg2, cmd);
 * a zero word record+0x24 runs __alFxProcess(fx, inR,
 * bufA, arg2, cmd) again; a nonzero s16 record+0xC emits
 * 0C000000|u16 and bufA<<16|0x800. Finally word fx+0x18
 * advances by arg2*2, wrapped back by word fx+0x1C*2 when
 * word fx+0x14 + word fx+0x1C*2 is unsigned-below the
 * advanced value, and 0A000800/6C00000|(arg2<<1)&0xFFFF
 * is emitted; returns the cursor past it.
 */

#ifdef NON_MATCHING
extern s32 *__alFxProcess(void *, s32, s32, s32, s32 *);
extern s32 *__alFxUpdate(void *, void *, s32, s32, s32 *);
extern s32 *__alFxSend(s32, s32, s32, s32 *);

s32 *__alFxHandler(void *fxArg, s32 arg1, s32 arg2, s32 arg3,
                    s32 *cmd) {
    char *fx = (char *)fxArg;
    s32 (*getCmd)(void *, s32, s32, s32, s32 *) =
        *(s32 (**)(void *, s32, s32, s32, s32 *))(*(char **)fx + 4);
    s32 bufA = 0x140;
    s32 bufB = 0;
    s32 i;

    cmd = (s32 *)getCmd(*(void **)fx, arg1, arg2, arg3, cmd);
    cmd[0] = 0x08000000;
    cmd[1] = (arg2 << 1) & 0xFFFF;
    cmd[2] = 0x0C00DA83;
    cmd[3] = 0x06C006C0;
    cmd[4] = 0x0C005A82;
    cmd[5] = 0x080006C0;
    cmd = __alFxProcess(fx, *(s32 *)(fx + 0x18), 0x6C0, arg2,
                        cmd + 6);
    cmd[0] = 0x02000800;
    cmd[1] = arg2 << 1;
    cmd += 2;
    for (i = 0; i < (s32)(u8)fx[0x24]; i = (s16)(i + 1)) {
        char *record = *(char **)(fx + 0x20) + i * 40;
        s32 inL = *(s32 *)(fx + 0x18) - *(s32 *)record * 2;
        s32 inR = *(s32 *)(fx + 0x18) - *(s32 *)(record + 4) * 2;

        if (inL == *(s32 *)(fx + 0x1C)) {
            s32 tmp = bufA;

            bufA = (s16)bufB;
            bufB = (s16)tmp;
        } else {
            cmd = (s32 *)func_80114E18((void *)fx, inL, bufB, arg2,
                                       (void *)cmd);
        }
        cmd = __alFxUpdate(fx, record, bufA, arg2, cmd);
        if (*(s16 *)(record + 8) != 0) {
            cmd[0] = 0x0C000000 | (u16)*(s16 *)(record + 8);
            cmd[1] = (bufB << 16) | (bufA & 0xFFFF);
            cmd += 2;
            if (*(s32 *)(record + 0x24) == 0 &&
                *(s32 *)(record + 0x20) == 0) {
                cmd = __alFxProcess(fx, inR, bufA, arg2, cmd);
            }
        }
        if (*(s16 *)(record + 0xA) != 0) {
            cmd[0] = 0x0C000000 | (u16)*(s16 *)(record + 0xA);
            cmd[1] = (bufA << 16) | (bufB & 0xFFFF);
            cmd += 2;
            cmd = __alFxProcess(fx, inL, bufB, arg2, cmd);
        }
        if (*(s32 *)(record + 0x20) != 0) {
            cmd = __alFxSend(*(s32 *)(record + 0x20), bufA, arg2,
                             cmd);
        }
        if (*(s32 *)(record + 0x24) == 0) {
            cmd = __alFxProcess(fx, inR, bufA, arg2, cmd);
        }
        if (*(s16 *)(record + 0xC) != 0) {
            cmd[0] = 0x0C000000 | (u16)*(s16 *)(record + 0xC);
            cmd[1] = (bufA << 16) | 0x800;
            cmd += 2;
        }
    }
    {
        s32 advanced = *(s32 *)(fx + 0x18) + (arg2 << 1);

        if ((u32)(*(s32 *)(fx + 0x14) + *(s32 *)(fx + 0x1C) * 2) <
            (u32)advanced) {
            *(s32 *)(fx + 0x18) = advanced - *(s32 *)(fx + 0x1C) * 2;
        } else {
            *(s32 *)(fx + 0x18) = advanced;
        }
    }
    cmd[0] = 0x0A000800;
    cmd[1] = 0x06C00000 | ((arg2 << 1) & 0xFFFF);
    return cmd + 2;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f80024/__alFxHandler.s")
#endif
