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
