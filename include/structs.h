/* Draft merged structs. Field name unkNN = byte offset NN (hex).
   Only fields credited by usage (or declared-only, see report) are present;
   gaps are explicit pads. Alternate/conflicting views are in comments and
   in data/consolidated.json. sizeof is a lower bound unless stride noted.
   Sub-struct/array fields whose alignment would move them are emitted as
   u8 arrays with the original type in the comment. */
#ifndef FD_STRUCTS_H
#define FD_STRUCTS_H
#include "types.h"

/* libultra display-list command; gameGfxPtr is Gfx* (w0/w1 in matched code) */
typedef struct Gfx { s32 w0; s32 w1; } Gfx;

/* libultra message queue (wave184): field offsets proven by
   osCreateMesgQueue/osSendMesg/osRecvMesg/osJamMesg bodies. */
typedef struct OSMesgQueue {
    void *mtqueue;                    /* +0x0 threads waiting to receive */
    void *fullqueue;                  /* +0x4 threads waiting to send */
    s32 validCount;                   /* +0x8 messages currently queued */
    s32 first;                        /* +0xC index of oldest message */
    s32 msgCount;                     /* +0x10 capacity of msg buffer */
    void **msg;                       /* +0x14 message buffer */
} OSMesgQueue;

/* libultra thread (wave185): offsets proven by osCreateThread (id,
   priority, entry pc, arg, stack, state), __osEnqueueThread (next,
   priority, queue), osStartThread (state, queue) and the asm-documented
   __osEnqueueAndYield/__osDispatchThread context save/restore. The
   context register block between +0x18 and +0x118 is left as pads
   except the slots osCreateThread initialises. */
typedef struct OSThread {
    struct OSThread *next;            /* +0x0 queue link */
    s32 priority;                     /* +0x4 */
    struct OSThread **queue;          /* +0x8 queue this thread waits on */
    struct OSThread *tlnext;          /* +0xC all-threads list link */
    u16 state;                        /* +0x10 1=created 2=runnable 8=waiting */
    u16 flags;                        /* +0x12 */
    s32 id;                           /* +0x14 */
    s32 unk18;                        /* +0x18 zeroed by osCreateThread */
    u8 pad_1C[0x1C];
    s64 a0;                           /* +0x38 context $a0 (thread arg) */
    u8 pad_40[0xB0];
    s64 sp;                           /* +0xF0 context $sp */
    u8 pad_F8[0x8];
    s64 ra;                           /* +0x100 context $ra */
    u8 pad_108[0x10];
    s32 fpcsr;                        /* +0x118 context FCR31 */
    s32 pc;                           /* +0x11C context EPC / entry */
    u8 pad_120[0x8];
    s32 cause;                        /* +0x128 context Cause */
    s32 sr;                           /* +0x12C context Status */
} OSThread;

/* libultra Controller Pak handle (wave185): offsets proven by
   osPfsInit (status/queue/channel), osPfsDeleteFile and the
   __osPfsReadRam/__osPfsWriteRam callers (queue, channel, directory
   page base, bank count). */
typedef struct OSPfs {
    s32 status;                       /* +0x0 */
    void *queue;                      /* +0x4 message queue */
    s32 channel;                      /* +0x8 controller channel */
    u8 pad_C[0x50];
    s32 dirPage;                      /* +0x5C directory entry page base */
    s32 inodePage;                    /* +0x60 first inode-table page */
    u8 banks;                         /* +0x64 */
    u8 unk65;                         /* +0x65 */
} OSPfs;

/* libultra fixed-point matrix (wave185): s16 integer parts then u16
   fraction parts, proven by guMtxF2L/guMtxL2F. */
typedef struct Mtx {
    s16 intPart[4][4];                /* +0x00 */
    u16 fracPart[4][4];               /* +0x20 */
} Mtx;

/* libultra RSP task (wave187 tranche3): 0x40 bytes, offsets proven by
   osSpTaskLoad (copies the whole struct, virtual-to-physical on
   ucode_boot/ucode/ucode_data/dram_stack/output_buff/data_ptr/
   yield_data_ptr, yield resume from yield_data_ptr/yield_data_size)
   and osSpTaskYielded (flags). */
typedef struct OSTask {
    u32 type;                         /* +0x0 */
    u32 flags;                        /* +0x4 */
    void *ucode_boot;                 /* +0x8 */
    u32 ucode_boot_size;              /* +0xC */
    void *ucode;                      /* +0x10 */
    u32 ucode_size;                   /* +0x14 */
    void *ucode_data;                 /* +0x18 */
    u32 ucode_data_size;              /* +0x1C */
    void *dram_stack;                 /* +0x20 */
    u32 dram_stack_size;              /* +0x24 */
    void *output_buff;                /* +0x28 */
    void *output_buff_size;           /* +0x2C */
    void *data_ptr;                   /* +0x30 */
    u32 data_size;                    /* +0x34 */
    void *yield_data_ptr;             /* +0x38 */
    u32 yield_data_size;              /* +0x3C */
} OSTask;

/* Game scheduler (wave195 tranche11): 0x67C bytes at gameScheduler,
   offsets proven by gameSchedCreate (queue/thread creation),
   gameSchedEventThread (retraceQueue, message-type words),
   gameSchedAudioTaskThread/gameSchedGfxTaskThread (cmd queues,
   cur/waiting task slots, unblankPending) and the client-list
   helpers. Client message types: retraceMsgType=1, eventMsgType=3
   (the second event; render thread treats 3 as reset prep). */
typedef struct GameSchedClient {
    struct GameSchedClient *next;     /* +0x0 */
    void *queue;                      /* +0x4 OSMesgQueue notified */
} GameSchedClient;
typedef struct GameScheduler {
    s16 retraceMsgType;               /* +0x0 =1 */
    s16 eventMsgType;                 /* +0x2 =3 */
    OSMesgQueue audioCmdQueue;        /* +0x4 */
    void *audioCmdMsgBuf[8];          /* +0x1C */
    OSMesgQueue gfxCmdQueue;          /* +0x3C */
    void *gfxCmdMsgBuf[8];            /* +0x54 */
    OSMesgQueue retraceQueue;         /* +0x74 */
    void *retraceMsgBuf[8];           /* +0x8C */
    OSMesgQueue spQueue;              /* +0xAC SP-done events */
    void *spMsgBuf[8];                /* +0xC4 */
    OSMesgQueue dpQueue;              /* +0xE4 DP-done events */
    void *dpMsgBuf[8];                /* +0xFC */
    OSMesgQueue waitQueue;            /* +0x11C audio/gfx rendezvous */
    void *waitMsgBuf[8];              /* +0x134 */
    u8 pad_154[0x4];
    OSThread eventThread;             /* +0x158 pri 0x78 */
    u8 pad_288[0x80];
    OSThread audioTaskThread;         /* +0x308 pri 0x6E */
    u8 pad_438[0x80];
    OSThread gfxTaskThread;           /* +0x4B8 pri 0x64 */
    u8 pad_5E8[0x80];
    GameSchedClient *clientList;      /* +0x668 */
    void *curGfxTask;                 /* +0x66C */
    void *curAudioTask;               /* +0x670 */
    void *waitingGfxTask;             /* +0x674 gfx task waiting on audio */
    s32 unblankPending;               /* +0x678 osViBlack(0) after 1st gfx task */
} GameScheduler; /* 0x67C bytes */

/* libultra VI context (wave187 tranche3): two 0x30-byte contexts
   (current/next) proven by __osViInit (state/retraceCount/
   framebuffer/mode/control initialisation), osViSetMode,
   osViSwapBuffer, osViBlack, osViSetEvent, osViSetSpecialFeatures,
   osViSetXScale/osViSetYScale and osViGetCurrentMode. */
typedef struct OSViContext {
    u16 state;                        /* +0x0 pending-update flag bits */
    s16 retraceCount;                 /* +0x2 retraces per event */
    void *framebuffer;                /* +0x4 */
    void *mode;                       /* +0x8 OSViMode table */
    u32 control;                      /* +0xC VI control register value */
    void *mq;                         /* +0x10 retrace message queue */
    void *msg;                        /* +0x14 retrace message */
    f32 xScale;                       /* +0x18 */
    u8 pad_1C[0x4];
    u32 xScaleReg;                    /* +0x20 computed VI_X_SCALE value */
    f32 yScale;                       /* +0x24 */
    u8 pad_28[0x8];
} OSViContext;

/* libultra audio event queue (wave188 tranche4): 0x1C-byte nodes
   proven by __alAddEvent/__alEvtqNextEvent/__alEvtqFlush (free list
   at +0, queued head at +8, node delta at +8, 16-byte event record
   at +0xC whose first s16 is the event type). */
typedef struct ALEventNode {
    struct ALEventNode *next;         /* +0x0 */
    u8 pad_4[0x4];
    s32 delta;                        /* +0x8 delta time to this event */
    u8 event[16];                     /* +0xC event record, s16 type first */
} ALEventNode;
typedef struct ALEventQueue {
    ALEventNode *freeList;            /* +0x0 */
    u8 pad_4[0x4];
    ALEventNode *head;                /* +0x8 first queued event */
} ALEventQueue;

/* libultra sequence player (wave188 tranche4): offsets proven by
   alSeqpNew (synth/state/vol/maxChannels/evtq/channel states/voice
   lists), alSeqpGetState (state) and the alSeqp event posters
   (evtq at +0x48). */
typedef struct ALSeqPlayer {
    u8 pad_0[0x14];
    void *synth;                      /* +0x14 */
    void *seq;                        /* +0x18 */
    u8 pad_1C[0x10];
    s32 state;                        /* +0x2C */
    u8 pad_30[0x2];
    s16 vol;                          /* +0x32 */
    u8 maxChannels;                   /* +0x34 */
    u8 pad_35[0x13];
    ALEventQueue evtq;                /* +0x48 */
    u8 pad_54[0xC];
    void *chanState;                  /* +0x60 per-channel state array */
    void *voiceHead;                  /* +0x64 */
    void *voiceTail;                  /* +0x68 */
    void *voiceFree;                  /* +0x6C */
} ALSeqPlayer;

/* libultra sound-player voice (wave188 tranche4): 0x30-byte entries
   proven by alSndpAllocate (sound/priority/pitch/vol/pan/fxmix
   initialisation) and the __alSndpHandler event cases (state). */
typedef struct ALSndVoice {
    u8 pad_0[0x1C];
    void *sound;                      /* +0x1C */
    s16 priority;                     /* +0x20 */
    u8 pad_22[0x2];
    f32 pitch;                        /* +0x24 */
    s32 state;                        /* +0x28 0=free 1=playing 2=stopping */
    s16 vol;                          /* +0x2C */
    u8 pan;                           /* +0x2E */
    u8 fxmix;                         /* +0x2F */
} ALSndVoice;

/* libultra sound player (wave188 tranche4): offsets proven by the
   alSndp event posters (evtq at +0x14, current sound index at
   +0x3C, voice array at +0x40) and __alSndpHandler (synth,
   frameTime). */
typedef struct ALSndPlayer {
    u8 pad_0[0x14];
    ALEventQueue evtq;                /* +0x14 */
    u8 pad_20[0x18];
    void *synth;                      /* +0x38 */
    s32 sound;                        /* +0x3C current sound/voice index */
    ALSndVoice *voices;               /* +0x40 */
    u8 pad_44[0x4];
    s32 frameTime;                    /* +0x48 */
} ALSndPlayer;

/* libultra controller status (wave188 tranche4): 4-byte entries
   proven by __osContParseQuery (errno from the reply status bits,
   type/status filled only when errno is 0). */
typedef struct OSContStatus {
    u16 type;                         /* +0x0 */
    u8 status;                        /* +0x2 */
    u8 errno_;                        /* +0x3 (errno is a macro) */
} OSContStatus;

/* Per-tile record in a tilemap descriptor's +0x04 section
 * (wave189 data work, docs/data-tilemap-chunks.md; also in
 * tilemap_chunks.h for the data tools -- do not include both
 * headers in one TU).  The renderer gameTilemapLayerRender is
 * still asm, so no matched C indexes these yet. */
typedef struct TilemapTileRec {
    s16 tex_x;          /* +0x00, texture x of the tile */
    s16 tex_y;          /* +0x02, texture y (plus scroll fraction) */
    s16 palette_index;  /* +0x04, in colors; used only when the
                           cell's palette nibble is 0 */
    s16 flip;           /* +0x06, bit 0/1: texture-rectangle flips */
} TilemapTileRec;       /* 8 bytes */
FD_STATIC_ASSERT(fd_assert_tilemap_tile_rec_size,
                 sizeof(TilemapTileRec) == 8);

/* Tilemap descriptor (wave188/189 data work; also in
 * charset_font.h for the data tools -- do not include both
 * headers in one TU).  Pointer fields are byte offsets from the
 * descriptor's own address in the chunk, rebased by
 * gameTilemapDescRebase. */
typedef struct TilemapDesc {
    u16 *cells;             /* +0x00, w*h cells */
    TilemapTileRec *tile_recs; /* +0x04, indexed by cell & 0xFFF */
    u16 *palette;           /* +0x08 */
    u8 *texture;            /* +0x0C */
    u16 tex_width;          /* +0x10, texture width in pixels
                               (wave189: exact 4bpp height divisor) */
    u16 unk12;              /* +0x12, low 2 bits used by the renderer */
    u8 w;                   /* +0x14, cells (0 = 0x100) */
    u8 h;                   /* +0x15 */
    u8 tile_w;              /* +0x16, pixels (0 = 0x100) */
    u8 tile_h;              /* +0x17 */
} TilemapDesc;              /* 0x18 bytes */

/* Texture-only descriptor variant (wave189): the same 0x18-byte
 * descriptor installed by gameTilemapLayerInit for sprite sheets
 * with w = h = tile_w = tile_h = 0 and cells == tile_recs
 * (usually == palette) -- palette + texture, no cell map
 * (gameLoadTextureDescChunk / gameLoadIndexedTextureDesc /
 * gameLoadTextureDescSlot chunks).  Same layout, descriptive
 * alias only; cells/tile_recs must not be read as a cell map. */
typedef TilemapDesc TextureDesc;

/* Sprite descriptor (wave190, fields wave191): the 0x18-byte
 * pool entries gameSpriteDescInit fills from a TilemapDesc
 * (texture, palette + 2*index, tex_width, unk12 & 3) for the
 * sprite command gameEmitSpriteDraw emits; pool
 * gameSpriteDescPool / count gameSpriteDescCount / capacity
 * gameSpriteDescCapacity.  width/height are the constant
 * extents gameQueueSpriteDraw callers pass (0x10x0x10,
 * 0x20x0x30, ...), format is the constant 2 (CI) and
 * texel_size TilemapDesc.unk12 & 3 at the gameEmitSpriteDraw
 * call site, left/top the texture-space origin callers pass.
 * right/bottom stay tentative (wave192 re-check): the matching
 * source-rectangle corner slots by position, but
 * gameSpriteDescInit is the pool's only CPU writer and does not
 * write them, and the only consumer is the RSP sprite command
 * gameEmitSpriteDraw emits -- no CPU evidence proves them. */
typedef struct SpriteDesc {
    u8 *texture;        /* +0x00 */
    u16 *palette;       /* +0x04 */
    s16 tex_width;      /* +0x08, from TilemapDesc.tex_width */
    s16 width;          /* +0x0A */
    s16 height;         /* +0x0C */
    u8 format;          /* +0x0E, 2 = CI at the only call site */
    u8 texel_size;      /* +0x0F, TilemapDesc.unk12 & 3 */
    s16 left;           /* +0x10, texture-space origin x */
    s16 top;            /* +0x12, texture-space origin y */
    s16 right;          /* +0x14, tentative; not written by
                           gameSpriteDescInit */
    s16 bottom;         /* +0x16, tentative; not written by
                           gameSpriteDescInit */
} SpriteDesc;           /* 0x18 bytes on the 32-bit target */

/* Sprite queue entry (wave191): the 0x18-byte gameSpriteQueue
 * entries gameQueueSpriteDraw fills and gameEmitQueuedSprites
 * feeds to gameEmitSpriteDraw.  x/y are rewritten by
 * gameQueueSpriteDraw from the caller position, width/height
 * and scale_x/scale_y (0x400 = 1.0); palette_index is scaled
 * by 0x10 there (16 colours per index at the emit site);
 * flags carries the layer in bits 2..7 (matched against
 * gameEmitQueuedSprites' argument), flip bits 0/1 and a
 * palette byte in bits 8..15 at the emit site.  The generic
 * Struct_D_80129F40 view of the same layout stays for the
 * unrelated 0x18-byte objects that borrow it. */
typedef struct SpriteQueueEntry {
    void *layer;        /* +0x00, TilemapLayer; NULL desc skips */
    s16 x;              /* +0x04 */
    s16 y;              /* +0x06 */
    s16 width;          /* +0x08 */
    s16 height;         /* +0x0A */
    s16 left;           /* +0x0C, texture-space origin x */
    s16 top;            /* +0x0E, texture-space origin y */
    s16 palette_index;  /* +0x10, stored scaled by 0x10 */
    s16 flags;          /* +0x12, layer/flip/palette byte */
    s16 scale_x;        /* +0x14, 0x400 = 1.0 */
    s16 scale_y;        /* +0x16, 0x400 = 1.0 */
} SpriteQueueEntry;     /* 0x18 bytes on the 32-bit target */
FD_STATIC_ASSERT(fd_assert_sprite_queue_entry_size,
                 sizeof(SpriteQueueEntry) == 0x18 || sizeof(void *) != 4);

/* Nested text-archive inner entry (wave191): the {offset, size}
 * pairs at the head of each gameTextArchiveTable archive;
 * gameLoadTextArchiveStream LZ-decompresses the glyph stream
 * at archive_start + offset with the given compressed size
 * (docs/data-tilemap-chunks.md). */
typedef struct TextArchiveEntry {
    s32 offset;         /* +0x00, from the archive start */
    s32 size;           /* +0x04, compressed size; 0 = empty */
} TextArchiveEntry;     /* 0x8 bytes */
FD_STATIC_ASSERT(fd_assert_sprite_desc_size,
                 sizeof(SpriteDesc) == 0x18 || sizeof(void *) != 4);

/* Tilemap layer state (wave189): the 0x18-byte object
 * gameTilemapLayerInit fills and gameTilemapLayerRender /
 * gameDrawGlyphStream / gameTilemapSetCell / gameTilemapFillRect
 * consume.  gameTextLayer0/gameTextLayer1 are the two font layers;
 * their +0x14 words are the separate globals D_802082A4/D_802082BC
 * (render-enable flags, cleared by gameLoadFontChunk and
 * gameUnloadFontChunk, tested before rendering each layer), and
 * gameTextLayer0's desc word is D_802082A0 (the font chunk base
 * gameUnloadFontChunk frees).  The eight s16 parameters are stored
 * verbatim by gameTilemapLayerInit (font-layer callers pass
 * 0,0,gameScreenWidth,gameScreenHeight,0,0,0x400,0x400); only desc/enabled
 * are proven, so the s16s keep offset names. */
typedef struct TilemapLayer {
    s16 unk0;           /* +0x00 */
    s16 unk2;           /* +0x02 */
    s16 unk4;           /* +0x04 */
    s16 unk6;           /* +0x06 */
    s16 unk8;           /* +0x08 */
    s16 unkA;           /* +0x0A */
    s16 unkC;           /* +0x0C */
    s16 unkE;           /* +0x0E */
    TilemapDesc *desc;  /* +0x10, NULL = no chunk installed */
    s32 enabled;        /* +0x14, render-enable flag */
} TilemapLayer;         /* 0x18 bytes on the 32-bit target */
FD_STATIC_ASSERT(fd_assert_tilemap_layer_size,
                 sizeof(TilemapLayer) == 0x18 || sizeof(void *) != 4);

