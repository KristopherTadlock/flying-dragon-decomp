# Readability renames (wave184)

Canonical libultra/libc names for confidently identified matched
functions and globals in the 8010xxxx-8011xxxx region, identified
from the matched bodies in this repo (semantics, callers, hardware
registers and constants), not copied from SDK source. The machine-
readable map is `docs/renames.json`; matched sources, shared headers
and generated pieces use the canonical names, while the inventory,
registries and piece filenames keep address names.

`tools/gen_src.py` translates canonical -> address name before its
per-caller aliasing logic and back afterwards, so aliases read as
e.g. `osRecvMesg_func_801053E0`; it also emits an address-name alias
for every renamed function so asm `jal` sites link. `symbol_addrs.txt`
carries the canonical names so splat emits them in split asm.
Canonical globals are defined by address assignment in
`undefined_syms.txt`; the old `D_` declarations stay in `globals.h`
for unconverted neighbours and asm data labels.

`OSMesgQueue` in `include/structs.h` names the proven message-queue
fields (mtqueue/fullqueue/validCount/first/msgCount/msg), used by
osCreateMesgQueue/osSendMesg/osRecvMesg/osJamMesg.

Verification (wave184): every affected generated piece recompiled
with IDO 5.3 at its established flags (tools/compile_src.py via
`make verify`) with byte-identical `.text` versus the pre-rename
objects, `make split` clean, and the full ROM byte-identical
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665).

## Functions

- `func_80102070` -> `osRecvMesg`
- `func_80102420` -> `cosf`
- `func_80102590` -> `sinf`
- `func_80102750` -> `guRotateF`
- `func_801028E4` -> `guRotate`
- `func_80102940` -> `guMtxXFMF`
- `func_801029E0` -> `guMtxCatF`
- `func_80102F5C` -> `guLookAtHilite`
- `func_80102FE0` -> `guLookAtF`
- `func_80103298` -> `guLookAt`
- `func_80103310` -> `guTranslateF`
- `func_80103358` -> `guTranslate`
- `func_801033B0` -> `guScaleF`
- `func_80103404` -> `guScale`
- `func_80103450` -> `osSetThreadPri`
- `func_80103560` -> `guOrthoF`
- `func_801036B4` -> `guOrtho`
- `func_80103720` -> `guMtxF2L`
- `func_80103820` -> `guMtxIdentF`
- `func_801038A8` -> `guMtxIdent`
- `func_80103990` -> `osCreateMesgQueue`
- `func_80103A20` -> `osViSetSpecialFeatures`
- `func_80103D00` -> `osCreateViManager`
- `func_80104010` -> `osViSetMode`
- `func_80104080` -> `osViBlack`
- `func_801040F0` -> `osViSetEvent`
- `func_80104160` -> `osSetEventMesg`
- `func_801041D0` -> `osCreateThread`
- `func_80104320` -> `osStartThread`
- `func_80104470` -> `osSendMesg`
- `func_80104980` -> `osViSwapBuffer`
- `func_801049D0` -> `osViGetCurrentFramebuffer`
- `func_80104A10` -> `osViGetNextFramebuffer`
- `func_80104AA0` -> `osViSetXScale`
- `func_80104BD0` -> `osViSetYScale`
- `func_80104C50` -> `osVirtualToPhysical`
- `func_80104CD0` -> `guPerspectiveF`
- `func_80104F00` -> `guPerspective`
- `func_80104F60` -> `osInitialize`
- `func_801051F0` -> `osCreatePiManager`
- `func_801053E0` -> `osContInit`
- `func_80105720` -> `osContSetCh`
- `func_80105790` -> `osContStartReadData`
- `func_80105814` -> `osContGetReadData`
- `func_801076F0` -> `osContStartQuery`
- `func_80107A14` -> `osPfsInit`
- `func_80107B70` -> `alHeapInit`
- `func_80107BB0` -> `alHeapAlloc`
- `func_80107C10` -> `osAiSetFrequency`
- `func_8010B0B0` -> `guRotateRPYF`
- `func_8010B1FC` -> `guRotateRPY`
- `func_8010B250` -> `osGetThreadPri`
- `func_8010BC80` -> `osJamMesg`
- `func_8010BE00` -> `guNormalize`
- `func_8010C6F0` -> `osSpSetStatus`
- `func_8010C700` -> `osSpGetStatus`
- `func_8010D890` -> `osGetTime`
- `func_8010D920` -> `osSetTimer`
- `func_80114130` -> `osDestroyThread`
- `func_80114660` -> `osYieldThread`

## Globals

- `D_80000300` -> `osTvType`
- `D_8000030C` -> `osResetType`
- `D_8000031C` -> `osAppNMIBuffer`
- `D_80134298` -> `osClockRate`
- `D_80134320` -> `__osRunningThread`

## Wave185 tranche 2

52 more functions and 3 globals, same mechanism as wave184
(`docs/renames.json` is the map; inventory/registries/piece filenames
keep address names). Selection: asm-documented high-confidence
libultra/libc names, tentative libultra identifications whose matched
or NON_MATCHING bodies now prove the semantics, and game functions
with proven semantics (descriptive `game*` names, not claimed
original). `tools/gen_src.py` now also translates NON_MATCHING and TU
sources and emits canonical GLOBAL_ASM filenames for plain unmatched
functions, so a fresh `make split` (symbol_addrs.txt carries the new
names) links unchanged.

Game (descriptive, semantics from matched bodies/callers):
`func_80096450` waits on the retrace message queue and advances the
frame counter -> `gameWaitFrames`; `func_80098B28` is
abs(guRandom()) -> `gameRand`; `func_80098B58` is
gameRand() % (n+1) -> `gameRandBelow`; `func_8009B170` is the
priority-5 thread entry created by the bootstrap thread ->
`gameThreadEntry`; `func_800AA1EC` is the thread entry main creates
(PI manager, game thread, idle loop) -> `mainThreadEntry`;
`func_800AF910` is the table atan2(y, x) -> `gameAtan2f`.

Libultra/libc promoted from tentative: `guRandom` (seed recurrence,
sole caller gameRand), `__alSeqGetByte`, `__osPfsCheckSum`,
`__osPfsReadRam`/`__osPfsWriteRam` (matched read body, mirror write,
23/12 callers), `__alAddEvent`, `__alSynStartVoice`, `__alFxSend`
(matched body), `bcopy` (src,dst order proven by callers),
`osSetIntMask` (semantics certain; public name chosen over the
internal alias noted in src/asm), and the IDO runtime helpers
`__ull_rshift`, `__ull_div`, `__ll_lshift`, `__ll_div`, `__ll_mod`,
`__ll_rshift` (operation uniquely determined by the asm; the
ambiguous rem/mod and mul pairs were left alone). Confident
identifications now renamed whether matched, NON_MATCHING or
asm-only: `sqrtf`, `osInvalDCache`, `osInvalICache`,
`osWritebackDCache(All)`, `bzero`, `bcmp`, `setjmp`, `longjmp`,
`guLookAtHiliteF`, `guMtxL2F`, `osPfsAllocateFile`, `osPfsChecker`,
`osPfsDeleteFile`, `osPfsReadWriteFile`, `alAudioFrame`, `alSeqNew`,
`__osDisableInt`, `__osRestoreInt`, `__osException`,
`__osEnqueueAndYield`, `__osEnqueueThread`, `__osPopThread`,
`__osDispatchThread`, `__osViSwapContext`, `osGetCount`,
`__osSetSR`, `__osGetSR`, `__osSetFpcCsr`, `__osSetCompare`.

Globals: `D_801342A0` -> `__osGlobalIntMask` (merged/rewritten by
osSetIntMask), `D_80134318` -> `__osRunQueue` (run-queue head),
`D_8013431C` -> `__osThreadList` (all-threads list head linked by
osCreateThread).

Struct fields: `OSThread` (next/priority/queue/tlnext/state/flags/
id/a0/sp/ra/fpcsr/pc/cause/sr), `OSPfs` (status/queue/channel/
dirPage/inodePage/banks) and `Mtx` (intPart/fracPart) added to
`include/structs.h` with proven offsets; osCreateThread,
osStartThread and osPfsDeleteFile use the named fields (inline casts,
no locals, to keep IDO codegen byte-identical).

Verification (wave185): gen_src regenerated; all 428 generated C
pieces recompiled with IDO 5.3 at established flags, every piece
`.text` byte-identical to the pre-rename object; `make verify`
byte-identical ROM (SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665).
Asm-only renames were verified against locally renamed split-asm
files (the form `make split` will emit from symbol_addrs.txt);
split itself was not re-run in the scratch copy.

## Wave187 tranche 3 (redo of the wave186 tranche lost to a /tmp clear)

57 more functions renamed, same mechanism as wave184/185
(`docs/renames.json` is the map, now 169 functions + 8 globals;
inventory/registries/piece filenames keep address names).
Selection: canonical libultra/libc names whose matched,
NON_MATCHING or asm-documented bodies in this repo prove the
semantics (hardware registers, message/event types, callers),
plus tentative internal identifications from
`docs/libultra-identification.md` now backed by matched bodies.

Public: `osPiStartDma`, `osPiRawStartDma`, `osPiGetAccess`,
`osPiRelAccess`, `osEPiRawStartDma`, `osEPiReadIo`, `osEPiWriteIo`,
`osSiGetAccess`, `osSiRelAccess`, `osSiDmaBusy`, `osSpTaskYield`,
`osSpTaskYielded`, `osSpTaskLoad`, `osSpTaskStartGo`, `osSpDmaBusy`,
`osViGetCurrentMode`, `osContGetQuery`, `osPfsFileState`,
`osPfsFindFile`, `osPfsFreeBlocks`, `osPfsNumFiles`, `osPfsInitPak`,
`osPfsIsPlug`, `osAiGetLength`, `osAiSetNextBuffer`, `alInit`,
`alClose`, `alSeqpNew`, `alCSeqpNew`, `alSeqpSetBank`,
`alSeqpSetVol`, `alSeqpSetSeq`, `alSeqpPlay`, `alSeqpStop`,
`alSeqpGetState`, and libc `frexp`/`ldexp` (matched bodies are
the textbook mantissa/exponent split and rescale). The alSeqp
setters/play/stop are identified by the event types they post to
the player queue (13 set-seq, 14 set-bank, 15 play, 17 stop,
10 set-volume) and their game callers; `osContGetQuery` is the
wrapper that discards the connected-mask out-parameter of its
internal helper.

Internal: `__osViThread`, `__osViInit`, `__osTimerInterrupt`,
`__osInsertTimer`, `__osSpRawStartDma`, `__osSiRawStartDma`,
`__osContAddressCrc`, `__osContDataCrc`, `__osPfsCheckInode`,
`__osPfsRepairId`, `__osPfsGetId`, `__osSetGlobalIntMask`,
`__osResetGlobalIntMask`, `__alLink`, `__alUnlink`,
`__alInitSynth`, `__alSeqpHandler`, `__alSeqNextEvent`,
`__alEvtqNew`, `__alEvtqNextEvent`.

Struct fields: `OSTask` (type/flags/ucode_boot/ucode_boot_size/
ucode/ucode_size/ucode_data/ucode_data_size/dram_stack/
dram_stack_size/output_buff/output_buff_size/data_ptr/data_size/
yield_data_ptr/yield_data_size, 0x40 bytes) and `OSViContext`
(state/retraceCount/framebuffer/mode/control/mq/msg/xScale/
xScaleReg/yScale, 0x30 bytes) added to `include/structs.h` with
proven offsets; osSpTaskYielded and osViGetCurrentMode use the
named fields (inline casts, no locals, to keep IDO codegen
byte-identical).

Verification (wave187): gen_src regenerated, `make split` clean,
and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1430/1862 C-matched (76.8%), 392424/843124 bytes
(46.5%) + 39 asm-documented + 28 NON_MATCHING.

## Wave188 tranche 4

102 more functions and 4 globals renamed, same mechanism as
wave184/185/187 (`docs/renames.json` is the map, now 271 functions +
12 globals; inventory/registries/piece filenames keep address
names). Selection: canonical libultra public names whose matched
bodies and game callers prove the semantics, tentative internal
identifications from `docs/libultra-identification.md` now backed
by matched/NON_MATCHING/asm-documented bodies, and descriptive
`__os*`/`__al*` internal names (not claimed original) where the
matched body proves the operation but no canonical name is certain.

