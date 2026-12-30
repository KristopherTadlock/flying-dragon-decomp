#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_80114074_func_80113FC0();
void __osEnqueueThread_func_80114074(void*, void*);
void* __osPopThread_func_80114074(void*);

/* NON_MATCHING candidate (wave202 w2) -- NOT matched. Piece: src/f7E640.c.
 * func_80113A40, 1408B. No prototype in prototypes.h;
 * definition s32(void). __osGlobalIntMask is in
 * globals.h (asm name D_801342A0). 64DD/Leo interrupt
 * handler: ctrl = D_8020FE64, req = ctrl + 0x14, sub =
 * req + u16 ctrl+0x1A * 0x24 + 0x18, err = s32 sub+0.
 * Registers are PI status 0xA4600010, LEO_CMD
 * 0xA5000508, LEO_BM_CTL 0xA5000510 (volatile). PI
 * status bit 0: __osGlobalIntMask &= ~0x800, err =
 * 0x1D, func_80114074(), return 1. Else wait for PI
 * status bits 0-1 to clear and read cmd = LEO_CMD.
 * cmd & 0x02000000: wait again, LEO_BM_CTL = s32 req+
 * 0x10 | 0x01000000, err = 0, return 0. s32 req+0 == 2
 * returns 1. cmd & 0x08000000: wait, re-read LEO_CMD,
 * err = 0x16, func_80114074(), PI status = 2,
 * __osGlobalIntMask |= 0x100401, return 1. State 1:
 * cmd & 0x40000000 advances ptr sub+4 by s32 sub+0xC,
 * s32 req+8++, DMA(ctrl, 1, 0x05000400, sub+4, sub+0xC);
 * else u16 req+4 * 0x55 == s32 req+8 + 1 finishes (PI
 * status = 2, mask |= 0x100401, err = 0,
 * func_80114074()), otherwise err = 0x18 and
 * func_80113FC0(). Other nonzero states: err = 4,
 * func_80113FC0(). State 0: u16 req+4 == 3 needs s32
 * sub+0x10 + 0x11 >= s32 req+8 (else err = 0,
 * func_80113FC0()) and cmd & 0x40000000 (else err =
 * 0x17, func_80113FC0()); other modes advance ptr sub+4
 * by sub+0xC first. When LEO_BM_CTL has bits 0x200000
 * and 0x400000, or bit 0x02000000: n = s32 sub+0x10;
 * n >= 4 (unsigned) needs u16 req+4 == 3 and s32 req+8
 * >= 0x53 (else err = 0x17, func_80113FC0()), smaller n
 * records s32 sub+0x14+n*4 = s32 req+8 + 1; either way
 * sub+0x10 = n + 1. cmd & 0x10000000: s32 req+8 != 0x57
 * sets err = 0x18 and calls func_80113FC0(); then u16
 * req+4 == 2 and u16 req+6 == 0 sets req+6 = 1, s32
 * req+8 = -1, s32 req+0x40 -= s32 req+0x48, err =
 * 0x16, else PI status = 2, mask |= 0x100401, s32 req+0
 * = 2, err = 0; DMA(ctrl, 0, 0x05000000, ptr sub+8,
 * sub+0xC * 4), return 1. The restart case s32 req+8 ==
 * -1, u16 req+4 == 2, u16 req+6 == 1: when s32 req+0x28
 * == 0 and the four s32 words at ptr req+0x20 are not
 * all zero, s32 req+0x18 = 0x17, func_80113FC0(),
 * return 1; else s32 req+0x18 = 0, func_80114074().
 * Finally s32 req+8++; cmd & 0x40000000 with the new
 * count >= 0x55 is err = 0x18/func_80113FC0(), below it
 * DMA(ctrl, 0, 0x05000400, sub+4, sub+0xC) and err = 0;
 * without the bit, count < 0x55 is err = 0x18/
 * func_80113FC0(). Returns 1 except the cmd-bit-25
 * path above.
 */