/* Keyed glyph-entry tables inside the D_8020FE80 game-state blob
 * (wave189, from matched gameLookupGlyphEntry): two banks (indexed
 * by D_8020C038) of 100 entries at +0x424E (18-byte entries) and
 * +0x505E (14-byte entries); a key match copies the entry's six
 * glyph codes out and appends a 0xFF80 terminator.  Entry purpose
 * beyond the key/glyph shape is not proven. */
typedef struct GlyphEntryA {
    u16 key;            /* +0x00 */
    u16 unk2;           /* +0x02 */
    u16 glyphs[6];      /* +0x04 */
    u16 unk10;          /* +0x10 */
} GlyphEntryA;          /* 0x12 bytes */
typedef struct GlyphEntryB {
    u16 key;            /* +0x00 */
    u16 glyphs[6];      /* +0x02 */
} GlyphEntryB;          /* 0x0E bytes */
FD_STATIC_ASSERT(fd_assert_glyph_entry_a_size, sizeof(GlyphEntryA) == 0x12);
FD_STATIC_ASSERT(fd_assert_glyph_entry_b_size, sizeof(GlyphEntryB) == 0x0E);


/* ==== Struct_801224C0: D_801224C0 (pointer variable, heap) ====
   D_801224C0 is a pointer to 2 heap elements (func_800DC350: AD5C=base+arg0, AD6C=base+arg1; stride 0x2D8 from /0x2D8 index math and +0x2D8 second-element access)
   anchors ['D_801224C0', 'D_8020AD5C', 'D_8020AD6C'], 565 field obs (375 accessed), 25 folded from 2nd element, 97 fields kept, 8 demoted overlaps, 22 offset conflicts */
typedef struct Struct_801224C0 {
    union { s32 unk0;
            struct { u8 pad_2[2]; u8 unk2; } s_unk2; /* alt view +0x2, 1 obs */
    }; /* +0x0 */ /* 11 obs, alt: char, char */
    s32 unk4;                         /* +0x4 */ /* 43 obs, alt: u32, s16 */
    s32 unk8;                         /* +0x8 */ /* 15 obs, alt: u8 */
    s32 unkC;                         /* +0xC */ /* 8 obs, alt: char, char */
    s32 unk10;                        /* +0x10 */ /* 2 obs */
    s16 unk14;                        /* +0x14 */ /* 3 obs */
    u8 pad_16[0x2];
    f32 unk18;                        /* +0x18 */ /* 15 obs, alt: s32 */
    f32 unk1C;                        /* +0x1C */ /* 7 obs, alt: s32 */
    f32 unk20;                        /* +0x20 */ /* 12 obs, alt: s32 */
    u8 pad_24[0x1];
    u8 unk25;                         /* +0x25 */ /* 1 obs */
    u8 unk26;                         /* +0x26 */ /* 3 obs */
    u8 pad_27[0x1];
    union { f32 unk28;
            struct { u8 pad_29[1]; u8 unk29; } s_unk29; /* alt view +0x29, 1 obs */
    }; /* +0x28 */ /* 33 obs, alt: s32, u8 */
    f32 unk2C;                        /* +0x2C */ /* 7 obs, alt: s32, char */
    s16 unk30;                        /* +0x30 */ /* 6 obs, alt: s32, f32 */
    s16 unk32;                        /* +0x32 */ /* 2 obs */
    u8 pad_34[0x2];
    u8 unk36;                         /* +0x36 */ /* 1 obs */
    u8 unk37;                         /* +0x37 */ /* 2 obs */
    s32 unk38;                        /* +0x38 */ /* 2 obs, alt: f32 */
    u8 pad_3C[0x2];
    u8 unk3E;                         /* +0x3E */ /* 2 obs */
    u8 unk3F;                         /* +0x3F */ /* 4 obs */
    u8 pad_40[0x2];
    s16 unk42;                        /* +0x42 */ /* 2 obs */
    u8 pad_44[0x1];
    u8 unk45;                         /* +0x45 */ /* 2 obs */
    u8 pad_46[0x1];
    u8 unk47;                         /* +0x47 */ /* 2 obs */
    u8 pad_48[0x1];
    u8 unk49;                         /* +0x49 */ /* 2 obs */
    u8 unk4A;                         /* +0x4A */ /* 2 obs */
    u8 pad_4B[0x5];
    f32 unk50;                        /* +0x50 */ /* 2 obs */
    u8 pad_54[0x4];
    s8 unk58;                         /* +0x58 */ /* 2 obs */
    u8 pad_59[0x3];
    s32 unk5C;                        /* +0x5C */ /* 2 obs */
    u8 pad_60[0x16];
    u8 unk76;                         /* +0x76 */ /* 3 obs */
    u8 pad_77[0x1];
    u8 unk78;                         /* +0x78 */ /* 2 obs */
    u8 unk79;                         /* +0x79 */ /* 5 obs */
    u8 unk7A;                         /* +0x7A */ /* 2 obs */
    u8 pad_7B[0x9];
    s16 unk84;                        /* +0x84 */ /* 5 obs */
    u8 pad_86[0x1];
    u8 unk87;                         /* +0x87 */ /* 3 obs */
    u8 unk88;                         /* +0x88 */ /* 2 obs */
    u8 pad_89[0xF];
    s32 unk98;                        /* +0x98 */ /* 2 obs */
    u8 pad_9C[0x1];
    u8 unk9D;                         /* +0x9D */ /* 2 obs */
    u8 pad_9E[0x5];
    u8 unkA3;                         /* +0xA3 */ /* 3 obs */
    s32 unkA4;                        /* +0xA4 */ /* 1 obs */
    u8 pad_A8[0x48];
    u8 unkF0;                         /* +0xF0 */ /* 2 obs */
    u8 pad_F1[0x3];
    s32 unkF4;                        /* +0xF4 */ /* 2 obs */
    u8 pad_F8[0x8];
    f32 unk100;                       /* +0x100 */ /* 12 obs */
    s32 unk104;                       /* +0x104 */ /* 49 obs, alt: u32 */
    s32 model_archive;                /* +0x108, gameModelChunkTableB chunk
                                         (tentative model/graphics archive;
                                         offset-table head, gamePreparePlayerModel) */
    s32 model_entry;                  /* +0x10C, tentative: model_archive
                                         offset-table entry (gamePreparePlayerModel) */
    u8 pad_110[0x4];
    s32 unk114;                       /* +0x114 */ /* 5 obs */
    u8 pad_118[0x8];
    s32 unk120;                       /* +0x120 */ /* 3 obs, alt: u32 */
    u16 unk124;                       /* +0x124 */ /* 10 obs */
    u16 unk126;                       /* +0x126 */ /* 23 obs */
    u16 unk128;                       /* +0x128 */ /* 2 obs */
    u8 pad_12A[0x2];
    s16 unk12C;                       /* +0x12C */ /* 3 obs */
    s16 unk12E;                       /* +0x12E */ /* 2 obs */
    u16 unk130;                       /* +0x130 */ /* 5 obs */
    u16 unk132;                       /* +0x132 */ /* 1 obs */
    u8 pad_134[0x4];
    s32 unk138;                       /* +0x138 */ /* 8 obs, alt: u8 */
    s32 unk13C;                       /* +0x13C */ /* 8 obs */
    char *unk140;                     /* +0x140 */ /* 1 obs */
    u8 unk144;                        /* +0x144 */ /* 2 obs */
    u8 unk145;                        /* +0x145 */ /* 1 obs */
    u8 pad_146[0x2];
    u16 unk148;                       /* +0x148 */ /* 1 obs */
    u16 unk14A;                       /* +0x14A */ /* 1 obs */
    u8 *unk14C;                       /* +0x14C */ /* 1 obs */
    u16 unk150;                       /* +0x150 */ /* 2 obs */
    u16 unk152;                       /* +0x152 */ /* 2 obs */
    u8 pad_154[0x4];
    s32 unk158;                       /* +0x158 */ /* 1 obs */
    u8 pad_15C[0x10];
    u32 unk16C;                       /* +0x16C */ /* 13 obs, alt: s32; orig sltiu (wave171/172) */
    f32 unk170;                       /* +0x170 */ /* 22 obs */
    s16 unk174;                       /* +0x174 */ /* 3 obs */
    s16 unk176;                       /* +0x176 */ /* 1 obs */
    s32 unk178;                       /* +0x178 */ /* 1 obs */
    s32 unk17C;                       /* +0x17C */ /* wave172: accessed s32/int in func_800B0E40/800B1004 */
    s32 model_chunk;                  /* +0x180, gameModelChunkTableA chunk
                                         (tentative model/graphics) */
    u8 pad_184[0x4];
    s16 unk188;                       /* +0x188 */ /* 7 obs */
    u8 pad_18A[0x2];
    s32 unk18C;                       /* +0x18C */ /* 16 obs, alt: u32 */
    s32 unk190;                       /* +0x190 */ /* 40 obs */
    u8 pad_194[0x24];
    f32 unk1B8;                       /* +0x1B8 */ /* 4 obs */
    f32 unk1BC;                       /* +0x1BC */ /* 3 obs */
    f32 unk1C0;                       /* +0x1C0 */ /* 4 obs */
    f32 unk1C4;                       /* +0x1C4 */ /* 1 obs */
    u16 *unk1C8;                      /* +0x1C8 */ /* 2 obs */
    u8 pad_1CC[0x1D];
    s8 unk1E9;                        /* +0x1E9 */ /* 2 obs */
    u8 pad_1EA[0x9];
    s8 unk1F3;                        /* +0x1F3 */ /* 2 obs */
    u8 pad_1F4[0x20];
    u8 unk214[0x40];                  /* +0x214 */ /* struct M, 1 obs */
    u8 pad_254[0x4];
    f32 unk258;                       /* +0x258 */ /* 4 obs */
    u8 pad_25C[0x1C];
    s32 unk278;                       /* +0x278 */ /* 2 obs, alt: void */
    s32 unk27C;                       /* +0x27C */ /* 3 obs, alt: void */
    u8 pad_280[0x4];
    u8 unk284;                        /* +0x284 */ /* 1 obs */
    u8 pad_285[0x27];
    u8 unk2AC;                        /* +0x2AC */ /* 1 obs */
    u8 unk2AD;                        /* +0x2AD */ /* 1 obs */
    u8 unk2AE;                        /* +0x2AE */ /* 1 obs */
    u8 unk2AF;                        /* +0x2AF */ /* 1 obs */
    f32 unk2B0;                       /* +0x2B0 */ /* 1 obs */
    f32 unk2B4;                       /* +0x2B4 */ /* 1 obs */
    u8 unk2B8;                        /* +0x2B8 */ /* 3 obs */
    u8 unk2B9;                        /* +0x2B9 */ /* 14 obs */
    u8 pad_2BA[0x2];
    s32 unk2BC;                       /* +0x2BC */ /* 1 obs */
    u8 unk2C0;                        /* +0x2C0 */ /* 8 obs */
    u8 unk2C1;                        /* +0x2C1 */ /* 3 obs */
    u8 unk2C2;                        /* +0x2C2 */ /* 2 obs */
    u8 unk2C3;                        /* +0x2C3 */ /* 6 obs */
    u8 pad_2C4[0x14]; /* to stride 0x2D8 */
} Struct_801224C0; /* emitted size 0x2D8, stride 0x2D8 */
/* demoted overlap view: +0x2 u8 size 1 (1 obs) */
/* demoted overlap view: +0x24 s32 size 4 (3 obs) */
/* demoted overlap view: +0x29 u8 size 1 (1 obs) */
/* demoted overlap view: +0x34 s32 size 4 (2 obs) */
/* demoted overlap view: +0x3C f32 size 4 (2 obs) */
/* demoted overlap view: +0x9C s32 size 4 (2 obs) */
/* demoted overlap view: +0xA0 s32 size 4 (4 obs) */
/* demoted overlap view: +0x194 char size 196 (1 obs) */

/* ==== Struct_8020AEA8: D_8020AEA8[2], end D_8020B4A0 ====
   AD60=&AEA8[arg0], AD70=&AEA8[arg1] (func_800DC350); 0xB4A0-0xAEA8=2*0x2FC
   anchors ['D_8020AEA8', 'D_8020AD60', 'D_8020AD70'], 419 field obs (316 accessed), 7 folded from 2nd element, 119 fields kept, 14 demoted overlaps, 18 offset conflicts */
typedef struct Struct_8020AEA8 {
    u8 pad_0[0x2];
    u8 unk2;                          /* +0x2 */ /* 6 obs */
    u8 unk3;                          /* +0x3 */ /* 3 obs */
    u8 unk4;                          /* +0x4 */ /* 9 obs, alt: s32, s16 */
    u8 unk5;                          /* +0x5 */ /* 1 obs */
    u8 unk6;                          /* +0x6 */ /* 6 obs */
    u8 unk7;                          /* +0x7 */ /* 2 obs */
    u8 pad_8[0x2];
    s16 unkA;                         /* +0xA */ /* 3 obs */
    s16 unkC;                         /* +0xC */ /* 4 obs */
    s16 unkE;                         /* +0xE */ /* 1 obs */
    f32 unk10;                        /* +0x10 */ /* 3 obs */
    f32 unk14;                        /* +0x14 */ /* 3 obs, alt: s16 */
    f32 unk18;                        /* +0x18 */ /* 13 obs */
    f32 unk1C;                        /* +0x1C */ /* 2 obs */
    f32 unk20;                        /* +0x20 */ /* 6 obs */
    u8 unk24;                         /* +0x24 */ /* 1 obs */
    u8 unk25;                         /* +0x25 */ /* 2 obs */
    u8 unk26;                         /* +0x26 */ /* 5 obs */
    u8 unk27;                         /* +0x27 */ /* 1 obs */
    u8 unk28;                         /* +0x28 */ /* 7 obs, alt: f32 */
    u8 unk29;                         /* +0x29 */ /* 1 obs */
    u8 pad_2A[0x2];
    f32 unk2C;                        /* +0x2C */ /* 7 obs */
    s16 unk30;                        /* +0x30 */ /* 6 obs */
    s16 unk32;                        /* +0x32 */ /* 1 obs */
    u8 pad_34[0x2];
    u8 unk36;                         /* +0x36 */ /* 2 obs */
    u8 unk37;                         /* +0x37 */ /* 2 obs */
    u8 pad_38[0x7];
    u8 unk3F;                         /* +0x3F */ /* 3 obs */
    u8 unk40;                         /* +0x40 */ /* 2 obs */
    u8 pad_41[0x1];
    union { s16 unk42;
            struct { u8 pad_43[1]; u8 unk43; } s_unk43; /* alt view +0x43, 2 obs */
    }; /* +0x42 */ /* 16 obs, alt: union {...}, struct {...}, u8 */
    u8 unk44;                         /* +0x44 */ /* 9 obs, alt: s16 */
    u8 unk45;                         /* +0x45 */ /* 6 obs */
    u8 unk46;                         /* +0x46 */ /* 1 obs */
    u8 unk47;                         /* +0x47 */ /* 3 obs */
    u8 pad_48[0x1];
    u8 unk49;                         /* +0x49 */ /* 2 obs */
    u8 unk4A;                         /* +0x4A */ /* 2 obs */
    u8 pad_4B[0x1];
    u8 unk4C;                         /* +0x4C */ /* 1 obs */
    u8 pad_4D[0x1];
    s16 unk4E;                        /* +0x4E */ /* 1 obs */
    s16 unk50;                        /* +0x50 */ /* 1 obs */
    u8 unk52;                         /* +0x52 */ /* 1 obs */
    u8 unk53;                         /* +0x53 */ /* 1 obs */
    u8 pad_54[0x4];
    s8 unk58;                         /* +0x58 */ /* 1 obs */
    u8 pad_59[0x3];
    u8 unk5C;                         /* +0x5C */ /* 2 obs, alt: s32 */
    u8 unk5D;                         /* +0x5D */ /* 1 obs */
    u8 pad_5E[0x2];
    u8 unk60;                         /* +0x60 */ /* 1 obs */
    u8 pad_61[0x1];
    s16 unk62;                        /* +0x62 */ /* 1 obs */
    s16 unk64;                        /* +0x64 */ /* 1 obs */
    u8 unk66;                         /* +0x66 */ /* 1 obs */
    u8 unk67;                         /* +0x67 */ /* 1 obs */
    u8 pad_68[0x4];
    u8 unk6C;                         /* +0x6C */ /* 1 obs */
    u8 unk6D;                         /* +0x6D */ /* 1 obs */
    u8 pad_6E[0x2];
    u8 unk70;                         /* +0x70 */ /* 2 obs */
    u8 unk71;                         /* +0x71 */ /* 2 obs */
    s16 unk72;                        /* +0x72 */ /* 1 obs */
    u8 pad_74[0x1];
    char unk75;                       /* +0x75 */ /* 1 obs */
    u8 unk76;                         /* +0x76 */ /* 4 obs */
    u8 pad_77[0x1];
    u8 unk78;                         /* +0x78 */ /* 2 obs */
    u8 unk79;                         /* +0x79 */ /* 6 obs */
    u8 unk7A;                         /* +0x7A */ /* 4 obs */
    u8 pad_7B[0x1];
    s32 unk7C;                        /* +0x7C */ /* 1 obs */
    u32 unk80;                        /* +0x80 */ /* 2 obs, alt: s32 */
    s16 unk84;                        /* +0x84 */ /* 5 obs */
    u8 pad_86[0x1];
    u8 unk87;                         /* +0x87 */ /* 16 obs, alt: char */
    u8 unk88;                         /* +0x88 */ /* 4 obs */
    u8 pad_89[0xF];
    s32 unk98;                        /* +0x98 */ /* 2 obs */
    u8 pad_9C[0x2];
    s16 unk9E;                        /* +0x9E */ /* 2 obs */
    u8 pad_A0[0x3];
    u8 unkA3;                         /* +0xA3 */ /* 24 obs */
    u8 pad_A4[0x3C];
    s32 unkE0;                        /* +0xE0 */ /* 1 obs */
    s32 unkE4;                        /* +0xE4 */ /* 2 obs */
    s32 unkE8;                        /* +0xE8 */ /* 1 obs */
    s32 unkEC;                        /* +0xEC */ /* 2 obs */
    s32 unkF0;                        /* +0xF0 */ /* 4 obs, alt: u8 */
    s32 unkF4;                        /* +0xF4 */ /* 2 obs */
    u8 pad_F8[0x8];
    f32 unk100;                       /* +0x100 */ /* 1 obs */
    s32 unk104;                       /* +0x104 */ /* 8 obs */
    u8 pad_108[0x1E];
    u16 unk126;                       /* +0x126 */ /* 2 obs */
    u16 unk128;                       /* +0x128 */ /* 2 obs */
    u8 pad_12A[0x2];
    s16 unk12C;                       /* +0x12C */ /* 2 obs */
    s16 unk12E;                       /* +0x12E */ /* 2 obs */
    u8 pad_130[0x4];
    s32 unk134;                       /* +0x134 */ /* 1 obs */
    s32 unk138;                       /* +0x138 */ /* 1 obs */
    s32 unk13C;                       /* +0x13C */ /* 1 obs */
    u8 pad_140[0x4];
    u8 unk144;                        /* +0x144 */ /* 2 obs */
    u8 pad_145[0x17];
    u8 unk15C;                        /* +0x15C */ /* 1 obs */
    u8 unk15D;                        /* +0x15D */ /* 1 obs */
    u8 pad_15E[0xE];
    u32 unk16C;                       /* +0x16C */ /* 1 obs */
    u8 pad_170[0x10];
    s32 unk180;                       /* +0x180 */ /* 3 obs */
    u8 pad_184[0x4];
    s32 unk188;                       /* +0x188 */ /* 21 obs, alt: union {...}, struct {...} */
    u8 pad_18C[0x4];
    s32 unk190;                       /* +0x190 */ /* 2 obs */
    u8 pad_194[0xC];
    s32 unk1A0;                       /* +0x1A0 */ /* 1 obs */
    s32 unk1A4;                       /* +0x1A4 */ /* 10 obs */
    union { s16 unk1A8;
            struct { u8 pad_1A9[1]; u8 unk1A9; } s_unk1A9; /* alt view +0x1A9, 1 obs */
    }; /* +0x1A8 */ /* 4 obs, alt: u8 */
    union { s16 unk1AA;
            struct { u8 pad_1AB[1]; u8 unk1AB; } s_unk1AB; /* alt view +0x1AB, 1 obs */
    }; /* +0x1AA */ /* 7 obs, alt: u8 */
    u8 pad_1AC[0x8];
    s32 unk1B4;                       /* +0x1B4 */ /* 2 obs */
    s32 unk1B8;                       /* +0x1B8 */ /* 2 obs */
    s32 unk1BC;                       /* +0x1BC */ /* 3 obs, alt: u8 */
    s32 unk1C0;                       /* +0x1C0 */ /* 4 obs */
    u8 pad_1C4[0x4];
    s32 unk1C8;                       /* +0x1C8 */ /* 4 obs */
    s32 unk1CC;                       /* +0x1CC */ /* 1 obs */
    u32 unk1D0;                       /* +0x1D0 */ /* 2 obs, alt: s32 */
    union { s16 unk1D4;
            struct { u8 pad_1D5[1]; u8 unk1D5; } s_unk1D5; /* alt view +0x1D5, 3 obs */
    }; /* +0x1D4 */ /* 13 obs, alt: u8, union {...}, struct {...} */
    union { s16 unk1D6;
            struct { u8 pad_1D7[1]; u8 unk1D7; } s_unk1D7; /* alt view +0x1D7, 1 obs */
    }; /* +0x1D6 */ /* 4 obs, alt: u8 */
    s32 unk1D8;                       /* +0x1D8 */ /* 7 obs */
    s32 unk1DC;                       /* +0x1DC */ /* 2 obs */
    s32 unk1E0;                       /* +0x1E0 */ /* 5 obs */
    s32 unk1E4;                       /* +0x1E4 */ /* 3 obs */
    u8 pad_1E8[0x1];
    s8 unk1E9;                        /* +0x1E9 */ /* 2 obs */
    u8 pad_1EA[0x2];
    s32 unk1EC;                       /* +0x1EC */ /* 1 obs */
    u8 pad_1F0[0x3];
    s8 unk1F3;                        /* +0x1F3 */ /* 2 obs */
    u8 pad_1F4[0x64];
    f32 unk258;                       /* +0x258 */ /* 2 obs */
    u8 pad_25C[0x1];
    u8 unk25D;                        /* +0x25D */ /* 1 obs */
    u8 pad_25E[0x6];
    u8 unk264[1];                     /* +0x264 */ /* 1 obs */
    u8 pad_265[0x16];
    u8 unk27B;                        /* +0x27B */ /* 2 obs */
    u8 unk27C[32];                    /* +0x27C */ /* 3 obs */
    u8 unk29C[32];                    /* +0x29C */ /* 1 obs */
    u8 pad_2BC[0x4];
    u8 unk2C0;                        /* +0x2C0 */ /* 2 obs */
    u8 pad_2C1[0x4];
    u8 unk2C5[32];                    /* +0x2C5 */ /* 1 obs */
    u8 unk2E5[10];                    /* +0x2E5 */ /* 1 obs */
    u8 pad_2EF[0x1];
    s32 unk2F0;                       /* +0x2F0 */ /* 2 obs */
    s32 unk2F4;                       /* +0x2F4 */ /* 1 obs */
    s32 unk2F8;                       /* +0x2F8 */ /* 2 obs */
} Struct_8020AEA8; /* emitted size 0x2FC, stride 0x2FC */
/* demoted overlap view: +0x3E s16 size 2 (3 obs) */
/* demoted overlap view: +0x43 u8 size 1 (2 obs) */
/* demoted overlap view: +0x9C s32 size 4 (2 obs) */
/* demoted overlap view: +0xA0 s32 size 4 (4 obs) */
/* demoted overlap view: +0x1A9 u8 size 1 (1 obs) */
/* demoted overlap view: +0x1AB u8 size 1 (1 obs) */
/* demoted overlap view: +0x1D5 u8 size 1 (3 obs) */
/* demoted overlap view: +0x1D7 u8 size 1 (1 obs) */
/* demoted overlap view: +0x1E8 s32 size 4 (1 obs) */
/* demoted overlap view: +0x1F0 s32 size 4 (1 obs) */
/* demoted overlap view: +0x25C u8 size 32 (1 obs) */
/* demoted overlap view: +0x2BC u8 size 10 (1 obs) */
/* demoted overlap view: +0x2C6 u8 size 32 (1 obs) */
/* demoted overlap view: +0x2E6 u8 size 10 (1 obs) */