Public: `osSpSetPc` (SP halt check + SP_PC write; its wrapper
`func_80104C30` is descriptive `__osSpResetPc`), `osPiReadIo`
(PI status wait, `osRomBase`-relative read), the sound-player set
`alSndpAllocate`/`alSndpDeallocate`/`alSndpSetSound`/
`alSndpSetVol`/`alSndpSetPitch`/`alSndpSetPan`/`alSndpPlay`/
`alSndpStop`/`alSndpGetState` (event types 0 play, 1 stop, 2 pan,
3 vol, 4 pitch posted to the player queue, game callers on the
shared player), the synth-voice set `alSynAllocVoice`/
`alSynFreeVoice`/`alSynStartVoice`/`alSynStopVoice`/
`alSynSetVol`/`alSynSetPitch`/`alSynSetPan`/`alSynSetFXMix`/
`alSynSetPriority` (voice event types 0 free, 7 pitch, 11 vol,
12 pan, 14 start-with-wavetable, 15 stop, 16 fxmix), `alSynAllocFX`
(allocates and registers an FX bus slot), and `alBnkfNew`
(0x4231 bank-file magic, in-place relocation; already named as
such in the asset-directory docs).

Internal/descriptive: SP/PI/SI/VI/timer/TLB helpers
(`__osSpCopyTask`, `__osPiInitHandles`, `__osPiGetCmdQueue`,
`__osPiCreateAccessQueue`, `__osSiCreateAccessQueue`,
`__osSiReadIo`/`__osSiWriteIo`, `__osViGetCurrentContext`,
`__osTimerInit`, `__osSetTimerInterval`, `__osProbeTLB`,
`__osInitTLB`, `__osRemoveThread`, `__osSendEventMesg`,
`__osAiFifoFull`), controller/Pak helpers (`__osContParseQuery`,
`__osContBuildQueryCmd`, `__osContBuildReadCmd`,
`__osContBuildPakCmd`, `__osContParsePakStatus`,
`__osContExchange`, `__osMotorSetState`, `__osPfsFindFreePages`,
`__osPfsCountPageRefs`, `__osPfsFreeInodeChain`,
`__osPfsNextInode`, `__osPfsSumBytes`, `__osPfsRestoreId`,
`__osPfsVerifyId`, `__osPfsAccessInodeTable`,
`__osPfsWriteProbe`), and audio internals (seq/seqp/cseq/sndp
handlers, channel/voice helpers, bus/envmixer/FX process and
handler functions, event-queue flush/remove, synth event
alloc/free and voice-list helpers, `__alBusInit`, `__alCopyBytes`
(src,dst order), `__alSemitoneRatio`, `__alSynSamplesToUsec`).

Globals: `D_801330E0` -> `__guRandomSeed`, `D_801342F0` ->
`__alSynth` (set by alInit, cleared by alClose), `D_801343B0` ->
`__osViCurrContext`, `D_801343C0` -> `__osTimerQueue`.

Struct fields: `ALEventQueue`/`ALEventNode` (freeList/head,
next/delta/event), `ALSeqPlayer` (synth/seq/state/vol/
maxChannels/evtq/chanState/voiceHead/voiceTail/voiceFree),
`ALSndPlayer` (evtq/synth/sound/voices/frameTime), `ALSndVoice`
(sound/priority/pitch/state/vol/pan/fxmix, 0x30 bytes) and
`OSContStatus` (type/status/errno_) added to `include/structs.h`
with proven offsets; alSeqpGetState and alSndpSetSound use the
named fields (inline casts, no locals, to keep IDO codegen
byte-identical; alSndpGetState kept its offset form, the field
form changed IDO scheduling).

Verification (wave188): gen_src regenerated, `make split` clean,
and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1430/1862 C-matched (76.8%), 392424/843124 bytes
(46.5%) + 39 asm-documented + 38 NON_MATCHING.

## Wave189 tranche 5

15 more functions and 7 globals renamed, same mechanism as
wave184/185/187/188 (`docs/renames.json` is the map, now 286
functions + 19 globals; inventory/registries/piece filenames keep
address names). Selection: game text/data functions whose semantics
the wave188 charset/font data work proved (`docs/data-charset-font.md`,
`include/charset_font.h`, `docs/credits-descriptor.md`). All names are
descriptive `game*` names, not claimed original.

Matched: `func_800ACBC8` -> `gameTilemapDescRebase` (adds the
descriptor base to its four section-offset words),
`func_800ACBFC` -> `gameTilemapLayerInit` (stores eight s16
parameters, rebases and installs the descriptor),
`func_800ADAC4` -> `gameTilemapFillRect` (fills a cell rectangle
through the layer descriptor), `func_800ADB80` ->
`gameTilemapSetCell` (`cells[y*w+x] = value`, NULL descriptor
returns NULL), `func_800AE8FC` -> `gameLoadFontChunk` (LZ-loads the
font chunk, installs both text layers), `func_800AE9E4` ->
`gameUnloadFontChunk` (clears layer enables, frees the chunk base
at `D_802082A0`, nulls both descriptors), `func_800C34F8` ->
`gameDrawNumberTiles` (signed decimal drawn as two-row digit tiles
via `gameTilemapSetCell`), `func_800C2BA0` ->
`gameLookupGlyphEntry` (key lookup in the two `D_8020FE80`
glyph-entry tables, copies six glyph codes plus a `0xFF80`
terminator; tentative — entry purpose beyond key/glyph shape is
unproven).

Unmatched: `func_800967CC` -> `gameLzDecompress` (headerless LZ
chunk decompressor), `func_800AE274` -> `gameTilemapLayerRender`
(`Gfx *` renderer over a layer descriptor),
`func_800AEA3C` -> `gameDrawGlyphStream` (u16 glyph-code stream
into a layer cell buffer), `func_800A6ADC` ->
`gameCreditsEmitLines` (credits schedule consumer converting ASCII
to glyph codes; tentative — exact per-call role beyond emitting due
lines is unproven).

NON_MATCHING: `func_800C3114` -> `gameDrawGlyphAtCursor` (emits one
glyph at the text cursor and advances it by the glyph width class),
`func_800B7A08` -> `gameDrawDecimalNumber` and `func_800B7B1C` ->
`gameDrawHexNumber` (right-aligned decimal/hex glyph formatters).

Globals: `D_80129B90` -> `gameGlyphTable` (460 `{kind, tile}`
entries), `D_801292A0` -> `gameCreditsLines`, `D_80129368` ->
`gameCreditsOrder`, `D_80208290` -> `gameTextLayer0`,
`D_802082A8` -> `gameTextLayer1`, `D_802092E0` ->
`gameTextCursorX`, `D_802092E4` -> `gameTextCursorY`.

Remaining tentative libultra identifications were re-checked and
left alone: the `__ull_rem` duplicate pair (`func_8010CD9C` /
`func_8010CE40`, one canonical name cannot cover both),
`func_8010CED8`/`func_8010CF08` (mul/divmod runtime helpers, exact
canonical names still unverified), `func_80113A40` (Leo interrupt
handler, no canonical name proven) and the rspboot microcode blobs
(not CPU functions).

Struct fields: `TilemapLayer` (unk0..unkE s16 parameters,
desc +0x10, enabled +0x14, 0x18 bytes) and `GlyphEntryA`/
`GlyphEntryB` (key/glyphs[6], 0x12/0x0E bytes) added to
`include/structs.h` with proven offsets;
`Struct_8020FE80.unk424E/unk505E` renamed `glyphEntriesA`/
`glyphEntriesB`. `gameTilemapLayerInit`, `gameTilemapFillRect` and
`gameLookupGlyphEntry` use the named fields (inline casts, no
locals, to keep IDO codegen byte-identical); `gameTilemapSetCell`
kept its offset form, the field form changed IDO scheduling
(11 bytes differed).

Verification (wave189): gen_src regenerated, `make split` clean,
and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged by this tranche; integrated after wave189
NON_MATCHING tranche6 + exact func_8031CC5C at
1433/1862 C-matched (77.0%), 395192/843124 bytes
(46.9%) + 39 asm-documented + 58 NON_MATCHING.

## Wave190 tranche 6

21 more functions and 6 globals renamed, same mechanism as
wave184/185/187/188/189 (`docs/renames.json` is the map, now 307
functions + 25 globals; inventory/registries/piece filenames keep
address names). Selection: data-proven loaders/consumers from the
wave189 tilemap inventory (`docs/data-tilemap-chunks.md`) and the
sprite-queue consumers of the texture descriptors. All names are
descriptive `game*` names, not claimed original; tentative where
noted.

Loaders: `func_800B28A0` -> `gameLoadModelChunks` (tentative --
model/graphics chunks from the two 21-entry tables into object
+0x180/+0x108), `func_800C21BC` -> `gameLoadTextArchiveStream`
(nested text archive: DMA the outer archive, LZ-decompress the
inner glyph stream), `func_800C2270` -> `gameSetTextArchiveStream`
(loads a stream, sets the text cursor/stream globals),
`func_800C2A1C` -> `gameCopyTextArchiveStream` (copies a stream
to a caller buffer up to the `0xFFFC` terminator),
`func_80096730` -> `gameRomDmaRead` (PI DMA ROM -> RAM with
D-cache invalidate). Layer-chunk loaders (LZ-decompress a table
entry, `gameTilemapLayerInit` it, return the chunk):
`func_8009FAA4` -> `gameLoadLayerChunkA` (`D_80127564` table),
`func_800A056C` -> `gameLoadLayerChunkB` (`D_801276A0` table),
`func_8031B484` -> `gameLoadOv1LayerChunk`,
`func_80368574` -> `gameLoadOv0LayerChunk`. Texture-descriptor
installers: `func_800A4EC8` -> `gameLoadTextureDescChunk` (all
19 table entries are texture_desc), `func_800C0720` ->
`gameLoadIndexedTextureDesc` (texture_desc table, index 4 =
no load), `func_8031B510` -> `gameLoadTextureDescSlot`
(double-buffered slot, palette overwritten with `0x843`),
`func_80367E4C` -> `gameLoadOv0CellmapLayers` (clones the
texture-desc layer eight times, 20x15 cells, loads one cellmap
chunk into each).

Sprite queue: `func_8010B060` -> `gameSpriteDescInit` (fills a
0x18-byte sprite descriptor from a tilemap descriptor),
`func_800ADEA8` -> `gameEmitSpriteDraw` (NON_MATCHING; emits the
RDP commands referencing one sprite descriptor),
`func_800AE038` -> `gameQueueSpriteDraw`,
`func_800AE19C` -> `gameEmitQueuedSprites`,
`func_800AE02C` -> `gameClearSpriteQueue`,
`func_800ACC78` -> `gameClearSpriteDescs`,
`func_800ACB18` -> `gameAllocSpritePools` (tentative -- also
allocates the player-object array). Globals:
`D_80129F34` -> `gameSpriteDescCapacity`, `D_80129F38` ->
`gameSpriteQueueCapacity`, `D_80129F3C` -> `gameSpriteDescPool`,
`D_80129F40` -> `gameSpriteQueue`, `D_80129F44` ->
`gameSpriteDescCount`, `D_80129F48` -> `gameSpriteQueueCount`.

`func_8031CC5C` -> `gameOv1SettingsLoop` (tentative): the ov1
settings-screen modal loop; it snapshots the eleven settings
globals, dispatches pad adjust bits per player, and restores the
snapshot on the cancel exit. The matched source now documents
the wave189 definition lever (tentative in-TU definitions of
`D_8035F2D8[2]`/`D_8035F8A0[2]` make IDO CSE the pair-restore
lui; plain externs were 17-33 words off).

Screen-setup functions that also load tilemap chunks
(`func_800A0BC8`, `func_800A4F5C`, `func_800A5D14`,
`func_800973C4`, `func_8009F9A8`, NON_MATCHING `func_80097248`)
were left alone: their role beyond loading is not proven.

