#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameRenderThread_func_8009C120();
void osCreateThread_func_8009C120(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_8009C120(Struct_D_80134320*);
s32 osRecvMesg_func_8009C174(Struct_D_80129F40*,s32*,s32);

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009BCD0(void) {
    D_80146E04 = 2;
    D_80146E06 = 4;
    gameScreenFadeState = -1;
    gameGfxBufferIndex = 0;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/gameRenderThread.s")

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void gameStartRenderThread(int arg0) {
    osCreateThread_func_8009C120(&gameRenderThreadStruct, 6, gameRenderThread_func_8009C120, arg0, &gameGfxTaskStructs, 10);
    osStartThread_func_8009C120(&gameRenderThreadStruct);
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


short func_8009C174(void) {
    short *p;
    p = 0;
    osRecvMesg_func_8009C174(&gameRenderMsgQueue, &p, 1);
    return *p;
}

/* NON_MATCHING candidate (wave188 w4) -- NOT matched. Piece: src/f68D0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameSubmitGfxTask(void *task, void *arg1, s32 arg2,
 *                    s32 index, s32 flags)
 * (matches include/prototypes.h. gameFramebufferIndex/gameGfxBufferIndex are
 * s32, D_801718B0 is char[], gameRenderMsgQueue is s32, D_80146E04/06
 * are s16 and gameFramebuffers is a struct in include/globals.h --
 * addresses/values cast at the use site, no local externs for
 * them. D_8012313C, D_801818B0, D_80208380, gameGfxCmdQueue and the
 * asm-documented func_80115FD0/func_801160A0 are not in the
 * headers, local externs below.)
 *
 * Fills the 0x58-byte task record at task (all s32 fields):
 * +0x00=0, +0x08=flags, +0x0C=gameFramebuffers[gameFramebufferIndex] word,
 * +0x10=1, +0x14=0, +0x18=func_80115FD0, +0x1C=its length to
 * func_801160A0, +0x20/+0x28=the two words of the 8-byte entry
 * D_8012313C[index], +0x24=0x1000, +0x2C=0x800, +0x30=
 * D_801818B0, +0x34=0x400, +0x38=D_801718B0, +0x3C=D_801818B0,
 * +0x40=arg1, +0x44=arg2, +0x48=D_80208380, +0x4C=0xC00,
 * +0x50=&gameRenderMsgQueue, +0x54=&D_80146E04 if flags & 0x40 else
 * &D_80146E06. Sends it with osSendMesg(*(char **)gameGfxCmdQueue-
 * word, task, 1), flips gameFramebufferIndex if flags & 0x40, and
 * advances gameGfxBufferIndex = (gameGfxBufferIndex + 1) & 7.
 */

extern s32 D_8012313C[];
extern char D_801818B0[];
extern char D_80208380[];
extern s32 gameGfxCmdQueue;
extern char func_80115FD0[];
extern char func_801160A0[];

#ifdef NON_MATCHING
void gameSubmitGfxTask(void *task, void *arg1, s32 arg2, s32 index,
                   s32 flags) {
    s32 *t = (s32 *)task;
    t[0x10 / 4] = 1;
    t[0x14 / 4] = 0;
    t[0x18 / 4] = (s32)func_80115FD0;
    t[0x1C / 4] = func_801160A0 - func_80115FD0;
    t[0x24 / 4] = 0x1000;
    t[0x20 / 4] = D_8012313C[index * 2];
    t[0x28 / 4] = D_8012313C[index * 2 + 1];
    t[0x2C / 4] = 0x800;
    t[0x30 / 4] = (s32)D_801818B0;
    t[0x34 / 4] = 0x400;
    t[0x38 / 4] = (s32)D_801718B0;
    t[0x3C / 4] = (s32)D_801818B0;
    t[0x40 / 4] = (s32)arg1;
    t[0x44 / 4] = arg2;
    t[0x48 / 4] = (s32)D_80208380;
    t[0x4C / 4] = 0xC00;
    t[0x00 / 4] = 0;
    t[0x50 / 4] = (s32)&gameRenderMsgQueue;
    t[0x08 / 4] = flags;
    t[0x54 / 4] = (s32)((flags & 0x40) ? &D_80146E04 : &D_80146E06);
    t[0x0C / 4] = *(s32 *)((char *)&gameFramebuffers + gameFramebufferIndex * 4);
    osSendMesg((char *)gameGfxCmdQueue, task, 1);
    if ((flags & 0x40) != 0) {
        gameFramebufferIndex ^= 1;
    }
    gameGfxBufferIndex = (gameGfxBufferIndex + 1) & 7;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/gameSubmitGfxTask.s")
#endif

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C314.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f68D0/func_8009C7A4.s")