/* ==== Struct_8020B4A0: D_8020B4A0[2], end D_8020B780; D_8020B610=&elem[1] ====
   AD68=&B4A0[arg0], AD78=&B4A0[arg1]; 0xB780-0xB4A0=2*0x170; B610=B4A0+0x170
   anchors ['D_8020B4A0', 'D_8020B610', 'D_8020AD68', 'D_8020AD78'], 62 field obs (45 accessed), 0 folded from 2nd element, 38 fields kept, 3 demoted overlaps, 5 offset conflicts */
typedef struct Struct_8020B4A0 {
    u8 unk0[0x4];                     /* +0x0 */ /* struct E *, 1 obs */
    s16 unk4;                         /* +0x4 */ /* 3 obs */
    u8 pad_6[0x6];
    s16 *unkC;                        /* +0xC */ /* 1 obs */
    u8 pad_10[0x16];
    u8 unk26;                         /* +0x26 */ /* 2 obs */
    u8 pad_27[0xE];
    u8 unk35;                         /* +0x35 */ /* 4 obs */
    u8 pad_36[0x2];
    u8 unk38;                         /* +0x38 */ /* 1 obs */
    u8 pad_39[0x5];
    u8 unk3E;                         /* +0x3E */ /* 1 obs */
    u8 unk3F;                         /* +0x3F */ /* 1 obs */
    u8 pad_40[0x34];
    u8 unk74[0x4];                    /* +0x74 */ /* E *, 2 obs */
    union { u8 unk78[0x4];
            struct { u8 pad_7A[2]; u8 unk7A; } s_unk7A; /* alt view +0x7A, 1 obs */
    }; /* +0x78 */ /* struct Entry *, 3 obs */
    s32 unk7C;                        /* +0x7C */ /* 2 obs */
    s32 unk80;                        /* +0x80 */ /* 2 obs */
    s32 unk84;                        /* +0x84 */ /* 1 obs */
    u8 pad_88[0x4];
    s32 unk8C;                        /* +0x8C */ /* 2 obs */
    s32 unk90;                        /* +0x90 */ /* 2 obs */
    s32 unk94;                        /* +0x94 */ /* 2 obs */
    u8 pad_98[0x4];
    u8 *unk9C;                        /* +0x9C */ /* 1 obs */
    union { u8 *unkA0;
            struct { u8 pad_A3[3]; u8 unkA3; } s_unkA3; /* alt view +0xA3, 1 obs */
    }; /* +0xA0 */ /* 1 obs */
    u8 *unkA4;                        /* +0xA4 */ /* 1 obs */
    u8 *unkA8;                        /* +0xA8 */ /* 1 obs */
    u8 pad_AC[0x8];
    u8 *unkB4;                        /* +0xB4 */ /* 1 obs */
    u8 *unkB8;                        /* +0xB8 */ /* 1 obs */
    u8 pad_BC[0x20];
    u8 *unkDC;                        /* +0xDC */ /* 1 obs */
    u8 pad_E0[0x4];
    u8 *unkE4;                        /* +0xE4 */ /* 1 obs */
    u16 *unkE8;                       /* +0xE8 */ /* 1 obs */
    s32 unkEC;                        /* +0xEC */ /* 3 obs, alt: u8 */
    void *unkF0;                      /* +0xF0 */ /* 1 obs */
    void *unkF4;                      /* +0xF4 */ /* 1 obs */
    s8 *unkF8;                        /* +0xF8 */ /* 2 obs */
    void *unkFC;                      /* +0xFC */ /* 1 obs */
    s16 *unk100;                      /* +0x100 */ /* 1 obs */
    s16 *unk104;                      /* +0x104 */ /* 1 obs */
    u8 pad_108[0x10];
    u8 *unk118;                       /* +0x118 */ /* 3 obs */
    u8 pad_11C[0x4];
    s32 *unk120;                      /* +0x120 */ /* 1 obs */
    u8 pad_124[0x4];
    void *unk128;                     /* +0x128 */ /* 1 obs */
    u8 pad_12C[0x30];
    u16 **unk15C;                     /* +0x15C */ /* 3 obs */
    s16 *unk160;                      /* +0x160 */ /* 1 obs */
    s16 *unk164;                      /* +0x164 */ /* 1 obs */
    u8 pad_168[0x8]; /* to stride 0x170 */
} Struct_8020B4A0; /* emitted size 0x170, stride 0x170 */
/* demoted overlap view: +0x34 s32 size 4 (1 obs) */
/* demoted overlap view: +0x7A u8 size 1 (1 obs) */
/* demoted overlap view: +0xA3 u8 size 1 (1 obs) */

/* ==== Struct_8020B780: D_8020B780[2], end D_8020C038 ====
   AD64=&B780[arg0], AD74=&B780[arg1]; 0xC038-0xB780=2*0x45C
   anchors ['D_8020B780', 'D_8020AD64', 'D_8020AD74'], 620 field obs (465 accessed), 12 folded from 2nd element, 177 fields kept, 8 demoted overlaps, 16 offset conflicts */
typedef struct Struct_8020B780 {
    u8 unk0;                          /* +0x0 */ /* 6 obs, alt: char, char, s32 */
    u8 pad_1[0x1];
    u8 unk2;                          /* +0x2 */ /* 4 obs */
    u8 pad_3[0x1];
    s16 unk4;                         /* +0x4 */ /* 54 obs, alt: s32 */
    u8 pad_6[0x2];
    s16 unk8;                         /* +0x8 */ /* 2 obs */
    u8 pad_A[0x2];
    s16 unkC;                         /* +0xC */ /* 1 obs */
    u8 pad_E[0x2];
    u16 unk10;                        /* +0x10 */ /* 2 obs, alt: s16 */
    u8 pad_12[0x2];
    s16 unk14;                        /* +0x14 */ /* 19 obs, alt: u16 */
    s16 unk16;                        /* +0x16 */ /* 1 obs */
    u8 pad_18[0x1];
    u8 unk19;                         /* +0x19 */ /* 3 obs */
    u8 pad_1A[0x2];
    f32 unk1C;                        /* +0x1C */ /* 2 obs */
    s16 unk20;                        /* +0x20 */ /* 3 obs, alt: f32 */
    u8 pad_22[0x3];
    u8 unk25;                         /* +0x25 */ /* 17 obs */
    u8 unk26;                         /* +0x26 */ /* 19 obs */
    u8 pad_27[0x1];
    u8 unk28;                         /* +0x28 */ /* 28 obs, alt: f32 */
    u8 unk29;                         /* +0x29 */ /* 18 obs */
    u8 pad_2A[0x2];
    u8 unk2C;                         /* +0x2C */ /* 3 obs, alt: f32 */
    u8 unk2D;                         /* +0x2D */ /* 3 obs */
    u8 pad_2E[0x2];
    s16 unk30;                        /* +0x30 */ /* 22 obs */
    s16 unk32;                        /* +0x32 */ /* 3 obs */
    u8 pad_34[0x1];
    u8 unk35;                         /* +0x35 */ /* 10 obs */
    u8 unk36;                         /* +0x36 */ /* 21 obs, alt: char */
    u8 unk37;                         /* +0x37 */ /* 4 obs */
    u8 unk38;                         /* +0x38 */ /* 8 obs */
    u8 pad_39[0x1];
    u8 unk3A;                         /* +0x3A */ /* 1 obs */
    u8 unk3B;                         /* +0x3B */ /* 1 obs */
    u8 unk3C;                         /* +0x3C */ /* 4 obs */
    u8 pad_3D[0x1];
    u8 unk3E;                         /* +0x3E */ /* 4 obs */
    u8 unk3F;                         /* +0x3F */ /* 8 obs */
    u8 pad_40[0x2];
    union { u8 unk42;                 /* +0x42 */ /* 3 obs */
            struct { s16 unk42; } s_unk42; /* alt s16 view +0x42, func_800FC374 sh */
    }; /* +0x42 */
    u8 pad_44[0x1];
    u8 unk45;                         /* +0x45 */ /* 2 obs */
    u8 pad_46[0x1];
    u8 unk47;                         /* +0x47 */ /* 2 obs */
    u8 pad_48[0x1];
    u8 unk49;                         /* +0x49 */ /* 10 obs */
    u8 unk4A;                         /* +0x4A */ /* 8 obs */
    u8 pad_4B[0x1];
    u8 unk4C;                         /* +0x4C */ /* 2 obs */
    u8 unk4D;                         /* +0x4D */ /* 3 obs */
    u8 pad_4E[0x1];
    u8 unk4F;                         /* +0x4F */ /* 1 obs */
    u8 unk50;                         /* +0x50 */ /* 3 obs */
    u8 pad_51[0x1];
    u8 unk52;                         /* +0x52 */ /* 1 obs */
    u8 pad_53[0x1];
    s32 unk54;                        /* +0x54 */ /* 2 obs */
    s8 unk58;                         /* +0x58 */ /* 3 obs, alt: u8 */
    u8 pad_59[0x3];
    s32 unk5C;                        /* +0x5C */ /* 3 obs */
    u8 unk60;                         /* +0x60 */ /* 1 obs */
    u8 pad_61[0x1];
    s16 unk62;                        /* +0x62 */ /* 1 obs */
    s16 unk64;                        /* +0x64 */ /* 1 obs */
    u8 unk66;                         /* +0x66 */ /* 1 obs */
    u8 pad_67[0x1];
    s32 unk68;                        /* +0x68 */ /* 2 obs */
    s32 unk6C;                        /* +0x6C */ /* 2 obs, alt: u8 */
    s32 unk70;                        /* +0x70 */ /* 1 obs */
    union { s32 unk74;
            struct { u8 pad_74[2]; u8 unk76; u8 pad_77[1]; } s_unk76; /* alt view +0x76, 4 obs */
    }; /* +0x74 */ /* func_800D5F2C stores s32 0 / 0x12C */
    u8 unk78;                         /* +0x78 */ /* 8 obs */
    u8 unk79;                         /* +0x79 */ /* 8 obs */
    u8 unk7A;                         /* +0x7A */ /* 6 obs */
    s8 unk7B;                         /* +0x7B */ /* 1 obs */
    u8 pad_7C[0x1];
    u8 unk7D;                         /* +0x7D */ /* 2 obs */
    u8 pad_7E[0x2];
    s32 unk80;                        /* +0x80 */ /* 1 obs */
    s16 unk84;                        /* +0x84 */ /* 4 obs */
    u8 pad_86[0x1];
    u8 unk87;                         /* +0x87 */ /* 1 obs */
    u8 unk88;                         /* +0x88 */ /* 2 obs */
    u8 pad_89[0x1];
    s16 unk8A;                        /* +0x8A */ /* 3 obs */
    u8 pad_8C[0x4];
    s16 unk90;                        /* +0x90 */ /* 2 obs */
    u8 pad_92[0x2];
    s32 unk94;                        /* +0x94 */ /* 2 obs */
    s32 unk98;                        /* +0x98 */ /* 2 obs */
    s32 unk9C;                        /* +0x9C */ /* 2 obs */
    union { s32 unkA0;                /* +0xA0 */ /* func_800F83C4 indexed s32 store */
            struct { u8 pad_A0[3]; u8 unkA3; }; /* unkA3 +0xA3, 5 obs */
    }; /* +0xA0 */
    u8 pad_A4[0x44];
    u16 *unkE8;                       /* +0xE8 */ /* 2 obs */
    s32 unkEC;                        /* +0xEC */ /* 2 obs */
    u8 unkF0;                         /* +0xF0 */ /* 2 obs */
    u8 pad_F1[0x3];
    s32 unkF4;                        /* +0xF4 */ /* 3 obs, alt: s32 */
    u8 pad_F8[0xC];
    s32 unk104;                       /* +0x104 */ /* 7 obs */
    u8 pad_108[0x1E];
    u16 unk126;                       /* +0x126 */ /* 3 obs */
    u16 unk128;                       /* +0x128 */ /* 2 obs */
    u8 pad_12A[0x2];
    s16 unk12C;                       /* +0x12C */ /* 2 obs */
    s16 unk12E;                       /* +0x12E */ /* 2 obs */
    u8 pad_130[0x8];
    s32 unk138;                       /* +0x138 */ /* 2 obs */
    s32 unk13C;                       /* +0x13C */ /* 2 obs */
    u8 pad_140[0x4];
    u8 unk144;                        /* +0x144 */ /* 2 obs */
    char unk145;                      /* +0x145 */ /* 2 obs */
    u8 pad_146[0x2];
    s32 unk148;                       /* +0x148 */ /* 1 obs */
    s32 unk14C;                       /* +0x14C */ /* 1 obs */
    s32 unk150;                       /* +0x150 */ /* 1 obs */
    s32 unk154;                       /* +0x154 */ /* 1 obs */
    s32 unk158;                       /* +0x158 */ /* 1 obs */
    u8 unk15C;                        /* +0x15C */ /* 2 obs */
    u8 pad_15D[0x1];
    s16 unk15E;                       /* +0x15E */ /* 2 obs */
    s32 unk160;                       /* +0x160 */ /* 2 obs */
    s32 unk164;                       /* +0x164 */ /* 1 obs */
    s32 unk168;                       /* +0x168 */ /* 1 obs */
    u8 pad_16C[0x4];
    s32 unk170;                       /* +0x170 */ /* 7 obs, alt: f32 */
    s32 unk174;                       /* +0x174 */ /* 5 obs */
    s32 unk178;                       /* +0x178 */ /* 1 obs */
    u8 pad_17C[0x4];
    s32 unk180;                       /* +0x180 */ /* 3 obs */
    s32 unk184;                       /* +0x184 */ /* 2 obs */
    u8 pad_188[0x4];
    s32 unk18C;                       /* +0x18C */ /* 1 obs */
    s32 unk190;                       /* +0x190 */ /* 4 obs */
    f32 unk194;                       /* +0x194 */ /* 4 obs */
    f32 unk198;                       /* +0x198 */ /* 4 obs */
    f32 unk19C;                       /* +0x19C */ /* 4 obs */
    u8 pad_1A0[0x4];
    u8 unk1A4;                        /* +0x1A4 */ /* 15 obs */
    u8 unk1A5;                        /* +0x1A5 */ /* 7 obs */
    u8 pad_1A6[0x2];
    s32 unk1A8;                       /* +0x1A8 */ /* 1 obs */
    s32 unk1AC;                       /* +0x1AC */ /* 1 obs */
    u8 pad_1B0[0x18];
    s32 unk1C8;                       /* +0x1C8 */ /* 1 obs */
    u8 pad_1CC[0x1D];
    s8 unk1E9;                        /* +0x1E9 */ /* 2 obs */
    u8 pad_1EA[0x9];
    s8 unk1F3;                        /* +0x1F3 */ /* 2 obs */
    u8 pad_1F4[0x7];
    u8 unk1FB;                        /* +0x1FB */ /* 1 obs */
    s8 unk1FC;                        /* +0x1FC */ /* 2 obs */
    u8 pad_1FD[0x2];
    s8 unk1FF;                        /* +0x1FF */ /* 1 obs */
    u8 pad_200[0x1];
    u8 unk201;                        /* +0x201 */ /* 1 obs */
    u8 pad_202[0x3];
    u8 unk205;                        /* +0x205 */ /* 1 obs */
    s8 unk206;                        /* +0x206 */ /* 2 obs */
    u8 pad_207[0x2];
    s8 unk209;                        /* +0x209 */ /* 1 obs */
    u8 pad_20A[0x1];
    u8 unk20B;                        /* +0x20B */ /* 1 obs */
    u8 pad_20C[0x1];
    u8 unk20D;                        /* +0x20D */ /* 1 obs */
    u8 pad_20E[0x3];
    u8 unk211;                        /* +0x211 */ /* 1 obs */
    u8 pad_212[0x2];
    s32 unk214;                       /* +0x214 */ /* 2 obs, alt: Entry */
    u8 pad_218[0x4];
    u8 unk21C;                        /* +0x21C */ /* 1 obs */
    u8 unk21D;                        /* +0x21D */ /* 1 obs */
    u8 pad_21E[0x3];
    u8 unk221;                        /* +0x221 */ /* 1 obs */
    u8 pad_222[0x2];
    s32 unk224;                       /* +0x224 */ /* 1 obs */
    u8 pad_228[0x4];
    u8 unk22C;                        /* +0x22C */ /* 1 obs */
    u8 unk22D;                        /* +0x22D */ /* 1 obs */
    u8 pad_22E[0x3];
    u8 unk231;                        /* +0x231 */ /* 1 obs */
    u8 pad_232[0x2];
    s32 unk234;                       /* +0x234 */ /* 1 obs */
    u8 pad_238[0x4];
    u8 unk23C;                        /* +0x23C */ /* 1 obs */
    u8 unk23D;                        /* +0x23D */ /* 1 obs */
    u8 pad_23E[0x3];
    u8 unk241;                        /* +0x241 */ /* 1 obs */
    u8 pad_242[0x2];
    s32 unk244;                       /* +0x244 */ /* 1 obs */
    u8 pad_248[0x4];
    u8 unk24C;                        /* +0x24C */ /* 1 obs */
    u8 unk24D;                        /* +0x24D */ /* 1 obs */
    u8 pad_24E[0x3];
    u8 unk251;                        /* +0x251 */ /* 1 obs */
    u8 pad_252[0x2];
    s32 unk254;                       /* +0x254 */ /* 1 obs */
    f32 unk258;                       /* +0x258 */ /* 2 obs */
    u8 unk25C;                        /* +0x25C */ /* 1 obs */
    u8 pad_25D[0x4];
    u8 unk261;                        /* +0x261 */ /* 1 obs */
    u8 pad_262[0x2];
    s32 unk264;                       /* +0x264 */ /* 1 obs */
    u8 unk268;                        /* +0x268 */ /* 2 obs */
    u8 pad_269[0xB];
    s32 unk274;                       /* +0x274 */ /* 1 obs */
    u8 pad_278[0xC];
    s32 unk284;                       /* +0x284 */ /* 1 obs */
    u8 pad_288[0xC];
    s32 unk294;                       /* +0x294 */ /* 1 obs */
    u8 pad_298[0x4];
    u8 unk29C;                        /* +0x29C */ /* 1 obs */
    u8 pad_29D[0x4];
    u8 unk2A1;                        /* +0x2A1 */ /* 1 obs */
    u8 pad_2A2[0x2];
    s32 unk2A4;                       /* +0x2A4 */ /* 1 obs */
    u8 unk2A8;                        /* +0x2A8 */ /* 2 obs */
    u8 pad_2A9[0xB];
    s32 unk2B4;                       /* +0x2B4 */ /* 1 obs */
    u8 pad_2B8[0x8];
    u8 unk2C0;                        /* +0x2C0 */ /* 2 obs */
    u8 pad_2C1[0x3];
    s32 unk2C4;                       /* +0x2C4 */ /* 1 obs */
    u8 pad_2C8[0xC];
    s32 unk2D4;                       /* +0x2D4 */ /* 1 obs */
    u8 pad_2D8[0x4];
    u8 unk2DC;                        /* +0x2DC */ /* 2 obs */
    u8 unk2DD;                        /* +0x2DD */ /* 2 obs */
    u8 pad_2DE[0x1];
    u8 unk2DF;                        /* +0x2DF */ /* 3 obs */
    u8 pad_2E0[0x4];
    s32 unk2E4;                       /* +0x2E4 */ /* 2 obs */
    u8 unk2E8;                        /* +0x2E8 */ /* 1 obs */
    u8 unk2E9;                        /* +0x2E9 */ /* 1 obs */
    u8 pad_2EA[0x2];
    u8 unk2EC;                        /* +0x2EC */ /* 6 obs */
    u8 pad_2ED[0x2];
    u8 unk2EF;                        /* +0x2EF */ /* 2 obs */
    s32 unk2F0;                       /* +0x2F0 */ /* 9 obs */
    s32 unk2F4;                       /* +0x2F4 */ /* 1 obs */
    s32 unk2F8;                       /* +0x2F8 */ /* 9 obs */
    s32 unk2FC[32];                   /* +0x2FC */ /* 2 obs */
    s32 unk37C[32];                   /* +0x37C */ /* 1 obs */
    s32 unk3FC;                       /* +0x3FC */ /* 3 obs */
    u8 unk400;                        /* +0x400 */ /* 1 obs */
    u8 pad_401[0x3];
    s16 unk404;                       /* +0x404 */ /* 1 obs */
    s16 unk406;                       /* +0x406 */ /* 2 obs */
    u8 unk408;                        /* +0x408 */ /* 1 obs */
    u8 unk409;                        /* +0x409 */ /* 4 obs */
    u8 unk40A;                        /* +0x40A */ /* 1 obs */
    u8 unk40B;                        /* +0x40B */ /* 1 obs */
    u8 unk40C;                        /* +0x40C */ /* 2 obs */
    u8 pad_40D[0x3];
    s32 unk410;                       /* +0x410 */ /* 3 obs */
    u8 pad_414[0xC];
    s32 unk420;                       /* +0x420 */ /* 1 obs */
    s32 unk424;                       /* +0x424 */ /* 1 obs */
    u8 pad_428[0x8];
    s32 unk430;                       /* +0x430 */ /* 1 obs */
    u8 unk434[15];                    /* +0x434 */ /* 1 obs */
    u8 unk443[10];                    /* +0x443 */ /* 1 obs */
    u8 pad_44D[0xB];
    u8 unk458;                        /* +0x458 */ /* 1 obs */
    u8 unk459;                        /* +0x459 */ /* 1 obs */
    u8 pad_45A[0x2]; /* to stride 0x45C */
} Struct_8020B780; /* emitted size 0x45C, stride 0x45C */
/* demoted overlap view: +0x18 f32 size 4 (2 obs) */
/* demoted overlap view: +0x48 s16 size 2 (3 obs) */
/* demoted overlap view: +0x4B char size 69 (1 obs) */
/* demoted overlap view: +0x74 s32 size 4 (2 obs) */
/* demoted overlap view: +0x7C s32 size 4 (1 obs) */
/* demoted overlap view: +0xA0 s32 size 4 (5 obs) */
/* demoted overlap view: +0x1F8 E size 20 (1 obs) */
/* demoted overlap view: +0x20C E size 208 (2 obs) */

