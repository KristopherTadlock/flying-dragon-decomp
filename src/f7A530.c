#include "types.h"
#include "structs.h"
#include "prototypes.h"
void __alMainBusProcess_func_8010F930(void);
void __alAuxBusProcess_func_8010F930(void);
void __alCopyBytes_func_8010F930(u8*, u8*, s32);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
 
typedef struct C_func_8010F930 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char padC[4];
} C_func_8010F930;
typedef struct B_func_8010F930 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    char pad9[3];
    C_func_8010F930 *unkC;
    C_func_8010F930 *unk10;
} B_func_8010F930;
typedef struct A_func_8010F930 {
    char pad0[4];
    void *unk4;
    char pad8[0x18 - 8];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    B_func_8010F930 *unk28;
    s32 unk2C;
    char pad30[8];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
} A_func_8010F930;



void func_8010F930_func_8010F930(A_func_8010F930 *arg0, s32 arg1, B_func_8010F930 *arg2) {
    switch (arg1) {
    case 5:
        arg0->unk28 = arg2;
        arg0->unk44 = arg2->unk0;
        arg0->unk38 = 0;
        switch (arg2->unk8) {
        case 0: {
            arg0->unk4 = __alAuxBusProcess_func_8010F930;
            arg0->unk28->unk4 = (arg0->unk28->unk4 / 9) * 9;
            arg0->unk2C = (arg0->unk28->unk10->unk0 << 4) * arg0->unk28->unk10->unk4;
            if (arg0->unk28->unkC != 0) {
                arg0->unk1C = arg0->unk28->unkC->unk0;
                arg0->unk20 = arg0->unk28->unkC->unk4;
                arg0->unk24 = arg0->unk28->unkC->unk8;
                __alCopyBytes_func_8010F930((char *)arg0->unk28->unkC + 0xC, arg0->unk18, 0x20);
            } else {
                arg0->unk24 = 0;
                arg0->unk20 = 0;
                arg0->unk1C = 0;
            }
        }
        break;
        case 1: {
            arg0->unk4 = __alMainBusProcess_func_8010F930;
            if (arg0->unk28->unkC != 0) {
                arg0->unk1C = arg0->unk28->unkC->unk0;
                arg0->unk20 = arg0->unk28->unkC->unk4;
                arg0->unk24 = arg0->unk28->unkC->unk8;
            } else {
                arg0->unk24 = 0;
                arg0->unk20 = 0;
                arg0->unk1C = 0;
            }
        }
        break;
        }
        break;
    case 4:
        arg0->unk3C = 0;
        arg0->unk40 = 1;
        arg0->unk38 = 0;
        if (arg0->unk28 != 0) {
            arg0->unk44 = arg0->unk28->unk0;
            if (arg0->unk28->unk8 == 0) {
                if (arg0->unk28->unkC != 0) {
                    arg0->unk24 = arg0->unk28->unkC->unk8;
                }
            } else if (arg0->unk28->unk8 == 1) {
                if (arg0->unk28->unkC != 0) {
                    arg0->unk24 = arg0->unk28->unkC->unk8;
                }
            }
        }
        break;
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/__alMainBusProcess.s")

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f7A530.c.
 * Best known diff: masked 22 (docs/near-misses.md wave 154, audio).
 *
 * __alAuxBusProcess helper [tentative identification,
 * docs/libultra-identification.md]
 * AcmdView *__alAuxBusProcessVoices(AcmdView *cmd, s32 nsamp, void *voice,
 *                         s16 bufOffset, s32 flags, s16 gain,
 *                         s32 count)
 * (no prototype in include/prototypes.h; piece f7A530.c does
 * not include globals.h. ABI: the original is static/IPA and
 * takes cmd/nsamp/voice/bufOffset/flags/gain/count in
 * $s0-$s6; clean C uses a normal prototype, source-level
 * semantics only.)
 *
 * Emits RSP audio commands. If nsamp > 0, calls the sample
 * callback at voice+0x30 with (voice[0x44], nsamp, voice[0x34]),
 * pads the returned address down to a multiple of 8 (pad =
 * addr & 7, nsamp += pad), and emits {0x08000000|bufOffset,
 * (nsamp rounded down to 8) + 8} then {0x04000000, addr-pad}.
 * If flags & 2, emits {0x0F000000, voice[0x18] & 0x1FFFFFFF}.
 * Then emits {0x08000000|(bufOffset+pad),
 * (gain<<16)|((count*2)&0xFFFF)} and
 * {0x01000000|((flags&0xFF)<<16), voice[0x14] & 0x1FFFFFFF},
 * clears voice[0x40], and returns the advanced command
 * pointer.
 */

typedef struct {
    u32 w0;
    u32 w1;
} AcmdView;

#ifdef NON_MATCHING
AcmdView *__alAuxBusProcessVoices(AcmdView *cmd, s32 nsamp, void *voice,
                        s16 bufOffset, s32 flags, s16 gain,
                        s32 count) {
    char *v = (char *)voice;
    s32 pad = 0;
    if (nsamp > 0) {
        s32 addr = ((s32 (*)(s32, s32, s32))*(s32 *)(v + 0x30))(
            *(s32 *)(v + 0x44), nsamp, *(s32 *)(v + 0x34));
        pad = addr & 7;
        nsamp += pad;
        cmd->w0 = 0x08000000 | (bufOffset & 0xFFFF);
        cmd->w1 = ((nsamp - (nsamp & 7)) + 8) & 0xFFFF;
        cmd++;
        cmd->w0 = 0x04000000;
        cmd->w1 = addr - pad;
        cmd++;
    }
    if (flags & 2) {
        cmd->w0 = 0x0F000000;
        cmd->w1 = *(s32 *)(v + 0x18) & 0x1FFFFFFF;
        cmd++;
    }
    cmd->w0 = 0x08000000 | ((bufOffset + pad) & 0xFFFF);
    cmd->w1 = (gain << 16) | ((count * 2) & 0xFFFF);
    cmd++;
    cmd->w0 = 0x01000000 | ((flags & 0xFF) << 16);
    cmd->w1 = *(s32 *)(v + 0x14) & 0x1FFFFFFF;
    cmd++;
    *(s32 *)(v + 0x40) = 0;
    return cmd;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/__alAuxBusProcessVoices.s")
#endif

#pragma GLOBAL_ASM("asm/nonmatchings/f7A530/__alAuxBusProcess.s")