Struct fields: `TilemapDesc.unk4` -> `tile_recs`
(`TilemapTileRec *`, wave189 per-tile records) and
`TilemapDesc.format` -> `tex_width` (wave189 texture width) in
`include/structs.h` and `include/charset_font.h`;
`TilemapTileRec` added to `include/structs.h` (the renderer
`gameTilemapLayerRender` is still asm, so no matched C indexes
tile records yet), `TextureDesc` alias for the texture-only
descriptor variant, and `SpriteDesc`
(texture/palette/tex_width + offset-named rest) used by
`gameSpriteDescInit` (inline casts, no locals).
`gameLoadTextureDescSlot`'s local views name `desc`/`palette`;
`gameLoadOv0CellmapLayers`' local views name
`desc`/`cells`/`w`/`h`/`tile_w`/`tile_h`.

Verification (wave190): gen_src regenerated, `make split` clean,
and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1433/1862 C-matched (77.0%), 395192/843124 bytes
(46.9%) + 39 asm-documented + 68 NON_MATCHING (integrated after tranche7).

## Wave191 tranche 7

6 more functions and 10 globals renamed, same mechanism as
wave184/185/187/188/189/190 (`docs/renames.json` is the map, now
313 functions + 35 globals; inventory/registries/piece filenames
keep address names). All names are descriptive `game*` names, not
claimed original; tentative where noted.