/* ==== Struct_8020FE80: D_8020FE80, size ~0x5D40 (next table D_80215BC0) ====
   single game-state blob; interior symbol D_8020FED4 = +0x54; sub-arrays at 0x11F0/0x2E5E/0x3F8E/0x424E/0x505E/0x5B4E/0x5C98; 0x15BC0-0xFE80=0x5D40
   anchors ['D_8020FE80'], 263 field obs (251 accessed), 0 folded from 2nd element, 47 fields kept, 5 demoted overlaps, 11 offset conflicts */
typedef struct Struct_8020FE80 {
    u8 pad_0[0x54];
    s32 unk54;                        /* +0x54 */ /* 35 obs */
    s32 unk58;                        /* +0x58 */ /* 33 obs */
    u8 pad_5C[0x8];
    s32 unk64;                        /* +0x64 */ /* 14 obs */
    u8 pad_68[0x4];
    s32 unk6C;                        /* +0x6C */ /* 1 obs */
    s32 unk70;                        /* +0x70 */ /* 4 obs */
    s32 unk74;                        /* +0x74 */ /* 3 obs */
    s32 unk78;                        /* +0x78 */ /* 2 obs */
    u8 pad_7C[0x4];
    s32 unk80;                        /* +0x80 */ /* 1 obs */
    s32 unk84;                        /* +0x84 */ /* 1 obs */
    s32 unk88;                        /* +0x88 */ /* 2 obs */
    s32 unk8C;                        /* +0x8C */ /* 1 obs */
    s32 unk90;                        /* +0x90 */ /* 1 obs */
    u8 pad_94[0x20];
    s32 unkB4;                        /* +0xB4 */ /* 1 obs */
    s32 unkB8;                        /* +0xB8 */ /* 1 obs */
    s32 unkBC;                        /* +0xBC */ /* 1 obs */
    s32 unkC0;                        /* +0xC0 */ /* 1 obs */
    s32 unkC4;                        /* +0xC4 */ /* 1 obs */
    u8 pad_C8[0x18];
    s32 unkE0;                        /* +0xE0 */ /* 1 obs */
    s32 unkE4;                        /* +0xE4 */ /* 1 obs */
    s32 unkE8;                        /* +0xE8 */ /* 1 obs */
    s32 unkEC;                        /* +0xEC */ /* 1 obs */
    s32 unkF0;                        /* +0xF0 */ /* 4 obs */
    s32 unkF4;                        /* +0xF4 */ /* 3 obs */
    s32 unkF8;                        /* +0xF8 */ /* 5 obs */
    s32 unkFC;                        /* +0xFC */ /* 1 obs */
    s32 unk100;                       /* +0x100 */ /* 1 obs */
    s32 unk104;                       /* +0x104 */ /* 1 obs */
    u8 pad_108[0xC];
    u8 unk114[1][9];                  /* +0x114 */ /* 3 obs */
    u8 pad_11D[0x9];
    u8 unk126[1][9];                  /* +0x126 */ /* 1 obs */
    u8 pad_12F[0x9];
    u8 unk138[1][2][9];               /* +0x138 */ /* 2 obs */
    u8 pad_14A[0x12];
    s32 unk15C;                       /* +0x15C */ /* 16 obs */
    s32 unk160;                       /* +0x160 */ /* 3 obs */
    s32 unk164;                       /* +0x164 */ /* 5 obs */
    s32 unk168;                       /* +0x168 */ /* 18 obs */
    s32 unk16C;                       /* +0x16C */ /* 3 obs */
    s32 unk170;                       /* +0x170 */ /* 5 obs */
    s32 unk174;                       /* +0x174 */ /* 3 obs */
    s32 unk178;                       /* +0x178 */ /* 1 obs */
    u8 pad_17C[0x1058];
    u16 unk11D4[2][6];                /* +0x11D4 */ /* 8 obs */
    union { u16 unk11EC[2];
            struct { u8 pad_11EE[2]; u16 unk11EE; } s_unk11EE; /* alt view +0x11EE, 2 obs */
    }; /* +0x11EC */ /* 5 obs */
    u8 unk11F0[0x1B90];               /* +0x11F0 */ /* struct Elem[2, 2, 9], 2 obs */
    u8 pad_2D80[0xDE];
    u16 unk2E5E[2][11][100];          /* +0x2E5E */ /* 2 obs */
    u8 unk3F8E[0x84];                 /* +0x3F8E */ /* Y[2, 11], 11 obs */
    u8 pad_4012[0x23C];
    u8 glyphEntriesA[0xE10];          /* +0x424E, GlyphEntryA[2][100] */ /* A[2, 100], 19 obs */
    u8 glyphEntriesB[0xAF0];          /* +0x505E, GlyphEntryB[2][100] */ /* B[2, 100], 15 obs */
    u8 unk5B4E[2][11][15];            /* +0x5B4E */ /* 9 obs */
    s32 unk5C98[2][7];                /* +0x5C98 */ /* 3 obs */
} Struct_8020FE80; /* emitted size 0x5CD0, lower bound only */
/* demoted overlap view: +0xB0 s32 size 8 (2 obs) */
/* demoted overlap view: +0x11EE u16 size 2 (2 obs) */
/* demoted overlap view: +0x3F58 struct A size 132 (1 obs) */
/* demoted overlap view: +0x4252 struct Player1 size 7200 (1 obs) */
/* demoted overlap view: +0x5058 E1 size 2800 (1 obs) */

/* ==== per-global partial structs (single anchor, >=2 fields) ==== */

/* gameScreenOverlay: 112 field obs, 9 offset conflicts */
typedef struct Struct_D_80122450 {
    s16 unk0;                         /* +0x0 */ /* 12 obs, alt: u16 */
    s16 unk2;                         /* +0x2 */ /* 12 obs, alt: u16 */
    s16 unk4;                         /* +0x4 */ /* 10 obs, alt: u16 */
    s16 unk6;                         /* +0x6 */ /* 10 obs, alt: u16 */
    s16 unk8;                         /* +0x8 */ /* 10 obs, alt: u16 */
    s16 unkA;                         /* +0xA */ /* 10 obs, alt: u16 */
    u8 unkC;                          /* +0xC */ /* 12 obs, alt: char */
    u8 unkD;                          /* +0xD */ /* 12 obs, alt: char */
    u8 unkE;                          /* +0xE */ /* 12 obs, alt: char */
    u8 unkF;                          /* +0xF */ /* 12 obs */
} Struct_D_80122450; /* emitted size 0x10, lower bound only */
/* gameScreenOverlay view (wave194): the generic Struct_D_80122450
   stays for unrelated borrowers (script records). */
typedef struct ScreenOverlay {
    s16 mode;                         /* +0x0 */
    s16 flags;                        /* +0x2 */
    s16 x;                            /* +0x4 */
    s16 y;                            /* +0x6 */
    s16 width;                        /* +0x8 */
    s16 height;                       /* +0xA */
    u8 red;                           /* +0xC */
    u8 green;                         /* +0xD */
    u8 blue;                          /* +0xE */
    u8 alpha;                         /* +0xF */
} ScreenOverlay;

/* D_801224CC: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_801224CC {
    f32 unk0;                         /* +0x0 */ /* 1 obs */
    f32 unk4;                         /* +0x4 */ /* 1 obs */
    f32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_801224CC; /* emitted size 0x10, lower bound only */
/* gameStickDirectionTable entry view (wave193): the generic
   Struct_D_801224CC stays for unrelated borrowers. */
typedef struct StickDirectionEntry {
    f32 mag_min;                     /* +0x0 */
    f32 mag_max;                     /* +0x4 */
    f32 angle_min;                   /* +0x8 */
    s32 mask;                        /* +0xC */
} StickDirectionEntry;

/* D_8012263C: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8012263C {
    f32 unk0;                         /* +0x0 */ /* 1 obs */
    f32 unk4;                         /* +0x4 */ /* 1 obs */
    f32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8012263C; /* emitted size 0x10, lower bound only */

/* gameOverlayTable: 10 field obs, 0 offset conflicts */
typedef struct GameOverlayEntry { /* wave199: gameOverlayTable entry, fields from gameLoadOverlay */
    s32 loadAddr;                     /* +0x0 */ /* 1 obs */
    s32 textStart;                    /* +0x4 */ /* 1 obs */
    s32 textEnd;                      /* +0x8 */ /* 1 obs */
    s32 dataStart;                    /* +0xC */ /* 1 obs */
    s32 dataEnd;                      /* +0x10 */ /* 1 obs */
    s32 bssStart;                     /* +0x14 */ /* 1 obs */
    s32 bssEnd;                       /* +0x18 */ /* 1 obs */
    s32 romStart;                     /* +0x1C */ /* 1 obs */
    s32 romEnd;                       /* +0x20 */ /* 1 obs */
    u8 entry[0x4];                    /* +0x24 */ /* int ()() *, 1 obs */
} GameOverlayEntry; /* emitted size 0x28, lower bound only */

/* gameFramebuffers: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80123120 {
    s32 framebuffer0;                 /* +0x0 */ /* wave195: gameFramebuffers[0] */
    s32 framebuffer1;                 /* +0x4 */ /* wave195: gameFramebuffers[1] */
} Struct_D_80123120; /* emitted size 0x8, lower bound only */

/* gameLayerChunkTableA: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80127564 {
    s32 start;                        /* +0x0, ROM offset */
    s32 end;                          /* +0x4, ROM offset; size = end - start */
} Struct_D_80127564; /* emitted size 0x8, lower bound only */

/* D_801288C4: 7 field obs, 0 offset conflicts */
typedef struct Struct_D_801288C4 {
    u8 pad_0[0x1E];
    s16 unk1E;                        /* +0x1E */ /* 1 obs */
    s16 unk20;                        /* +0x20 */ /* 1 obs */
    s16 unk22;                        /* +0x22 */ /* 1 obs */
    u8 pad_24[0x2];
    s16 unk26;                        /* +0x26 */ /* 1 obs */
    s16 unk28;                        /* +0x28 */ /* 1 obs */
    s16 unk2A;                        /* +0x2A */ /* 1 obs */
    u8 pad_2C[0x24];
    s32 unk50;                        /* +0x50 */ /* 1 obs */
} Struct_D_801288C4; /* emitted size 0x54, lower bound only */

/* D_80129040: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80129040 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_80129040; /* emitted size 0x8, lower bound only */

/* gameSequenceTable: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_801295B8 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 2 obs */
} Struct_D_801295B8; /* emitted size 0x4, lower bound only */

/* D_801297E4: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_801297E4 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_801297E4; /* emitted size 0x10, lower bound only */

/* gameSoundTableLow: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_801297F4 {
    u8 index;                          /* +0x0 */ /* 1 obs */
    u8 pad_1[0x1];
    s16 volume;                         /* +0x2 */ /* 1 obs */
    f32 pitch;                         /* +0x4 */ /* 1 obs */
} Struct_D_801297F4; /* emitted size 0x8, lower bound only */

/* gameSoundTableHigh: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_801298F4 {
    u8 index;                          /* +0x0 */ /* 1 obs */
    u8 pad_1[0x1];
    s16 volume;                         /* +0x2 */ /* 1 obs */
    f32 pitch;                         /* +0x4 */ /* 1 obs */
} Struct_D_801298F4; /* emitted size 0x8, lower bound only */