#ifdef NON_MATCHING
s32 func_80113A40(void) {
    volatile u32 *piStatus = (volatile u32 *)0xA4600010;
    volatile u32 *leoCmd = (volatile u32 *)0xA5000508;
    volatile u32 *leoBmCtl = (volatile u32 *)0xA5000510;
    char *ctrl = (char *)D_8020FE64;
    char *req = ctrl + 0x14;
    char *sub = req + *(u16 *)(ctrl + 0x1A) * 0x24 + 0x18;
    u32 cmd;
    s32 state;

    if (*piStatus & 1) {
        __osGlobalIntMask &= ~0x800;
        *(s32 *)sub = 0x1D;
        func_80114074();
        return 1;
    }
    while (*piStatus & 3) {
    }
    cmd = *leoCmd;
    if (cmd & 0x02000000) {
        while (*piStatus & 3) {
        }
        *leoBmCtl = *(s32 *)(req + 0x10) | 0x01000000;
        *(s32 *)sub = 0;
        return 0;
    }
    state = *(s32 *)req;
    if (state == 2) {
        return 1;
    }
    if (cmd & 0x08000000) {
        while (*piStatus & 3) {
        }
        (void)*leoCmd;
        *(s32 *)sub = 0x16;
        func_80114074();
        *piStatus = 2;
        __osGlobalIntMask |= 0x100401;
        return 1;
    }
    if (state == 1) {
        if (!(cmd & 0x40000000)) {
            if (*(u16 *)(req + 4) * 0x55 == *(s32 *)(req + 8) + 1) {
                goto state1Done;
            }
            *(s32 *)sub = 0x18;
            func_80113FC0();
            return 1;
        state1Done:
            *piStatus = 2;
            __osGlobalIntMask |= 0x100401;
            *(s32 *)sub = 0;
            func_80114074();
            return 1;
        }
        *(char **)(sub + 4) += *(s32 *)(sub + 0xC);
        *(s32 *)(req + 8) += 1;
        osEPiRawStartDma((Struct_D_801342D0 *)ctrl, 1,
                         0x05000400, *(void **)(sub + 4),
                         *(s32 *)(sub + 0xC));
        return 1;
    }
    if (state != 0) {
        goto badState;
    }
    if (*(u16 *)(req + 4) == 3) {
        if (*(s32 *)(sub + 0x10) + 0x11 < *(s32 *)(req + 8)) {
            *(s32 *)sub = 0;
            func_80113FC0();
            return 1;
        }
        if (!(cmd & 0x40000000)) {
            *(s32 *)sub = 0x17;
            func_80113FC0();
            return 1;
        }
        goto bmCheck;
    }
    *(char **)(sub + 4) += *(s32 *)(sub + 0xC);
bmCheck:
    if (((*leoBmCtl & 0x200000) && (*leoBmCtl & 0x400000)) ||
        (*leoBmCtl & 0x02000000)) {
        s32 n = *(s32 *)(sub + 0x10);

        if ((u32)n >= 4) {
            if (!(*(u16 *)(req + 4) == 3 &&
                  *(s32 *)(req + 8) >= 0x53)) {
                *(s32 *)sub = 0x17;
                func_80113FC0();
                return 1;
            }
        } else {
            *(s32 *)(sub + 0x14 + n * 4) = *(s32 *)(req + 8) + 1;
        }
        *(s32 *)(sub + 0x10) = n + 1;
    }
    if (cmd & 0x10000000) {
        if (*(s32 *)(req + 8) != 0x57) {
            *(s32 *)sub = 0x18;
            func_80113FC0();
        }
        if (*(u16 *)(req + 4) == 2 && *(u16 *)(req + 6) == 0) {
            *(u16 *)(req + 6) = 1;
            *(s32 *)(req + 8) = -1;
            *(s32 *)(req + 0x40) -= *(s32 *)(req + 0x48);
            *(s32 *)sub = 0x16;
        } else {
            *piStatus = 2;
            __osGlobalIntMask |= 0x100401;
            *(s32 *)req = 2;
            *(s32 *)sub = 0;
        }
        osEPiRawStartDma((Struct_D_801342D0 *)ctrl, 0, 0x05000000,
                         *(void **)(sub + 8), *(s32 *)(sub + 0xC) * 4);
        return 1;
    }
    if (*(s32 *)(req + 8) == -1 && *(u16 *)(req + 4) == 2 &&
        *(u16 *)(req + 6) == 1) {
        if (*(s32 *)(req + 0x28) == 0) {
            s32 *vec = *(s32 **)(req + 0x20);

            if ((vec[0] | vec[1] | vec[2] | vec[3]) != 0) {
                *(s32 *)(req + 0x18) = 0x17;
                func_80113FC0();
                return 1;
            }
        }
        *(s32 *)(req + 0x18) = 0;
        func_80114074();
    }
    *(s32 *)(req + 8) += 1;
    if (cmd & 0x40000000) {
        if (*(s32 *)(req + 8) >= 0x55) {
            *(s32 *)sub = 0x18;
            func_80113FC0();
            return 1;
        }
        osEPiRawStartDma((Struct_D_801342D0 *)ctrl, 0, 0x05000400,
                         *(void **)(sub + 4), *(s32 *)(sub + 0xC));
        *(s32 *)sub = 0;
        return 1;
    }
    if (*(s32 *)(req + 8) < 0x55) {
        *(s32 *)sub = 0x18;
        func_80113FC0();
    }
    return 1;
badState:
    *(s32 *)sub = 4;
    func_80113FC0();
    return 1;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7E640/func_80113A40.s")
#endif

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_80113FC0(void) {
    Struct_D_8020FE64 *temp_a0;
    s32 st;
    temp_a0 = (Struct_D_8020FE64 *)((char *)D_8020FE64 + 0x14);
    while ((st = (*(volatile u32 *)0xA4600010 & 3)) != 0) {
    }
    *(volatile u32 *)0xA5000510 = temp_a0->unk10 | 0x10000000;
    while ((st = (*(volatile u32 *)0xA4600010 & 3)) != 0) {
    }
    *(volatile u32 *)0xA5000510 = temp_a0->unk10;
    func_80114074_func_80113FC0(temp_a0, (volatile u32 *)0xA5000510);
    *(volatile u32 *)0xA4600010 = 2;
    __osGlobalIntMask |= 0x100401;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_80114074(void) {
    Struct_D_8020D590 *s = D_8020D590;
    if (s != 0 && s->unk8 < s->unk10) {
        int idx = (s->unkC + s->unk8) % s->unk10;
        s->unk14[idx] = D_8020D594;
        s->unk8++;
        if (*s->unk0 != 0) {
            int r = __osPopThread_func_80114074(s);
            __osEnqueueThread_func_80114074(&__osRunQueue, r);
        }
    }
}
