#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 gameLoadLayerChunkA_func_8009F9A8(s32, s32);
void func_8009FD04_func_8009F9A8(void);
s32 gameLzDecompress_func_8009F9A8(s32, s32, s32);
void func_80098A80_func_8009F9A8();
void gameAllocSpritePools_func_8009F9A8(s32, s32, s32);
void gameClearSpriteQueue_func_8009F9A8();
void gameLoadFontChunk_func_8009F9A8(void);
void gameHeapReset_func_8009F9A8(void);
s32 gameLzDecompress_func_8009FAA4(s32, s32, s32);
void gameTilemapLayerInit_func_8009FAA4(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
void guLookAt_func_8009FB30(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
s32 guOrtho_func_8009FB30(void*, f32, f32, f32, f32, f32, f32, f32);
s32 guMtxIdent_func_8009FB30(s32);
s32 gameLzDecompress_func_800A056C(s32, s32, s32);
void gameTilemapLayerInit_func_800A056C(char*,void*,s16,s16,s16,s16,s16,s16,s16,s16);
void gameSubmitGfxTask_func_800A05F8(void*, void*, s32, s32, s32);
void func_8009C314_func_800A05F8(s32);
void func_8009CB00_func_800A05F8(s32);
void func_8009D438_func_800A05F8(void*, s32);
Gfx* func_800ACC84_func_800A05F8(Gfx*, void*);
Gfx* gameEmitQueuedSprites_func_800A05F8(Gfx*,s32);
Gfx* gameTilemapLayerRender_func_800A05F8(Gfx*, void*);
void func_800C7E20_func_800A05F8(Gfx**);
void guLookAt_func_800A05F8(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void osSetThreadPri_func_800A05F8(Struct_D_80134320*, int);
s32 guOrtho_func_800A05F8(void*, f32, f32, f32, f32, f32, f32, f32);
s32 guMtxIdent_func_800A05F8(s32);
void osWritebackDCacheAll_func_800A05F8(void);
void gameSubmitGfxTask_func_800A0D60(void*, void*, s32, s32, s32);
void func_8009CB00_func_800A0D60(s32);
void func_8009D438_func_800A0D60(void*, s32);
Gfx* func_800ACC84_func_800A0D60(Gfx*, void*);
Gfx* gameEmitQueuedSprites_func_800A0D60(Gfx*,s32);
Gfx* gameTilemapLayerRender_func_800A0D60(Gfx*, void*);
void osSetThreadPri_func_800A0D60(Struct_D_80134320*, int);
void osWritebackDCacheAll_func_800A0D60(void);

/* NON_MATCHING candidate (wave186 w4) -- NOT matched. Piece: src/f8270.c.
 * Best known diff: 7 (docs/near-misses.md wave 158 plateau).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_8009D670(Gfx **cmd, s32 i, s32 j)
 * (no prototype in include/prototypes.h; tables D_80127540/
 * D_80127544 not in include/globals.h, declared locally.)
 *
 * Emits two 0x06000000 display-list commands whose second words
 * are table entries D_80127540[i] and D_80127544[j] with the
 * 0x80000000 bit set, then advances *cmd past both. The asm
 * leaves the advanced pointer in $v0; callers use *cmd.
 */

extern s32 D_80127540[];
extern s32 D_80127544[];

#ifdef NON_MATCHING
void func_8009D670(Gfx **cmd, s32 i, s32 j) {
    Gfx *g = *cmd;
    g[0].w0 = 0x06000000;
    g[0].w1 = D_80127540[i] | 0x80000000;
    g[1].w0 = 0x06000000;
    g[1].w1 = D_80127544[j] | 0x80000000;
    *cmd = g + 2;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D670.s")
#endif

/* NON_MATCHING candidate (wave209 w2) -- NOT matched. Piece: src/f8270.c.
 * func_8009D6C4, 8424B, main segment; the last bare
 * main-segment func_ left. No prototype in prototypes.h;
 * definition void(void) (registered as the overlay entry
 * callback). Most globals/callees below are absent from
 * the shared headers, local externs; D_801224C0/D_8012A084
 * come from globals.h, D_8013F9F0/D_8013FA28 from
 * structs.h/globals.h (fields by offset). The two light
 * switches are jump tables jtbl_80134A00/jtbl_80134A20
 * (8 cases each, read from ROM).
 *
 * Per-frame display-list builder / gfx-task submitter.
 * Raises its thread priority to 10, then builds a series
 * of display lists into the double buffer selected by
 * D_801696CC (list at D_801490C8 + index * 0x4000, task
 * data at D_80148E08 + index * 0x58, perspective data at
 * D_801690C8 + index * 0xC0), each terminated with
 * 0xE9000000/0xB8000000 commands, cache-written-back and
 * submitted with gameSubmitGfxTask. EMIT9D6C4 appends one
 * Gfx command at D_801696C8.
 *
 * When D_8013FA24 == 0: an optional first task (mode 6)
 * from D_8013F9F0+0x10 via func_8009CB00(1)/func_800AD32C;
 * a task (mode 2) when D_8013FB10 is set, first flushing
 * func_800975C8 with the D_8013FB18..2C block when
 * D_8013FB20 is set, then func_8009C7A4(4),
 * gameEmitPerspective and func_8009F7AC(&D_8013FA28, ...,
 * 0); and a task (mode 0) when D_8013FB40 and D_8013FCD4
 * are set, flushing func_800975C8/func_80097720 from the
 * D_8013FB48..68 block, func_8009C7A4(D_8013FB6C), the
 * first light switch on D_8013F59C (0..7 lights from the
 * D_8013F5A0.. table, case 0 keyed on D_8013FA0C bit 0),
 * gameEmitPerspective (with D_8013F874 temporarily 1200.0f
 * when D_8012A084 is 0 or 2) and
 * func_8009F7AC(&D_8013FB90, ..., 1). func_8009D438
 * (&D_80122450, 0) runs when D_80122450 == 1.
 *
 * A sprite task (mode 6) follows when D_80129F30 or
 * D_8013FA24 is set (func_800AD32C from D_8013FA10, and/or
 * gameEmitSpriteDraw from the D_80208358..6A block with
 * alpha from D_80208366, defaulting to 0x7F), then the
 * D_80122450 == 1 check again. When D_801224C8 == 0, the
 * main scene task (mode 2): the second light switch,
 * gameEmitPerspective, then each of the D_801224C4 entries
 * at D_801224C0 (stride 0x2D8) with unk0 >= 0 and unk104
 * bit 0x400 clear gets func_8009C314(1), an optional
 * func_8009D670 palette command (unk2C2), light commands
 * when unk104 bit 0x8000 is set (stack args
 * &D_8013F5A0/&D_8013F5B8/&D_8013F5A8 are set up for
 * func_8011C978 but not expressible through its two-arg
 * prototype here), and func_8011C978(unkC, &D_801696C8);
 * func_800C7E20 finishes the list. D_80122450 == 2 runs
 * func_8009D438 again.
 *
 * When D_8016B514 is set and D_8013FA24 == 0: a
 * func_800ACC84 task (mode 6) and a func_800993A8 task
 * (mode 4). D_80122450 == 3 runs func_8009D438. A queued-
 * sprites task (mode 6) runs when D_80129F48 is set and
 * (D_8013FA24 == 0 or >= 14 or D_8012A084 != 0). A final
 * overlay task (mode 6) runs when any of D_802082A4,
 * D_802082BC, D_80129F28, D_80129F2C, D_8016B4B4 is set:
 * tilemap layers via gameTilemapLayerRender (alpha
 * commands from D_8016B4B4, layer selection keyed on
 * D_8012A084/D_802082BC) and sprites via
 * gameEmitSpriteDraw from the D_80208330..42 and
 * D_80208344..56 blocks. Finally func_8009D438
 * (&D_80122450, 0x40), and thread priority 0x37 when
 * D_80123134 is set. */
extern Gfx *D_801696C8;
extern s32 D_801696CC;
extern char D_801490C8[];
extern char D_80148E08[];
extern char D_801690C8[];
extern u16 D_80122450;
extern s32 D_801224C4;
extern s32 D_801224C8;
extern s32 D_80123134;
extern s32 D_80129F28;
extern s32 D_80129F2C;
extern s32 D_80129F30;
extern s32 D_80129F48;
extern f32 D_8013F874;
extern s32 D_8013F59C;
extern char D_8013F5A0[];
extern char D_8013F5A8[];
extern char D_8013F5B8[];
extern char D_8013F5C8[];
extern char D_8013F5D8[];
extern char D_8013F5E8[];
extern char D_8013F5F8[];
extern char D_8013F608[];
extern char D_8013F618[];
extern char D_8013F620[];
extern char D_8013F630[];
extern s32 D_8013FA0C;
extern char D_8013FA10[];
extern s32 D_8013FA24;
extern char D_8013FB90[];
extern s32 D_8013FB10;
extern s32 D_8013FB14;
extern s32 D_8013FB18;
extern s32 D_8013FB1C;
extern s32 D_8013FB20;
extern s32 D_8013FB24;
extern s32 D_8013FB28;
extern s32 D_8013FB2C;
extern s32 D_8013FB40;
extern s32 D_8013FB44;
extern s32 D_8013FB48;
extern s32 D_8013FB4C;
extern s32 D_8013FB50;
extern s32 D_8013FB54;
extern s32 D_8013FB60;
extern s32 D_8013FB64;
extern s32 D_8013FB68;
extern s32 D_8013FB6C;
extern s32 D_8013FCD4;
extern char D_8016B4A0[];
extern s32 D_8016B4B4;
extern char D_8016B500[];
extern s32 D_8016B514;
extern char D_80208290[];
extern s32 D_802082A4;
extern char D_802082A8[];
extern s32 D_802082BC;
extern s16 D_80208330;
extern s16 D_80208332;
extern s16 D_80208334;
extern s16 D_80208336;
extern s16 D_80208338;
extern s16 D_8020833A;
extern s16 D_8020833C;
extern s16 D_8020833E;
extern s16 D_80208340;
extern s16 D_80208342;
extern s16 D_80208344;
extern s16 D_80208346;
extern s16 D_80208348;
extern s16 D_8020834A;
extern s16 D_8020834C;
extern s16 D_8020834E;
extern s16 D_80208350;
extern s16 D_80208352;
extern s16 D_80208354;
extern s16 D_80208356;
extern s16 D_80208358;
extern s16 D_8020835A;
extern s16 D_8020835C;
extern s16 D_8020835E;
extern s16 D_80208360;
extern s16 D_80208362;
extern s16 D_80208364;
extern s16 D_80208366;
extern s16 D_80208368;
extern s16 D_8020836A;
extern void func_800975C8(s32, s32, s32, s32, s32, s32);
extern void func_80097720(s32, s32, s32, s32, s32, s32);
extern void func_800993A8(void);
extern void func_8009D670(Gfx **, s32, s32);
extern void func_8011C978(s32, Gfx **);
#ifdef NON_MATCHING
#define EMIT9D6C4(w0_, w1_) do { \
        D_801696C8->w0 = (s32)(w0_); \
        D_801696C8->w1 = (s32)(w1_); \
        D_801696C8++; \
    } while (0)
void func_8009D6C4(void) {
    void *taskData;
    void *perspData;
    s32 i;
    f32 savedFar;
    void *stackArg44;
    void *stackArg48;
    void *stackArg4C;
    s32 spriteId;
    s32 fa24;
    s32 count;
    char *entry;
    Gfx *gfx;
    u8 palette;
    s32 alpha;
    s32 tilemapId;
    s32 layerState;
    s32 w0;
    osSetThreadPri((Struct_D_80134320 *)0, 0xA);
    if (D_8013FA24 == 0) {
        if (*(s32 *)((char *)&D_8013F9F0 + 0x10) != 0) {
            D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
            taskData = (char *)D_80148E08 + D_801696CC * 0x58;
            if (*(s32 *)((char *)&D_8013F9F0 + 0x10) != 0) {
                func_8009CB00(1);
                D_801696C8 = (Gfx *)func_800AD32C(D_801696C8, &D_8013F9F0);
            }
            EMIT9D6C4(0xE9000000, 0);
            EMIT9D6C4(0xB8000000, 0);
            osWritebackDCacheAll();
            gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                              ((s32)((char *)D_801696C8 -
                                     ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                              6, 0);
        }
        if (D_8013FB10 != 0) {
            if (D_8013FB20 != 0) {
                func_800975C8(D_8013FB18, D_8013FB1C, D_8013FB20, D_8013FB24, D_8013FB28, D_8013FB2C);
            }
            D_8013FB20 = 0;
            perspData = (char *)D_801690C8 + D_801696CC * 0xC0;
            D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
            taskData = (char *)D_80148E08 + D_801696CC * 0x58;
            func_8009C7A4(4);
            gameEmitPerspective((s32)perspData);
            if (D_8013FB10 != 0) {
                func_8009F7AC((char *)&D_8013FA28, D_8013FB10, D_8013FB14, 0);
            }
            EMIT9D6C4(0xE9000000, 0);
            EMIT9D6C4(0xB8000000, 0);
            osWritebackDCacheAll();
            gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                              ((s32)((char *)D_801696C8 -
                                     ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                              2, 0);
        }
        if ((D_8013FB40 != 0) && (D_8013FCD4 != 0)) {
            if (D_8013FB50 != 0) {
                func_800975C8(D_8013FB48, D_8013FB4C, D_8013FB50, D_8013FB60, D_8013FB64, D_8013FB68);
            }
            if (D_8013FB54 != 0) {
                func_80097720(D_8013FB48, D_8013FB4C, D_8013FB54, D_8013FB60, D_8013FB64, D_8013FB68);
            }
            D_8013FB54 = 0;
            D_8013FB50 = 0;
            perspData = (char *)D_801690C8 + D_801696CC * 0xC0;
            D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
            taskData = (char *)D_80148E08 + D_801696CC * 0x58;
            func_8009C7A4(D_8013FB6C);
            switch (D_8013F59C) {                   /* switch 1 */
            case 0:                                 /* switch 1 */
                if (D_8013FA0C & 1) {
                    EMIT9D6C4(0xBC000002, 0x80000060);
                    EMIT9D6C4(0x03860010, &D_8013F5A8);
                    EMIT9D6C4(0x03880010, &D_8013F5B8);
                    EMIT9D6C4(0x038A0010, &D_8013F5A0);
                } else {
                    EMIT9D6C4(0xBC000002, 0x80000080);
                    EMIT9D6C4(0x03860010, &D_8013F5A8);
                    EMIT9D6C4(0x03880010, &D_8013F5B8);
                    EMIT9D6C4(0x038A0010, &D_8013F5C8);
                    EMIT9D6C4(0x038C0010, &D_8013F5A0);
                }
                break;
            case 1:                                 /* switch 1 */
                EMIT9D6C4(0xBC000002, 0x80000040);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5A0);
                break;
            case 2:                                 /* switch 1 */
                EMIT9D6C4(0xBC000002, 0x80000060);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5B8);
                EMIT9D6C4(0x038A0010, &D_8013F5A0);
                break;
            case 3:                                 /* switch 1 */
                EMIT9D6C4(0xBC000002, 0x80000080);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5B8);
                EMIT9D6C4(0x038A0010, &D_8013F5C8);
                EMIT9D6C4(0x038C0010, &D_8013F5A0);
                break;
            case 4:                                 /* switch 1 */
                EMIT9D6C4(0xBC000002, 0x800000A0);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5B8);
                EMIT9D6C4(0x038A0010, &D_8013F5C8);
                EMIT9D6C4(0x038C0010, &D_8013F5D8);
                EMIT9D6C4(0x038E0010, &D_8013F5A0);
                break;
            case 5:                                 /* switch 1 */
                EMIT9D6C4(0xBC000002, 0x800000C0);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5B8);
                EMIT9D6C4(0x038A0010, &D_8013F5C8);
                EMIT9D6C4(0x038C0010, &D_8013F5D8);
                EMIT9D6C4(0x038E0010, &D_8013F5E8);
                EMIT9D6C4(0x03900010, &D_8013F5A0);
                break;
            case 6:                                 /* switch 1 */
                EMIT9D6C4(0xBC000002, 0x800000E0);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5B8);
                EMIT9D6C4(0x038A0010, &D_8013F5C8);
                EMIT9D6C4(0x038C0010, &D_8013F5D8);
                EMIT9D6C4(0x038E0010, &D_8013F5E8);
                EMIT9D6C4(0x03900010, &D_8013F5F8);
                EMIT9D6C4(0x03920010, &D_8013F5A0);
                break;
            case 7:                                 /* switch 1 */
                EMIT9D6C4(0xBC000002, 0x80000100);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5B8);
                EMIT9D6C4(0x038A0010, &D_8013F5C8);
                EMIT9D6C4(0x038C0010, &D_8013F5D8);
                EMIT9D6C4(0x038E0010, &D_8013F5E8);
                EMIT9D6C4(0x03900010, &D_8013F5F8);
                EMIT9D6C4(0x03920010, &D_8013F608);
                EMIT9D6C4(0x03940010, &D_8013F5A0);
                break;
            }
            if ((D_8012A084 == 0) || (D_8012A084 == 2)) {
                savedFar = D_8013F874;
                D_8013F874 = 1200.0f;
                gameEmitPerspective((s32)perspData);
                D_8013F874 = savedFar;
            } else {
                gameEmitPerspective((s32)perspData);
            }
            func_8009F7AC((char *)&D_8013FB90, D_8013FB40, D_8013FB44, 1);
            EMIT9D6C4(0xE9000000, 0);
            EMIT9D6C4(0xB8000000, 0);
            osWritebackDCacheAll();
            gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                              ((s32)((char *)D_801696C8 -
                                     ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                              0, 0);
        }
        if (D_80122450 == 1) {
            func_8009D438(&D_80122450, 0);
        }
    }
    spriteId = D_80129F30;
    fa24 = D_8013FA24;
    if ((spriteId != 0) || (fa24 != 0)) {
        D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
        taskData = (char *)D_80148E08 + D_801696CC * 0x58;
        if (fa24 != 0) {
            func_8009CB00(1);
            D_801696C8 = (Gfx *)func_800AD32C(D_801696C8, &D_8013FA10);
        }
        if (spriteId != 0) {
            alpha = ((s16) D_80208366 >> 8) & 0xFFFF;
            if (alpha == 0) {
                alpha = 0x7F;
            }
            func_8009CB00(2);
            EMIT9D6C4(0xFA000000, (s32) (alpha & 0xFF));
            D_801696C8 = gameEmitSpriteDraw(D_801696C8, D_80129F30, (s16) (D_80208358 * 4), (s16) (D_8020835A * 4), (s32) D_8020835C, (s32) D_8020835E, (s32) D_80208360, (s32) D_80208362, (s32) D_80208364, D_80208366 & 0xFF, (s32) D_80208368, (s32) D_8020836A);
        }
        EMIT9D6C4(0xE9000000, 0);
        EMIT9D6C4(0xB8000000, 0);
        osWritebackDCacheAll();
        gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                          ((s32)((char *)D_801696C8 -
                                 ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                          6, 0);
    }
    if ((fa24 != 0) && (D_80122450 == 1)) {
        func_8009D438(&D_80122450, 0);
    }
    if (D_801224C8 == 0) {
        D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
        perspData = (char *)D_801690C8 + D_801696CC * 0xC0;
        taskData = (char *)D_80148E08 + D_801696CC * 0x58;
        switch (D_8013F59C) {                       /* switch 2 */
        case 0:                                     /* switch 2 */
            if (D_8013FA0C & 1) {
                EMIT9D6C4(0xBC000002, 0x80000060);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5B8);
                EMIT9D6C4(0x038A0010, &D_8013F5A0);
            } else {
                EMIT9D6C4(0xBC000002, 0x80000080);
                EMIT9D6C4(0x03860010, &D_8013F5A8);
                EMIT9D6C4(0x03880010, &D_8013F5B8);
                EMIT9D6C4(0x038A0010, &D_8013F5C8);
                EMIT9D6C4(0x038C0010, &D_8013F5A0);
            }
            break;
        case 1:                                     /* switch 2 */
            EMIT9D6C4(0xBC000002, 0x80000040);
            EMIT9D6C4(0x03860010, &D_8013F5A8);
            EMIT9D6C4(0x03880010, &D_8013F5A0);
            break;
        case 2:                                     /* switch 2 */
            EMIT9D6C4(0xBC000002, 0x80000060);
            EMIT9D6C4(0x03860010, &D_8013F5A8);
            EMIT9D6C4(0x03880010, &D_8013F5B8);
            EMIT9D6C4(0x038A0010, &D_8013F5A0);
            break;
        case 3:                                     /* switch 2 */
            EMIT9D6C4(0xBC000002, 0x80000080);
            EMIT9D6C4(0x03860010, &D_8013F5A8);
            EMIT9D6C4(0x03880010, &D_8013F5B8);
            EMIT9D6C4(0x038A0010, &D_8013F5C8);
            EMIT9D6C4(0x038C0010, &D_8013F5A0);
            break;
        case 4:                                     /* switch 2 */
            EMIT9D6C4(0xBC000002, 0x800000A0);
            EMIT9D6C4(0x03860010, &D_8013F5A8);
            EMIT9D6C4(0x03880010, &D_8013F5B8);
            EMIT9D6C4(0x038A0010, &D_8013F5C8);
            EMIT9D6C4(0x038C0010, &D_8013F5D8);
            EMIT9D6C4(0x038E0010, &D_8013F5A0);
            break;
        case 5:                                     /* switch 2 */
            EMIT9D6C4(0xBC000002, 0x800000C0);
            EMIT9D6C4(0x03860010, &D_8013F5A8);
            EMIT9D6C4(0x03880010, &D_8013F5B8);
            EMIT9D6C4(0x038A0010, &D_8013F5C8);
            EMIT9D6C4(0x038C0010, &D_8013F5D8);
            EMIT9D6C4(0x038E0010, &D_8013F5E8);
            EMIT9D6C4(0x03900010, &D_8013F5A0);
            break;
        case 6:                                     /* switch 2 */
            EMIT9D6C4(0xBC000002, 0x800000E0);
            EMIT9D6C4(0x03860010, &D_8013F5A8);
            EMIT9D6C4(0x03880010, &D_8013F5B8);
            EMIT9D6C4(0x038A0010, &D_8013F5C8);
            EMIT9D6C4(0x038C0010, &D_8013F5D8);
            EMIT9D6C4(0x038E0010, &D_8013F5E8);
            EMIT9D6C4(0x03900010, &D_8013F5F8);
            EMIT9D6C4(0x03920010, &D_8013F5A0);
            break;
        case 7:                                     /* switch 2 */
            EMIT9D6C4(0xBC000002, 0x80000100);
            EMIT9D6C4(0x03860010, &D_8013F5A8);
            EMIT9D6C4(0x03880010, &D_8013F5B8);
            EMIT9D6C4(0x038A0010, &D_8013F5C8);
            EMIT9D6C4(0x038C0010, &D_8013F5D8);
            EMIT9D6C4(0x038E0010, &D_8013F5E8);
            EMIT9D6C4(0x03900010, &D_8013F5F8);
            EMIT9D6C4(0x03920010, &D_8013F608);
            EMIT9D6C4(0x03940010, &D_8013F5A0);
            break;
        }
        gameEmitPerspective((s32)perspData);
        count = D_801224C4;
        entry = (char *)D_801224C0;
        i = 0;
        if (count > 0) {
            do {
                if ((*(s32 *)(entry + 0x0) >= 0) && !(*(s32 *)(entry + 0x104) & 0x400)) {
                    func_8009C314(1);
                    palette = *(u8 *)(entry + 0x2C2);
                    if (palette != 0) {
                        func_8009D670(&D_801696C8, 0, palette - 1);
                    }
                    if (*(s32 *)(entry + 0x104) & 0x8000) {
                        if (D_8013FA0C & 1) {
                            EMIT9D6C4(0xBC000002, 0x80000060);
                            EMIT9D6C4(0x03860010, &D_8013F620);
                            EMIT9D6C4(0x03880010, &D_8013F630);
                            EMIT9D6C4(0x038A0010, &D_8013F618);
                        } else {
                            EMIT9D6C4(0xBC000002, 0x800000A0);
                            EMIT9D6C4(0x03860010, &D_8013F5A8);
                            EMIT9D6C4(0x03880010, &D_8013F5B8);
                            EMIT9D6C4(0x038A0010, &D_8013F5C8);
                            EMIT9D6C4(0x038C0010, &D_8013F5D8);
                            EMIT9D6C4(0x038E0010, &D_8013F5A0);
                        }
                        stackArg44 = &D_8013F5A0;
                        stackArg48 = &D_8013F5B8;
                        stackArg4C = &D_8013F5A8;
                        func_8011C978(*(s32 *)(entry + 0xC), &D_801696C8);
                        if (D_8013FA0C & 1) {
                            EMIT9D6C4(0xBC000002, 0x80000060);
                            EMIT9D6C4(0x03860010, &D_8013F5A8);
                            EMIT9D6C4(0x03880010, &D_8013F5B8);
                            gfx = D_801696C8;
                            w0 = 0x038A0010;
                            D_801696C8 = gfx + 8;
                            gfx->w1 = (s32)&D_8013F5A0;
                        } else {
                            EMIT9D6C4(0xBC000002, 0x80000080);
                            EMIT9D6C4(0x03860010, &D_8013F5A8);
                            EMIT9D6C4(0x03880010, &D_8013F5B8);
                            EMIT9D6C4(0x038A0010, &D_8013F5C8);
                            gfx = D_801696C8;
                            w0 = 0x038C0010;
                            D_801696C8 = gfx + 8;
                            gfx->w1 = (s32)&D_8013F5A0;
                        }
                        gfx->w0 = w0;
                    } else {
                        func_8011C978(*(s32 *)(entry + 0xC), &D_801696C8);
                    }
                    count = D_801224C4;
                }
                entry += 0x2D8;
                i += 1;
            } while (i < count);
        }
        func_800C7E20(&D_801696C8);
        EMIT9D6C4(0xE9000000, 0);
        EMIT9D6C4(0xB8000000, 0);
        osWritebackDCacheAll();
        gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                          ((s32)((char *)D_801696C8 -
                                 ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                          2, 0);
    }
    if (D_80122450 == 2) {
        func_8009D438(&D_80122450, 0);
    }
    if ((D_8016B514 != 0) && (D_8013FA24 == 0)) {
        D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
        taskData = (char *)D_80148E08 + D_801696CC * 0x58;
        func_8009CB00(3);
        D_801696C8 = func_800ACC84(D_801696C8, &D_8016B500);
        EMIT9D6C4(0xE9000000, 0);
        EMIT9D6C4(0xB8000000, 0);
        osWritebackDCacheAll();
        gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                          ((s32)((char *)D_801696C8 -
                                 ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                          6, 0);
        perspData = (char *)D_801690C8 + D_801696CC * 0xC0;
        D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
        taskData = (char *)D_80148E08 + D_801696CC * 0x58;
        func_8009C314(0);
        gameEmitPerspective((s32)perspData);
        func_800993A8();
        EMIT9D6C4(0xE9000000, 0);
        EMIT9D6C4(0xB8000000, 0);
        osWritebackDCacheAll();
        gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                          ((s32)((char *)D_801696C8 -
                                 ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                          4, 0);
    }
    if (D_80122450 == 3) {
        func_8009D438(&D_80122450, 0);
    }
    if ((D_80129F48 != 0) && ((D_8013FA24 == 0) || (D_8013FA24 >= 0xE) || (D_8012A084 != 0))) {
        D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
        taskData = (char *)D_80148E08 + D_801696CC * 0x58;
        func_8009CB00(4);
        D_801696C8 = gameEmitQueuedSprites(D_801696C8, 0);
        EMIT9D6C4(0xE9000000, 0);
        EMIT9D6C4(0xB8000000, 0);
        osWritebackDCacheAll();
        gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                          ((s32)((char *)D_801696C8 -
                                 ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                          6, 0);
    }
    if ((D_802082A4 != 0) || (D_802082BC != 0) || (D_80129F28 != 0) || (D_80129F2C != 0) || (D_8016B4B4 != 0)) {
        tilemapId = D_8016B4B4;
        D_801696C8 = (Gfx *)((char *)D_801490C8 + (D_801696CC << 0xE));
        taskData = (char *)D_80148E08 + D_801696CC * 0x58;
        if (tilemapId != 0) {
            func_8009CB00(2);
            EMIT9D6C4(0xFA000000, (s32) (((s32) D_8016B4B4 / 2) & 0xFF));
            D_801696C8 = gameTilemapLayerRender(D_801696C8, &D_8016B4A0);
        }
        if (tilemapId == 0) {
            func_8009CB00(3);
        } else {
            EMIT9D6C4(0xE7000000, 0);
            EMIT9D6C4(0xB900031D, 0x504240);
            EMIT9D6C4(0xFA000000, (s32) (D_8016B4B4 & 0xFF));
        }
        if (D_8012A084 != 0) {
            if (D_802082BC != 0) {
                D_801696C8 = gameTilemapLayerRender(D_801696C8, &D_802082A8);
            }
            if (D_802082A4 != 0) {
                D_801696C8 = gameTilemapLayerRender(D_801696C8, &D_80208290);
            }
        } else {
            layerState = D_802082BC;
            if (layerState == 1) {
                D_801696C8 = gameTilemapLayerRender(D_801696C8, &D_802082A8);
            }
            if (layerState == 2) {
                func_8009CB00(3);
                EMIT9D6C4(0xFA000000, 0xD8);
                D_801696C8 = gameTilemapLayerRender(D_801696C8, &D_802082A8);
                EMIT9D6C4(0xFA000000, 0xFF);
            }
            if (D_802082A4 != 0) {
                D_801696C8 = gameTilemapLayerRender(D_801696C8, &D_80208290);
            }
        }
        if (D_80129F28 != 0) {
            D_801696C8 = gameEmitSpriteDraw(D_801696C8, D_80129F28, (s16) (D_80208330 * 4), (s16) (D_80208332 * 4), (s32) D_80208334, (s32) D_80208336, (s32) D_80208338, (s32) D_8020833A, (s32) D_8020833C, (s32) D_8020833E, (s32) D_80208340, (s32) D_80208342);
        }
        if (D_80129F2C != 0) {
            D_801696C8 = gameEmitSpriteDraw(D_801696C8, D_80129F2C, (s16) (D_80208344 * 4), (s16) (D_80208346 * 4), (s32) D_80208348, (s32) D_8020834A, (s32) D_8020834C, (s32) D_8020834E, (s32) D_80208350, (s32) D_80208352, (s32) D_80208354, (s32) D_80208356);
        }
        EMIT9D6C4(0xE9000000, 0);
        EMIT9D6C4(0xB8000000, 0);
        osWritebackDCacheAll();
        gameSubmitGfxTask(taskData, (char *)D_801490C8 + (D_801696CC << 0xE),
                          ((s32)((char *)D_801696C8 -
                                 ((char *)D_801490C8 + (D_801696CC << 0xE))) >> 3) * 8,
                          6, 0);
    }
    func_8009D438(&D_80122450, 0x40);
    if (D_80123134 != 0) {
        osSetThreadPri((Struct_D_80134320 *)0, 0x37);
    }
}
#undef EMIT9D6C4
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_8009D6C4.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void guTranslateF_func_8009F7AC(f32 [4][4], f32, f32, f32);
void guScaleF_func_8009F7AC(f32 [4][4], f32, f32, f32);
void guRotateF_func_8009F7AC(f32 [4][4], f32, f32, f32, f32);
void guMtxCatF_func_8009F7AC(f32 [4][4], f32 [4][4], f32 [4][4]);
void guMtxF2L_func_8009F7AC(f32 [4][4], char *);
int func_8009F7AC_func_8009F7AC(char *arg0, int arg1, int arg2, int arg3) {
    f32 sp178[4][4];
    f32 sp138[4][4];
    f32 spF8[4][4];
    f32 spB8[4][4];
    f32 sp78[4][4];
    f32 sp38[4][4];
    int dummy;
    char *sp28;
    Gfx *g;
    guTranslateF_func_8009F7AC(sp138, (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0))))))))), (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0))))))+0x4))), (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0))))))+0x8))));
    guScaleF_func_8009F7AC(sp178, (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0)+0x18)))))))), (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0)+0x18)))))+0x4))), (*((f32*)((char*)(&((*((char (*)[12])((char*)(arg0)+0x18)))))+0x8))));
    guRotateF_func_8009F7AC(spF8, (*((f32*)((char*)(arg0)+0xC))), 1.0f, 0.0f, 0.0f);
    guRotateF_func_8009F7AC(spB8, (*((f32*)((char*)(arg0)+0x10))), 0.0f, 1.0f, 0.0f);
    guRotateF_func_8009F7AC(sp78, (*((f32*)((char*)(arg0)+0x14))), 0.0f, 0.0f, 1.0f);
    if (arg3 != 0) {
        guMtxCatF_func_8009F7AC(sp78, spB8, sp38);
        guMtxCatF_func_8009F7AC(sp38, spF8, sp38);
    } else {
        guMtxCatF_func_8009F7AC(sp78, spF8, sp38);
        guMtxCatF_func_8009F7AC(sp38, spB8, sp38);
    }
    guMtxCatF_func_8009F7AC(sp178, sp38, sp38);
    guMtxCatF_func_8009F7AC(sp38, sp138, sp38);
    sp28 = &(*((char (*)[64])((char*)(arg0)+0x28)));
    guMtxF2L_func_8009F7AC(sp38, sp28);
    g = gameGfxPtr; gameGfxPtr = g + 1; (*((s32*)((char*)(g)))) = 0x01020040; (*((s32*)((char*)(g)+0x4))) = (int)sp28;
    if (arg2 != 0) {
        g = gameGfxPtr; gameGfxPtr = g + 1; (*((s32*)((char*)(g)))) = 0x06000000; (*((s32*)((char*)(g)+0x4))) = arg2 + 0x80000000;
    }
    g = gameGfxPtr++; (*((s32*)((char*)(g)))) = 0x06000000; (*((s32*)((char*)(g)+0x4))) = arg1 + 0x80000000;
    if (arg2) {}
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameInitVertex(char *s, short x, short y, short z, unsigned char d, unsigned char e, unsigned char f, unsigned char g) {
    (*((s16*)((char*)(s)))) = x;
    (*((s16*)((char*)(s)+0x2))) = y;
    (*((s16*)((char*)(s)+0x4))) = z;
    (*((s16*)((char*)(s)+0x6))) = 0;
    (*((s16*)((char*)(s)+0x8))) = 0;
    (*((s16*)((char*)(s)+0xA))) = 0;
    (*((u8*)((char*)(s)+0xC))) = d;
    (*((u8*)((char*)(s)+0xD))) = e;
    (*((u8*)((char*)(s)+0xE))) = f;
    (*((u8*)((char*)(s)+0xF))) = g;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void func_8009F9A0(void) {
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */










/* Screen setup (screen unidentified, wave191): font chunk, layer
 * chunks A[0]/A[8020FED4+4]/A[8]/A[9] into 8016B1D0/B1B8/B1E8/
 * B200; nonzero arg0 also LZ-decompresses A[arg0] as a cellmap into
 * the A[0] layer's cells.  Sprite queue cleared, draw callback
 * func 8009FD04 registered, sprite pools allocated (0xBB8/0x64).
 * Callers: ov1 func 80321920 (arg0=6), func 8034503C (arg0=7) and
 * unmatched ov1 asm. */
void func_8009F9A8(int arg0) {
    int temp;
    gameHeapReset_func_8009F9A8();
    gameLoadFontChunk_func_8009F9A8();
    gameLoadLayerChunkA_func_8009F9A8(0, &D_8016B1D0);
    if (arg0 != 0) {
        temp = ((s32 (*)[2])&gameLayerChunkTableA)[arg0][1] - ((s32 (*)[2])&gameLayerChunkTableA)[arg0][0];
        gameLzDecompress_func_8009F9A8(((s32 (*)[2])&gameLayerChunkTableA)[arg0][0], *D_8016B1E0, temp);
    }
    gameLoadLayerChunkA_func_8009F9A8(D_8020FED4 + 4, &D_8016B1B8);
    gameLoadLayerChunkA_func_8009F9A8(8, &D_8016B1E8);
    gameLoadLayerChunkA_func_8009F9A8(9, &D_8016B200);
    D_8016B24C = 0;
    D_8012246C = D_80122470 = D_80122474 = 0;
    gameClearSpriteQueue_func_8009F9A8();
    func_80098A80_func_8009F9A8((void *)func_8009FD04_func_8009F9A8, 0);
    D_80123134 = 1;
    gameAllocSpritePools_func_8009F9A8(0xBB8, 0x64, 0);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */



int gameLoadLayerChunkA(int arg0, int arg1) {
    int temp;
    temp = gameLzDecompress_func_8009FAA4(((Struct_D_80127564*)&gameLayerChunkTableA)[arg0].start, 0, ((Struct_D_80127564*)&gameLayerChunkTableA)[arg0].end - ((Struct_D_80127564*)&gameLayerChunkTableA)[arg0].start);
    gameTilemapLayerInit_func_8009FAA4(arg1, temp, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    return temp;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void func_8009FB30(void) {
    Gfx *g;
    unsigned char *p;
    int i;
    guOrtho_func_8009FB30(&D_8016B250, 0.0f, 320.0f, 0.0f, 240.0f, -1.0f, 10.0f, 1.0f);
    guLookAt_func_8009FB30(&D_8016B290, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    g = gameGfxPtr++; g->w0 = 0x01030040; g->w1 = (int)&D_8016B250;
    g = gameGfxPtr++; g->w0 = 0x01010040; g->w1 = (int)&D_8016B290;
    guMtxIdent_func_8009FB30(&D_8016B2D0);
    g = gameGfxPtr++; g->w0 = 0x01020040; g->w1 = (int)&D_16B2D0;
    g = gameGfxPtr++; g->w0 = 0x06000000; g->w1 = (int)&D_127658;
    p = D_8016B218;
    i = 0;
    if (D_8016B24C > 0) {
        do {
            g = gameGfxPtr++;
            i += 2;
            p += 2;
            g->w0 = 0xB5000000;
            g->w1 = (((p[-2] * 2) & 0xFF) << 16) | (((p[-1] * 2) & 0xFF) << 8) | 2;
        } while (i < D_8016B24C);
    }
    g = gameGfxPtr++;
    g->w1 = 0;
    g->w0 = 0xE7000000;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

#define NULL 0
#define M2C_FIELD(p,t,o) (*(t) ((char *) (p) + (o)))
int gameSubmitGfxTask_func_8009FD04(); /* extern */
int func_8009C314_func_8009FD04();                     /* extern */
int func_8009CB00_func_8009FD04();                     /* extern */
int func_8009D438_func_8009FD04();              /* extern */
int func_8009FB30_func_8009FD04();                            /* extern */
void * func_800ACC84_func_8009FD04();             /* extern */
void * gameEmitSpriteDraw_func_8009FD04(); /* extern */
void * gameEmitQueuedSprites_func_8009FD04();               /* extern */
void * gameTilemapLayerRender_func_8009FD04();             /* extern */
void osSetThreadPri_func_8009FD04();            /* extern */
int osWritebackDCacheAll_func_8009FD04();                            /* extern */

void func_8009FD04_func_8009FD04(void) {
    char *sp44;
    char *temp_a1;
    char *temp_v0;
    char *temp_v1;

    osSetThreadPri_func_8009FD04(0, 0xA);
    (*((void**)&gameGfxPtr)) = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
    sp44 = (gameGfxBufferIndex * 0x58) + ((char*)&gameGfxTaskStructs);
    func_8009CB00_func_8009FD04(3);
    if ((gameTilemapLayerSlot0 != 0) && (D_8020833E & 0xFC)) {
        (*((void**)&gameGfxPtr)) = gameEmitSpriteDraw_func_8009FD04((*((void**)&gameGfxPtr)), gameTilemapLayerSlot0, (s16) (D_80208330 * 4), (s16) (D_80208332 * 4), (s32) D_80208334, (s32) D_80208336, (s32) D_80208338, (s32) D_8020833A, (s32) D_8020833C, (s32) D_8020833E, (s32) D_80208340, (s32) D_80208342);
    }
    if ((gameTilemapLayerSlot1 != 0) && (D_80208352 & 0xFC)) {
        (*((void**)&gameGfxPtr)) = gameEmitSpriteDraw_func_8009FD04((*((void**)&gameGfxPtr)), gameTilemapLayerSlot1, (s16) (D_80208344 * 4), (s16) (D_80208346 * 4), (s32) D_80208348, (s32) D_8020834A, (s32) D_8020834C, (s32) D_8020834E, (s32) D_80208350, (s32) D_80208352, (s32) D_80208354, (s32) D_80208356);
    }
    temp_v0 = gameEmitQueuedSprites_func_8009FD04((*((void**)&gameGfxPtr)), 1);
    (*((void**)&gameGfxPtr)) = temp_v0;
    temp_v0 = func_800ACC84_func_8009FD04(temp_v0, ((char*)&D_8016B1D0));
    (*((void**)&gameGfxPtr)) = temp_v0;
    (*((void**)&gameGfxPtr)) = gameEmitQueuedSprites_func_8009FD04(temp_v0, 0);
    temp_v0 = (*((void**)&gameGfxPtr));
    (*((void**)&gameGfxPtr)) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE9000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v1 = (*((void**)&gameGfxPtr));
    (*((void**)&gameGfxPtr)) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    osWritebackDCacheAll_func_8009FD04();
    temp_a1 = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
    gameSubmitGfxTask_func_8009FD04(sp44, temp_a1, ((s32) ((char *) (*((void**)&gameGfxPtr)) - temp_a1) >> 3) * 8, 6, 0);
    if (D_8016B24C != 0) {
        (*((void**)&gameGfxPtr)) = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
        sp44 = (gameGfxBufferIndex * 0x58) + ((char*)&gameGfxTaskStructs);
        func_8009C314_func_8009FD04(0);
        func_8009FB30_func_8009FD04();
        temp_v1 = (*((void**)&gameGfxPtr));
        (*((void**)&gameGfxPtr)) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
        temp_v1 = (*((void**)&gameGfxPtr));
        (*((void**)&gameGfxPtr)) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
        osWritebackDCacheAll_func_8009FD04();
        temp_a1 = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
        gameSubmitGfxTask_func_8009FD04(sp44, temp_a1, ((s32) ((char *) (*((void**)&gameGfxPtr)) - temp_a1) >> 3) * 8, 4, 0);
    }
    (*((void**)&gameGfxPtr)) = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
    sp44 = (gameGfxBufferIndex * 0x58) + ((char*)&gameGfxTaskStructs);
    func_8009CB00_func_8009FD04(3);
    if (D_802082A4 != 0) {
        (*((void**)&gameGfxPtr)) = gameTilemapLayerRender_func_8009FD04((*((void**)&gameGfxPtr)), ((char*)&gameTextLayer0));
    }
    temp_v1 = (*((void**)&gameGfxPtr));
    (*((void**)&gameGfxPtr)) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
    temp_v1 = (*((void**)&gameGfxPtr));
    (*((void**)&gameGfxPtr)) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
    osWritebackDCacheAll_func_8009FD04();
    temp_a1 = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
    gameSubmitGfxTask_func_8009FD04(sp44, temp_a1, ((s32) ((char *) (*((void**)&gameGfxPtr)) - temp_a1) >> 3) * 8, 6, 0);
    if ((*((u16*)&gameScreenOverlay)) == 1) {
        func_8009D438_func_8009FD04(((u16*)&gameScreenOverlay), 0);
    }
    if (D_802082BC != 0) {
        (*((void**)&gameGfxPtr)) = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
        sp44 = (gameGfxBufferIndex * 0x58) + ((char*)&gameGfxTaskStructs);
        func_8009CB00_func_8009FD04(3);
        if ((gameTilemapLayerSlot0 != 0) && !(D_8020833E & 0xFC)) {
            (*((void**)&gameGfxPtr)) = gameEmitSpriteDraw_func_8009FD04((*((void**)&gameGfxPtr)), gameTilemapLayerSlot0, (s16) (D_80208330 * 4), (s16) (D_80208332 * 4), (s32) D_80208334, (s32) D_80208336, (s32) D_80208338, (s32) D_8020833A, (s32) D_8020833C, (s32) D_8020833E, (s32) D_80208340, (s32) D_80208342);
        }
        if ((gameTilemapLayerSlot1 != 0) && !(D_80208352 & 0xFC)) {
            (*((void**)&gameGfxPtr)) = gameEmitSpriteDraw_func_8009FD04((*((void**)&gameGfxPtr)), gameTilemapLayerSlot1, (s16) (D_80208344 * 4), (s16) (D_80208346 * 4), (s32) D_80208348, (s32) D_8020834A, (s32) D_8020834C, (s32) D_8020834E, (s32) D_80208350, (s32) D_80208352, (s32) D_80208354, (s32) D_80208356);
        }
        if (D_802082BC != 0) {
            (*((void**)&gameGfxPtr)) = gameTilemapLayerRender_func_8009FD04((*((void**)&gameGfxPtr)), ((char*)&gameTextLayer1));
        }
        temp_v1 = (*((void**)&gameGfxPtr));
        (*((void**)&gameGfxPtr)) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xE9000000;
        temp_v1 = (*((void**)&gameGfxPtr));
        (*((void**)&gameGfxPtr)) = temp_v1 + 8;
        M2C_FIELD(temp_v1, s32 *, 4) = 0;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xB8000000;
        osWritebackDCacheAll_func_8009FD04();
        temp_a1 = (gameGfxBufferIndex << 0xE) + ((char*)&gameGfxBuffers);
        gameSubmitGfxTask_func_8009FD04(sp44, temp_a1, ((s32) ((char *) (*((void**)&gameGfxPtr)) - temp_a1) >> 3) * 8, 6, 0);
    }
    func_8009D438_func_8009FD04(((u16*)&gameScreenOverlay), 0x40);
    if (D_80123134 != 0) {
        osSetThreadPri_func_8009FD04(0, 0x37);
    }
}

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f8270.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void func_800A0374(s32 idx) -- matches prototypes.h.
 * D_8013F59C is absent from include/globals.h, local extern
 * below. Header globals are used as typed (struct-pointer
 * allocations cast on assignment, addresses cast to s32
 * for the chunk loaders, D_8013F694/D_8013F698 byte views
 * through casts); no global is redeclared.
 * gameResetScreenFadeAndRumble's header prototype is unspecified; the asm
 * passes idx through in a0.
 *
 * Screen/setup sequence: gameResetScreenFadeAndRumble(idx),
 * gameClearSpriteQueue(), gameHeapReset(), two 0x9C40
 * allocations via gameMalloc into D_8016B370/D_8016B374,
 * gameLoadFontChunk(), layer chunks 0 (&D_8016B310) and
 * 0x26 (&D_8016B328) via gameLoadLayerChunkB, zeroes
 * D_8012246C/D_80122470, sets D_80122474 = 0x18. If idx is
 * nonnegative, LZ-decompresses the gameLayerChunkTableB[idx+1]
 * start/end pair into *D_8016B320. Then D_8016B36C = 0,
 * layer chunk A 5 (&D_8016B1B8), B 0x1F (&D_8016B340),
 * B 0x20 (&D_8016B358), D_8013F59C = 1, and
 * gameComputeLightDirection on a stack block {90.0f, 0.0f, 0xFF,
 * 0xFF, 0xFF} with &D_8013F698/&D_8013F694. Fills
 * D_8013F5A0: 0xFF at +0..2 and +4..6, the three
 * D_8013F694 bytes at +8..0xA and +0xC..0xE, the three
 * signed D_8013F698 bytes at +0x10..0x12 (other bytes
 * untouched). Ends gameClearEffectSystemPointers(), gameClearSpriteQueue(),
 * func_80098A80(func_800A05F8, 0), D_80123134 = 1,
 * gameAllocSpritePools(0xDAC, 0x64, 0).
 */

extern s32 D_8013F59C;

#ifdef NON_MATCHING
void func_800A0374(s32 idx) {
    struct {
        f32 x;
        f32 y;
        u8 r;
        u8 g;
        u8 b;
    } block;
    char *pal = D_8013F5A0;
    s32 i;

    gameResetScreenFadeAndRumble(idx);
    gameClearSpriteQueue();
    gameHeapReset();
    D_8016B370 = (void *)gameMalloc(0x9C40);
    D_8016B374 = (void *)gameMalloc(0x9C40);
    gameLoadFontChunk();
    gameLoadLayerChunkB(0, (s32)&D_8016B310);
    gameLoadLayerChunkB(0x26, (s32)&D_8016B328);
    D_8012246C = 0;
    D_80122470 = 0;
    D_80122474 = 0x18;
    if (idx >= 0) {
        gameLzDecompress(gameLayerChunkTableB[idx + 1][0], *D_8016B320,
                         gameLayerChunkTableB[idx + 1][1] - gameLayerChunkTableB[idx + 1][0]);
    }
    D_8016B36C = 0;
    gameLoadLayerChunkA(5, (s32)&D_8016B1B8);
    gameLoadLayerChunkB(0x1F, (s32)&D_8016B340);
    gameLoadLayerChunkB(0x20, (s32)&D_8016B358);
    D_8013F59C = 1;
    block.x = 90.0f;
    block.y = 0.0f;
    block.r = 0xFF;
    block.g = 0xFF;
    block.b = 0xFF;
    gameComputeLightDirection((char *)&block, (s8 *)&D_8013F698, (u8 *)&D_8013F694);
    for (i = 0; i < 3; i++) {
        pal[i] = 0xFF;
        pal[i + 4] = 0xFF;
        pal[i + 8] = ((u8 *)&D_8013F694)[i];
        pal[i + 0xC] = ((u8 *)&D_8013F694)[i];
        pal[i + 0x10] = ((s8 *)&D_8013F698)[i];
    }
    gameClearEffectSystemPointers();
    gameClearSpriteQueue();
    func_80098A80((s32)func_800A05F8, 0);
    D_80123134 = 1;
    gameAllocSpritePools(0xDAC, 0x64, 0);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f8270/func_800A0374.s")
#endif

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



int gameLoadLayerChunkB(int a0, int a1) {
    int v;
    v = gameLzDecompress_func_800A056C(gameLayerChunkTableB[a0][0], 0, gameLayerChunkTableB[a0][1] - gameLayerChunkTableB[a0][0]);
    gameTilemapLayerInit_func_800A056C(a1, v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    return v;
}

/* Converted wave182 w1 tranche 12: typed reconstruction; local
   struct layouts moved to proposals/structs-additions.diff,
   externs via shared headers. Local prototypes kept. */













#define GFXW(a,b) { Gfx *_g = gameGfxPtr++; _g->w0 = (a); _g->w1 = (b); }
void func_800A05F8(void) {
    void *p;
    Gfx *q;
    osSetThreadPri_func_800A05F8(0, 0xA);
    gameGfxPtr = ((Gfx *)D_8016B374);
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009CB00_func_800A05F8(3);
    (*((Struct_800A05F8M328*)&D_8016B328)).unk8 += 2;
    gameGfxPtr = func_800ACC84_func_800A05F8(gameGfxPtr, &(*((Struct_800A05F8M328*)&D_8016B328)));
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll_func_800A05F8();
    gameSubmitGfxTask_func_800A05F8(p, ((Gfx *)D_8016B374), (((int)gameGfxPtr - (int)((Gfx *)D_8016B374)) >> 3) << 3, 6, 0);
    gameGfxPtr = ((Gfx *)D_8016B370);
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009CB00_func_800A05F8(3);
    GFXW(0xFA000000, 0xD8)
    gameGfxPtr = func_800ACC84_func_800A05F8(gameGfxPtr,((char*)&D_8016B310));
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll_func_800A05F8();
    gameSubmitGfxTask_func_800A05F8(p, ((Gfx *)D_8016B370), (((int)gameGfxPtr - (int)((Gfx *)D_8016B370)) >> 3) << 3, 6, 0);
    gameGfxPtr = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009C314_func_800A05F8(1);
    GFXW(0xBC000002, 0x80000040)
    GFXW(0x03860010, (int)&D_8013F5A8)
    GFXW(0x03880010, (int)&D_8013F5A0)
    guOrtho_func_800A05F8(&D_8016B0B0, 0.0f, 320.0f, 0.0f, 240.0f, -1.0f, 10.0f, 1.0f);
    guLookAt_func_800A05F8(&D_8016B0F0, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    GFXW(0x01030040, (int)&D_8016B0B0)
    GFXW(0x01010040, (int)&D_8016B0F0)
    guMtxIdent_func_800A05F8(&D_8016B130);
    GFXW(0x01020040, (int)&D_16B130)
    func_800C7E20_func_800A05F8(&gameGfxPtr);
    { Gfx *_g = gameGfxPtr++; _g->w1 = 0; _g->w0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll_func_800A05F8();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    gameSubmitGfxTask_func_800A05F8(p, q, (((int)gameGfxPtr - (int)q) >> 3) << 3, 2, 0);
    gameGfxPtr = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009CB00_func_800A05F8(3);
    if (D_802082BC != 0) gameGfxPtr = gameTilemapLayerRender_func_800A05F8(gameGfxPtr,((char*)&gameTextLayer1));
    if (D_802082A4 != 0) gameGfxPtr = gameTilemapLayerRender_func_800A05F8(gameGfxPtr,((char*)&gameTextLayer0));
    { Gfx *_g = gameGfxPtr++; _g->w1 = 0; _g->w0 = 0xE9000000; }
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll_func_800A05F8();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    gameSubmitGfxTask_func_800A05F8(p, q, (((int)gameGfxPtr - (int)q) >> 3) << 3, 6, 0);
    gameGfxPtr = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    p = &((Struct_800A05F8Small*)((Struct_800A05F8Small*)&gameGfxTaskStructs))[gameGfxBufferIndex];
    func_8009CB00_func_800A05F8(4);
    GFXW(0xFA000000, 0x7F)
    gameGfxPtr = gameEmitQueuedSprites_func_800A05F8(gameGfxPtr, 0);
    GFXW(0xE9000000, 0)
    GFXW(0xB8000000, 0)
    osWritebackDCacheAll_func_800A05F8();
    q = (Gfx *)&((Struct_800A05F8Big*)((Struct_800A05F8Big*)&gameGfxBuffers))[gameGfxBufferIndex];
    gameSubmitGfxTask_func_800A05F8(p, q, (((int)gameGfxPtr - (int)q) >> 3) << 3, 6, 0);
    func_8009D438_func_800A05F8(&(*((int*)&gameScreenOverlay)), 0x40);
    if (D_80123134 != 0) osSetThreadPri_func_800A05F8(0, 0x37);
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

int gameHeapReset_func_800A0BC8();
int gameLoadFontChunk_func_800A0BC8();
int gameLzDecompress_func_800A0BC8();
int gameTilemapLayerInit_func_800A0BC8();
int gameLoadLayerChunkB_func_800A0BC8();
int gameClearSpriteQueue_func_800A0BC8();
int func_80098A80_func_800A0BC8();
int gameAllocSpritePools_func_800A0BC8();
int func_800A0D60_func_800A0BC8();
/* Screen setup (screen unidentified, wave191): font chunk plus the
 * 3-layer tilemap at ROM 0x91EE20 into layers 8016B170/B188/B1A0,
 * layer chunks B[0x1F]/B[0x20] into 8016B340/B358, sprite queue
 * cleared, draw callback func 800A0D60 registered, sprite pools
 * allocated (0xFA0 descs / 0xC8 queue).  Only caller found:
 * ov1 func 80340654. */
void func_800A0BC8_func_800A0BC8(void) {
    int v;
    gameHeapReset_func_800A0BC8();
    gameLoadFontChunk_func_800A0BC8(); v = gameLzDecompress_func_800A0BC8(D_0091EE20, 0, D_00925C40 - D_0091EE20);
    gameTilemapLayerInit_func_800A0BC8(((char*)&D_8016B170), v, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    gameTilemapLayerInit_func_800A0BC8(((char*)&D_8016B188), v + 0x18, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    gameTilemapLayerInit_func_800A0BC8(((char*)&D_8016B1A0), v + 0x30, 0, 0, gameScreenWidth, gameScreenHeight, 0, 0, 0x400, 0x400);
    gameLoadLayerChunkB_func_800A0BC8(0x1F, ((char*)&D_8016B340));
    gameLoadLayerChunkB_func_800A0BC8(0x20, ((char*)&D_8016B358));
    D_8012246C = D_80122470 = D_80122474 = 0;
    gameClearSpriteQueue_func_800A0BC8();
    func_80098A80_func_800A0BC8(func_800A0D60_func_800A0BC8, 0);
    D_80123134 = 1;
    gameAllocSpritePools_func_800A0BC8(0xFA0, 0xC8, 0);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */









void func_800A0D60(void) {
    int *p;
    int *q;
    int *r;
    osSetThreadPri_func_800A0D60(0, 0xA);
    (*((s32**)&gameGfxPtr)) = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    p = (int *)((char*)&gameGfxTaskStructs + (gameGfxBufferIndex) * 88);
    func_8009CB00_func_800A0D60(3);
    (*((s32**)&gameGfxPtr)) = func_800ACC84_func_800A0D60((*((s32**)&gameGfxPtr)), &D_8016B1A0);
    (*((s32**)&gameGfxPtr)) = func_800ACC84_func_800A0D60((*((s32**)&gameGfxPtr)), &D_8016B188);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll_func_800A0D60();
    q = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    gameSubmitGfxTask_func_800A0D60(p, q, (((int)(*((s32**)&gameGfxPtr)) - (int)q) >> 3) << 3, 6, 0);
    (*((s32**)&gameGfxPtr)) = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    p = (int *)((char*)&gameGfxTaskStructs + (gameGfxBufferIndex) * 88);
    func_8009CB00_func_800A0D60(3);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xFA000000; r[1] = 0xD8;
    (*((s32**)&gameGfxPtr)) = func_800ACC84_func_800A0D60((*((s32**)&gameGfxPtr)), &D_8016B170);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll_func_800A0D60();
    q = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    gameSubmitGfxTask_func_800A0D60(p, q, (((int)(*((s32**)&gameGfxPtr)) - (int)q) >> 3) << 3, 6, 0);
    (*((s32**)&gameGfxPtr)) = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    p = (int *)((char*)&gameGfxTaskStructs + (gameGfxBufferIndex) * 88);
    func_8009CB00_func_800A0D60(3);
    if (D_802082BC != 0) (*((s32**)&gameGfxPtr)) = gameTilemapLayerRender_func_800A0D60((*((s32**)&gameGfxPtr)), ((s32*)&gameTextLayer1));
    if (D_802082A4 != 0) (*((s32**)&gameGfxPtr)) = gameTilemapLayerRender_func_800A0D60((*((s32**)&gameGfxPtr)), &gameTextLayer0);
    func_8009CB00_func_800A0D60(4);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xFA000000; r[1] = 0x7F;
    (*((s32**)&gameGfxPtr)) = gameEmitQueuedSprites_func_800A0D60((*((s32**)&gameGfxPtr)), 0);
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[0] = 0xE9000000;
    r[1] = 0;
    r = (*((s32**)&gameGfxPtr));
    (*((s32**)&gameGfxPtr)) = r + 2;
    r[1] = 0;
    r[0] = 0xB8000000;
    osWritebackDCacheAll_func_800A0D60();
    q = (int *)((char*)&gameGfxBuffers + (gameGfxBufferIndex) * 16384);
    gameSubmitGfxTask_func_800A0D60(p, q, (((int)(*((s32**)&gameGfxPtr)) - (int)q) >> 3) << 3, 6, 0);
    func_8009D438_func_800A0D60(((s32*)&gameScreenOverlay), 0x40);
    if (D_80123134 != 0) osSetThreadPri_func_800A0D60(0, 0x37);
}