/* gameSpriteQueue: 22 field obs, 1 offset conflicts */
typedef struct Struct_D_80129F40 {
    void *unk0;                       /* +0x0 */ /* 2 obs */
    s16 unk4;                         /* +0x4 */ /* 2 obs */
    s16 unk6;                         /* +0x6 */ /* 2 obs */
    s16 unk8;                         /* +0x8 */ /* 2 obs */
    s16 unkA;                         /* +0xA */ /* 2 obs */
    s16 unkC;                         /* +0xC */ /* 2 obs */
    s16 unkE;                         /* +0xE */ /* 2 obs */
    s16 unk10;                        /* +0x10 */ /* 2 obs */
    s16 unk12;                        /* +0x12 */ /* 2 obs */
    s16 unk14;                        /* +0x14 */ /* 2 obs */
    s16 unk16;                        /* +0x16 */ /* 2 obs */
} Struct_D_80129F40; /* emitted size 0x18, lower bound only */

/* D_8012A160: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8012A160 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 unk1;                          /* +0x1 */ /* 1 obs */
    u8 unk2;                          /* +0x2 */ /* 1 obs */
} Struct_D_8012A160; /* emitted size 0x3, lower bound only */

/* gameModelChunkTableA: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012A330 {
    s32 start;                        /* +0x0, ROM offset */
    s32 end;                          /* +0x4, ROM offset; size = end - start */
} Struct_D_8012A330; /* emitted size 0x8, lower bound only */

/* D_8012A3D8: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012A3D8 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8012A3D8; /* emitted size 0x8, lower bound only */

/* gameModelChunkTableB: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012A5A8 {
    s32 start;                        /* +0x0, ROM offset */
    s32 end;                          /* +0x4, ROM offset; size = end - start */
} Struct_D_8012A5A8; /* emitted size 0x8, lower bound only */

/* D_8012A650: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012A650 {
    f32 unk0;                         /* +0x0 */ /* 1 obs */
    f32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8012A650; /* emitted size 0x8, lower bound only */

/* D_8012A788: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012A788 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
} Struct_D_8012A788; /* emitted size 0x4, lower bound only */

/* D_8012A820: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012A820 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 unk1;                          /* +0x1 */ /* 1 obs */
} Struct_D_8012A820; /* emitted size 0x2, lower bound only */

/* D_8012AAB8: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012AAB8 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    u8 pad_2[0x6];
    s16 unk8;                         /* +0x8 */ /* 1 obs */
} Struct_D_8012AAB8; /* emitted size 0xA, lower bound only */

/* D_8012AACC: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012AACC {
    u16 unk0;                         /* +0x0 */ /* 1 obs */
    u8 pad_2[0x8];
    u16 unkA;                         /* +0xA */ /* 1 obs */
} Struct_D_8012AACC; /* emitted size 0xC, lower bound only */

/* D_8012AAE4: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012AAE4 {
    u8 pad_0[0x26];
    u16 unk26;                        /* +0x26 */ /* 1 obs */
    u16 unk28;                        /* +0x28 */ /* 1 obs */
} Struct_D_8012AAE4; /* emitted size 0x2A, lower bound only */

/* D_8012AB10: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8012AB10 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
} Struct_D_8012AB10; /* emitted size 0x8, lower bound only */

/* D_8012ACC4: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012ACC4 {
    u16 unk0;                         /* +0x0 */ /* 1 obs */
    char unk2[12];                    /* +0x2 */ /* 1 obs */
} Struct_D_8012ACC4; /* emitted size 0xE, lower bound only */

/* D_8012C3C4: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8012C3C4 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
} Struct_D_8012C3C4; /* emitted size 0xC, lower bound only */

/* D_8012CBC8: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8012CBC8 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8012CBC8; /* emitted size 0x10, lower bound only */

/* D_8012CF48: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012CF48 {
    s32 start;                        /* +0x0, ROM offset */
    s32 end;                          /* +0x4, ROM offset; size = end - start */
} Struct_D_8012CF48; /* emitted size 0x8, lower bound only */

/* gameTextRectTable: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8012CF90 {
    s32 w;                            /* +0x0, rect width (gameClearTextRect) */
    s32 h;                            /* +0x4, rect height */
    s32 cursor_x;                     /* +0x8, gameDrawBlinkingCursor x */
    s32 cursor_y;                     /* +0xC, gameDrawBlinkingCursor y */
} Struct_D_8012CF90; /* emitted size 0x10, lower bound only */

/* gameTextArchiveTable: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8012D0E4 {
    s32 start;                        /* +0x0, ROM offset */
    s32 end;                          /* +0x4, ROM offset; size = end - start */
} Struct_D_8012D0E4; /* emitted size 0x8, lower bound only */

/* D_8012E720: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_8012E720 {
    u16 unk0;                         /* +0x0 */ /* 1 obs */
    u16 unk2;                         /* +0x2 */ /* 1 obs */
    u8 unk4;                          /* +0x4 */ /* 1 obs */
    u8 unk5;                          /* +0x5 */ /* 1 obs */
    u8 unk6;                          /* +0x6 */ /* 1 obs */
    u8 unk7;                          /* +0x7 */ /* 1 obs */
} Struct_D_8012E720; /* emitted size 0x8, lower bound only */

/* D_8012E908: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8012E908 {
    u16 unk0;                         /* +0x0 */ /* 1 obs */
    u16 unk2;                         /* +0x2 */ /* 1 obs */
    u8 unk4;                          /* +0x4 */ /* 1 obs */
    u8 unk5;                          /* +0x5 */ /* 1 obs */
} Struct_D_8012E908; /* emitted size 0x6, lower bound only */

/* D_801330F0: 7 field obs, 0 offset conflicts */
typedef struct Struct_D_801330F0 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    void *unk4;                       /* +0x4 */ /* 1 obs */
    void *unk8;                       /* +0x8 */ /* 1 obs */
    void *unkC;                       /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    s32 unk18;                        /* +0x18 */ /* 1 obs */
} Struct_D_801330F0; /* emitted size 0x1C, lower bound only */

/* D_801342B0: 7 field obs, 0 offset conflicts */
typedef struct Struct_D_801342B0 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    void *unk4;                       /* +0x4 */ /* 1 obs */
    void *unk8;                       /* +0x8 */ /* 1 obs */
    void *unkC;                       /* +0xC */ /* 1 obs */
    void *unk10;                      /* +0x10 */ /* 1 obs */
    void *unk14;                      /* +0x14 */ /* 1 obs */
    void *unk18;                      /* +0x18 */ /* 1 obs */
} Struct_D_801342B0; /* emitted size 0x1C, lower bound only */

/* D_801342CC: 9 field obs, 0 offset conflicts */
typedef struct Struct_D_801342CC {
    void *unk0;                       /* +0x0 */ /* 1 obs */
    u8 unk4;                          /* +0x4 */ /* 1 obs */
    u8 unk5;                          /* +0x5 */ /* 1 obs */
    u8 unk6;                          /* +0x6 */ /* 1 obs */
    u8 unk7;                          /* +0x7 */ /* 1 obs */
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
    u8 pad_A[0x2];
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_801342CC; /* emitted size 0x14, lower bound only */

/* D_801342D0: 20 field obs, 1 offset conflicts */
typedef struct Struct_D_801342D0 {
    u8 unk0[0x4];                     /* +0x0 */ /* struct PiHandle *, 1 obs */
    u8 unk4;                          /* +0x4 */ /* 1 obs */
    u8 unk5;                          /* +0x5 */ /* 3 obs */
    u8 unk6;                          /* +0x6 */ /* 3 obs */
    u8 unk7;                          /* +0x7 */ /* 3 obs */
    u8 unk8;                          /* +0x8 */ /* 3 obs */
    u8 unk9;                          /* +0x9 */ /* 3 obs */
    u8 pad_A[0x2];
    s32 unkC;                         /* +0xC */ /* 3 obs, alt: u32 */
} Struct_D_801342D0; /* emitted size 0x10, lower bound only */

/* D_801342F0: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_801342F0 {
    u8 pad_0[0x2C];
    u8 unk2C[0x4];                    /* +0x2C */ /* struct Node *, 2 obs */
    u8 pad_30[0x14];
    s32 unk44;                        /* +0x44 */ /* 1 obs */
} Struct_D_801342F0; /* emitted size 0x48, lower bound only */

/* __osRunQueue: 8 field obs, 1 offset conflicts */
typedef struct Struct_D_80134318 {
    u8 unk0[0x4];                     /* +0x0 */ /* struct Node *, 2 obs */
    s32 unk4;                         /* +0x4 */ /* 2 obs */
    void *unk8;                       /* +0x8 */ /* 2 obs */
    u8 pad_C[0x4];
    u16 unk10;                        /* +0x10 */ /* 2 obs */
} Struct_D_80134318; /* emitted size 0x12, lower bound only */

/* __osThreadList: 19 field obs, 3 offset conflicts */
typedef struct Struct_D_8013431C {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 2 obs */
    s32 unk8;                         /* +0x8 */ /* 2 obs, alt: void */
    u8 unkC[0x4];                     /* +0xC */ /* struct Node *, 2 obs */
    s16 unk10;                        /* +0x10 */ /* 2 obs, alt: u16 */
    s16 unk12;                        /* +0x12 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    s32 unk18;                        /* +0x18 */ /* 1 obs */
    u8 pad_1C[0x1C];
    s64 unk38;                        /* +0x38 */ /* 1 obs */
    u8 pad_40[0xB0];
    s64 unkF0;                        /* +0xF0 */ /* 1 obs */
    u8 pad_F8[0x8];
    s64 unk100;                       /* +0x100 */ /* 1 obs */
    u8 pad_108[0x10];
    s32 unk118;                       /* +0x118 */ /* 1 obs */
    s32 unk11C;                       /* +0x11C */ /* 1 obs */
    u8 pad_120[0x8];
    s32 unk128;                       /* +0x128 */ /* 1 obs */
    s32 unk12C;                       /* +0x12C */ /* 1 obs */
} Struct_D_8013431C; /* emitted size 0x130, lower bound only */

/* D_80134320: 15 field obs, 2 offset conflicts */
typedef struct Struct_D_80134320 {
    u8 unk0[0x4];                     /* +0x0 */ /* struct Node *, 2 obs */
    s32 unk4;                         /* +0x4 */ /* 4 obs */
    void *unk8;                       /* +0x8 */ /* 3 obs */
    u8 unkC[0x4];                     /* +0xC */ /* struct Node *, 1 obs */
    u16 unk10;                        /* +0x10 */ /* 5 obs, alt: s16 */
} Struct_D_80134320; /* emitted size 0x12, lower bound only */

/* D_80134350: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_80134350 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    u8 unk8[0x4];                     /* +0x8 */ /* T *, 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_80134350; /* emitted size 0x10, lower bound only */

/* D_801343B0: 8 field obs, 2 offset conflicts */
typedef struct Struct_D_801343B0 {
    u8 pad_0[0x2];
    s16 unk2;                         /* +0x2 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 2 obs */
    u8 *unk8;                         /* +0x8 */ /* 2 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_801343B0; /* emitted size 0x10, lower bound only */
/* demoted overlap view: +0x0 s32 size 4 (2 obs) */

/* D_801343B4: 26 field obs, 2 offset conflicts */
typedef struct Struct_D_801343B4 {
    u16 unk0;                         /* +0x0 */ /* 7 obs, alt: s16 */
    s16 unk2;                         /* +0x2 */ /* 3 obs */
    s32 unk4;                         /* +0x4 */ /* 4 obs */
    u8 unk8[0x4];                     /* +0x8 */ /* T *, 4 obs */
    s32 unkC;                         /* +0xC */ /* 3 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    f32 unk18;                        /* +0x18 */ /* 1 obs */
    u8 pad_1C[0x4];
    s32 unk20;                        /* +0x20 */ /* 1 obs */
    f32 unk24;                        /* +0x24 */ /* 1 obs */
} Struct_D_801343B4; /* emitted size 0x28, lower bound only */

/* D_801343C0: 21 field obs, 5 offset conflicts */
typedef struct Struct_D_801343C0 {
    u8 unk0[0x4];                     /* +0x0 */ /* struct Node *, 4 obs */
    u8 unk4[0x4];                     /* +0x4 */ /* struct Node *, 4 obs */
    u64 unk8;                         /* +0x8 */ /* 3 obs, alt: s64 */
    u64 unk10;                        /* +0x10 */ /* 4 obs, alt: s64 */
    void *unk18;                      /* +0x18 */ /* 3 obs */
    void *unk1C;                      /* +0x1C */ /* 3 obs */
} Struct_D_801343C0; /* emitted size 0x20, lower bound only */

/* D_801346E0: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_801346E0 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_801346E0; /* emitted size 0x8, lower bound only */

/* D_80134730: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80134730 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_80134730; /* emitted size 0x8, lower bound only */

/* D_80134780: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80134780 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_80134780; /* emitted size 0x8, lower bound only */

/* D_8013F790: 18 field obs, 0 offset conflicts */
typedef struct Struct_D_8013F790 {
    f32 unk0;                         /* +0x0 */ /* 3 obs */
    f32 unk4;                         /* +0x4 */ /* 3 obs */
    f32 unk8;                         /* +0x8 */ /* 3 obs */
    f32 unkC;                         /* +0xC */ /* 3 obs */
    f32 unk10;                        /* +0x10 */ /* 3 obs */
    f32 unk14;                        /* +0x14 */ /* 3 obs */
} Struct_D_8013F790; /* emitted size 0x18, lower bound only */

/* D_8013F9F0: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8013F9F0 {
    u8 pad_0[0x8];
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    u8 pad_A[0x2];
    s16 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8013F9F0; /* emitted size 0xE, lower bound only */

/* D_8013FA28: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8013FA28 {
    u8 pad_0[0x18];
    f32 unk18;                        /* +0x18 */ /* 1 obs */
    f32 unk1C;                        /* +0x1C */ /* 1 obs */
    f32 unk20;                        /* +0x20 */ /* 1 obs */
} Struct_D_8013FA28; /* emitted size 0x24, lower bound only */

/* D_8013FCB8: 7 field obs, 0 offset conflicts */
typedef struct Struct_D_8013FCB8 {
    f32 unk0;                         /* +0x0 */ /* 2 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 2 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8013FCB8; /* emitted size 0x10, lower bound only */

/* D_8013FCC8: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8013FCC8 {
    f32 unk0;                         /* +0x0 */ /* 1 obs */
    f32 unk4;                         /* +0x4 */ /* 1 obs */
    f32 unk8;                         /* +0x8 */ /* 1 obs */
} Struct_D_8013FCC8; /* emitted size 0xC, lower bound only */

/* D_8013FCD8: 7 field obs, 0 offset conflicts */
typedef struct Struct_D_8013FCD8 {
    f32 unk0;                         /* +0x0 */ /* 2 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 2 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8013FCD8; /* emitted size 0x10, lower bound only */

/* D_8013FCE8: 11 field obs, 0 offset conflicts */
typedef struct Struct_D_8013FCE8 {
    f32 unk0;                         /* +0x0 */ /* 3 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 5 obs */
} Struct_D_8013FCE8; /* emitted size 0x10, lower bound only */

/* D_8013FCF8: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_8013FCF8 {
    f32 unk0;                         /* +0x0 */ /* 1 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 2 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8013FCF8; /* emitted size 0x10, lower bound only */

/* D_8013FD08: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_8013FD08 {
    f32 unk0;                         /* +0x0 */ /* 2 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 1 obs */
} Struct_D_8013FD08; /* emitted size 0xC, lower bound only */

/* gameGfxPtr: 18 field obs, 2 offset conflicts */
typedef struct Struct_D_801696C8 {
    s32 unk0;                         /* +0x0 */ /* 9 obs, alt: u32 */
    s32 unk4;                         /* +0x4 */ /* 9 obs, alt: u32 */
} Struct_D_801696C8; /* emitted size 0x8, lower bound only */

/* D_8016B328: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8016B328 {
    u8 pad_0[0x8];
    s16 unk8;                         /* +0x8 */ /* 2 obs */
    u8 pad_A[0x6];
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_8016B328; /* emitted size 0x14, lower bound only */

/* D_8016B370: 4 field obs, 2 offset conflicts */
typedef struct Struct_D_8016B370 {
    s32 unk0;                         /* +0x0 */ /* 2 obs, alt: u32 */
    s32 unk4;                         /* +0x4 */ /* 2 obs, alt: u32 */
} Struct_D_8016B370; /* emitted size 0x8, lower bound only */

/* D_8016B374: 4 field obs, 2 offset conflicts */
typedef struct Struct_D_8016B374 {
    s32 unk0;                         /* +0x0 */ /* 2 obs, alt: u32 */
    s32 unk4;                         /* +0x4 */ /* 2 obs, alt: u32 */
} Struct_D_8016B374; /* emitted size 0x8, lower bound only */

/* D_8016B410: 7 field obs, 0 offset conflicts */
typedef struct Struct_D_8016B410 {
    u8 pad_0[0x1E];
    s16 unk1E;                        /* +0x1E */ /* 1 obs */
    s16 unk20;                        /* +0x20 */ /* 1 obs */
    s16 unk22;                        /* +0x22 */ /* 1 obs */
    u8 pad_24[0x2];
    s16 unk26;                        /* +0x26 */ /* 1 obs */
    s16 unk28;                        /* +0x28 */ /* 1 obs */
    s16 unk2A;                        /* +0x2A */ /* 1 obs */
    u8 pad_2C[0x24];
    s32 unk50;                        /* +0x50 */ /* 1 obs */
} Struct_D_8016B410; /* emitted size 0x54, lower bound only */

/* D_8016B468: 31 field obs, 0 offset conflicts */
typedef struct Struct_D_8016B468 {
    s32 unk0;                         /* +0x0 */ /* 3 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 2 obs */
    f32 unkC;                         /* +0xC */ /* 2 obs */
    s32 unk10;                        /* +0x10 */ /* 3 obs */
    f32 unk14;                        /* +0x14 */ /* 2 obs */
    f32 unk18;                        /* +0x18 */ /* 2 obs */
    f32 unk1C;                        /* +0x1C */ /* 2 obs */
    s32 unk20;                        /* +0x20 */ /* 2 obs */
    f32 unk24;                        /* +0x24 */ /* 2 obs */
    f32 unk28;                        /* +0x28 */ /* 2 obs */
    f32 unk2C;                        /* +0x2C */ /* 2 obs */
    s32 unk30;                        /* +0x30 */ /* 2 obs */
    f32 unk34;                        /* +0x34 */ /* 1 obs */
    f32 unk38;                        /* +0x38 */ /* 1 obs */
    f32 unk3C;                        /* +0x3C */ /* 1 obs */
} Struct_D_8016B468; /* emitted size 0x40, lower bound only */

/* D_8016B46C: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_8016B46C {
    f32 unk0;                         /* +0x0 */ /* 1 obs */
    f32 unk4;                         /* +0x4 */ /* 1 obs */
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
    u8 unkA;                          /* +0xA */ /* 1 obs */
    u8 unkB;                          /* +0xB */ /* 1 obs */
} Struct_D_8016B46C; /* emitted size 0xC, lower bound only */

