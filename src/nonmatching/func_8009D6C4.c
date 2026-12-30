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