Text stream: `func_800C1F70` -> `gameDrawTextOrTiles` (tentative;
dispatch on the mode nibble: text-archive stream stepped per
frame, number tiles, tile-rectangle fill, or copied stream),
`func_800C2300` -> `gameStepTextStream` (steps `func_800C2360`,
frees the stream base on completion), `func_800C2F50` ->
`gameClearTextRect` (fills the table rect with `0xFFFF`),
`func_800C2FA0` -> `gameDrawBlinkingCursor` (tentative; glyph
`0xCA`/blank 10 frames each at the table cursor position, pad
input ends it), `func_800C3080` -> `gameDrawGlyphDelayed`
(counts `gameTextGlyphDelay` down before drawing at the cursor).
`func_800A1C10` -> `gameLoadPlayerModels` (tentative; both
player objects' character overlay + `gameLoadModelChunks`).

Globals: `D_802092B0` -> `gameTextStreamPtr` (current glyph
stream read pointer), `D_802092B4` -> `gameTextStreamBase`
(owned stream base, freed on completion), `D_802092E8` ->
`gameTextGlyphDelay`, `D_802092EC` -> `gameTextBlinkCounter`,
`D_80127564`/`D_801276A0` -> `gameLayerChunkTableA`/`B` (the
`gameLoadLayerChunkA`/`B` ROM-extent tables), `D_8012A330`/
`D_8012A5A8` -> `gameModelChunkTableA`/`B` (tentative, the
21-entry `gameLoadModelChunks` tables), `D_8012D0E4` ->
`gameTextArchiveTable` (12 nested text archives), `D_8012CF90`
-> `gameTextRectTable` (tentative; rect size + cursor position
per text window).

Screen-setup loaders left alone in wave190 were re-checked
against callers and the tilemap inventory and still not renamed:
no caller or chunk identifies the screen. Their proven behaviour
is now documented at each definition instead (`func_800A0BC8`,
`func_8009F9A8`, `func_800A4F5C`, `func_800A5D14`,
`func_800973C4`, NON_MATCHING `func_80097248`).

Struct fields: `SpriteDesc` remaining fields named
(`width`/`height`/`format`/`texel_size`/`left`/`top` proven by
the `gameQueueSpriteDraw` caller constants and the
`gameEmitSpriteDraw` call site; `right`/`bottom` tentative,
not written by `gameSpriteDescInit`), used by
`gameSpriteDescInit`. New `SpriteQueueEntry` view of the
`gameSpriteQueue` entries (`layer`/`x`/`y`/`width`/`height`/
`left`/`top`/`palette_index`/`flags`/`scale_x`/`scale_y`),
used by `gameQueueSpriteDraw`/`gameEmitQueuedSprites`; the
generic `Struct_D_80129F40` stays for unrelated borrowers.
Pair-table entries `Struct_D_80127564`/`Struct_D_8012A330`/
`Struct_D_8012A5A8`/`Struct_D_8012CF48`/`Struct_D_8012D0E4`
fields renamed `start`/`end` (ROM offsets), used by the layer,
model, texture-desc and text-archive loaders; new
`TextArchiveEntry` (`offset`/`size`) for the nested archive
inner pairs in `gameLoadTextArchiveStream`.
`Struct_D_8012CF90` fields renamed `w`/`h`/`cursor_x`/`cursor_y`.
Player object `Struct_801224C0`: `unk180` -> `model_chunk` and
the `+0x108` pad split out as `model_archive` (both tentative
model/graphics, from `gameLoadModelChunks`; `model_archive` is
the offset-table archive `func_800B103C` indexes), used by
`gameLoadModelChunks` via inline casts.

Verification (wave191): gen_src regenerated, `make split` clean,
and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1433/1862 C-matched (77.0%), 395192/843124 bytes
(46.9%) + 39 asm-documented + 78 NON_MATCHING (integrated after tranche8).

## Wave192 tranche 8

7 more functions and 11 globals renamed, same mechanism as
wave184/185/187/188/189/190/191 (`docs/renames.json` is the map,
now 320 functions + 46 globals; inventory/registries/piece
filenames keep address names). All names are descriptive
`game*` names, not claimed original; tentative where noted.

Text interpreter: `func_800C2360` -> `gameInterpretTextStream`
(the typewriter interpreter; escape handlers are inline, read
from jump tables `jtbl_801359DC`/`jtbl_801359A0` and documented
in `include/text_archives.h`), `func_800C3284` ->
`gameFormatNumberGlyphs` (decimal value to glyph codes, width/
flags), `func_800C2AB8` -> `gameCopyPlayerNameGlyphs`
(tentative; 6 glyphs + `0xFF80`). This corrects wave191:
`0xFF70` is a preset-number splice
(`gameTextNumberValue`/`Width`/`Flags`), not an item name;
`0xFFF0` is the item name. `tools/gen_text_archives.py` tag
`number_preset` and `FD_TEXT_NUMBER_PRESET` follow; regenerated
archives still byte-identical. Sound escapes:
`func_800AC384` -> `gamePlaySound`, `func_800AC05C` ->
`gameStopAllSounds` (alSndp stop loop), `func_800AC30C` ->
`gameLoadSoundBank` (tentative; channel bank switch).
`func_800B103C` -> `gamePreparePlayerModel` (tentative; clears
player fields, resolves `model_entry`).

Globals: `D_802092B8` -> `gameTextSpliceDepth`, `D_802092C0`
-> `gameTextSpliceReturnStack`, `D_802092F0` ->
`gameTextPaletteSaved` (tentative), `D_802092F4` ->
`gameTextPaletteMask`, `D_802092F8`/`D_802092FC` ->
`gameTextSubstIndexA`/`B` (tentative; item/archive-0/glyph
substitution indices), `D_80209300`/`304`/`308` ->
`gameTextNumberValue`/`Width`/`Flags`, `D_80209510` ->
`gameTextCopyBuffer` (tentative), `D_80208370` ->
`gameSpriteDescCurrent` (tentative).

Model fields: `Struct_D_8020836C.unk108` -> `model_archive`
(as `Struct_801224C0`), `unk10C` -> `model_entry` in both
views (tentative offset-table entry), used by
`gamePreparePlayerModel`. `SpriteDesc.right`/`bottom`
re-checked and still tentative: `gameSpriteDescInit` is the
pool's only CPU writer and does not write them; the only
consumer is the RSP sprite command, so no CPU proof exists.
Screen-setup loaders (`func_800A0BC8`, `func_8009F9A8`,
`func_800A4F5C`, `func_800A5D14`, `func_800973C4`,
NON_MATCHING `func_80097248`) re-checked against callers/
tilemap inventory again: screen still unidentified, left
alone.

Verification (wave192): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1433/1862 C-matched (77.0%), 395192/843124 bytes
(46.9%) + 39 asm-documented + 78 NON_MATCHING.

## Wave193 tranche 9

27 more functions and 29 globals renamed, same mechanism as
wave184/185/187/188/189/190/191/192 (`docs/renames.json` is the
map, now 347 functions + 75 globals; inventory/registries/piece
filenames keep address names). All names are descriptive `game*`
names, not claimed original. Every name below is proven by the
matched body, its matched callers, or (for the two asm-only
audio functions) the libultra calls in the split asm; no
tentative names this tranche.

Input/video/math: `func_800965DC` -> `gameStickDirectionMask`
(atan2 x 57.2958 deg + magnitude, 23-entry table lookup;
sole caller `gameWaitFrames` ORs the mask into the pad state,
second stick shifted <<16), `func_800966C8` ->
`gameWaitFrameCounterChange` (blocks on the frame queue until
`D_80122494` changes), `func_80098794` -> `gameMoveTowardF`,
`func_800987F8` -> `gameStepAngleDeg` (step + 360 wrap + snap),
`func_80098888` -> `gameMoveAngleTowardDeg` (difference wrapped
by the -180/360/180/360 doubles at `D_80134800`..), 
`func_80098BAC` -> `gameChancePercent` (`arg < gameRandBelow(100)`),
`func_8009BB2C` -> `gameSetVideoMode` (640x480 vs 320x240,
`osViSetMode` by `osTvType`, X/Y scale).

Audio init/thread: `func_800AAE30` -> `gameInitAudio`
(`alHeapInit`, `osAiSetFrequency(0x5622)`, `alInit`),
`func_800AB350` -> `gameAudioThread` (asm-only; `alAudioFrame`,
`osAiSetNextBuffer`), `func_800AB78C` -> `gameStartAudioThread`
(`osCreateThread` id 5 / pri 0x32 + `osStartThread`),
`func_800AB7E0` -> `gameInitMusicPlayer` (`alSeqpNew`, music
bank DMA + `alBnkfNew` + `alSeqpSetBank`; only caller
`gameThreadEntry`), `func_800ABAA4` -> `gameInitSoundPlayer`
(sndp config {0xC8, 0x40, heap} + per-channel bank buffers).

Music sequence: `func_800AB6E4` -> `gameLoadSequenceTable`
(S1 header DMA, size = count*8+4), `func_800AB910` ->
`gameLoadSequence` (stop, wait state 0, DMA entry into the
sequence buffer), `func_800AB9B4` -> `gameStartLoadedSequence`
(`alSeqNew` + `alSeqpSetSeq` + play), `func_800ABA28` ->
`gamePlaySequence` (volume 0x6590 + `alSeqpPlay`),
`func_800ABA5C` -> `gameStopSequence`, `func_800ABA80` ->
`gameGetSequenceState`.

Sound bank/effects: `func_800ABC0C` -> `gameLoadSoundBankEntry`
(NON_MATCHING; bank DMA + `alBnkfNew` + `alSndpAllocate` loop,
called by `gameLoadSoundBank`), `func_800ABD30` ->
`gameDeallocateSoundBank`, `func_800ABDE0` -> `gameStartSound`
(asm-only; `alSndpSetSound/SetVol/SetPitch/SetPan/Play` from
`gameSoundParams`, called by `gamePlaySound`), `func_800ABF20`
-> `gameStopSound`, `func_800ABF74` -> `gameStopSoundBank`,
`func_800AC160` -> `gameGetSoundState`, `func_800AC1B4` ->
`gameFindPlayingSound` (first index with state 1, else -1),
`func_800AC290` -> `gameStopSoundsWithTag` (channel-0 sounds
whose tag byte in `D_80129B54` equals the argument),
`func_800ACAC0` -> `gameUseStaticSpritePools` (static sprite
pool/queue buffers, player count 2; cf. `gameAllocSpritePools`).

Globals: screen `D_80122420`/`24` -> `gameScreenWidth`/`Height`
(0x140/0xF0 or 0x280/0x1E0, `guOrtho` right/top), `D_80122428`
-> `gameHiResMode`, scissor `D_8012242C`/`30`/`34`/`38` ->
`gameScissorLeft`/`Top`/`Right`/`Bottom` (the 0xED Gfx
operands), `D_80122488` -> `gameFrameCount` (incremented by
`gameWaitFrames`), `D_801224CC` -> `gameStickDirectionTable`.
Pad state, all derived in `gameWaitFrames`: `D_8013F970` ->
`gamePadHeldPrev`, `D_8013F974` -> `gamePadHeld` (P1 low half,
P2 <<16), `D_8013F97C` -> `gamePadPressed` (`~prev & held`),
`D_8013F980` -> `gamePad2Held`, `D_8013F984` ->
`gamePad2Pressed`. Audio: `D_801841F0` -> `gameAudioHeap`,
`D_80200838` -> `gameAudioGlobals` (`alInit` target),
`D_80200888` -> `gameSynConfig`, `D_802008B0` ->
`gameSeqpConfig`, `D_802008D0` -> `gameSeqPlayer`,
`D_80200950` -> `gameSequence`, `D_80200A48` ->
`gameSequenceBuffer`, `D_801295B8` -> `gameSequenceTable`,
`D_80200A50` -> `gameSndPlayer`, `D_80200AA8` ->
`gameSoundBanks`, `D_80200AB8` -> `gameSoundIds`,
`D_80129B84` -> `gameSoundBankCurrent` (per-channel bank index
checked by `gameLoadSoundBank`), `D_80200AC8` ->
`gameSoundParams`, `D_801297F4`/`D_801298F4` ->
`gameSoundTableLow`/`High` (sound ids <0x20 and 0x80..0xCC in
`gamePlaySound`).

Struct fields (26): new `StickDirectionEntry` view
`mag_min`/`mag_max`/`angle_min`/`mask` (generic
`Struct_D_801224CC` kept for unrelated borrowers) (table values read from
ROM: magnitude bands 0-15/14-70/69-999, angle floors
336..0, pad masks); `gameSoundParams`
`index`/`volume`/`pitch`/`pan` (asm offsets +0/+4/+8/+0xC feed
the sound index, `alSndpSetVol`, `alSndpSetPitch`,
`alSndpSetPan`) and the same `index`/`volume`/`pitch` in both
sound tables; `gameSynConfig` ALSynConfig fields
`maxVVoices`/`maxPVoices`/`maxUpdates`/`dmaproc`/`heap`/
`outputRate`/`fxType`/`params`; `gameSeqpConfig`
`maxChannels`/`maxEvents`/`maxVoices`/`heap`.

## Wave194 tranche 10

24 more functions and 10 globals renamed, same mechanism as
wave184/185/187/188/189/190/191/192/193 (`docs/renames.json` is the
map, now 371 functions + 85 globals; inventory/registries/piece
filenames keep address names). All names are descriptive `game*`
names, not claimed original. Every name below is proven by the
matched body, its matched callers, or (for the asm-only allocator
trio) the split asm plus every matched caller; no tentative names
this tranche.

Screen fade/overlay: `func_8009ACEC` -> `gameUpdateScreenFade`
(mode dispatcher 1-5, called each frame by `gameWaitFrames` when
the mode is nonzero), `func_8009A674`/`func_8009A708` ->
`gameStartFadeToColor`/`gameUpdateFadeToColor` (mode 1: overlay
colour/alpha ramp 0 -> `gameFadeColorTable` entry or white),
`func_8009A904`/`func_8009A954` -> `gameStartFadeFromColor`/
`gameUpdateFadeFromColor` (mode 2: colour/alpha ramp back down,
then overlay disabled), `func_8009AAAC`/`func_8009AB24` ->
`gameStartColorOverlay`/`gameUpdateColorOverlay` (mode 3: static
full-screen RGB at alpha 0xFF for a frame count),
`func_8009AB68`/`func_8009AC04` -> `gameStartExpandingOverlay`/
`gameUpdateExpandingOverlay` (mode 5: 10x10 rect at 160,120
growing 10/frame to 200), `func_8009ACB8` ->
`gameCancelScreenFade`, `func_800995AC` -> `gameFadeInBlocking`
(black overlay alpha 0xFF -> 0, waiting each step),
`func_80099650` -> `gameFadeOutBlocking` (alpha 0 -> 0xFF, only
when the fade state is not -1), `func_80098E70` ->
`gameSetScreenFadeState` (returns the old state),
`func_800C09D0` -> `gameInitOverlayRect` (full-screen rect,
alpha 0x80, returns the overlay), `func_80098EDC` ->
`gameSetupOrthoProjection` (`guOrtho` screen-size + `guLookAt`
+ identity matrix + scissor Gfx).

Allocator (asm-only, in the data blob): `func_80122300` ->
`gameHeapReset` (resets the heap pointers), `func_80122324` ->
`gameMalloc` (every caller allocates a sized buffer: sprite
pools, player array, text streams), `func_801223E8` -> `gameFree`
(frees exactly those allocations: font chunk, text stream base).

Pad/light/math: `func_80098BE4` -> `gameRemapPadButtons` (16-bit
button remap for both pads, writes held/pressed pairs),
`func_800A1760` -> `gameUpdatePadButtons` (`gameWaitFrames` then
the remap), `func_8009746C` -> `gameComputeLightDirection`
(angle pair -> s8 direction scaled 120 plus RGB bytes),
`func_800A4400` -> `gameClampAddU8` (saturating u8 add),
`func_800A4440` -> `gameUpdateLights` (ambient + 7 lights'
colour/angle steps via the two helpers), `func_80098708` ->
`gameMoveTowardFGated` (`gameMoveTowardF` variant that snaps to
the target while its gate global is 1..7).

Globals: `D_80122450` -> `gameScreenOverlay`, `D_80122460` ->
`gameScreenFadeMode` (0 none, 1-5 above), `D_8012247C` ->
`gameFrameCallback` (called by `gameWaitFrames` with
`&gameFrameCount`), `D_80122498` -> `gameRetraceCount` (waited on
and zeroed by `gameWaitFrames`), `D_80122910` ->
`gameFadeColorTable` (RGB triples, index clamped to 0x14),
`D_8012312C` -> `gameScreenFadeState` (-1 after fade-out),
`D_8013F590` -> `gameFadeCounter`, `D_8013F594` ->
`gameFadeDuration`, `D_8013F598` -> `gameFadeColorIndex` (byte
offset into the colour table, negative = white), `D_801696C8` ->
`gameGfxPtr` (display-list cursor advanced by every Gfx emitter).

Struct fields (10): new `ScreenOverlay` view
`mode`/`flags`/`x`/`y`/`width`/`height`/`red`/`green`/`blue`/
`alpha` (generic `Struct_D_80122450` kept for script-record
borrowers such as `func_800CA220`); `gameScreenOverlay` is
declared with this type in `include/globals.h` so field access
keeps the exact pre-rename form (cast-form access changed IDO
scheduling in seven functions).

## Wave195 tranche 11

14 more functions and 14 globals renamed, same mechanism as
wave184-194 (`docs/renames.json` is the map, now 385 functions +
99 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body, its
matched callers, or (for the two asm-only functions) the split
asm plus every matched caller; no tentative names this tranche.
Selection: the scheduler/render cluster around `gameThreadEntry`.

Scheduler: `func_8009B390` -> `gameSchedCreate` (creates the six
message queues, VI manager/mode/black, retrace + SP/DP/second
event messages, and the event/audio-task/gfx-task threads at
priorities 0x78/0x6E/0x64; sole caller `gameThreadEntry` with
`&gameScheduler`), `func_8009B568` -> `gameSchedAudioCmdQueue`
(+0x4, the queue `gameSchedAudioTaskThread` receives on; called
by `gameAudioThread`), `func_8009B570` -> `gameSchedGfxCmdQueue`
(+0x3C, received on by `gameSchedGfxTaskThread`; stored by
`gameRenderThread` as `gameGfxCmdQueue`), `func_8009B578` ->
`gameSchedEventThread` (retrace/second-event messages broadcast
to clients as message types 1/3), `func_8009B634` ->
`gameSchedAddClient` / `func_8009B684` ->
`gameSchedRemoveClient` / `func_8009B70C` ->
`gameSchedNotifyClients` (client list at +0x668, nodes are
{next, queue}; registered by the render, audio and main threads
and temporarily by the framebuffer wait), `func_8009B75C` ->
`gameSchedAudioTaskThread` (audio RSP tasks, yields a running
gfx task), `func_8009B8E0` -> `gameSchedGfxTaskThread` (gfx RSP
tasks, framebuffer swap, first-task unblank), `func_8009BA34`
-> `gameSchedWaitFramebufferFree` (waits via a temporary client
while the task framebuffer is current/next), `func_8009BAEC`
-> `gameSchedSetRetracePeriod` (`osViSetEvent` on the scheduler
retrace queue, period stored to `gameRetracePeriod`).

Render: `func_8009BD00` -> `gameRenderThread` (asm-only;
registers a scheduler client, builds display lists on retrace,
submits gfx tasks, increments `gameRetraceCount`),
`func_8009C120` -> `gameStartRenderThread` (thread id 6, pri
10), `func_8009C1A8` -> `gameSubmitGfxTask` (NON_MATCHING;
fills the 0x58-byte task record incl. OSTask at +0x10,
framebuffer `gameFramebuffers[gameFramebufferIndex]`, sends to
`gameGfxCmdQueue`, toggles the framebuffer index on swap,
advances `gameGfxBufferIndex` mod 8).

Globals: `D_80140580` -> `gameScheduler`, `D_801405F4` ->
`gameSchedRetraceQueue` (scheduler +0x74), `D_801295B0` ->
`gameRetracePeriod` (read by `gameAudioThread` to size audio
frames), `D_80123110` -> `gameSchedEventCount`,
`D_80123120` -> `gameFramebuffers`, `D_80123128` ->
`gameFramebufferIndex`, `D_80146C10` -> `gameRenderMsgQueue`,
`D_80146C50` -> `gameRenderThreadStruct`, `D_80146E00` ->
`gameGfxCmdQueue`, `D_801696CC` -> `gameGfxBufferIndex`,
`D_80148E08` -> `gameGfxTaskStructs` (8 x 0x58 task records),
`D_801490C8` -> `gameGfxBuffers` (8 x 0x4000 display-list
buffers, ending at `gameGfxPtr`), `D_8013F9B0` ->
`gameFrameMsgQueue` (main thread's scheduler-client queue,
received on by `gameWaitFrames`), `D_80181D98` ->
`gameDmaMsgQueue` (PI DMA completion queue of
`gameRomDmaRead`/overlay loader).

Struct fields (26): new `GameScheduler` view
(retraceMsgType/eventMsgType, audio/gfx/retrace/sp/dp/wait
queues + message buffers, event/audioTask/gfxTask threads,
clientList/curGfxTask/curAudioTask/waitingGfxTask/
unblankPending, 0x67C bytes) and `GameSchedClient`
(next/queue) in `include/structs.h`; `gameScheduler` is
declared with this type in `include/globals.h`.
The client-list helpers use the named fields (inline casts, no
locals, to keep IDO codegen byte-identical); `gameSchedCreate`,
the queue getters, `gameSchedEventThread` and the task threads
keep their offset forms (field form changed IDO scheduling and
function size in the first three, verified by ROM diff). `Struct_D_80123120.unk0/unk4` renamed
`framebuffer0`/`framebuffer1`.

Left alone: `func_8009BCD0` (completion-message values +
fade/gfx-index reset, no single proven role), `func_8009C174`
(no caller found; receives on `gameRenderMsgQueue`),
`func_80098A80`/`func_80098AF0` (callback setters whose two
callbacks' distinct roles are not yet proven), `D_80122494`
(render-thread counter waited on by
`gameWaitFrameCounterChange`, exact meaning unproven).

## Wave196 tranche 12

11 more functions and 23 globals renamed, same mechanism as
wave184-195 (`docs/renames.json` is the map, now 396 functions +
122 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body, its
matched callers, or (for the asm-only controller thread) the split
asm plus every matched caller; no tentative names this tranche.
Selection: the controller/pak/rumble cluster around
`gameThreadEntry` plus the audio DMA node cache.

Controller/pak: `func_800AA280` -> `gameInitControllers`
(`osCreateMesgQueue` + `osSetEventMesg(5, ...)` + `osContInit`,
sole caller `gameThreadEntry`), `func_800AA344` ->
`gameControllerThread` (asm-only; scheduler client, per-retrace
`osContStartReadData`/`osContGetReadData` into `gameContPadData`,
pak-request dispatch to the `osPfs*` calls, controller query via
`osContStartQuery`/`osContGetQuery`, and `__osMotorSetState` from
each pak record's motor command), `func_800AABF0` ->
`gameStartControllerThread` (thread id 2, pri 0x73, sole caller
`gameThreadEntry`), `func_800AA2E0` ->
`gameRequestControllerQuery` (`osContSetCh(2)`, stores arg+1 to
`gameContQueryRequest`, waits for the controller thread to clear
it after the query, returns the two pak records' +4 bits),
`func_800AADE4` -> `gameSubmitPakRequest` (stores the command at
request+4, publishes `gamePakRequestPtr`/`gamePakRequestPending`,
waits for the controller thread, returns request+0x30; callers
submit commands 4-10 for the `osPfs*` operations).

Rumble: `func_800AAC44` -> `gameUpdateRumbleMotors` (called by
`gameRenderThread`; per connected motor pak, counts down
`rumbleDuration`, advances `rumblePhase` by `rumbleRate` and
issues motor on/off commands with a 2-frame off timer),
`func_800AAD48` -> `gameSetRumbleMotor` (channel, rate <= 0x100,
duration; only when that channel's entry in the settings block is
nonzero), `func_800AADA8` -> `gameStopRumbleMotors` (motor
command 3 = re-init + off for every motor pak; called on screen
reset and periodically while paused).

Audio DMA cache: `func_800AAFF0` -> `gameAudioDmaCacheFetch`
(NON_MATCHING; node-cache lookup by ROM address, 0x1000-byte
`osPiStartDma` into the node buffer on a miss, returns the
physical address), `func_800AB18C` -> `gameInitAudioDmaCache`
(the `gameSynConfig.dmaproc`: builds the free-node list with
0x1000-byte heap buffers, returns `gameAudioDmaCacheFetch`),
`func_800AB284` -> `gameAudioDmaCacheAge` (returns nodes unused
for more than 2 stamps to the free list, resets
`gameAudioDmaMsgIndex`, increments `gameAudioDmaStamp`).

Globals: `D_80181DD0` -> `gameContMsgQueue`, `D_80181DE8` ->
`gameContMsgBuffer`, `D_80181E38` -> `gameContPadData`
(`osContGetReadData` target, 6 bytes per pad), `D_80181E50` ->
`gameContQueryData` (`osContInit` status / `osContGetQuery`
target), `D_80181E60` -> `gamePakHandles` (2 x 0x68 pak
handles), `D_80182000` -> `gamePakRecords` (2 x 0x14 records),
`D_80182028` -> `gamePadConnected`, `D_80182038` ->
`gameControllerThreadStruct`, `D_801841E8` ->
`gameControllerThreadStack`, `D_801295A4` ->
`gamePakRequestPtr`, `D_801295A8` -> `gamePakRequestPending`,
`D_801295AC` -> `gameContQueryRequest`, stick bytes
`D_8013F988`/`89`/`8A`/`8B` -> `gamePad1StickX`/`Y`/
`gamePad2StickX`/`Y` (written by `gameControllerThread`, read by
`gameWaitFrames` for the direction mask), `D_80122478` ->
`gamePadSwapPlayers` (when nonzero the controller thread routes
pad 1 data to the player-2 globals and vice versa),
`D_80200AD8` -> `gameAudioDmaCache`, `D_80200AE8` ->
`gameAudioDmaNodes`, `D_801295BC` -> `gameAudioDmaMsgIndex`,
`D_801295C0` -> `gameAudioDmaStamp`, `D_801FE350` ->
`gameAudioDmaMsgQueue`, `D_801FE380` ->
`gameAudioDmaQueueMsgBuffer`.

Struct fields (16): pak record `pakInitResult` (+0, the
`osPfsInitPak` result), `pakType` (+6; 2 = motor pak),
`motorCommand` (+8; 1 on / 2 off / 3 re-init+off), `motorOn`
(+0xA), `motorOffTimer` (+0xC), `rumbleRate` (+0xE),
`rumblePhase` (+0x10), `rumbleDuration` (+0x12) in
`Struct_D_80182000` (+4 left `unk4`: exact meaning unproven);
audio DMA cache head `initialized`/`usedNodes`/`freeNodes` in
`Struct_D_80200AD8` and node `next`/`prev`/`startAddr`/
`lastUseStamp`/`buffer` in `Struct_D_80200AE8`.

Left alone: `func_800ACA94` (bare `gameStopAllSounds` wrapper, no
distinct proven role), `func_800AC674`/`func_800AC718`/
`func_800AC7BC`/`func_800AC92C` (sound-bank loaders whose
distinct roles are not yet proven), `D_801FE368`/`D_801FE384`
(second audio message queue, purpose unproven), pak record +4.

## Wave197 tranche 13

5 more functions and 6 globals renamed, same mechanism as
wave184-196 (`docs/renames.json` is the map, now 401 functions +
128 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body, its
matched callers, or the documented NON_MATCHING body read from
the asm; no tentative names this tranche. Selection: the
tilemap-layer cluster around `gameTilemapLayerInit` /
`gameTilemapFillRect` / `gameTilemapSetCell`.

Functions: `func_800ADA54` -> `gameClearTilemapLayer` (fills the
layer descriptor's `w*h` cells, 0 meaning 0x100, with the blank
tile 0xFFFF; every matched caller passes `gameTextLayer0` or
`gameTextLayer1`), `func_800ADBC8` -> `gameDrawTilemapStream`
(NON_MATCHING; writes a u16 tile stream into the layer at x/y,
0xFFFC ends, 0xFFFD next row, 0xFFFE row start),
`func_800ADC70` -> `gameDrawTilemapNumber` (formats a signed
decimal into the layer, digit tiles through the caller's table
or `gameTilemapDigitTiles` by default, blanks as 0xFFFF),
`func_800AF450` -> `gameLoadTilemapLayer` (NON_MATCHING;
allocates the 0x14-byte layer, `gameLzDecompress`es the chunk,
`gameTilemapLayerInit`s it and stores it in slot 0, 1 or 2 by
its third argument), `func_800AF820` -> `gameFreeTilemapLayers`
(NON_MATCHING; frees the lowest-addressed of the three layer
slots -- the earliest heap allocation -- and clears the slots).

Globals: `D_80129F28`/`D_80129F2C`/`D_80129F30` ->
`gameTilemapLayerSlot0`/`1`/`2` (the slots `gameLoadTilemapLayer`
fills and `gameFreeTilemapLayers` clears; slots 0/1 are drawn by
`func_8009FD04` via `gameEmitSpriteDraw`), `D_80129F4C` ->
`gameTilemapDigitTiles` (default digit-tile table indexed by
digit in `gameDrawTilemapNumber`), `D_8016B500`/`D_8016B530` ->
`gameStaticTilemapLayer0`/`1` (the two statically allocated
screen-size layers `func_800A9B20` initialises with
`gameTilemapLayerInit`; layer 0 is the one menu code draws
streams/numbers into, layer 1 is installed into slot 0 by
`func_800A9DE8`).

Left alone: `func_800ACC84`/`func_800AD32C` (asm-only sprite
emitters whose distinct roles are not yet proven),
`func_800AF790` (no caller found; adjusts one of the two layer
draw-parameter blocks), `func_800AF3EC` (frees through
`D_802082C4`/`D_802082D8`, exact ownership unproven),
`D_8016B544` (guards freeing slot 0, exact meaning unproven),
the `D_80208330`/`D_80208344`/`D_80208358` draw-parameter
blocks (field meanings not yet proven individually).

## Wave198 tranche 14

5 more functions and 3 globals renamed, same mechanism as
wave184-197 (`docs/renames.json` is the map, now 406 functions +
131 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body, its
matched callers, or the documented NON_MATCHING body read from
the asm; no tentative names this tranche. Selection: the
palette-cycling tilemap layer at `D_8013FA10` plus the screen
fade/rumble reset its callers share. The screen that layer
belongs to is still unidentified (wave190-192); these names claim
only the mechanical behaviour, not the screen.

Functions: `func_80097248` -> `gameLoadPaletteCycleLayer`
(NON_MATCHING; guarded by `D_8012249C`, zeroes the overlay
position and `D_80122464`, `gameLzDecompress`es the tilemap at
ROM 0x637740 into `gamePaletteCycleLayer` via
`gameTilemapLayerInit` at screen size with 0x400 extents, sets
the cycle state to 1), `func_800973C4` ->
`gameLoadPaletteCycleLayerWithCellmap` (the mode-4 variant in
`func_800A5D14`: tilemap at ROM 0x8CD050 into the same layer,
then the cellmap at ROM 0x8D1BD0 decompressed into the
descriptor's cells, cycle state 1), `func_8009732C` ->
`gameCycleLayerPalette` (swaps the descriptor palette's first
16 colours with the 16-colour block at `state * 16`, advances
the state, wrapping 0xE back to 1; `gameWaitFrames` calls it
every frame while the state is 1..0xD), `func_800972F4` ->
`gameFreePaletteCycleLayer` (when the state is nonzero, zeroes
it and `gameFree`s the descriptor), `func_80098E8C` ->
`gameResetScreenFadeAndRumble` (waits a frame, zeroes the
overlay position and `D_80122464`, sets `gameScreenFadeState`
to -1, `gameStopRumbleMotors`, waits a frame; called at screen
transitions throughout the matched and overlay code).

Globals: `D_8013FA10` -> `gamePaletteCycleLayer` (the 0x18-byte
`TilemapLayer` both loaders initialise), `D_8013FA20` ->
`gamePaletteCycleLayerDesc` (its +0x10 descriptor word: palette
at +8 cycled by `gameCycleLayerPalette`, cells at +0 filled by
the cellmap loader, freed by `gameFreePaletteCycleLayer`),
`D_8013FA24` -> `gamePaletteCycleState` (its +0x14 word: 0 =
disabled/freed, 1..0xD = palette cycle index advanced by
`gameCycleLayerPalette`, 0xE = enabled with no cycling, set by
`func_800A5D14` when the cycle is not wanted).

Left alone: `D_80122464` (zeroed by both the loader and the
reset, scaled into a model scale by `func_800B25BC`; exact
meaning unproven), `D_8012249C` (guards the loader and the
fade starters; exact meaning unproven), `func_80098A80`/
`func_80098AF0` (callback setters, as wave195), the
`func_800975C8`/`func_80097720` s16-quad adjusters (record type
unproven; only asm caller `func_8009D6C4`).

## Wave199 tranche 15

5 more functions and 6 globals renamed, same mechanism as
wave184-198 (`docs/renames.json` is the map, now 411 functions +
137 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body or its
matched callers; no tentative names this tranche. Selection:
core services left unnamed around the overlay loader, the
game-state checksum, pad input, vertex setup and perspective
projection.

Functions: `func_8009B2A4` -> `gameLoadOverlay` (loads
`gameOverlayTable[arg0]`: empty entry returns 0, otherwise
invalidates the text/data ranges, DMAs `romStart..romEnd` to
`loadAddr` on `gameDmaMsgQueue`, zeroes BSS when present, and
returns `entry(arg1)`; matched callers load entries 0, 1, 5 and
the 6+ character entries), `func_800A1CF4` ->
`gameUpdateStateChecksum` (sums bytes 4..0x5D27 of the block
and stores the sum at +0; every matched caller passes the
`D_8020FE80` game-state blob), `func_800AF1B4` ->
`gameGetPressedButtons` (mode 1 = pad 1 pressed, 2 = pad 2,
3 = either pad, 4 = the pad selected by `D_8020C038`, else 0),
`func_8009F958` -> `gameInitVertex` (writes the 16-byte vertex
layout: s16 x/y/z, zero flag and texture coordinates, then the
four colour bytes), `func_8009CFE4` -> `gameEmitPerspective`
(`guPerspective` into the caller's matrix buffer with the
fovy/near/far globals below at 4:3 aspect, `guMtxF2L` of
`D_8013F7C8` into buffer+0x40, then emits the perspective-norm
moveword, both matrix loads and a pipe sync).

Globals: `D_80122990` -> `gameOverlayTable` (the 0x28-byte
entry table `gameLoadOverlay` indexes; decoded in
`docs/overlay.md`), `D_80181DB0` -> `gameOverlayDmaMesg` (the
static IO message block immediately after `gameDmaMsgQueue`,
passed to `osPiStartDma` by `gameLoadOverlay`),
`D_8013F86C` -> `gamePerspectiveFovy` (33.0 where set),
`D_8013F870` -> `gamePerspectiveNear` (20.0),
`D_8013F874` -> `gamePerspectiveFar` (2000.0) and
`D_8013F878` -> `gamePerspectiveNorm` (the `guPerspective`
norm output, emitted as the moveword value).

Struct fields (10): `Struct_D_80122990` renamed
`GameOverlayEntry` with fields `loadAddr` (+0), `textStart`
(+4) / `textEnd` (+8, the I-cache invalidate range),
`dataStart` (+0xC) / `dataEnd` (+0x10, the D-cache invalidate
range), `bssStart` (+0x14) / `bssEnd` (+0x18, zeroed when
`bssStart` is nonzero), `romStart` (+0x1C) / `romEnd` (+0x20,
the DMA source range) and `entry` (+0x24, called with the
loader's second argument).

Left alone: `D_8020FE80` (the game-state blob itself; renaming
it touches 168 source/header files, deferred as its own
tranche), `D_8013F7C8` (the float matrix converted by
`gameEmitPerspective`; writers are asm-only so far),
`D_8012A084`/`D_8013F868` (gate the optional movemem pair,
exact meaning unproven), `D_8020C038` (selects pad/player in
several places, exact meaning unproven), the wave196
sound-bank loaders `func_800AC674`/`func_800AC718`/
`func_800AC7BC`/`func_800AC92C` (distinct roles still
unproven).

Verification (wave199): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1459/1884 C-matched (77.4%), 419348/864948 bytes
(48.5%) + 39 asm-documented + 148 NON_MATCHING.

## Wave200 tranche 16

5 more functions and 8 globals renamed, same mechanism as
wave184-199 (`docs/renames.json` is the map, now 416 functions +
145 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body or its
matched callers; no tentative names this tranche. Selection:
the match-event ring buffer whose writers record fighter-state
records during a match and whose reader (`func_800B322C`)
dispatches them back into the fighter records during playback.

Functions: `func_800B2960` -> `gameAllocMatchEventRing`
(zeroes the playback state and log-ended flag, then
`gameMalloc`s the 0x3E84-byte ring buffer),
`func_800B2998` -> `gameResetMatchEventRing` (zeroes the same
two flags, points the oldest/write cursors at the buffer base,
sets the end to base + 0x3E80 and zeroes the first record word),
`func_800B2EA8` -> `gameWriteMatchEventHeader` (writes the
record header: type byte +0, size byte +1, `D_8020C050` s16
+2, `gameFrameCount` +4; every writer calls it right after
allocating a record), `func_800B2ED4` ->
`gameReadMatchEventHeader` (the inverse: type/size out through
the two byte pointers, restores `D_8020C050` and the playback
frame from +2/+4; every record handler calls it first),
`func_800B2F00` -> `gameAllocMatchEventRecord` (ring-allocates
a record of the given size at the write cursor, wrapping to
the buffer base at the end and advancing the oldest cursor
past any records it overwrites).

Globals: `D_80208FA4` -> `gameMatchEventRingBuffer` (the
0x3E84-byte allocation), `D_80208FA8` ->
`gameMatchEventRingOldest` (oldest live record; playback
starts reading there), `D_80208FAC` -> `gameMatchEventRingEnd`
(base + 0x3E80), `D_80208FB0` -> `gameMatchEventRingWriteCursor`,
`D_80208FB4` -> `gameMatchEventRingReadCursor` (the record
`func_800B322C` dispatches on), `D_80209004` ->
`gameMatchEventLogEnded` (set by `func_800B2C3C` after it
writes the type-0x63 end record; every writer gates on it
being zero), `D_80208FA0` -> `gameMatchPlaybackState` (0 =
normal play, set to 1 by the playback driver `func_800B35FC`
while it dispatches records and to 2 when it returns; normal
fighter updates gate on 0), `D_8020904C` ->
`gameMatchPlaybackFrame` (restored from each record header by
`gameReadMatchEventHeader`, incremented and compared against
the playback length by `func_800B35FC`).

Left alone: `D_8020C050` (the s16 saved/restored in every
record header; exact meaning unproven), `func_800B3A0C`
(advances the read cursor by the record size, wrapping to the
base on a zero size byte; left for a later tranche with the
record handlers), the record-handler/writer functions
`func_800B29E0`/`func_800B2A68`/`func_800B2BD0`/
`func_800B2C3C`/`func_800B322C`/`func_800B32EC`/
`func_800B33E0`/`func_800B3508` (record types 1-4 and 0x63
identified mechanically, but each handler's exact role is not
yet proven individually), `D_80208FB8`/`D_80208FBC` (playback
flags / end frame stamp, exact meanings unproven).

Verification (wave200): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1459/1884 C-matched (77.4%), 419348/864948 bytes
(48.5%) + 39 asm-documented + 158 NON_MATCHING.

## Wave201 tranche 17

5 more functions and 6 globals renamed, same mechanism as
wave184-200 (`docs/renames.json` is the map, now 421 functions +
151 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body or its
matched callers; no tentative names this tranche. Selection:
the match-event snapshot record (type 3) and the playback
dispatch left alone in wave200 tranche 16.

Functions: `func_800B2A68` -> `gameWriteMatchEventSnapshot`
(writes the 0x44-byte type-3 record: both fighters' staged
floats/s16 from `gameMatchEventSnapshotStaging0`, each
fighter's `unk27C` flag bit and `unk2B9` byte, and the
`D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` triple),
`func_800B33E0` -> `gameReadMatchEventSnapshot` (the inverse:
restores both fighters' fields and that triple from the
record, seeds `gameMatchPlaybackSnapshotInterp` with the
snapshot floats, advances the read cursor),
`func_800B2C3C` -> `gameEndMatchEventLog` (sets
`gameMatchEventLogEnded`, writes a final snapshot record and
the 8-byte type-0x63 end record, stamps
`gameMatchEventLogEndFrame` with `gameFrameCount`),
`func_800B322C` -> `gameDispatchMatchEventRecord` (switches
on the read cursor's record type 0-4, calling the per-type
handler; returns 0x63 on the end record, else 0),
`func_800B3A0C` -> `gameAdvanceMatchEventReadCursor`
(advances the read cursor by the record size, wrapping to
the ring buffer base when the next record's size byte is 0).

Globals: `D_80208FB8` -> `gameMatchPlaybackFighterMask`
(bit 1/2 set by the type-1 handler `func_800B32EC` for
fighter 0/1 and passed to `func_800AFCA0`; the playback
driver `func_800B35FC` zeroes it and treats 3 as both
fighters seen), `D_80208FBC` -> `gameMatchEventLogEndFrame`
(the `gameFrameCount` stamp written by
`gameEndMatchEventLog`), `D_80209008`/`D_8020901C` ->
`gameMatchEventSnapshotStaging0`/`1` (the two 0x14-byte
per-fighter staging blocks `func_800B2B80` fills and
`gameWriteMatchEventSnapshot` reads through the first),
`D_80208FC0` -> `gameMatchPlaybackSnapshotInterp`
(`gameReadMatchEventSnapshot` seeds its +8..+0x2C floats
from the snapshot, `func_800B2FC8` then overwrites them in
place with the per-step delta to the next snapshot, and
`func_800B31B4` adds those deltas to both fighters),
`D_80209048` -> `gameMatchPlaybackHoldFighterUpdate` (set
by `func_800B35FC` for most of playback, cleared near the
end once both fighters are seen and at exit; gates the
`func_800B03E4` call in `func_800B3844`).

Left alone: `D_8020C050` (as wave200), the type-1/2/4
writer/handler pairs `func_800B29E0`/`func_800B32EC`,
`func_800B3A40`/`func_800B3B04` and
`func_800B2BD0`/`func_800B3508` (record payload fields not
yet proven individually), `func_800B2B80` (staging writer,
left with the type-1 pair), `func_800B2FC8`/`func_800B31B4`
(snapshot delta scan/apply, left for a later tranche),
`func_800B35FC`/`func_800B3578`/`func_800B37E4`/
`func_800B3844` (playback driver/poll/exit/update, exact
boundaries not yet proven), and the snapshot tail triple
`D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact meaning
unproven).

Verification (wave201): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1459/1884 C-matched (77.4%), 419348/864948 bytes
(48.5%) + 39 asm-documented + 168 NON_MATCHING.

## Wave202 tranche 18

6 more functions renamed, no globals, same mechanism as
wave184-201 (`docs/renames.json` is the map, now 427 functions +
151 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched or
NON_MATCHING body or its matched callers; no tentative names
this tranche. Selection: the snapshot staging/delta pair and
the playback poll/finish/update functions left alone in
wave201 tranche 17.

Functions: `func_800B2B80` ->
`gameStageMatchEventSnapshotFighter` (copies one fighter's
`unk28`/`unk18`/`unk20`/`unk100` floats and `unk10` s16 into
that fighter's `gameMatchEventSnapshotStaging0`/`1` block, the
staging `gameWriteMatchEventSnapshot` then serializes),
`func_800B2FC8` -> `gameComputeMatchPlaybackSnapshotDelta`
(scans forward from the given record, wrapping at the ring
end, to the next type-3 snapshot -- returning 0x63 if the end
record comes first -- and writes the per-step delta from
`gameMatchPlaybackSnapshotInterp` to that snapshot into the
interp block's +8..+0x2C fields, halved while
`gameMatchPlaybackState` is nonzero; returns 3),
`func_800B31B4` -> `gameApplyMatchPlaybackSnapshotDelta`
(adds the interp delta fields to both fighters'
`unk18`/`unk20`/`unk100`), `func_800B3578` ->
`gamePollMatchEventPlayback` (NON_MATCHING: dispatches records
via `gameDispatchMatchEventRecord` until it returns nonzero,
returned as-is, or `gameMatchPlaybackFrame` falls below the
next record's frame word, returning 0), `func_800B37E4` ->
`gameFinishMatchEventPlayback` (sets the 0x20000000 flag on
both fighters, clears their `unk2B9`/`unk2C3` bytes and
returns `gameMatchPlaybackState` to 0; called by
`func_800B2C98` after its playback loop), `func_800B3844` ->
`gameUpdateMatchPlaybackFighters` (per-fighter playback
update: counts down `unk2B8`/`unk2C3` by its argument and
calls the fighter update helpers, with the `func_800B03E4`
call gated on `gameMatchPlaybackHoldFighterUpdate` being
clear; only callers are the playback driver `func_800B35FC`
and `func_800B2C98`).

Left alone: `D_8020C050` (as wave200/201), the type-1/2/4
writer/handler pairs `func_800B29E0`/`func_800B32EC`,
`func_800B3A40`/`func_800B3B04` and
`func_800B2BD0`/`func_800B3508` (record payload fields not
yet proven individually), `func_800B35FC` (playback driver;
its argument's exact role is not yet proven), the snapshot
tail triple `D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact
meaning unproven), and the interp delta fields
`D_80208FC8`..`D_80208FEC` (they are the +8..+0x2C fields of
`gameMatchPlaybackSnapshotInterp`, not separate globals).

Verification (wave202): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1459/1884 C-matched (77.4%), 419348/864948 bytes
(48.5%) + 39 asm-documented + 178 NON_MATCHING.

## Wave203 tranche 19

5 more functions renamed, no globals, same mechanism as
wave184-202 (`docs/renames.json` is the map, now 432 functions +
151 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched or
NON_MATCHING body or its matched callers; no tentative names
this tranche. Selection: the type-1 and type-2 writer/handler
pairs and the playback driver left alone in wave202 tranche 18.

Functions: `func_800B29E0` ->
`gameWriteMatchEventFighterSetup` (unless the log has ended,
writes the type-1 record: fighter index, the fighter's `unk8`
and `unk174` s16s and the `D_8013FCEC` float; its only caller
is `func_800AFCA0`, the fighter-setup routine the handler
re-runs), `func_800B32EC` ->
`gameReplayMatchEventFighterSetup` (type-1 handler in
`gameDispatchMatchEventRecord`: marks the fighter seen in
`gameMatchPlaybackFighterMask`, restores `unk2BC`/`unk174`
from the record, re-runs `func_800AFCA0` and
`gamePreparePlayerModel` plus the fighter update helpers, and
advances the read cursor), `func_800B3A40` ->
`gameWriteMatchEventEffectSpawn` (writes the type-2 record
holding the ten arguments of the effect spawner
`func_800C7280`, copying the pointed-to position block into
the record; `func_800C9010` calls it with the same arguments
it then passes to `func_800C7280` live, only while not in
playback), `func_800B3B04` ->
`gameReplayMatchEventEffectSpawn` (NON_MATCHING type-2
handler: replays the record through `func_800C7280`, or, when
the record's flags word has bit 0x8000, stores those flags
into the matching effect-registry entries instead, then
advances the read cursor), `func_800B35FC` ->
`gameRunMatchEventPlaybackUntilFrame` (playback driver: resets
fade/rumble and both fighters' playback bytes, rewinds the
read cursor to `gameMatchEventRingOldest`, then polls records
and updates fighters frame by frame, releasing
`gameMatchPlaybackHoldFighterUpdate` two frames before its
argument and stopping once `gameMatchPlaybackFrame` reaches
that argument with both fighters seen; leaves
`gameMatchPlaybackState` at 2 and returns the dispatch/poll
result).

Left alone: `D_8020C050` (as wave200-202), the type-4
writer/handler pair `func_800B2BD0`/`func_800B3508` (the
handler only sets the fighter's `unk2C3` countdown byte to 2;
what that countdown means is not yet proven), the snapshot
tail triple `D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact
meaning unproven), and the interp delta fields
`D_80208FC8`..`D_80208FEC` (they are the +8..+0x2C fields of
`gameMatchPlaybackSnapshotInterp`, not separate globals).

Verification (wave203): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1459/1884 C-matched (77.4%), 419348/864948 bytes
(48.5%) + 39 asm-documented + 188 NON_MATCHING.

## Wave204 tranche 20

5 more functions renamed, no globals, same mechanism as
wave184-203 (`docs/renames.json` is the map, now 437 functions +
151 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched or
NON_MATCHING body, its matched callers, or
`docs/data-effect-chunks.md` / `include/effect_chunks.h`; no
tentative names this tranche. Selection: the effect-spawn
cluster the wave203 type-2 pair writes/replays through.

Functions: `func_800C7280` -> `gameSpawnEffect` (NON_MATCHING
spawner setup: looks the effect id up in the registry at
`D_8020A7D4`..`D_8020A7D8`, takes a free slot in the 26-entry
table at `D_8020A7D0`, decodes the spawner command, and spawns
the object via `gameAllocEffectObject`; identified as
"spawner setup" in `docs/data-effect-chunks.md`),
`func_800C9010` -> `gameSpawnEffectWithMatchEventLog` (matched
wrapper: unless in playback, writes the type-2 record via
`gameWriteMatchEventEffectSpawn` with its ten arguments, then
always passes the same arguments to `gameSpawnEffect` live),
`func_800C79DC` -> `gameAllocEffectObject` (NON_MATCHING:
allocates the first free record of the 0x22-entry, 0x78-stride
effect-object pool at `D_8020A7DC`, initialises it from its
arguments, and returns it, or 0 when the pool is full; the
routine effect records spawn objects via, per
`docs/data-effect-chunks.md`), `func_800C76C8` ->
`gameTickEffectSpawner` (NON_MATCHING spawner-stream
interpreter: ticks one spawner slot's stream, and each due
spawner record spawns an object via `gameAllocEffectObject`;
"interpreter" in `docs/data-effect-chunks.md`),
`func_800C7D1C` -> `gameUpdateEffects` (matched per-frame
effect update: ticks every active spawner slot via
`gameTickEffectSpawner` and updates every active effect
object in the `D_8020A7DC` pool; called each frame by the
playback loops and the fighter-update driver).

Left alone: `D_8020C050` (as wave200-203), the type-4
writer/handler pair `func_800B2BD0`/`func_800B3508` (as
wave202/203: what the fighter's `unk2C3` countdown means is
not yet proven), the snapshot tail triple
`D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact meaning
unproven), and the interp delta fields
`D_80208FC8`..`D_80208FEC` (they are the +8..+0x2C fields of
`gameMatchPlaybackSnapshotInterp`, not separate globals).

Verification (wave204): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1459/1884 C-matched (77.4%), 419348/864948 bytes
(48.5%) + 39 asm-documented + 198 NON_MATCHING.

## Wave205 tranche 21

6 more functions and 1 global renamed, same mechanism as
wave184-204 (`docs/renames.json` is the map, now 443 functions +
152 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched or
NON_MATCHING body, its matched callers, or
`include/effect_chunks.h`; no tentative names this tranche.
Selection: the per-object update cluster `gameUpdateEffects`
and `gameSpawnEffect` drive, left unnamed in wave204 tranche 20.

Functions: `func_800C7FBC` -> `gameUpdateEffectObject`
(matched per-object update: `gameUpdateEffects` calls it for
every active `0x8000`-flagged record of the `D_8020A7DC`
effect-object pool and `gameSpawnEffect` calls it on the newly
spawned object; it runs the object's callback at +0x6C, steps
its frame/motion streams, and frees or transforms it),
`func_800C80A8` -> `gameStepEffectObjectFrameStream`
(NON_MATCHING frame-stream interpreter: counts down the wait
s16 at +2 and interprets u16 codes from the stream pointer at
+8 -- frame/delay, loop-back, colour and byte-field commands;
the "frame" stream of `include/effect_chunks.h`),
`func_800C8270` -> `gameStepEffectObjectMotionStream`
(matched motion-stream interpreter: counts down the wait s16
at +6, interprets u16 codes from the stream pointer at +0xC,
and applies the decoded position/rotation/scale increments to
the object; the "motion" stream of `include/effect_chunks.h`),
`func_800C86D0` -> `gameUpdateEffectObjectTransform` (matched:
positions the object's model at +0x14 from its +0x34.. fields,
builds its rotation matrix with `guRotateF`/`guRotateRPYF`/
`guMtxCatF` -- including the camera-yaw billboard term -- and
hands it to the model; also called for every active pool
record by `func_800C7F5C`), `func_800C8B40` ->
`gameFreeEffectObject` (matched: clears the object's active
flags word at +0, releases its model at +0x14, and does the
same for every active pool record linked to it; called by
`gameUpdateEffectObject` when the callback or a stream ends),
`func_800C8FB0` -> `gameUpdateEffectCameraYaw` (matched:
recomputes `gameEffectCameraYaw` as `gameAtan2f` of the camera
eye/target x/z deltas in `D_8013F790`, scaled and offset;
called at the start of `gameUpdateEffects` and by
`gameSpawnEffect` before updating the new object).

Globals: `D_8020A7E8` -> `gameEffectCameraYaw` (written only
by `gameUpdateEffectCameraYaw`, read only by
`gameUpdateEffectObjectTransform`, where it is added to the
object's yaw in the billboard rotation branch).

Left alone: `D_8020C050` (as wave200-204), the type-4
writer/handler pair `func_800B2BD0`/`func_800B3508` (as
wave202-204: what the fighter's `unk2C3` countdown means is
not yet proven), the snapshot tail triple
`D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact meaning
unproven), the interp delta fields `D_80208FC8`..`D_80208FEC`
(they are the +8..+0x2C fields of
`gameMatchPlaybackSnapshotInterp`, not separate globals),
`func_800C7B80` (per-fighter effect-slot sync called by
`gameUpdateEffects`; exact role of its value/table fields not
yet proven), and `func_800C7F5C` (pool-wide transform pass;
no caller found in matched/NON_MATCHING sources).

Verification (wave205): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1459/1884 C-matched (77.4%), 419348/864948 bytes
(48.5%) + 39 asm-documented + 208 NON_MATCHING.

## Wave206 tranche 22

5 more functions renamed, no globals, same mechanism as
wave184-205 (`docs/renames.json` is the map, now 448 functions +
152 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched or
NON_MATCHING body, its matched/NON_MATCHING callers, or
`include/effect_chunks.h`; no tentative names this tranche.
Selection: the effect-system setup/loading cluster behind
`gameUpdateEffects`/`gameSpawnEffect`, left unnamed in
wave204/205 tranches 20/21.

Functions: `func_800C67E0` -> `gameClearEffectSystemPointers`
(matched: zeroes every effect-system global -- the two
7-entry tracked-effect tables `D_8020A7E0`/`D_8020A7E4`, the
registry `D_8020A7D4`/`D_8020A7D8`, the spawner table
`D_8020A7D0`, the effect-object pool `D_8020A7DC` and the
three 0x10-byte records `D_8020A7EC`/`D_8020A7F0`/
`D_8020A7F4`; called before re-initialisation in the
match/player setup paths), `func_800C683C` ->
`gameInitEffectsForFighter` (matched: on first call allocates
the 0xAA-entry registry, both tracked-effect tables, the
26-entry spawner table, the 0x22-entry effect-object pool
with a model per record, and the three records, then
`gameResetEffectState`; then loads the effect chunks for its
fighter argument -- index 0 if the registry is empty,
character_id+1, 0x1F and `D_8012DCD8[character_id]` where
applicable, 0x20 for a null fighter -- via
`gameLoadEffectChunk`, loads registry resources, and hands
the extra extent to the fighter via `func_800C6E98`),
`func_800C6ABC` -> `gameLoadEffectChunk` (NON_MATCHING:
DMA-loads effect chunk `idx` from the `D_8012DBD0` pair table
and registers its directory triples in the
`D_8020A7D4`..`D_8020A7D8` registry, per
`include/effect_chunks.h`), `func_800C6C9C` ->
`gameLoadEffectRegistryResources` (NON_MATCHING: walks the
registry and, for entries with type bit 0x8000, loads the
resource selected by group `(type & 0x300) >> 8` and index
`type & 0xFF` -- bit 0x1000 selects the loader variant --
caching it in a 3x103 table and storing the handle at +0xC;
the exact resource kind is not proven, so the name stays
generic), `func_800C8BE8` -> `gameResetEffectState`
(matched: marks all 7 entries of both tracked-effect tables
free at +0x14, clears the stream fields of all 26 spawner
slots, and clears the active flags word of the effect-object
pool records beyond any backed by the three 0x10-byte
records; called by `gameInitEffectsForFighter` after
allocation, by `gameRunMatchEventPlaybackUntilFrame`, and
instead of re-init when the registry already exists).

Left alone: `D_8020C050` (as wave200-205), the type-4
writer/handler pair `func_800B2BD0`/`func_800B3508` (as
wave202-205: what the fighter's `unk2C3` countdown means is
not yet proven), the snapshot tail triple
`D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact meaning
unproven), the interp delta fields `D_80208FC8`..`D_80208FEC`
(they are the +8..+0x2C fields of
`gameMatchPlaybackSnapshotInterp`, not separate globals),
`func_800C7B80` (per-fighter effect-slot sync called by
`gameUpdateEffects`; exact role of its value/table fields not
yet proven), `func_800C7F5C` (pool-wide transform pass; no
caller found in matched/NON_MATCHING sources),
`func_800C6E98` (extra-extent body handed to a spawned
object; what indexes its 384 entries is not proven, per
`include/effect_chunks.h`), `func_800C8CD8` (tracked-effect
spawn into the 7-entry tables; its type/id argument's exact
meaning is not yet proven), and `func_800C8EB0` (adds a
Y-rotated vector; the +180-degree convention's meaning at
its call sites is not yet proven).

Verification (wave206): gen_src regenerated, `make split`
clean, and `make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1459/1884 C-matched (77.4%), 419348/864948 bytes
(48.5%) + 39 asm-documented + 218 NON_MATCHING.

## Wave207 tranche 23

5 more functions renamed, no globals, same mechanism as
wave184-206 (`docs/renames.json` is the map, now 453 functions +
152 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched or
NON_MATCHING body, its matched/NON_MATCHING callers, or
`include/effect_chunks.h`; no tentative names this tranche.
Selection: the five effect-system leftovers left alone in
wave205/206 tranches 21/22, named only for what their bodies
prove -- the parts tranche 21/22 flagged as unproven (what
indexes the extra extent's 384 entries, the exact meaning of
the tracked-effect type/id argument, the +180-degree
convention's meaning at the call sites, and the value/table
fields of the record sync) are deliberately not claimed by
these names.

Functions: `func_800C6E98` ->
`gameSpawnExtraExtentEffectObject` (matched: for a fighter
whose character id `unk4` is 9..0x13, bumps its
`D_8020A7EC`/`D_8020A7F0`/`D_8020A7F4` record's +4 count by
2 and, unless `unk2C2` is set or the id is 0x13, looks the
extra extent up in the registry by key
`D_8012DCD8[character_id] + 0x400`, stores the entry's body
pointer/count fields in the record, clears the previously
linked object's head word, and spawns the object via
`gameAllocEffectObject` handing it the record and the
entry's resource at +0xC, per `include/effect_chunks.h`;
only caller is `gameInitEffectsForFighter`),
`func_800C7B80` -> `gameUpdateEffectRecordStream`
(NON_MATCHING: `gameUpdateEffects` calls it once per frame
for each of the three records `D_8020A7EC`/`D_8020A7F0`/
`D_8020A7F4` with fighter indices 0/1/2; it recomputes the
record's +8 value from the fighter's `unk8` state and the
`D_8020A710`/`D_8020A714`/`D_8012DE89` tables, derives the
record's +0xC stream index via `D_8012DCF0`, and resets the
linked object's stream pointer at +8 to the indexed
sub-stream of the record's +4 table, clearing its wait s16
at +2 and bit 0x4000 of its flags -- or sets the wait to
0xFF when the fighter's `unk8` is -1), `func_800C7F5C` ->
`gameUpdateAllEffectObjectTransforms` (matched: walks all
0x22 records of the `D_8020A7DC` effect-object pool and
calls `gameUpdateEffectObjectTransform` on every active
`0x8000`-flagged record; no caller found in
matched/NON_MATCHING sources, as noted in tranche 21/22),
`func_800C8CD8` -> `gameSpawnTrackedEffect` (matched: takes
a free slot in the caller's fighter's 7-entry tracked-effect
table `D_8020A7E0`/`D_8020A7E4` -- at most 4 live entries
with the same type/id argument, each duplicate bumping the
spawn key by 0x800 over `D_8012E468[id]` -- fills the slot
from the caller's fields and its three s16 arguments, and
spawns it via `gameSpawnEffect` with the `D_8012E274[id]`
argument, freeing the slot again if the spawn returns 0;
matched callers pass ids 0x19 and 0x25), `func_800C8EB0` ->
`gameAddYRotatedVectorOffset` (matched: adds its first
vector argument, rotated about Y by its angle argument
flipped by 180 degrees, into its second vector argument,
y component unrotated; called by
`gameUpdateEffectObjectTransform`, `func_800CA190` and
`gameSpawnEffect` to offset effect positions).

Left alone: `D_8020C050` (as wave200-206), the type-4
writer/handler pair `func_800B2BD0`/`func_800B3508` (as
wave202-206: what the fighter's `unk2C3` countdown means is
not yet proven), the snapshot tail triple
`D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact meaning
unproven), and the interp delta fields `D_80208FC8`..`D_80208FEC`
(they are the +8..+0x2C fields of
`gameMatchPlaybackSnapshotInterp`, not separate globals).

Verification (wave207): gen_src regenerated (stale churn in
`src/f79D14.c`/`src/f79E60.c`/`src/f7A530.c`/`src/f7E640.c`
reverted), `make split` clean, and `make verify`
byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1460/1884 C-matched (77.5%), 421096/864948 bytes
(48.7%) + 39 asm-documented + 228 NON_MATCHING.

## Wave208 tranche 24

5 more functions renamed, no globals, same mechanism as
wave184-207 (`docs/renames.json` is the map, now 458 functions +
152 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body or its
matched/NON_MATCHING callers; no tentative names this tranche.
Selection: the effect-object helper/callback cluster just past
`gameSpawnEffectWithMatchEventLog`, named only for what the
bodies prove -- what the three copied bytes mean, and which
specific effects the heading-step wrappers belong to, are
deliberately not claimed.

Functions: `func_800C918C` ->
`gameCopyCharacterIdBytesToEffectObject` (matched: sets flag
bits 0x440 on the effect object, copies the three bytes at
`D_80135BD0 + 3 * character_id` -- the fighter at +0x70, its
`unk4` character id -- into the object at +0x58..+0x5A, and
returns 1, the keep-alive callback result; the same three-byte
copy runs in `func_800C920C` right after it allocates an
object), `func_800C93D0` ->
`gameOffsetEffectObjectXZFromFighter` (matched: computes a
position from the fighter at +0x70 with a (15, 0, 0) input
vector and the object's +0x20 angle via
`gameComputeEffectPositionFromFighter`, stores the resulting
x/z into the object at +0x34/+0x3C, and returns 1),
`func_800C9730` -> `gameStepEffectObjectHeadingWithSpawnId`
(matched: stores its argument at +0x40 -- the effect id
`gameAdvanceEffectObjectAlongHeading` spawns, masked to
0x3FF, when the object drops below y=0 -- steps the heading,
and on finish, or when flag bits 0x5000 are set, sets flag
0x1000, marks the tracked record at +0x74 free (+0x14 =
0xFFFF), writes the zeroed type-2 match-event record unless in
playback, and returns 0; otherwise returns 1; the matched
one-line wrappers pass it ids 0, 10, 100, 0x75, 0x7B and
0x8B), `func_800C9FE8` ->
`gameAdvanceEffectObjectAlongHeading` (matched: the tracked
record at +0x74 holds step/remaining/angle floats at +8; a
zero step returns 1 at once, otherwise the object's x/z at
+0x34/+0x3C advance by the step along the angle in degrees,
the remaining distance drops by the step's magnitude clamped
at 0, and if the object's y at +0x38 falls below 0 it is
clamped to 0, the remaining distance is zeroed, and the
+0x40 effect id is spawned via
`gameSpawnEffectWithMatchEventLog` when nonzero; returns
whether any distance remains), `func_800CA190` ->
`gameComputeEffectPositionFromFighter` (matched: seeds the
output vector's x/z from the fighter's +0x18/+0x20 fields,
adding +0x1B8/+0x1C0 unless the fighter's +0x1D0 word has bit
0x10, sets the output y to the negation of the fighter's
+0x100 field, then adds the input vector Y-rotated by the
angle argument via `gameAddYRotatedVectorOffset`; called by
`gameUpdateEffectObjectTransform`, `gameSpawnEffect`,
`gameTickEffectSpawner` and
`gameOffsetEffectObjectXZFromFighter` to place effect
objects relative to a fighter).

Left alone: `D_8020C050` (as wave200-207), the type-4
writer/handler pair `func_800B2BD0`/`func_800B3508` (as
wave202-207: what the fighter's `unk2C3` countdown means is
not yet proven), the snapshot tail triple
`D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact meaning
unproven), the interp delta fields `D_80208FC8`..`D_80208FEC`
(they are the +8..+0x2C fields of
`gameMatchPlaybackSnapshotInterp`, not separate globals), and
the neighbouring effect callbacks `func_800C9490` /
`func_800C9654` / `func_800C9700` and the display-list emitter
`func_800C90C8` (which specific effects they serve is not yet
proven).

Verification (wave208): gen_src regenerated (stale churn in
`src/f79D14.c`/`src/f79E60.c`/`src/f7A530.c`/`src/f7E640.c`
reverted), `make split` clean, and `make verify`
byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1461/1884 C-matched (77.5%), 423108/864948 bytes
(48.9%) + 39 asm-documented + 238 NON_MATCHING.

## Wave209 tranche 25

5 more functions renamed, no globals, same mechanism as
wave184-208 (`docs/renames.json` is the map, now 463 functions +
152 globals; inventory/registries/piece filenames keep address
names). All names are descriptive `game*` names, not claimed
original. Every name below is proven by the matched body or its
matched/NON_MATCHING callers; no tentative names this tranche.
Selection: the small effect-object callbacks/helpers around
tranche 24's cluster, named only for what the bodies prove --
what the fighter's `unk2C1` byte and the effect object's `unk6C`
word mean, and which specific effects these callbacks serve,
are deliberately not claimed, so the unproven fields stay in
the names as offsets.

Functions: `func_800C90C8` ->
`gameEmitDisplayListCallFromTable` (matched: appends one `Gfx`
to the caller's display-list pointer, word 0 `0x06000000` --
the F3DEX `G_DL` call opcode -- and word 1
`D_8012DFD0[arg1] + 0x80000000`, the segmented address from
that table), `func_800C9100` ->
`gameEffectCallbackKeepAliveUnlessFighterUnk2C1` (matched:
returns 0 when the byte at +0x2C1 of the fighter at +0x70 is
nonzero, else 1, the keep-alive callback result; the
NON_MATCHING `func_800C920C` passes it as the callback to
`gameAllocEffectObject`, and matched `func_800C9124` /
`func_800C9148` wrap it, the latter returning 0 first when
`D_8020AD40 == 3`), `func_800C9434` ->
`gameCheckOtherFighterCharacter13ClearingEffectUnk6C`
(matched: picks the other fighter of the `D_801224C0` pair --
the base, or base+1 when the fighter at +0x70 is the base --
clears the word at +0x6C, and returns whether that other
fighter's `unk4` character id, the same field tranche 24's
`gameCopyCharacterIdBytesToEffectObject` indexes by, is 13),
`func_800C9654` -> `gameEndEffectObjectOnFlag4000OrFighterUnk2C1`
(matched: when flag bit 0x4000 is set or the fighter at
+0x70's `unk2C1` byte is nonzero, marks the tracked record
at +0x74 free (+0x14 = 0xFFFF), sets flag 0x4000, writes the
zeroed type-2 match-event record unless in playback, and
returns 0; otherwise returns 1; matched wrappers
`func_800C97D8` and `func_800C98F8` tail-call it),
`func_800C9700` -> `gameEndEffectObjectOnFlag4000` (matched:
the flag-only form -- when flag bit 0x4000 is set, marks the
tracked record at +0x74 free (+0x14 = 0xFFFF) and returns 0,
with no flag set and no match-event record; otherwise
returns 1; matched `func_800C9C48` wraps it).

Left alone: `D_8020C050` (as wave200-208), the type-4
writer/handler pair `func_800B2BD0`/`func_800B3508` (as
wave202-208: what the fighter's `unk2C3` countdown means is
not yet proven), the snapshot tail triple
`D_8020C2B4`/`D_8020C2AC`/`D_8020C2B0` (exact meaning
unproven), the interp delta fields `D_80208FC8`..`D_80208FEC`
(they are the +8..+0x2C fields of
`gameMatchPlaybackSnapshotInterp`, not separate globals), and
the neighbouring effect callbacks `func_800C9490` (its
countdown/sequence fields at tracked-record +0x1A/+0x24/+0x2A
are not yet proven) and `func_800C91E4` / `func_800C947C`
(what fighter flag bit 0x800 at +0x104 and flag bit 2 mean is
not yet proven).

Verification (wave209): gen_src regenerated (stale churn in
`src/f79D14.c`/`src/f79E60.c`/`src/f7A530.c`/`src/f7E640.c`
reverted, and NON_MATCHING-piece churn in `src/f1050.c`/
`src/f11CA0.c`/`src/f436B0.c`/`src/f64440.c` -- local externs
renamed onto canonical globals already declared in
`globals.h` -- reverted), `make split` clean, and
`make verify` byte-identical ROM
(SHA-1 5472fe1dcaaacaecba8d1bed8eab4a2146e58665). Combined
unchanged 1463/1884 C-matched (77.7%), 427264/864948 bytes
(49.4%) + 39 asm-documented + 248 NON_MATCHING.