/* D_8016B470: 11 field obs, 0 offset conflicts */
typedef struct Struct_D_8016B470 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    f32 unk4;                         /* +0x4 */ /* 1 obs */
    f32 unk8;                         /* +0x8 */ /* 1 obs */
    f32 unkC;                         /* +0xC */ /* 1 obs */
    f32 unk10;                        /* +0x10 */ /* 1 obs */
    f32 unk14;                        /* +0x14 */ /* 1 obs */
    f32 unk18;                        /* +0x18 */ /* 1 obs */
    s32 unk1C;                        /* +0x1C */ /* 1 obs */
    f32 unk20;                        /* +0x20 */ /* 1 obs */
    s32 unk24;                        /* +0x24 */ /* 1 obs */
    f32 unk28;                        /* +0x28 */ /* 1 obs */
} Struct_D_8016B470; /* emitted size 0x2C, lower bound only */

/* D_8016B47C: 12 field obs, 0 offset conflicts */
typedef struct Struct_D_8016B47C {
    f32 unk0;                         /* +0x0 */ /* 2 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 2 obs */
    f32 unkC;                         /* +0xC */ /* 2 obs */
    f32 unk10;                        /* +0x10 */ /* 2 obs */
    f32 unk14;                        /* +0x14 */ /* 2 obs */
} Struct_D_8016B47C; /* emitted size 0x18, lower bound only */

/* D_8016B518: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_8016B518 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_8016B518; /* emitted size 0x14, lower bound only */

/* D_80181DF8: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_80181DF8 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    u8 pad_4[0x4];
    u8 unk8[0x20];                    /* +0x8 */ /* T, 1 obs */
    s32 unk28;                        /* +0x28 */ /* 1 obs */
    s32 unk2C;                        /* +0x2C */ /* 1 obs */
    s32 unk30;                        /* +0x30 */ /* 1 obs */
    u8 pad_34[0x4];
    s32 unk38;                        /* +0x38 */ /* 1 obs */
} Struct_D_80181DF8; /* emitted size 0x3C, lower bound only */

/* D_80181E00: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_80181E00 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    s32 unk18;                        /* +0x18 */ /* 1 obs */
    s32 unk1C;                        /* +0x1C */ /* 1 obs */
} Struct_D_80181E00; /* emitted size 0x20, lower bound only */

/* gamePakRecords: 16 field obs, 1 offset conflicts */
typedef struct Struct_D_80182000 {
    s32 pakInitResult;                /* +0x0 */
    u16 unk4;                         /* +0x4 */ /* 2 obs */
    u16 pakType;                         /* +0x6 */ /* 3 obs */
    u16 motorCommand;                         /* +0x8 */ /* 2 obs, alt: s16 */
    u16 motorOn;                         /* +0xA */ /* 1 obs */
    u16 motorOffTimer;                         /* +0xC */ /* 1 obs */
    u16 rumbleRate;                         /* +0xE */ /* 2 obs */
    u16 rumblePhase;                        /* +0x10 */ /* 2 obs */
    u16 rumbleDuration;                        /* +0x12 */ /* 2 obs */
    u8 pad_14[0x4];
    u16 unk18;                        /* +0x18 */ /* 1 obs */
} Struct_D_80182000; /* emitted size 0x1A, lower bound only */

/* gameSynConfig: 9 field obs, 0 offset conflicts */
typedef struct Struct_D_80200888 {
    s32 maxVVoices;                         /* +0x0 */ /* 1 obs */
    s32 maxPVoices;                         /* +0x4 */ /* 1 obs */
    s32 maxUpdates;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    void *dmaproc;                      /* +0x10 */ /* 1 obs */
    void *heap;                      /* +0x14 */ /* 1 obs */
    s32 outputRate;                        /* +0x18 */ /* 1 obs */
    u8 fxType;                         /* +0x1C */ /* 1 obs */
    u8 pad_1D[0x3];
    s32 params;                        /* +0x20 */ /* 1 obs */
} Struct_D_80200888; /* emitted size 0x24, lower bound only */

/* gameSeqpConfig: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_802008B0 {
    s32 maxChannels;                         /* +0x0 */ /* 1 obs */
    s32 maxEvents;                         /* +0x4 */ /* 1 obs */
    u8 maxVoices;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
    u8 pad_A[0x2];
    char *heap;                       /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    s32 unk18;                        /* +0x18 */ /* 1 obs */
} Struct_D_802008B0; /* emitted size 0x1C, lower bound only */

/* gameSoundParams: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_80200AC8 {
    s32 index;                         /* +0x0 */ /* 1 obs */
    s16 volume;                         /* +0x4 */ /* 1 obs */
    u8 pad_6[0x2];
    f32 pitch;                         /* +0x8 */ /* 1 obs */
    u8 pan;                          /* +0xC */ /* 1 obs */
} Struct_D_80200AC8; /* emitted size 0xD, lower bound only */

/* gameAudioDmaCache: 6 field obs, 3 offset conflicts */
typedef struct Struct_D_80200AD8 {
    u8 initialized;                          /* +0x0 */ /* 2 obs, alt: s32 */
    u8 pad_1[0x3];
    s32 usedNodes;                         /* +0x4 */ /* 2 obs, alt: Node */
    u8 freeNodes[0x4];                     /* +0x8 */ /* S *, 2 obs */
} Struct_D_80200AD8; /* emitted size 0xC, lower bound only */

/* gameAudioDmaNodes: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_80200AE8 {
    s32 next;                         /* +0x0 */ /* 1 obs */
    s32 prev;                         /* +0x4 */ /* 1 obs */
    u8 startAddr[0x4];                     /* +0x8 */ /* struct S *, 1 obs */
    s32 lastUseStamp;                         /* +0xC */ /* 1 obs */
    s32 buffer;                        /* +0x10 */ /* 1 obs */
} Struct_D_80200AE8; /* emitted size 0x14, lower bound only */

/* D_80200AFC: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_80200AFC {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    u8 unk8[0x4];                     /* +0x8 */ /* struct S *, 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_80200AFC; /* emitted size 0x14, lower bound only */

/* D_80200D54: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_80200D54 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    u8 unk8[0x4];                     /* +0x8 */ /* struct S *, 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_80200D54; /* emitted size 0x14, lower bound only */

/* gameTextLayer1: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_802082A8 {
    u8 pad_0[0xA];
    s16 unkA;                         /* +0xA */ /* 2 obs */
    u8 pad_C[0x4];
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_802082A8; /* emitted size 0x14, lower bound only */

/* D_8020836C: 24 field obs, 0 offset conflicts */
typedef struct Struct_D_8020836C {
    u8 pad_0[0x8];
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    u8 pad_C[0xF8];
    s32 unk104;                       /* +0x104 */ /* 1 obs */
    s32 model_archive;                /* +0x108, wave192: as Struct_801224C0 */
    s32 model_entry;                  /* +0x10C, tentative offset-table entry */
    u8 pad_110[0x14];
    s16 unk124;                       /* +0x124 */ /* 1 obs */
    s16 unk126;                       /* +0x126 */ /* 1 obs */
    s16 unk128;                       /* +0x128 */ /* 1 obs */
    s16 unk12A;                       /* +0x12A */ /* 1 obs */
    s16 unk12C;                       /* +0x12C */ /* 1 obs */
    s16 unk12E;                       /* +0x12E */ /* 1 obs */
    s16 unk130;                       /* +0x130 */ /* 1 obs */
    s16 unk132;                       /* +0x132 */ /* 1 obs */
    s16 unk134;                       /* +0x134 */ /* 1 obs */
    s16 unk136;                       /* +0x136 */ /* 1 obs */
    s32 unk138;                       /* +0x138 */ /* 1 obs */
    s32 unk13C;                       /* +0x13C */ /* 1 obs */
    u8 pad_140[0x8];
    s16 unk148;                       /* +0x148 */ /* 1 obs */
    s16 unk14A;                       /* +0x14A */ /* 1 obs */
    s32 unk14C;                       /* +0x14C */ /* 1 obs */
    s16 unk150;                       /* +0x150 */ /* 1 obs */
    s16 unk152;                       /* +0x152 */ /* 1 obs */
    s16 unk154;                       /* +0x154 */ /* 1 obs */
    s16 unk156;                       /* +0x156 */ /* 1 obs */
    u8 pad_158[0x154];
    u8 unk2AC;                        /* +0x2AC */ /* 1 obs */
} Struct_D_8020836C; /* emitted size 0x2AD, lower bound only */

/* gameMatchEventRingBuffer: 10 field obs, 0 offset conflicts */
typedef struct Struct_D_80208FA4 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 unk1;                          /* +0x1 */ /* 1 obs */
    u8 pad_2[0x6];
    f32 unk8;                         /* +0x8 */ /* 1 obs */
    f32 unkC;                         /* +0xC */ /* 1 obs */
    f32 unk10;                        /* +0x10 */ /* 1 obs */
    f32 unk14;                        /* +0x14 */ /* 1 obs */
    u8 pad_18[0x8];
    f32 unk20;                        /* +0x20 */ /* 1 obs */
    f32 unk24;                        /* +0x24 */ /* 1 obs */
    f32 unk28;                        /* +0x28 */ /* 1 obs */
    f32 unk2C;                        /* +0x2C */ /* 1 obs */
} Struct_D_80208FA4; /* emitted size 0x30, lower bound only */

/* gameMatchEventRingReadCursor: 20 field obs, 2 offset conflicts */
typedef struct Struct_D_80208FB4 {
    u8 pad_0[0x8];
    u8 unk8;                          /* +0x8 */ /* 3 obs, alt: f32 */
    u8 pad_9[0x1];
    u16 unkA;                         /* +0xA */ /* 1 obs */
    s16 unkC;                         /* +0xC */ /* 2 obs, alt: f32 */
    u8 pad_E[0x2];
    f32 unk10;                        /* +0x10 */ /* 2 obs */
    f32 unk14;                        /* +0x14 */ /* 1 obs */
    u8 pad_18[0x2];
    s16 unk1A;                        /* +0x1A */ /* 1 obs */
    u8 unk1C;                         /* +0x1C */ /* 1 obs */
    u8 pad_1D[0x3];
    f32 unk20;                        /* +0x20 */ /* 1 obs */
    f32 unk24;                        /* +0x24 */ /* 1 obs */
    f32 unk28;                        /* +0x28 */ /* 1 obs */
    f32 unk2C;                        /* +0x2C */ /* 1 obs */
    u8 pad_30[0x2];
    s16 unk32;                        /* +0x32 */ /* 1 obs */
    u8 unk34;                         /* +0x34 */ /* 1 obs */
    u8 pad_35[0x3];
    f32 unk38;                        /* +0x38 */ /* 1 obs */
    f32 unk3C;                        /* +0x3C */ /* 1 obs */
    f32 unk40;                        /* +0x40 */ /* 1 obs */
} Struct_D_80208FB4; /* emitted size 0x44, lower bound only */

/* gameMatchPlaybackSnapshotInterp: 24 field obs, 0 offset conflicts */
typedef struct Struct_D_80208FC0 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 unk1;                          /* +0x1 */ /* 1 obs */
    u8 pad_2[0x6];
    f32 unk8;                         /* +0x8 */ /* 2 obs */
    f32 unkC;                         /* +0xC */ /* 3 obs */
    f32 unk10;                        /* +0x10 */ /* 3 obs */
    f32 unk14;                        /* +0x14 */ /* 3 obs */
    u8 pad_18[0x8];
    f32 unk20;                        /* +0x20 */ /* 2 obs */
    f32 unk24;                        /* +0x24 */ /* 3 obs */
    f32 unk28;                        /* +0x28 */ /* 3 obs */
    f32 unk2C;                        /* +0x2C */ /* 3 obs */
} Struct_D_80208FC0; /* emitted size 0x30, lower bound only */

/* gameMatchEventSnapshotStaging0: 15 field obs, 0 offset conflicts */
typedef struct Struct_D_80209008 {
    f32 unk0;                         /* +0x0 */ /* 2 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 2 obs */
    f32 unkC;                         /* +0xC */ /* 2 obs */
    s16 unk10;                        /* +0x10 */ /* 2 obs */
    u8 pad_12[0x2];
    f32 unk14;                        /* +0x14 */ /* 1 obs */
    f32 unk18;                        /* +0x18 */ /* 1 obs */
    f32 unk1C;                        /* +0x1C */ /* 1 obs */
    f32 unk20;                        /* +0x20 */ /* 1 obs */
    s16 unk24;                        /* +0x24 */ /* 1 obs */
} Struct_D_80209008; /* emitted size 0x26, lower bound only */

/* gameMatchEventSnapshotStaging1: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_8020901C {
    f32 unk0;                         /* +0x0 */ /* 1 obs */
    f32 unk4;                         /* +0x4 */ /* 1 obs */
    f32 unk8;                         /* +0x8 */ /* 1 obs */
    f32 unkC;                         /* +0xC */ /* 1 obs */
    s16 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_8020901C; /* emitted size 0x12, lower bound only */

/* D_80209070: 10 field obs, 0 offset conflicts */
typedef struct Struct_D_80209070 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s8 unkC;                          /* +0xC */ /* 1 obs */
    s8 unkD;                          /* +0xD */ /* 1 obs */
    s8 unkE;                          /* +0xE */ /* 1 obs */
    u8 unkF;                          /* +0xF */ /* 1 obs */
} Struct_D_80209070; /* emitted size 0x10, lower bound only */

/* D_802091EC: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_802091EC {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 pad_1[0x1];
    u8 unk2;                          /* +0x2 */ /* 1 obs */
} Struct_D_802091EC; /* emitted size 0x3, lower bound only */

/* D_8020921C: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8020921C {
    u8 pad_0[0x174];
    s32 unk174;                       /* +0x174 */ /* 1 obs */
    u8 pad_178[0x2C];
    u8 unk1A4;                        /* +0x1A4 */ /* 2 obs */
} Struct_D_8020921C; /* emitted size 0x1A5, lower bound only */

/* D_80209220: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80209220 {
    u8 pad_0[0x3C];
    u8 unk3C;                         /* +0x3C */ /* 1 obs */
    u8 pad_3D[0x167];
    u8 unk1A4;                        /* +0x1A4 */ /* 1 obs */
} Struct_D_80209220; /* emitted size 0x1A5, lower bound only */

/* D_80209298: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_80209298 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_80209298; /* emitted size 0x14, lower bound only */

/* D_8020A7C4: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8020A7C4 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
} Struct_D_8020A7C4; /* emitted size 0x4, lower bound only */

/* D_8020A7D0: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8020A7D0 {
    u8 pad_0[0x8];
    s32 unk8;                         /* +0x8 */ /* 2 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8020A7D0; /* emitted size 0x10, lower bound only */

/* D_8020A7D4: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8020A7D4 {
    u16 unk0;                         /* +0x0 */ /* 1 obs */
    u8 pad_2[0x2];
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    u8 pad_8[0x4];
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8020A7D4; /* emitted size 0x10, lower bound only */

/* D_8020A7DC: 9 field obs, 2 offset conflicts */
typedef struct Struct_D_8020A7DC {
    u16 unk0;                         /* +0x0 */ /* 5 obs, alt: s16 */
    u8 pad_2[0x12];
    s32 unk14;                        /* +0x14 */ /* 2 obs, alt: Inner */
    void *unk18;                      /* +0x18 */ /* 1 obs */
    u8 unk1C[0x4];                    /* +0x1C */ /* Inner *, 1 obs */
    u8 pad_20[0x58];
} Struct_D_8020A7DC; /* emitted size 0x78, stride 0x78 */

/* D_8020A7E0: 31 field obs, 3 offset conflicts */
typedef struct Struct_D_8020A7E0 {
    union { s32 unk0;
            struct { u8 pad_2[2]; s16 unk2; } s_unk2; /* alt view +0x2, 1 obs */
    }; /* +0x0 */ /* 5 obs, alt: B_func_800C9C88, void, Obj */
    s32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 2 obs, alt: s32 */
    f32 unkC;                         /* +0xC */ /* 2 obs, alt: s32 */
    f32 unk10;                        /* +0x10 */ /* 2 obs */
    u16 unk14;                        /* +0x14 */ /* 5 obs */
    u16 unk16;                        /* +0x16 */ /* 1 obs */
    s16 unk18;                        /* +0x18 */ /* 1 obs */
    s16 unk1A;                        /* +0x1A */ /* 1 obs */
    u16 unk1C;                        /* +0x1C */ /* 1 obs */
    u16 unk1E;                        /* +0x1E */ /* 2 obs */
    u16 unk20;                        /* +0x20 */ /* 1 obs */
    u16 unk22;                        /* +0x22 */ /* 1 obs */
    s16 unk24;                        /* +0x24 */ /* 1 obs */
    s16 unk26;                        /* +0x26 */ /* 1 obs */
    s16 unk28;                        /* +0x28 */ /* 1 obs */
    s16 unk2A;                        /* +0x2A */ /* 1 obs */
} Struct_D_8020A7E0; /* emitted size 0x2C, lower bound only */
/* demoted overlap view: +0x2 s16 size 2 (1 obs) */

/* D_8020A7E4: 31 field obs, 3 offset conflicts */
typedef struct Struct_D_8020A7E4 {
    union { u8 unk0[0x4];
            struct { u8 pad_2[2]; s16 unk2; } s_unk2; /* alt view +0x2, 1 obs */
    }; /* +0x0 */ /* Obj *, 5 obs */
    s32 unk4;                         /* +0x4 */ /* 2 obs */
    s32 unk8;                         /* +0x8 */ /* 2 obs, alt: f32 */
    s32 unkC;                         /* +0xC */ /* 2 obs, alt: f32 */
    f32 unk10;                        /* +0x10 */ /* 2 obs */
    u16 unk14;                        /* +0x14 */ /* 5 obs */
    u16 unk16;                        /* +0x16 */ /* 1 obs */
    s16 unk18;                        /* +0x18 */ /* 1 obs */
    s16 unk1A;                        /* +0x1A */ /* 1 obs */
    u16 unk1C;                        /* +0x1C */ /* 1 obs */
    u16 unk1E;                        /* +0x1E */ /* 2 obs */
    u16 unk20;                        /* +0x20 */ /* 1 obs */
    u16 unk22;                        /* +0x22 */ /* 1 obs */
    s16 unk24;                        /* +0x24 */ /* 1 obs */
    s16 unk26;                        /* +0x26 */ /* 1 obs */
    s16 unk28;                        /* +0x28 */ /* 1 obs */
    s16 unk2A;                        /* +0x2A */ /* 1 obs */
} Struct_D_8020A7E4; /* emitted size 0x2C, lower bound only */
/* demoted overlap view: +0x2 s16 size 2 (1 obs) */

/* D_8020A7EC: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8020A7EC {
    u16 *unk0;                        /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8020A7EC; /* emitted size 0x10, lower bound only */

/* D_8020A7F0: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8020A7F0 {
    u16 *unk0;                        /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8020A7F0; /* emitted size 0x10, lower bound only */

/* D_8020A7F4: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8020A7F4 {
    u16 *unk0;                        /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
} Struct_D_8020A7F4; /* emitted size 0x10, lower bound only */

/* D_8020A880: 16 field obs, 0 offset conflicts */
typedef struct Struct_D_8020A880 {
    s32 unk0;                         /* +0x0 */ /* 6 obs */
    s32 unk4;                         /* +0x4 */ /* 2 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 3 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 3 obs */
} Struct_D_8020A880; /* emitted size 0x18, lower bound only */

/* D_8020ACF0: 13 field obs, 0 offset conflicts */
typedef struct Struct_D_8020ACF0 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    s32 unk18;                        /* +0x18 */ /* 1 obs */
    s32 unk1C;                        /* +0x1C */ /* 1 obs */
    s32 unk20;                        /* +0x20 */ /* 1 obs */
    s32 unk24;                        /* +0x24 */ /* 1 obs */
    s32 unk28;                        /* +0x28 */ /* 1 obs */
    s32 unk2C;                        /* +0x2C */ /* 1 obs */
    s32 unk30;                        /* +0x30 */ /* 1 obs */
} Struct_D_8020ACF0; /* emitted size 0x34, lower bound only */

/* D_8020BBDC: 17 field obs, 0 offset conflicts */
typedef struct Struct_D_8020BBDC {
    u8 pad_0[0x25];
    u8 unk25;                         /* +0x25 */ /* 1 obs */
    u8 pad_26[0xA];
    s16 unk30;                        /* +0x30 */ /* 2 obs */
    u8 pad_32[0x3];
    u8 unk35;                         /* +0x35 */ /* 1 obs */
    u8 pad_36[0x6];
    u8 unk3C;                         /* +0x3C */ /* 1 obs */
    u8 pad_3D[0x5];
    u8 unk42;                         /* +0x42 */ /* 1 obs */
    u8 pad_43[0x11];
    s32 unk54;                        /* +0x54 */ /* 1 obs */
    u8 pad_58[0x23];
    s8 unk7B;                         /* +0x7B */ /* 1 obs */
    u8 pad_7C[0xC9];
    char unk145;                      /* +0x145 */ /* 1 obs */
    u8 pad_146[0x1E];
    s32 unk164;                       /* +0x164 */ /* 1 obs */
    s32 unk168;                       /* +0x168 */ /* 1 obs */
    u8 pad_16C[0x4];
    s32 unk170;                       /* +0x170 */ /* 1 obs */
    s32 unk174;                       /* +0x174 */ /* 1 obs */
    u8 pad_178[0x18];
    s32 unk190;                       /* +0x190 */ /* 1 obs */
    u8 pad_194[0x10];
    u8 unk1A4;                        /* +0x1A4 */ /* 1 obs */
    u8 unk1A5;                        /* +0x1A5 */ /* 1 obs */
    u8 pad_1A6[0x2E6];
    s16 unk48C;                       /* +0x48C */ /* 1 obs */
} Struct_D_8020BBDC; /* emitted size 0x48E, lower bound only */

/* D_8020C068: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8020C068 {
    s32 unk0;                         /* +0x0 */ /* 2 obs */
    s32 unk4;                         /* +0x4 */ /* 2 obs */
} Struct_D_8020C068; /* emitted size 0x8, lower bound only */

/* D_8020C120: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8020C120 {
    s8 unk0;                          /* +0x0 */ /* 1 obs */
    s8 unk1;                          /* +0x1 */ /* 1 obs */
    s8 unk2;                          /* +0x2 */ /* 1 obs */
} Struct_D_8020C120; /* emitted size 0x3, lower bound only */

/* D_8020D510: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8020D510 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    char unk2;                        /* +0x2 */ /* 1 obs */
    u8 pad_3[0x1];
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8020D510; /* emitted size 0x8, lower bound only */

/* D_8020D528: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_8020D528 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    char unk2;                        /* +0x2 */ /* 1 obs */
    u8 pad_3[0x1];
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8020D528; /* emitted size 0x8, lower bound only */

/* D_8020D550: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8020D550 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8020D550; /* emitted size 0x8, lower bound only */

/* D_8020D590: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_8020D590 {
    s32 *unk0;                        /* +0x0 */ /* 1 obs */
    u8 pad_4[0x4];
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 *unk14;                       /* +0x14 */ /* 1 obs */
} Struct_D_8020D590; /* emitted size 0x18, lower bound only */

/* D_8020D5D0: 7 field obs, 0 offset conflicts */
typedef struct Struct_D_8020D5D0 {
    u8 pad_0[0x10];
    void *unk10;                      /* +0x10 */ /* 1 obs */
    u8 pad_14[0x4];
    void *unk18;                      /* +0x18 */ /* 1 obs */
    u8 pad_1C[0x4];
    void *unk20;                      /* +0x20 */ /* 1 obs */
    u8 pad_24[0x4];
    void *unk28;                      /* +0x28 */ /* 1 obs */
    void *unk2C;                      /* +0x2C */ /* 1 obs */
    void *unk30;                      /* +0x30 */ /* 1 obs */
    u8 pad_34[0x4];
    void *unk38;                      /* +0x38 */ /* 1 obs */
} Struct_D_8020D5D0; /* emitted size 0x3C, lower bound only */

/* D_8020D620: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_8020D620 {
    u8 pad_0[0x5];
    u8 unk5;                          /* +0x5 */ /* 1 obs */
    u8 unk6;                          /* +0x6 */ /* 1 obs */
    u8 unk7;                          /* +0x7 */ /* 1 obs */
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
} Struct_D_8020D620; /* emitted size 0xA, lower bound only */

/* D_8020D698: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_8020D698 {
    u8 pad_0[0x5];
    u8 unk5;                          /* +0x5 */ /* 1 obs */
    u8 unk6;                          /* +0x6 */ /* 1 obs */
    u8 unk7;                          /* +0x7 */ /* 1 obs */
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
} Struct_D_8020D698; /* emitted size 0xA, lower bound only */

/* D_8020E8E0: 23 field obs, 4 offset conflicts */
typedef struct Struct_D_8020E8E0 {
    u8 unk0;                          /* +0x0 */ /* 3 obs, alt: Item */
    u8 unk1;                          /* +0x1 */ /* 2 obs */
    u8 unk2;                          /* +0x2 */ /* 3 obs */
    u8 unk3;                          /* +0x3 */ /* 2 obs */
    u8 unk4;                          /* +0x4 */ /* 3 obs, alt: u16 */
    u8 unk5;                          /* +0x5 */ /* 2 obs */
    u8 unk6;                          /* +0x6 */ /* 3 obs, alt: s8 */
    u8 unk7;                          /* +0x7 */ /* 3 obs, alt: s8 */
    u8 pad_8[0x34];
    s32 unk3C;                        /* +0x3C */ /* 1 obs */
    u8 pad_40[0x1];
    u8 unk41;                         /* +0x41 */ /* 1 obs */
} Struct_D_8020E8E0; /* emitted size 0x42, lower bound only */

/* D_8020FDB0: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_8020FDB0 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 unk1;                          /* +0x1 */ /* 1 obs */
    u8 unk2;                          /* +0x2 */ /* 1 obs */
    u8 unk3;                          /* +0x3 */ /* 1 obs */
    u8 unk4;                          /* +0x4 */ /* 1 obs */
    u8 unk5;                          /* +0x5 */ /* 1 obs */
    u8 unk6;                          /* +0x6 */ /* 1 obs */
    u8 unk7;                          /* +0x7 */ /* 1 obs */
} Struct_D_8020FDB0; /* emitted size 0x8, lower bound only */

/* D_8020FDF0: 9 field obs, 0 offset conflicts */
typedef struct Struct_D_8020FDF0 {
    void *unk0;                       /* +0x0 */ /* 1 obs */
    u8 unk4;                          /* +0x4 */ /* 1 obs */
    u8 unk5;                          /* +0x5 */ /* 1 obs */
    u8 unk6;                          /* +0x6 */ /* 1 obs */
    u8 unk7;                          /* +0x7 */ /* 1 obs */
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
    u8 pad_A[0x2];
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_8020FDF0; /* emitted size 0x14, lower bound only */

/* D_8020FE64: 10 field obs, 0 offset conflicts */
typedef struct Struct_D_8020FE64 {
    void *unk0;                       /* +0x0 */ /* 1 obs */
    u8 unk4;                          /* +0x4 */ /* 1 obs */
    u8 unk5;                          /* +0x5 */ /* 1 obs */
    u8 unk6;                          /* +0x6 */ /* 1 obs */
    u8 unk7;                          /* +0x7 */ /* 1 obs */
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
    u8 pad_A[0x2];
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 2 obs */
} Struct_D_8020FE64; /* emitted size 0x14, lower bound only */

/* D_80215BC0: 16 field obs, 0 offset conflicts */
typedef struct Struct_D_80215BC0 {
    u8 unk0[0xC4];                    /* +0x0 */ /* struct Elem, 2 obs */
    u8 pad_C4[0x22];
    u8 unkE6;                         /* +0xE6 */ /* 1 obs */
    u8 unkE7;                         /* +0xE7 */ /* 1 obs */
    s32 unkE8;                        /* +0xE8 */ /* 1 obs */
    s32 unkEC;                        /* +0xEC */ /* 1 obs */
    u8 pad_F0[0x2];
    u16 unkF2;                        /* +0xF2 */ /* 1 obs */
    u16 unkF4;                        /* +0xF4 */ /* 1 obs */
    u16 unkF6;                        /* +0xF6 */ /* 1 obs */
    u16 unkF8;                        /* +0xF8 */ /* 1 obs */
    u16 unkFA;                        /* +0xFA */ /* 1 obs */
    u16 unkFC;                        /* +0xFC */ /* 1 obs */
    u8 pad_FE[0xEA];
    s32 unk1E8;                       /* +0x1E8 */ /* 1 obs */
    s32 unk1EC;                       /* +0x1EC */ /* 1 obs */
} Struct_D_80215BC0; /* emitted size 0x1F0, lower bound only */
/* demoted overlap view: +0xA0 s16 size 2 (1 obs) */
/* demoted overlap view: +0xA2 s16 size 2 (1 obs) */

/* D_803528E4: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_803528E4 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_803528E4; /* emitted size 0x8, lower bound only */

/* D_80352914: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80352914 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_80352914; /* emitted size 0x8, lower bound only */

/* D_8035297C: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8035297C {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8035297C; /* emitted size 0x8, lower bound only */

/* D_80352D10: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_80352D10 {
    s16 unk0;                         /* +0x0 */ /* 2 obs */
    s16 unk2;                         /* +0x2 */ /* 2 obs */
} Struct_D_80352D10; /* emitted size 0x4, lower bound only */

/* D_80353898: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_80353898 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
} Struct_D_80353898; /* emitted size 0xC, lower bound only */

/* D_803539C4: 20 field obs, 0 offset conflicts */
typedef struct Struct_D_803539C4 {
    s16 unk0;                         /* +0x0 */ /* 2 obs */
    s16 unk2;                         /* +0x2 */ /* 2 obs */
    s16 unk4;                         /* +0x4 */ /* 2 obs */
    s16 unk6;                         /* +0x6 */ /* 2 obs */
    s16 unk8;                         /* +0x8 */ /* 2 obs */
    s16 unkA;                         /* +0xA */ /* 2 obs */
    s16 unkC;                         /* +0xC */ /* 2 obs */
    s16 unkE;                         /* +0xE */ /* 2 obs */
    s16 unk10;                        /* +0x10 */ /* 2 obs */
    s16 unk12;                        /* +0x12 */ /* 2 obs */
} Struct_D_803539C4; /* emitted size 0x14, lower bound only */

/* D_80356888: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80356888 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_80356888; /* emitted size 0x8, lower bound only */

/* D_803568D8: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_803568D8 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_803568D8; /* emitted size 0x14, lower bound only */

/* D_80357458: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80357458 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_80357458; /* emitted size 0x8, lower bound only */

/* D_8035A800: 15 field obs, 1 offset conflicts */
typedef struct Struct_D_8035A800 {
    s32 unk0;                         /* +0x0 */ /* 3 obs */
    s16 unk4;                         /* +0x4 */ /* 3 obs */
    s16 unk6;                         /* +0x6 */ /* 3 obs */
    s32 unk8;                         /* +0x8 */ /* 2 obs */
    s32 unkC;                         /* +0xC */ /* 2 obs */
    void *unk10;                      /* +0x10 */ /* 2 obs */
} Struct_D_8035A800; /* emitted size 0x14, lower bound only */

/* D_8035A8A0: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_8035A8A0 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
} Struct_D_8035A8A0; /* emitted size 0xA, lower bound only */

/* D_8035A938: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_8035A938 {
    s16 unk0[8];                      /* +0x0 */ /* 1 obs */
    s16 unk10[8];                     /* +0x10 */ /* 1 obs */
    s16 unk20[8];                     /* +0x20 */ /* 1 obs */
    s16 unk30[8];                     /* +0x30 */ /* 1 obs */
    s16 unk40[8];                     /* +0x40 */ /* 1 obs */
    s16 unk50[8];                     /* +0x50 */ /* 1 obs */
} Struct_D_8035A938; /* emitted size 0x60, lower bound only */

/* D_8035A9F8: 11 field obs, 1 offset conflicts */
typedef struct Struct_D_8035A9F8 {
    s16 unk0;                         /* +0x0 */ /* 2 obs, alt: s16 */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    u8 pad_A[0x6];
    s16 unk10[8];                     /* +0x10 */ /* 1 obs */
    s16 unk20[8];                     /* +0x20 */ /* 1 obs */
    s16 unk30[8];                     /* +0x30 */ /* 1 obs */
    s16 unk40[8];                     /* +0x40 */ /* 1 obs */
    s16 unk50[8];                     /* +0x50 */ /* 1 obs */
} Struct_D_8035A9F8; /* emitted size 0x60, lower bound only */

/* D_8035AA0C: 5 field obs, 0 offset conflicts */
typedef struct Struct_D_8035AA0C {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
} Struct_D_8035AA0C; /* emitted size 0xA, lower bound only */

/* D_8035E108: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_8035E108 {
    f32 unk0;                         /* +0x0 */ /* 2 obs */
    f32 unk4;                         /* +0x4 */ /* 2 obs */
    f32 unk8;                         /* +0x8 */ /* 2 obs */
    s32 unkC;                         /* +0xC */ /* 2 obs */
} Struct_D_8035E108; /* emitted size 0x10, lower bound only */

/* D_8035E158: 32 field obs, 0 offset conflicts */
typedef struct Struct_D_8035E158 {
    s32 unk0;                         /* +0x0 */ /* 4 obs */
    s16 unk4;                         /* +0x4 */ /* 2 obs */
    s16 unk6;                         /* +0x6 */ /* 2 obs */
    s16 unk8;                         /* +0x8 */ /* 2 obs */
    s16 unkA;                         /* +0xA */ /* 2 obs */
    s16 unkC;                         /* +0xC */ /* 2 obs */
    s16 unkE;                         /* +0xE */ /* 2 obs */
    s16 unk10;                        /* +0x10 */ /* 2 obs */
    s16 unk12;                        /* +0x12 */ /* 2 obs */
    s16 unk14;                        /* +0x14 */ /* 3 obs */
    s16 unk16;                        /* +0x16 */ /* 3 obs */
    u8 pad_18[0x5E4];
    s16 unk5FC;                       /* +0x5FC */ /* 3 obs */
    s16 unk5FE;                       /* +0x5FE */ /* 3 obs */
} Struct_D_8035E158; /* emitted size 0x600, lower bound only */

/* D_8035E518: 11 field obs, 0 offset conflicts */
typedef struct Struct_D_8035E518 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s16 unkC;                         /* +0xC */ /* 1 obs */
    s16 unkE;                         /* +0xE */ /* 1 obs */
    s16 unk10;                        /* +0x10 */ /* 1 obs */
    s16 unk12;                        /* +0x12 */ /* 1 obs */
    s16 unk14;                        /* +0x14 */ /* 1 obs */
    s16 unk16;                        /* +0x16 */ /* 1 obs */
} Struct_D_8035E518; /* emitted size 0x18, lower bound only */

/* D_8035E608: 11 field obs, 0 offset conflicts */
typedef struct Struct_D_8035E608 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s16 unkC;                         /* +0xC */ /* 1 obs */
    s16 unkE;                         /* +0xE */ /* 1 obs */
    s16 unk10;                        /* +0x10 */ /* 1 obs */
    s16 unk12;                        /* +0x12 */ /* 1 obs */
    s16 unk14;                        /* +0x14 */ /* 1 obs */
    s16 unk16;                        /* +0x16 */ /* 1 obs */
} Struct_D_8035E608; /* emitted size 0x18, lower bound only */

/* D_8035E680: 11 field obs, 0 offset conflicts */
typedef struct Struct_D_8035E680 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s16 unkC;                         /* +0xC */ /* 1 obs */
    s16 unkE;                         /* +0xE */ /* 1 obs */
    s16 unk10;                        /* +0x10 */ /* 1 obs */
    s16 unk12;                        /* +0x12 */ /* 1 obs */
    s16 unk14;                        /* +0x14 */ /* 1 obs */
    s16 unk16;                        /* +0x16 */ /* 1 obs */
} Struct_D_8035E680; /* emitted size 0x18, lower bound only */

/* D_8035E6F8: 11 field obs, 0 offset conflicts */
typedef struct Struct_D_8035E6F8 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s16 unkC;                         /* +0xC */ /* 1 obs */
    s16 unkE;                         /* +0xE */ /* 1 obs */
    s16 unk10;                        /* +0x10 */ /* 1 obs */
    s16 unk12;                        /* +0x12 */ /* 1 obs */
    s16 unk14;                        /* +0x14 */ /* 1 obs */
    s16 unk16;                        /* +0x16 */ /* 1 obs */
} Struct_D_8035E6F8; /* emitted size 0x18, lower bound only */

/* D_8035E740: 11 field obs, 0 offset conflicts */
typedef struct Struct_D_8035E740 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s16 unkC;                         /* +0xC */ /* 1 obs */
    s16 unkE;                         /* +0xE */ /* 1 obs */
    s16 unk10;                        /* +0x10 */ /* 1 obs */
    s16 unk12;                        /* +0x12 */ /* 1 obs */
    s16 unk14;                        /* +0x14 */ /* 1 obs */
    s16 unk16;                        /* +0x16 */ /* 1 obs */
} Struct_D_8035E740; /* emitted size 0x18, lower bound only */

/* D_8035E758: 11 field obs, 0 offset conflicts */
typedef struct Struct_D_8035E758 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s16 unkC;                         /* +0xC */ /* 1 obs */
    s16 unkE;                         /* +0xE */ /* 1 obs */
    s16 unk10;                        /* +0x10 */ /* 1 obs */
    s16 unk12;                        /* +0x12 */ /* 1 obs */
    s16 unk14;                        /* +0x14 */ /* 1 obs */
    s16 unk16;                        /* +0x16 */ /* 1 obs */
} Struct_D_8035E758; /* emitted size 0x18, lower bound only */

/* D_8035E8C8: 11 field obs, 1 offset conflicts */
typedef struct Struct_D_8035E8C8 {
    s32 unk0;                         /* +0x0 */ /* 4 obs */
    s32 unk4[4];                      /* +0x4 */ /* 4 obs */
} Struct_D_8035E8C8; /* emitted size 0x14, lower bound only */
/* demoted overlap view: +0x8 s32 size 4 (1 obs) */
/* demoted overlap view: +0xC s32 size 4 (1 obs) */
/* demoted overlap view: +0x10 s32 size 4 (1 obs) */

/* D_8035EAB0: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_8035EAB0 {
    s32 unk0;                         /* +0x0 */ /* 4 obs */
    s32 unk4;                         /* +0x4 */ /* 4 obs */
} Struct_D_8035EAB0; /* emitted size 0x8, lower bound only */

/* D_8035EBA8: 10 field obs, 0 offset conflicts */
typedef struct Struct_D_8035EBA8 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    s32 unk18;                        /* +0x18 */ /* 1 obs */
    s32 unk1C;                        /* +0x1C */ /* 1 obs */
    s32 unk20;                        /* +0x20 */ /* 1 obs */
    s32 unk24;                        /* +0x24 */ /* 1 obs */
} Struct_D_8035EBA8; /* emitted size 0x28, lower bound only */

/* D_8035EBD0: 7 field obs, 0 offset conflicts */
typedef struct Struct_D_8035EBD0 {
    s32 unk0[4];                      /* +0x0 */ /* 3 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    s32 unk18;                        /* +0x18 */ /* 1 obs */
    s32 unk1C;                        /* +0x1C */ /* 1 obs */
} Struct_D_8035EBD0; /* emitted size 0x20, lower bound only */

/* D_8035EC14: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8035EC14 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8035EC14; /* emitted size 0x8, lower bound only */

/* D_8035EC18: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8035EC18 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 pad_1[0x3];
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8035EC18; /* emitted size 0x8, lower bound only */

/* D_8035F550: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8035F550 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 pad_1[0x3];
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8035F550; /* emitted size 0x8, lower bound only */

/* D_8035FB68: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_8035FB68 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8[10];                     /* +0x8 */ /* 1 obs */
    u8 unk30[0x2EE0];                 /* +0x30 */ /* Entry[10, 100], 1 obs */
} Struct_D_8035FB68; /* emitted size 0x2F10, lower bound only */

/* D_8037287C: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_8037287C {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_8037287C; /* emitted size 0x8, lower bound only */

/* D_80372910: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_80372910 {
    s16 unk0;                         /* +0x0 */ /* 1 obs */
    s16 unk2;                         /* +0x2 */ /* 1 obs */
    s16 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk6;                         /* +0x6 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
} Struct_D_80372910; /* emitted size 0xC, lower bound only */

/* D_803739F0: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_803739F0 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
} Struct_D_803739F0; /* emitted size 0x8, lower bound only */

/* D_80373BA8: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_80373BA8 {
    u16 unk0;                         /* +0x0 */ /* 1 obs */
    u16 unk2;                         /* +0x2 */ /* 1 obs */
    u16 unk4[6];                      /* +0x4 */ /* 1 obs */
    u16 unk10;                        /* +0x10 */ /* 1 obs */
} Struct_D_80373BA8; /* emitted size 0x12, lower bound only */

/* D_80374088: 3 field obs, 0 offset conflicts */
typedef struct Struct_D_80374088 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 unk1;                          /* +0x1 */ /* 1 obs */
    u8 unk2;                          /* +0x2 */ /* 1 obs */
} Struct_D_80374088; /* emitted size 0x3, lower bound only */

/* D_803743C0: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_803743C0 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 pad_1[0x7];
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    u8 unkC;                          /* +0xC */ /* 1 obs */
    u8 unkD;                          /* +0xD */ /* 1 obs */
    u8 unkE;                          /* +0xE */ /* 1 obs */
    u8 unkF;                          /* +0xF */ /* 1 obs */
} Struct_D_803743C0; /* emitted size 0x10, lower bound only */

/* D_80374890: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_80374890 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 pad_1[0x7];
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    u8 unkC;                          /* +0xC */ /* 1 obs */
    u8 unkD;                          /* +0xD */ /* 1 obs */
    u8 unkE;                          /* +0xE */ /* 1 obs */
    u8 unkF;                          /* +0xF */ /* 1 obs */
} Struct_D_80374890; /* emitted size 0x10, lower bound only */

/* D_80374D60: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_80374D60 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 pad_1[0x7];
    u8 unk8;                          /* +0x8 */ /* 1 obs */
    u8 unk9;                          /* +0x9 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    u8 unkC;                          /* +0xC */ /* 1 obs */
    u8 unkD;                          /* +0xD */ /* 1 obs */
    u8 unkE;                          /* +0xE */ /* 1 obs */
    u8 unkF;                          /* +0xF */ /* 1 obs */
} Struct_D_80374D60; /* emitted size 0x10, lower bound only */

/* D_80375A50: 2 field obs, 0 offset conflicts */
typedef struct Struct_D_80375A50 {
    u8 unk0;                          /* +0x0 */ /* 1 obs */
    u8 unk1[9];                       /* +0x1 */ /* 1 obs */
} Struct_D_80375A50; /* emitted size 0xA, lower bound only */

/* D_80375CD8: 4 field obs, 0 offset conflicts */
typedef struct Struct_D_80375CD8 {
    u16 *unk0;                        /* +0x0 */ /* 2 obs */
    u8 pad_4[0x10];
    u8 unk14;                         /* +0x14 */ /* 2 obs */
} Struct_D_80375CD8; /* emitted size 0x15, lower bound only */

/* D_80375CF8: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_80375CF8 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    u8 unk10[0x4];                    /* +0x10 */ /* B *, 1 obs */
} Struct_D_80375CF8; /* emitted size 0x14, lower bound only */

/* D_80375D28: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_80375D28 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    u8 unk10[0x4];                    /* +0x10 */ /* B *, 1 obs */
} Struct_D_80375D28; /* emitted size 0x14, lower bound only */

/* D_80375D44: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_80375D44 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    u8 unk10[0x4];                    /* +0x10 */ /* B *, 1 obs */
} Struct_D_80375D44; /* emitted size 0x14, lower bound only */

/* D_80375D48: 6 field obs, 0 offset conflicts */
typedef struct Struct_D_80375D48 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s16 unk8;                         /* +0x8 */ /* 1 obs */
    s16 unkA;                         /* +0xA */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    u8 unk10[0x4];                    /* +0x10 */ /* B *, 1 obs */
} Struct_D_80375D48; /* emitted size 0x14, lower bound only */

/* D_80375E08: 8 field obs, 0 offset conflicts */
typedef struct Struct_D_80375E08 {
    s32 unk0;                         /* +0x0 */ /* 1 obs */
    s32 unk4;                         /* +0x4 */ /* 1 obs */
    s32 unk8;                         /* +0x8 */ /* 1 obs */
    s32 unkC;                         /* +0xC */ /* 1 obs */
    s32 unk10;                        /* +0x10 */ /* 1 obs */
    s32 unk14;                        /* +0x14 */ /* 1 obs */
    s32 unk18;                        /* +0x18 */ /* 1 obs */
    s32 unk1C;                        /* +0x1C */ /* 1 obs */
} Struct_D_80375E08; /* emitted size 0x20, lower bound only */

/* Stride checks for the four per-player families (IDO-compatible asserts). */
FD_STATIC_ASSERT(fd_chk_801224C0, sizeof(Struct_801224C0) == 0x2D8);
FD_STATIC_ASSERT(fd_chk_8020AEA8, sizeof(Struct_8020AEA8) == 0x2FC);
FD_STATIC_ASSERT(fd_chk_8020B4A0, sizeof(Struct_8020B4A0) == 0x170);
FD_STATIC_ASSERT(fd_chk_8020B780, sizeof(Struct_8020B780) == 0x45C);
FD_STATIC_ASSERT(fd_chk_gfx, sizeof(Gfx) == 8);
FD_STATIC_ASSERT(fd_chk_s64, sizeof(s64) == 8);
/* wave180 w1 tranche 10 proposals: generic size/align copy carriers
   (struct assignment / by-value ABI / stride preservation) and MIDI TU
   recurring layouts. */
typedef struct { u16 unk0; } Struct_Copy2_2;
typedef struct { s32 unk0; } Struct_Copy4_4;
typedef struct { u8 unk0[39]; } Struct_Copy39_1;
typedef struct { s32 unk0; u8 pad[100]; } Struct_Copy104_4;
typedef struct { s32 unk0; u8 pad[192]; } Struct_Copy196_4;
typedef struct { s32 unk0; u8 pad[2044]; } Struct_Copy2048_4;
typedef struct { s32 unk0; s32 unk4; u8 *unk8; s32 unkC; s32 unk10; f32 unk14; s16 unk18; s16 unk1A; } Struct_MidiState;
typedef struct { s16 unk0; u8 pad_2[2]; s32 unk4; u8 unk8[6]; u8 pad_E[2]; } Struct_MidiOut;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s16 unkC; u8 pad_E[2]; } Struct_MidiDst;
/* wave181 w2 proposal: layouts from func_80111EF4 original local structs
   (A: u8* unk20, u8 unk31; B: u8* unk60). Typed fields restore original
   addu operand order; byte-offset views and 1208 permuter variants stayed diff1. */
typedef struct { u8 pad20[0x20]; u8 *unk20; u8 pad28[0xD]; u8 unk31; } Struct_111EF4A;
typedef struct { u8 pad60[0x60]; u8 *unk60; } Struct_111EF4B;
/* wave182 w1 tranche 12: typed-reconstruction layouts from original
   local structs of the 26 converted functions (see SUMMARY). */
typedef struct Struct_800A05F8Small { char pad[0x58]; } Struct_800A05F8Small;
typedef struct Struct_800A05F8Big { char pad[0x4000]; } Struct_800A05F8Big;
typedef struct Struct_800A05F8M328 { char pad[8]; s16 unk8; } Struct_800A05F8M328;
typedef struct Struct_800A9F58E { u16 f0;
    u8 pad2[5];
    s8 f7;
    u8 pad8[2]; } Struct_800A9F58E;
typedef struct Struct_800A9F58A { u8 pad0[0x54];
    s32 f54;
    s32 f58; } Struct_800A9F58A;
typedef struct Struct_800A9F58B { u8 pad0[0xE4];
    s32 fE4;
    u8 padE8[0x214]; } Struct_800A9F58B;
typedef struct Struct_800A9F58C { u8 pad0[0x1F8];
    Struct_800A9F58E arr[2];
    u8 pad20C[0x250]; } Struct_800A9F58C;
typedef struct Struct_800BF6D4Elem { int arr[6]; int v; } Struct_800BF6D4Elem;
typedef struct Struct_800BF6D4Big { char pad[0x5C98]; Struct_800BF6D4Elem elems[1]; } Struct_800BF6D4Big;
typedef struct Struct_800C2AB8E { u16 f[6]; } Struct_800C2AB8E;
typedef struct Struct_800C2AB8S { char pad[0x11D4];Struct_800C2AB8E arr[1]; } Struct_800C2AB8S;
typedef struct Struct_800D673CA { u8 pad0[0x54];
    s32 f54;
    u8 pad58[0x1A4];
    s8 f1FC;
    u8 pad1FD[2];
    s8 f1FF;
    u8 pad200[6];
    s8 f206;
    u8 pad207[2];
    s8 f209;
    u8 pad20A[0x52];
    u8 f25C;
    u8 pad25D[0x3F];
    u8 f29C; } Struct_800D673CA;
typedef struct Struct_800D673CB { s32 f0;
    s32 f4; } Struct_800D673CB;
typedef struct Struct_800D673CC { u8 pad0[0xA3];
    u8 fA3;
    u8 padA4[0x258]; } Struct_800D673CC;
typedef struct Struct_800D673CE { u8 pad0[0x54];
    s32 f54; } Struct_800D673CE;
typedef struct Struct_800D80E8S { char pad[0x1E0]; s32 unk1E0; char pad2[2]; u8 unk1E6; s8 unk1E7; char pad3[1]; s8 unk1E9; char pad4[6]; u8 unk1F0; s8 unk1F1; s8 unk1F2; s8 unk1F3; char pad5[0xFC]; s32 unk2F0; s32 unk2F4; char pad6[0x104]; s32 unk3FC; char pad7[2]; s8 unk402; char pad8[0x15]; s32 unk418; s32 unk41C; } Struct_800D80E8S;
typedef struct Struct_800F286CP { char pad[0x27B]; unsigned char head; unsigned char e[32]; } Struct_800F286CP;
typedef struct Struct_800F286CS { u8 *p;
    unsigned char code;
    char idx;
    char pad[2];
    int i;
    int sum;
    int head;
    int limit;
    int pad2;
    int pad3; } Struct_800F286CS;
typedef struct Struct_800F2990P { char pad[0x27b]; unsigned char head; unsigned char e[32]; } Struct_800F2990P;
typedef struct Struct_800F2990S { unsigned char mask;
    unsigned char i;
    unsigned char code;
    char idx;
    int sum;
    int head; } Struct_800F2990S;
typedef struct Struct_800F2DB0S { char pad[0xE4]; int fE4; int fE8; } Struct_800F2DB0S;
typedef struct Struct_800F3130S_BA78 { s32 unk0; char pad4[0x45C - 4]; } Struct_800F3130S_BA78;
typedef struct Struct_800F3130S_B780 { char pad0[0x2F8]; s32 unk2F8; char pad2FC[0x45C - 0x2FC]; } Struct_800F3130S_B780;
typedef struct Struct_800F3130S_E { u16 unk0; char pad2[0xC]; } Struct_800F3130S_E;
typedef struct Struct_800F3130S_MID { Struct_800F3130S_E unk0[100]; } Struct_800F3130S_MID;
typedef struct Struct_800F3130S_OUT { char pad0[0x505E]; Struct_800F3130S_MID unk505E[1]; } Struct_800F3130S_OUT;
typedef struct Struct_801065F4Pfs { char pad[0x60]; s32 unk60; u8 unk64; } Struct_801065F4Pfs;
typedef union Struct_801065F4U { u16 h; struct { u8 hi; u8 lo; } b; } Struct_801065F4U;
typedef struct Struct_801065F4Bank { Struct_801065F4U table[128]; u8 unk100; u8 banks[1]; } Struct_801065F4Bank;
typedef struct Struct_80106790Pfs { s32 unk0; s32 unk4; s32 unk8; char pad[0x50]; s32 unk5C; s32 unk60; u8 unk64; u8 unk65; } Struct_80106790Pfs;
typedef union Struct_80106790U { u16 h; struct { u8 hi; u8 lo; } b; } Struct_80106790U;
typedef struct Struct_80106790Dir { s32 unk0; u16 unk4; u8 unk6; u8 unk7; char unk8[0x18]; } Struct_80106790Dir;
typedef struct Struct_80106968S { char pad[0x60]; s32 unk60; } Struct_80106968S;
typedef union Struct_80106968U { u16 h; struct { u8 hi; u8 lo; } b; } Struct_80106968U;
typedef struct Struct_80106968Local2 { Struct_80106968U prev; char pad2[2]; Struct_80106968U cur; } Struct_80106968Local2;
typedef struct Struct_80106A00Pfs { s32 unk0; s32 unk4; s32 unk8; char pad[0x50-0xC]; s32 unk50; char pad54[8]; s32 unk5C; s32 unk60; u8 unk64; u8 unk65; } Struct_80106A00Pfs;
typedef union Struct_80106A00U { u16 h; struct { u8 hi; u8 lo; } b; } Struct_80106A00U;
typedef struct Struct_80106A00Dir { s32 unk0; u16 unk4; u8 unk6; u8 unk7; char pad8[4]; char unkC[4]; char unk10[16]; } Struct_80106A00Dir;
typedef struct Struct_80106A00State { s32 unk0; s32 unk4; u16 unk8; char unkA[4]; char unkE[0x10]; } Struct_80106A00State;
typedef struct Struct_80106BE0Buf { s32 unk0;
    u16 unk4;
    char pad6[6];
    char unkC[4];
    char unk10[16]; } Struct_80106BE0Buf;
typedef struct Struct_80106BE0A { s32 unk0;
    s32 unk4;
    s32 unk8;
    char padC[0x50 - 0xC];
    s32 unk50;
    char pad54[8];
    s32 unk5C; } Struct_80106BE0A;
typedef struct Struct_8010A170Src { int p0; int a; int p8; int b; unsigned int c; int p14; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; short xf; int pad[3]; } Struct_8010A170Src;
typedef struct Struct_8010A170Dst { int a; int b; unsigned int c; int x[16]; int y[16]; unsigned char b1[16]; unsigned char b2[16]; int z[16]; } Struct_8010A170Dst;
typedef struct Struct_8010A2E4Inner { u8 pad[0x40]; u32 unk40; } Struct_8010A2E4Inner;
typedef struct Struct_8010A2E4S { Struct_8010A2E4Inner *unk0; } Struct_8010A2E4S;
typedef struct Struct_8010ADF0Elem { char pad[0x1c]; int unk1c; char pad2[8]; int unk28; char pad3[4]; } Struct_8010ADF0Elem;
typedef struct Struct_8010ADF0S { char pad[0x3c]; int unk3c; Struct_8010ADF0Elem *unk40; } Struct_8010ADF0S;
typedef struct Struct_8010ECC0Tmp { unsigned char b[6]; } Struct_8010ECC0Tmp;
typedef struct Struct_8010ED84E { u8 b[6]; } Struct_8010ED84E;
typedef struct Struct_8010ED84O { u16 f0; u8 f2; u8 f3; } Struct_8010ED84O;
typedef struct Struct_8010F810Elem { char pad0[4];
    u32 *(*unk4)(struct Struct_8010F810Elem *, s32, s32, s32, u32 *); } Struct_8010F810Elem;
typedef struct Struct_8010F810A { char pad0[0x14];
    s32 unk14;
    char pad18[4];
    Struct_8010F810Elem **unk1C; } Struct_8010F810A;
typedef struct Struct_80111AD4A0 { char pad[0x20]; u8 *f20; char pad2[0xC]; u8 f30; u8 f31; char pad3[1]; u8 f33; char pad4[2]; u8 f36; } Struct_80111AD4A0;
typedef struct Struct_80111AD4A1 { char pad[0x32]; s16 f32; char pad2[0x2C]; u8 *f60; } Struct_80111AD4A1;
typedef struct Struct_80112020R { unsigned char b0; unsigned char b1; unsigned char b2; unsigned char b3; } Struct_80112020R;
typedef struct Struct_80112020E { char pad[4]; Struct_80112020R *f4; } Struct_80112020E;
typedef struct Struct_80112020T { char pad[0xC]; Struct_80112020E *arr[1]; } Struct_80112020T;
typedef struct Struct_80112020Entry { Struct_80112020T *f0; char pad[0xC]; } Struct_80112020Entry;
typedef struct Struct_80112020S { char pad[0x60]; Struct_80112020Entry *f60; } Struct_80112020S;
typedef struct Struct_80114BD8Acmd { u32 w0; u32 w1; } Struct_80114BD8Acmd;
typedef struct Struct_80114BD8Fx { s16 f0; s16 f2; char pad[0x24]; void *f28; s32 f2C; } Struct_80114BD8Fx;
typedef struct Struct_80114E18A { char pad[0x14]; s32 unk14; s32 unk18; s32 unk1C; } Struct_80114E18A;
typedef struct Struct_800C8CD8B { char pad8[8]; f32 f8; f32 fC; f32 f10; char pad14[8]; u16 f1C; u16 f1E; u16 f20; u16 f22; } Struct_800C8CD8B;
typedef struct Struct_800C8CD8A { char pad14[0x14]; s32 f14; char pad20[8]; f32 f20; char pad34[0x10]; f32 f34; f32 f38; f32 f3C; char pad70[0x30]; s32 f70; struct Struct_800C8CD8B *f74; } Struct_800C8CD8A;
typedef struct Struct_800C8CD8S16 { s16 x; s16 y; s16 z; } Struct_800C8CD8S16;
typedef struct Struct_800C8CD8V { f32 x; f32 y; f32 z; s32 w; } Struct_800C8CD8V;
typedef struct Struct_800F13E8S { f32 d; u8 *p; u8 a; u8 b; u8 c; } Struct_800F13E8S;
typedef struct Struct_80104F60S { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Struct_80104F60S;
typedef union Struct_80104F60Pair { s64 ll; struct { s32 unk0; s32 unk4; } w; } Struct_80104F60Pair;
typedef struct Struct_80102310S { short f0;char f2;char pad;int f4;int f8;int fC;int f10;int f14; } Struct_80102310S;
#endif
