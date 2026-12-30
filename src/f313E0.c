#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void gameSpawnExtraExtentEffectObject_func_800C683C(Struct_801224C0*);
void gameResetEffectState_func_800C683C(void);
void gameLoadEffectChunk_func_800C683C();
void gameLoadEffectRegistryResources_func_800C683C();
s32 func_8011E048_func_800C683C();
void* gameMalloc_func_800C683C(s32);
u16* gameAllocEffectObject_func_800C6E98(s32,s32,s32,Struct_801224C0*,char*,f32,s32,s32,s32,s32,s32,s32);
void gameUpdateEffectObject_func_800C7D1C(char*);
void gameUpdateEffectCameraYaw_func_800C7D1C(void);
s32 gameTickEffectSpawner_func_800C7D1C();
s32 gameUpdateEffectRecordStream_func_800C7D1C();
void gameUpdateEffectObjectTransform_func_800C7F5C(char*);
void gameUpdateEffectObjectTransform_func_800C7FBC(char*);
void gameFreeEffectObject_func_800C7FBC(char*);
f32 cosf_func_800C8270(f32);
f32 sinf_func_800C8270(f32);
s32 func_8011DE64_func_800C8270(s32);
void gameAddYRotatedVectorOffset_func_800C86D0(char*,char*,f32);
void gameComputeEffectPositionFromFighter_func_800C86D0(char*,s32,Struct_D_8012C3C4*,f32);
void guRotateF_func_800C86D0(f32 (*)[4],f32,f32,f32,f32);
void guMtxCatF_func_800C86D0(f32 (*)[4],f32 (*)[4],f32 (*)[4]);
void guRotateRPYF_func_800C86D0(f32 (*)[4],f32,f32,f32);
s32 func_8011CA88_func_800C86D0(s32,s16);
void func_8011D3B8_func_800C86D0(s32, f32*);
void func_8011D650_func_800C86D0(void*);
void func_8011D81C_func_800C86D0(void*);
void func_8011D904_func_800C86D0(void*);
void func_8011DC28_func_800C86D0(void*, void*);
void func_8011DCA0_func_800C86D0(void*, s32, s32, s32);
void func_8011DD88_func_800C86D0(void*, f32, f32, f32);
void func_8011DDC0_func_800C86D0(void*);
void func_8011DE2C_func_800C86D0(void*, s32);
void func_8011DDC0_func_800C8B40(void*);
s32 gameSpawnEffect_func_800C8CD8(s32, s32, u16, void*, s32, s32, void*, f32, s32, s32);
f32 cosf_func_800C8EB0(f32);
f32 sinf_func_800C8EB0(f32);
f32 gameAtan2f_func_800C8FB0(f32, f32);
void gameWriteMatchEventEffectSpawn_func_800C9010(u16,u16,u16,char*,s32,s32,s32,f32,s32,s32);
s32 gameSpawnEffect_func_800C9010(s32, s32, u16, void*, s32, s32, void*, f32, s32, s32);

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameClearEffectSystemPointers(void) {
    D_8020A7E0 = D_8020A7E4 = 0;
    D_8020A7D4 = D_8020A7D8 = 0;
    D_8020A7D0 = 0;
    D_8020A7DC = 0;
    D_8020A7EC = D_8020A7F0 = D_8020A7F4 = 0;
}

/* Converted wave181 w2 tranche 11: swap == operands D_8020A7D8 == D_8020A7D4.
   Shared headers only; local prototypes kept. */







void gameInitEffectsForFighter(void *a0) {
    s32 i;
    s32 pad;
    s32 a3;
    Struct_D_801224CC *p;
    Struct_D_8020A7DC *q;
    if (a0 != 0 && ((((s32*)((char*)(a0)+0x4))[0]) >= 0x15 || (((s32*)((char*)(a0)+0x4))[0]) == 0xF)) {
        return;
    }
    if ((*((void**)&D_8020A7D4)) == 0) {
        (*((void**)&D_8020A7D4)) = gameMalloc_func_800C683C(0xAA0);
        (*((Struct_D_801224CC**)&D_8020A7E0)) = gameMalloc_func_800C683C(0x268);
        (*((Struct_D_801224CC**)&D_8020A7E4)) = (Struct_D_801224CC *)((char *)(*((Struct_D_801224CC**)&D_8020A7E0)) + 0x134);
        (*((void**)&D_8020A7D0)) = gameMalloc_func_800C683C(0x270);
        D_8020A7DC = gameMalloc_func_800C683C(0xFF0);
        p = (Struct_D_801224CC *)(*((void**)&D_8020A7D4));
        for (i = 0; i < 0xAA; i++, p++) {
            (((u16*)((char*)(p)))[0]) = 0xFFFF;
            (((s32*)((char*)(p)+0x4))[0]) = 0;
            (((s32*)((char*)(p)+0x8))[0]) = 0;
            (p->unkC) = 0;
        }
        for (i = 0, q = D_8020A7DC; i < 0x22; i++, q++) {
            (q->unk14) = func_8011E048_func_800C683C();
            (((s16*)((char*)(q)))[0]) = 0;
        }
        (*((void**)&D_8020A7EC)) = gameMalloc_func_800C683C(0x10);
        (*((void**)&D_8020A7F0)) = gameMalloc_func_800C683C(0x10);
        (*((void**)&D_8020A7F4)) = gameMalloc_func_800C683C(0x10);
        *(s32 *)(*((void**)&D_8020A7EC)) = *(s32 *)(*((void**)&D_8020A7F0)) = *(s32 *)(*((void**)&D_8020A7F4)) = 0;
        ((s32 *)(*((void**)&D_8020A7EC)))[1] = ((s32 *)(*((void**)&D_8020A7F0)))[1] = ((s32 *)(*((void**)&D_8020A7F4)))[1] = 0;
        gameResetEffectState_func_800C683C();
        (*((void**)&D_8020A7D8)) = (*((void**)&D_8020A7D4));
    }
    if (a0 == 0) {
        gameLoadEffectChunk_func_800C683C(0x20, 0, 0, 1);
        gameLoadEffectRegistryResources_func_800C683C();
        return;
    }
    a3 = ((((s32*)((char*)(a0)+0x4))[0]) == 0x14 || (((s32*)((char*)(a0)+0x4))[0]) < 9) ? 0 : 1;
    if ((*((void**)&D_8020A7D8)) == (*((void**)&D_8020A7D4))) {
        gameLoadEffectChunk_func_800C683C(0, 0, 0, a3);
    }
    gameLoadEffectChunk_func_800C683C((((s32*)((char*)(a0)+0x4))[0]) + 1, (((u8*)((char*)(a0)+0x284))[0]), (((u8*)((char*)(a0)+0x2C2))[0]), a3);
    if (a3 != 0) {
        gameLoadEffectChunk_func_800C683C(0x1F, (((u8*)((char*)(a0)+0x284))[0]), 0, a3);
    }
    if (D_8012DCD8[(((s32*)((char*)(a0)+0x4))[0])] != 0 && (((u8*)((char*)(a0)+0x2C2))[0]) == 0) {
        gameLoadEffectChunk_func_800C683C(D_8012DCD8[(((s32*)((char*)(a0)+0x4))[0])], (((u8*)((char*)(a0)+0x284))[0]), 0, 2);
    }
    gameLoadEffectRegistryResources_func_800C683C();
    gameSpawnExtraExtentEffectObject_func_800C683C(a0);
}

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameLoadEffectChunk(s32 idx, s32 flag, s32 clearBit,
 * s32 kind) -- prototypes.h has it unspecified
 * (void gameLoadEffectChunk();), definition flagged.
 * D_8012DBD0 is absent from include/globals.h, local extern
 * below. D_8020A7D4 is a header struct pointer holding the
 * list start and D_8020A7D8 a header s32 holding the list
 * end; both are cast to char* at the use sites, and the
 * end store casts back to s32. No global is redeclared.
 *
 * Loads chunk idx from the D_8012DBD0 start/end pair table:
 * buf = gameMalloc(end - start), gameRomDmaRead(start,
 * buf, end - start). The buffer header is two u16s: data
 * offset in u16s and a first entry code; 6-byte entries
 * (code, a, b as u16s) follow, terminated by code 0xFFFF.
 * Each entry's key is code & 0x7FFF, looked up by first
 * u16 in the 0x10-byte record list [D_8020A7D4,
 * D_8020A7D8). Entries with code & 0x6000 set are skipped
 * unless key has the mask bit (0x4000 if flag else 0x2000)
 * -- the mask test is on the key, as in the asm. A code
 * with 0x8000 appends a record at the list end copying
 * +4/+8 from the found record (the asm reads them even
 * when not found, i.e. from the end slot itself), storing
 * a at +0, b | 0x8000 at +2, 0 at +0xC, and advancing the
 * end. Otherwise the found record's +8 is set to the data
 * pointer; if not found, a new record is created at the
 * end: key at +0, data + a*2 at +4, data at +8, 0 at
 * +0xC, flags b | 0x8000 at +2 (0x1000 cleared when
 * clearBit is 0; 0x8000 then cleared unless flags & 0x300
 * equals kind << 8 or key is 9), and the end advances.
 */

extern s32 D_8012DBD0[][2];

#ifdef NON_MATCHING
void gameLoadEffectChunk(s32 idx, s32 flag, s32 clearBit, s32 kind) {
    s32 mask = flag != 0 ? 0x4000 : 0x2000;
    s32 start = D_8012DBD0[idx][0];
    s32 size = D_8012DBD0[idx][1] - start;
    char *buf = gameMalloc(size);
    char *data;
    u16 *entry;

    gameRomDmaRead(start, (s32)buf, size);
    data = buf + ((u16 *)buf)[0] * 2;
    entry = (u16 *)buf + 1;
    while (entry[0] != 0xFFFF) {
        u16 code = entry[0];
        s32 key = code & 0x7FFF;
        char *cur = (char *)D_8020A7D4;
        char *end = (char *)D_8020A7D8;

        while (cur != end && *(u16 *)cur != key) {
            cur += 0x10;
        }
        if ((code & 0x6000) == 0 || (key & mask) != 0) {
            if (code & 0x8000) {
                *(s32 *)(end + 8) = *(s32 *)(cur + 8);
                *(u16 *)end = entry[1];
                *(s32 *)(end + 4) = *(s32 *)(cur + 4);
                *(s32 *)(end + 0xC) = 0;
                *(u16 *)(end + 2) = entry[2] | 0x8000;
                D_8020A7D8 = (s32)(end + 0x10);
            } else {
                *(char **)(cur + 8) = data;
                if (cur == end) {
                    u16 flags;
                    *(u16 *)cur = key;
                    *(char **)(cur + 4) = data + entry[1] * 2;
                    *(s32 *)(cur + 0xC) = 0;
                    flags = entry[2] | 0x8000;
                    if (clearBit == 0) {
                        flags &= 0xEFFF;
                    }
                    *(u16 *)(cur + 2) = flags;
                    if ((flags & 0x300) != (kind << 8) && key != 9) {
                        *(u16 *)(cur + 2) = flags & 0x7FFF;
                    }
                    D_8020A7D8 = (s32)(end + 0x10);
                }
            }
        }
        entry += 3;
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameLoadEffectChunk.s")
#endif

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * void gameLoadEffectRegistryResources(void) -- prototypes.h has it
 * unspecified (void gameLoadEffectRegistryResources();), definition flagged.
 * func_8011FBA8/func_8011FC78/func_8011F82C are absent from
 * prototypes.h, local unspecified externs below.
 * D_8020A7D4/D_8020A7D8 header list start/end cast to
 * char* as in gameLoadEffectChunk; no global is redeclared.
 *
 * Walks the 0x10-byte record list [D_8020A7D4,
 * D_8020A7D8) with a zeroed stack table of 3 x 103 s32
 * slots. Records with *(s32 *)(rec+4) == 0 are skipped.
 * From flags = *(u16 *)(rec+2): row = (flags & 0x3FF) >>
 * 8, col = flags & 0xFF. If flags & 0x8000: slot =
 * &table[row][col]; if *slot is zero and flags has the
 * mask bit (0x800 if D_8012A084 else 0x400), creates the
 * value with func_8011FBA8 (flags & 0x1000) or
 * func_8011FC78, both called (code+2, col, code+2, col)
 * where code = *(u16 *)rec, and caches it in *slot; if
 * *slot was already set and code & 0x6000, replaces it
 * with func_8011F82C(*slot). Then stores the value at
 * rec+0xC, rewrites flags as (flags & 0x13FF) |
 * (code & 0x6000), and code as code & 0x1FFF. If flags &
 * 0x8000 is clear and *(s32 *)(rec+0xC) is nonzero, that
 * value is cached into table[row][col] instead.
 */

extern s32 func_8011FBA8();
extern s32 func_8011FC78();
extern s32 func_8011F82C();

#ifdef NON_MATCHING
void gameLoadEffectRegistryResources(void) {
    s32 table[3][103];
    s32 mask = D_8012A084 != 0 ? 0x800 : 0x400;
    char *rec;
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 103; j++) {
            table[i][j] = 0;
        }
    }
    for (rec = (char *)D_8020A7D4; rec != (char *)D_8020A7D8;
         rec += 0x10) {
        u16 flags;
        s32 row;
        s32 col;

        if (*(s32 *)(rec + 4) == 0) {
            continue;
        }
        flags = *(u16 *)(rec + 2);
        row = (flags & 0x3FF) >> 8;
        col = flags & 0xFF;
        if (flags & 0x8000) {
            s32 *slot = &table[row][col];
            s32 value = *slot;

            if (value == 0) {
                if (flags & mask) {
                    s32 code = *(u16 *)rec;
                    if (flags & 0x1000) {
                        value = func_8011FBA8(code + 2, col, code + 2, col);
                    } else {
                        value = func_8011FC78(code + 2, col, code + 2, col);
                    }
                    *slot = value;
                    flags = *(u16 *)(rec + 2);
                }
            } else if (*(u16 *)rec & 0x6000) {
                value = func_8011F82C(value);
                flags = *(u16 *)(rec + 2);
            }
            *(s32 *)(rec + 0xC) = value;
            *(u16 *)(rec + 2) = (flags & 0x13FF) | (*(u16 *)rec & 0x6000);
            *(u16 *)rec &= 0x1FFF;
        } else if (*(s32 *)(rec + 0xC) != 0) {
            table[row][col] = *(s32 *)(rec + 0xC);
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameLoadEffectRegistryResources.s")
#endif

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void gameSpawnExtraExtentEffectObject(Struct_801224C0 *arg0) {
    s32 pad[2];
    char *t;
    Struct_D_8020A7D4 *p;
    u16 key;
    u16 *old;
    u16 *ret;
    if ((arg0->unk4) >= 9 && (arg0->unk4) < 0x14) {
        t = arg0 == D_801224C0 ? (*((char**)&D_8020A7EC)) : arg0 == &D_801224C0[1] ? (*((char**)&D_8020A7F0)) : (*((char**)&D_8020A7F4));
        (*((s32*)((char*)(t)+0x4))) += 2;
        if ((arg0->unk2C2) == 0 && (arg0->unk4) != 0x13) {
            key = D_8012DCD8[(arg0->unk4)] + 0x400;
            p = D_8020A7D4;
            while ((p->unk0) != key) {
                p++;
            }
            old = (*((u16**)((char*)(t))));
            (*((s32*)((char*)(t)+0x4))) = (p->unk4);
            (*((s32*)((char*)(t)+0x8))) = 0;
            (*((s32*)((char*)(t)+0xC))) = -1;
            if (old != 0) {
                *old = 0;
            }
            ret = gameAllocEffectObject_func_800C6E98(0xC080, 0, 0, arg0, t, 0.0f, 7, 0, 0, 0, 0, (p->unkC));
            (*((u16**)((char*)(t)))) = ret;
            *ret &= ~2;
        }
    }
}

/* NON_MATCHING candidate (wave195 w4) -- NOT matched. Piece: src/f313E0.c.
 * No prototype in prototypes.h; D_8012E31C/D_8012DFE0 absent
 * from globals.h, local externs. Second argument is an s16.
 * If it is >= 0xC00, forwards all arguments to func_800CA220.
 * Otherwise builds a vec4 from record s16s +2/+0/+6 divided by
 * 10 (w = 0). With bit 0x800 set, scans up to 8 0x2C-byte
 * entries from D_8020A7E0 (arg0 == D_801224C0) or D_8020A7E4
 * for one whose u16 +0x14 is 0xFFFF, accumulating
 * D_8012E468[record s16 +8] + 0x800 per entry whose s16 +0x18
 * differs; returns if none is free or the total reaches
 * 0x2000. Fills the entry (floats from record +4/+0xA over 10,
 * arg0 float +0x28 shifted by 180 toward [0,360), record
 * pointer, fields copied from arg0 +0x124.. and the record),
 * calls gameSpawnEffect and stores its result at entry +0,
 * resetting u16 +0x14 to 0xFFFF when it returns zero. Without
 * bit 0x800, optionally resolves func_8011CA88 and calls
 * gameSpawnEffect with D_8012E31C/D_8012DFE0 table values unless
 * the former is 0x270F.
 */

#ifdef NON_MATCHING
extern u16 D_8012E31C[];
extern s32 D_8012DFE0[];

void func_800C6FCC(char *arg0, s16 arg1, char *rec) {
    f32 vec[4];
    s32 kind;
    s32 total;

    if (arg1 >= 0xC00) {
        func_800CA220(arg0, arg1, (void *)rec);
        return;
    }
    kind = *(s16 *)(rec + 8);
    total = D_8012E468[kind];
    vec[0] = *(s16 *)(rec + 2) / 10.0f;
    vec[1] = *(s16 *)(rec + 0) / 10.0f;
    vec[2] = *(s16 *)(rec + 6) / 10.0f;
    vec[3] = 0.0f;
    if (arg1 & 0x800) {
        char *entry;
        s32 i;
        s32 result;

        entry = arg0 == (char *)D_801224C0 ? (char *)D_8020A7E0
                                           : (char *)D_8020A7E4;
        for (i = 0; i < 8; i++) {
            if (*(u16 *)(entry + 0x14) == 0xFFFF) {
                break;
            }
            if (i == 7) {
                entry += 0x2C;
                break;
            }
            if (*(s16 *)(entry + 0x18) != kind) {
                total += 0x800;
            }
            entry += 0x2C;
        }
        if (*(u16 *)(entry + 0x14) != 0xFFFF || total >= 0x2000) {
            return;
        }
        *(f32 *)(entry + 8) = *(s16 *)(rec + 4) / 10.0f;
        *(f32 *)(entry + 0xC) = *(s16 *)(rec + 0xA) / 10.0f;
        if (*(f32 *)(arg0 + 0x28) < 180.0f) {
            *(f32 *)(entry + 0x10) = *(f32 *)(arg0 + 0x28) + 180.0f;
        } else {
            *(f32 *)(entry + 0x10) = *(f32 *)(arg0 + 0x28) - 180.0f;
        }
        *(char **)(entry + 4) = rec;
        *(u16 *)(entry + 0x14) = 0;
        *(u16 *)(entry + 0x16) = total;
        *(u16 *)(entry + 0x18) = kind;
        *(u16 *)(entry + 0x1A) = 0;
        *(u16 *)(entry + 0x1C) = *(u16 *)(arg0 + 0x124);
        *(u16 *)(entry + 0x1E) = *(u16 *)(arg0 + 0x126);
        *(u16 *)(entry + 0x20) = *(u16 *)(arg0 + 0x128);
        *(u16 *)(entry + 0x22) = *(u16 *)(arg0 + 0x12A);
        *(s16 *)(entry + 0x24) = *(s16 *)(arg0 + 0x12C);
        *(s16 *)(entry + 0x26) = *(s16 *)(arg0 + 0x12E);
        *(s16 *)(entry + 0x28) = *(s16 *)(rec + 0xC);
        *(s16 *)(entry + 0x2A) = 0;
        result = gameSpawnEffect(0x2800, total & 0xFFFF,
                                *(u16 *)(rec + 0xE), vec,
                                D_8012E274[kind], (s32)arg0, rec,
                                *(f32 *)(arg0 + 0x28), 0, D_8013FB3C);
        *(s32 *)entry = result;
        if (result == 0) {
            *(u16 *)(entry + 0x14) = 0xFFFF;
        }
    } else {
        s32 resolved;
        s32 code;

        resolved = D_8013FB3C;
        if (*(s16 *)(rec + 0xC) != 0) {
            resolved = func_8011CA88(*(s32 *)(arg0 + 0xC),
                                     *(s16 *)(rec + 0xC));
        }
        code = D_8012E31C[kind];
        if (code == 0x270F) {
            return;
        }
        gameSpawnEffect(0, code, *(u16 *)(rec + 0xE), vec,
                      D_8012DFE0[kind], (s32)arg0, rec,
                      *(f32 *)(arg0 + 0x28), *(s16 *)(rec + 0xC),
                      resolved);
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C6FCC.s")
#endif

/* NON_MATCHING candidate (wave200 w4) -- NOT matched. Piece: src/f313E0.c.
 * gameSpawnEffect, 1096B. Effect spawner setup (see
 * include/effect_chunks.h). Returns 0 when arg1 & 0xFFFF
 * is 0, when no slot in the 26-entry 0x18-stride table at
 * D_8020A7D0 has s32 +8 == 0, or when no registry entry
 * matches: search starts at D_8020A7D4 + (arg1 < 0x2A ?
 * arg1 * 0x10 : 0x2A0), ends at D_8020A7D8, stride 0x10,
 * u16 +0 == arg1 and either u16 +2 has no 0x6000 bits or
 * it has bit 0x4000 (byte arg5+0x284 nonzero) / 0x2000
 * (zero); also 0 when the entry s32s at +4/+0xC are 0.
 * Slot: +8 = entry +8, +0x14 = entry +0xC, f32 +4 =
 * arg7, +0xC = entry +4 advanced past the 3-u16 spawner
 * command (cmd, frame_off, motion_off); frame/motion
 * stream pointers are entry+8 + 2*off. Output flags start
 * as the high u16 of arg0, plus 0x80 if !(cmd & 0x1000),
 * 0x20 if the high u16 of arg2 is nonzero, 0x440 if
 * D_801224A4 has bit 0x40000000, 8 if entry u16 +2 has
 * 0x1000, 0x10 if cmd & 0x8000. By mode cmd & 0xE000
 * (arg8/arg9 and arg3 are locals, buf is a stack buffer,
 * extra = 0):
 *   0: arg8 == -1 sets arg8 = 0, arg9 = D_8013FB3C.
 *      Else arg8 = 0 and, if arg9 != 0: arg9 ==
 *      D_8013FB3C runs gameComputeEffectPositionFromFighter(arg5, arg3, arg7)
 *      [arg7 in the a3 slot], else func_8011D3B8(arg9,
 *      buf) and, if arg3 != 0, gameAddYRotatedVectorOffset(arg3, buf,
 *      arg7), then arg9 = 0; both set arg3 = buf and the
 *      s32 at arg3+0xC is kept in a local the asm stores
 *      but never reads. arg9 == 0 leaves arg3 alone.
 *   0x2000, and 0x6000 with flags |= 0x4000 first: arg9
 *      == D_8013FB3C runs gameComputeEffectPositionFromFighter(arg5, arg3, buf,
 *      slot f32 +4) and arg3 = buf; else arg7 = 0.0f and
 *      arg9 = 0 if arg8 != 0.
 *   0x8000, and 0xC000 with flags |= 0x4000 first: flags
 *      |= 0x10; arg9 != D_8013FB3C moves arg9 to extra
 *      and zeroes arg9.
 *   Other modes: nothing.
 * Slot s16 +0 = cmd & 0xFFF. Spawns with
 * gameAllocEffectObject(flags, arg3, arg4, arg5, arg6, arg7,
 * arg8, extra, arg9, frame, motion, slot +0x14), stores
 * the result at slot +0x10; 0 clears slot +8 and returns
 * 0, else result +0x1C = slot, gameUpdateEffectCameraYaw,
 * gameUpdateEffectObject(result), returns result.
 */

#ifdef NON_MATCHING
s32 gameSpawnEffect(s32 arg0, s32 arg1, u16 arg2, void *arg3, s32 arg4,
                  s32 arg5, void *arg6, f32 arg7, s32 arg8, s32 arg9) {
    char *slot = 0;
    char *entry;
    char *end = (char *)D_8020A7D8;
    char buf[0x2C];
    u16 cmd;
    u16 flags;
    s32 extra = 0;
    s32 unused = 0;
    char *frame;
    char *motion;
    s32 i;
    void *result;

    arg1 &= 0xFFFF;
    if (arg1 == 0) {
        return 0;
    }
    for (i = 0; i < 0x1A; i++) {
        char *candidate = (char *)D_8020A7D0 + i * 0x18;

        if (*(s32 *)(candidate + 8) == 0) {
            slot = candidate;
            break;
        }
    }
    if (slot == 0) {
        return 0;
    }
    entry = (char *)D_8020A7D4 + (arg1 < 0x2A ? arg1 * 0x10 : 0x2A0);
    for (; entry != end; entry += 0x10) {
        if (*(u16 *)entry == arg1) {
            u16 entryFlags = *(u16 *)(entry + 2);

            if ((entryFlags & 0x6000) == 0 ||
                (entryFlags &
                 (*(u8 *)((char *)arg5 + 0x284) != 0 ? 0x4000 : 0x2000)) !=
                    0) {
                break;
            }
        }
    }
    if (entry == end || *(s32 *)(entry + 4) == 0 ||
        *(s32 *)(entry + 0xC) == 0) {
        return 0;
    }
    *(s32 *)(slot + 8) = *(s32 *)(entry + 8);
    *(s32 *)(slot + 0x14) = *(s32 *)(entry + 0xC);
    *(f32 *)(slot + 4) = arg7;
    {
        u16 *spawner = *(u16 **)(entry + 4);

        cmd = spawner[0];
        frame = *(char **)(entry + 8) + spawner[1] * 2;
        motion = *(char **)(entry + 8) + spawner[2] * 2;
        *(u16 **)(slot + 0xC) = spawner + 3;
    }
    flags = (u16)(arg0 >> 16);
    if ((cmd & 0x1000) == 0) {
        flags |= 0x80;
    }
    if ((u16)(arg2 >> 16) != 0) {
        flags |= 0x20;
    }
    if ((D_801224A4 & 0x40000000) != 0) {
        flags |= 0x440;
    }
    if ((*(u16 *)(entry + 2) & 0x1000) != 0) {
        flags |= 8;
    }
    if ((cmd & 0x8000) != 0) {
        flags |= 0x10;
    }
    switch (cmd & 0xE000) {
    case 0:
        if (arg8 == -1) {
            arg8 = 0;
            arg9 = D_8013FB3C;
        } else {
            arg8 = 0;
            if (arg9 != 0) {
                if (arg9 == D_8013FB3C) {
                    gameComputeEffectPositionFromFighter((char *)arg5, (s32)arg3,
                                  (Struct_D_8012C3C4 *)*(s32 *)&arg7, arg7);
                    unused = *(s32 *)((char *)arg3 + 0xC);
                } else {
                    func_8011D3B8(arg9, (f32 *)buf);
                    if (arg3 != 0) {
                        gameAddYRotatedVectorOffset((char *)arg3, buf, arg7);
                        unused = *(s32 *)((char *)arg3 + 0xC);
                    }
                    arg9 = 0;
                }
                arg3 = buf;
            }
        }
        break;
    case 0x6000:
        flags |= 0x4000;
        /* fallthrough */
    case 0x2000:
        if (arg9 == D_8013FB3C) {
            gameComputeEffectPositionFromFighter((char *)arg5, (s32)arg3,
                          (Struct_D_8012C3C4 *)buf, *(f32 *)(slot + 4));
            arg3 = buf;
        } else {
            arg7 = 0.0f;
            if (arg8 != 0) {
                arg9 = 0;
            }
        }
        break;
    case 0xC000:
        flags |= 0x4000;
        /* fallthrough */
    case 0x8000:
        flags |= 0x10;
        if (arg9 != D_8013FB3C) {
            extra = arg9;
            arg9 = 0;
        }
        break;
    }
    (void)unused;
    *(s16 *)slot = cmd & 0xFFF;
    result = gameAllocEffectObject(flags, (s32)arg3, arg4,
                           (Struct_801224C0 *)arg5, (char *)arg6, arg7,
                           arg8, extra, arg9, (s32)frame, (s32)motion,
                           *(s32 *)(slot + 0x14));
    *(void **)(slot + 0x10) = result;
    if (result == 0) {
        *(s32 *)(slot + 8) = 0;
        return 0;
    }
    *(char **)((char *)result + 0x1C) = slot;
    gameUpdateEffectCameraYaw();
    gameUpdateEffectObject((char *)result);
    return (s32)*(void **)(slot + 0x10);
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameSpawnEffect.s")
#endif

/* NON_MATCHING candidate (wave196 w4) -- NOT matched. Piece: src/f313E0.c.
 * Unspecified s32 prototype in prototypes.h; asm return
 * value is leftover state, clean C returns 0. Ticks a
 * stream at arg: obj = word arg+0x10; a null obj or zero
 * u16 obj+0 clears word arg+8 and returns, as does a
 * 0xFFFF stream code. Unless u16 obj+0 has bit 0x40, a
 * negative (D_801224A4 << 1) returns at once. s16 arg+0
 * decrements when nonzero and the tick only proceeds at
 * zero. Each iteration reads a u16 code from word arg+0xC
 * (advancing it), sets s16 arg+0 = code & 0x7FF, then two
 * u16 offsets scaled by 2 plus word arg+8. flags =
 * u16 obj+0 & 0x856C, with bit 0x80 set unless code has
 * bit 0x1000. By code & 0xE000: 0 resolves word obj+0x14
 * via func_8011DE64; on a D_8013FB3C match with word
 * obj+0x18 and s16 obj+4 both zero it uses obj+0x34 as the
 * data pointer (calling gameComputeEffectPositionFromFighter(word obj+0x70,
 * obj+0x34, buffer, float arg+4) and setting the resolved
 * value to D_8013FB3C when u16 obj+0 has bit 0x10, else
 * pointing at the stack buffer), otherwise
 * func_8011D3B8(word obj+0x14, buffer) fills the buffer
 * and its word +0xC takes word obj+0x40. 0x2000/0x6000
 * (the latter sets bit 0x4000 of u16 obj+0) take
 * s16 obj+4, resolving word obj+0x14 when it is zero, and
 * zero the float; 0x4000 takes word obj+0x14 and zeroes
 * the float; 0x8000/0xC000 (latter sets bit 0x4000) set
 * flag bit 0x10, take word obj+0x18, resolve word obj+0x14
 * and take s16 obj+4; 0xA000 sets flag bit 0x10 and takes
 * word obj+0x14; 0xE000 takes none. Calls
 * gameAllocEffectObject(flags, data, 0, word obj+0x70, word
 * obj+0x74, float, s16 obj+4 value, taken word, resolved
 * value, the two scaled offsets, word arg+0x14); a
 * nonzero result receives obj bytes +0x58..+0x5A at
 * +0x57..+0x59. Loops while s16 arg+0 is zero.
 */

#ifdef NON_MATCHING
s32 gameTickEffectSpawner(char *arg) {
    char *obj = *(char **)(arg + 0x10);
    char buffer[0x20];

    if (obj == NULL || *(u16 *)obj == 0) {
        *(s32 *)(arg + 8) = 0;
        return 0;
    }
    if ((*(u16 *)obj & 0x40) == 0 && (D_801224A4 << 1) < 0) {
        return 0;
    }
    if (*(s16 *)arg != 0) {
        *(s16 *)arg -= 1;
    }
    if (*(s16 *)arg != 0) {
        return 0;
    }
    for (;;) {
        u16 *stream = *(u16 **)(arg + 0xC);
        u16 code = *stream;
        s32 offset1;
        s32 offset2;
        s32 flags;
        char *data = NULL;
        s32 value = 0;
        s32 taken = 0;
        s32 resolved = 0;
        f32 amount = *(f32 *)(arg + 4);
        u16 *result;
        s32 i;

        if (code == 0xFFFF) {
            *(s32 *)(arg + 8) = 0;
            return 0;
        }
        *(u16 **)(arg + 0xC) = stream + 1;
        *(s16 *)arg = code & 0x7FF;
        offset1 = *(s32 *)(arg + 8) + stream[1] * 2;
        offset2 = *(s32 *)(arg + 8) + stream[2] * 2;
        *(u16 **)(arg + 0xC) = stream + 3;
        flags = *(u16 *)obj & 0x856C;
        if ((code & 0x1000) == 0) {
            flags = (flags | 0x80) & 0xFFFF;
        }
        switch (code & 0xE000) {
        case 0:
            if (func_8011DE64(*(s32 *)(obj + 0x14)) != D_8013FB3C) {
                func_8011D3B8(*(s32 *)(obj + 0x14), (f32 *)buffer);
                data = buffer;
                *(s32 *)(buffer + 0xC) = *(s32 *)(obj + 0x40);
            } else if (*(s32 *)(obj + 0x18) == 0 &&
                       *(s16 *)(obj + 4) == 0) {
                data = obj + 0x34;
                if (*(u16 *)obj & 0x10) {
                    gameComputeEffectPositionFromFighter(*(char **)(obj + 0x70),
                                  (s32)(obj + 0x34), (void *)buffer,
                                  amount);
                    resolved = D_8013FB3C;
                    data = buffer;
                    *(s32 *)(buffer + 0xC) = *(s32 *)(obj + 0x40);
                } else {
                    resolved = D_8013FB3C;
                }
            } else {
                func_8011D3B8(*(s32 *)(obj + 0x14), (f32 *)buffer);
                data = buffer;
                *(s32 *)(buffer + 0xC) = *(s32 *)(obj + 0x40);
            }
            break;
        case 0x6000:
            *(u16 *)obj |= 0x4000;
            /* fall through */
        case 0x2000:
            value = *(s16 *)(obj + 4);
            if (value == 0) {
                resolved = func_8011DE64(*(s32 *)(obj + 0x14));
            }
            amount = 0.0f;
            break;
        case 0x4000:
            resolved = *(s32 *)(obj + 0x14);
            amount = 0.0f;
            break;
        case 0xC000:
            *(u16 *)obj |= 0x4000;
            /* fall through */
        case 0x8000:
            flags = (flags | 0x10) & 0xFFFF;
            taken = *(s32 *)(obj + 0x18);
            resolved = func_8011DE64(*(s32 *)(obj + 0x14));
            value = *(s16 *)(obj + 4);
            break;
        case 0xA000:
            flags = (flags | 0x10) & 0xFFFF;
            taken = *(s32 *)(obj + 0x14);
            break;
        default:
            break;
        }
        result = gameAllocEffectObject(flags, (s32)data, 0,
                                *(void **)(obj + 0x70),
                                *(char **)(obj + 0x74), amount, value,
                                taken, resolved, offset1, offset2,
                                *(s32 *)(arg + 0x14));
        if (result != NULL) {
            for (i = 0; i < 3; i++) {
                ((u8 *)result)[0x57 + i] = ((u8 *)obj)[0x58 + i];
            }
        }
        if (*(s16 *)arg != 0) {
            return 0;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameTickEffectSpawner.s")
#endif

/* NON_MATCHING candidate (wave190 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * u16 *gameAllocEffectObject(s32, s32, s32, Struct_801224C0 *, char *,
 *                    f32, s32, s32, s32, s32, s32, s32)
 * (definition matches include/prototypes.h; the s32 second
 * argument is used as a pointer, as the prototype has it.
 * D_8020A7DC is a header struct pointer, cast to char*.)
 *
 * Allocates one of 0x22 records (stride 0x78) at D_8020A7DC:
 * the first whose u16 flags at +0 lack bit 0x8000; returns 0
 * if all are in use. Initialises the record: three f32 and a
 * word copied from arg1 to +0x34..+0x40 (zeros if arg1 is 0),
 * *(*(s32 **)(rec+0x14)) = 1 (that pointer field is
 * pre-existing, not set here), flags = (arg0|0x8002)&0xFFFF
 * incremented if bit 0x20 is set, arg2 at +0x6C, arg3 at
 * +0x70, arg4 at +0x74, arg5 (f32) at +0x20, arg6 (u16) at
 * +4, arg7 at +0x18, arg9 at +8, arg10 at +0xC, arg11 at
 * +0x10, zeros at +2/+6 (u16), +0x1C, +0x24..+0x30 (f32) and
 * ten u16 at +0x44..+0x57, 1.0f at +0x60/+0x64/+0x68, u16 1
 * at +0x50, bytes 0xFF at +0x58..+0x5B and 0 at
 * +0x5C..+0x5F. Calls func_8011DE2C(*(rec+0x14), arg8) and
 * returns the record.
 */

#ifdef NON_MATCHING
u16 *gameAllocEffectObject(s32 flags, s32 vec, s32 a2, Struct_801224C0 *a3,
                   char *a4, f32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   s32 a10, s32 a11) {
    char *rec = (char *)D_8020A7DC;
    s32 i;
    s32 flagword;

    for (i = 0; i < 0x22; i++) {
        if ((*(u16 *)rec & 0x8000) == 0) {
            break;
        }
        rec += 0x78;
    }
    if (i == 0x22) {
        return 0;
    }
    if (vec != 0) {
        *(f32 *)(rec + 0x34) = *(f32 *)vec;
        *(f32 *)(rec + 0x38) = *(f32 *)(vec + 4);
        *(f32 *)(rec + 0x3C) = *(f32 *)(vec + 8);
        *(s32 *)(rec + 0x40) = *(s32 *)(vec + 0xC);
    } else {
        *(f32 *)(rec + 0x34) = 0.0f;
        *(f32 *)(rec + 0x38) = 0.0f;
        *(f32 *)(rec + 0x3C) = 0.0f;
        *(s32 *)(rec + 0x40) = 0;
    }
    **(s32 **)(rec + 0x14) = 1;
    flagword = (flags | 0x8002) & 0xFFFF;
    if ((flagword & 0x20) != 0) {
        flagword++;
    }
    *(u16 *)rec = flagword;
    *(s32 *)(rec + 0x6C) = a2;
    *(s32 *)(rec + 0x18) = a7;
    *(u16 *)(rec + 2) = 0;
    *(u16 *)(rec + 6) = 0;
    *(s32 *)(rec + 0x70) = (s32)a3;
    *(u16 *)(rec + 4) = a6;
    *(s32 *)(rec + 0x74) = (s32)a4;
    *(s32 *)(rec + 0x10) = a11;
    *(s32 *)(rec + 8) = a9;
    *(s32 *)(rec + 0xC) = a10;
    *(s32 *)(rec + 0x1C) = 0;
    *(f32 *)(rec + 0x24) = 0.0f;
    *(f32 *)(rec + 0x28) = 0.0f;
    *(f32 *)(rec + 0x2C) = 0.0f;
    *(f32 *)(rec + 0x30) = 0.0f;
    *(f32 *)(rec + 0x60) = 1.0f;
    *(f32 *)(rec + 0x64) = 1.0f;
    *(f32 *)(rec + 0x68) = 1.0f;
    *(f32 *)(rec + 0x20) = a5;
    for (i = 0; i < 10; i++) {
        *(u16 *)(rec + 0x44 + 2 * i) = 0;
    }
    *(u16 *)(rec + 0x50) = 1;
    rec[0x58] = 0xFF;
    rec[0x59] = 0xFF;
    rec[0x5A] = 0xFF;
    rec[0x5B] = 0xFF;
    rec[0x5C] = 0;
    rec[0x5D] = 0;
    rec[0x5E] = 0;
    rec[0x5F] = 0;
    func_8011DE2C(*(void **)(rec + 0x14), a8);
    return (u16 *)rec;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameAllocEffectObject.s")
#endif

/* NON_MATCHING candidate (wave189 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gameUpdateEffectRecordStream(s32 index, char *a1, char *a2)
 * (unspecified prototype s32 gameUpdateEffectRecordStream() in
 * include/prototypes.h; asm return value is leftover state,
 * clean C returns 0. D_801224C0/D_8020A7F4 are struct
 * pointers in include/globals.h, cast to char* at the use
 * site; D_8020C038/D_8020A710/D_8020A714 are s32.
 * D_8012DE89/D_8012DCF0 are not in the header, local externs
 * below.)
 *
 * Record rec = (char *)D_801224C0 + index * 728. Returns if
 * a1 is null or the word at a1+0 is null. Computes a value:
 * if the word at rec+8 is 0x160, the low 12 bits of
 * D_8020A714 when (index == 0) matches (D_8020C038 != 0),
 * else of D_8020A710; else 0, or D_8012DE89[word at rec+4 *
 * 3 + index] + 0x112 when the word at D_8020A7F4+4 is
 * nonzero. Returns if value is nonzero and equals the word
 * at a1+8, or if the word at a1+0xC equals the word at rec+8.
 * If value differs from the word at a1+8, stores value there
 * and stores D_8012DCF0[value] (plus 0x100 when nonzero) at
 * a1+0xC; else stores the word at rec+8 at a1+0xC. Finally,
 * if the word at rec+8 is -1, stores s16 0xFF at a2+2; else
 * zeroes the s16 at a2+2, stores (char *)word at a1+4 +
 * 2 * u16 at (word at a1+4 + 2 * word at a1+0xC) at a2+8,
 * and clears bit 0x4000 of the u16 at a2+0.
 */

extern u8 D_8012DE89[];
extern u8 D_8012DCF0[];

#ifdef NON_MATCHING
s32 gameUpdateEffectRecordStream(s32 index, char *a1, char *a2) {
    char *rec = (char *)D_801224C0 + index * 728;
    s32 value;
    if (a1 == 0 || *(s32 *)a1 == 0) {
        return 0;
    }
    if (*(s32 *)(rec + 8) == 0x160) {
        value = ((index == 0) == (D_8020C038 != 0) ? D_8020A714
                                                   : D_8020A710) &
                0xFFF;
    } else if (*(s32 *)((char *)D_8020A7F4 + 4) != 0) {
        value = D_8012DE89[*(s32 *)(rec + 4) * 3 + index] + 0x112;
    } else {
        value = 0;
    }
    if (value != 0 && value == *(s32 *)(a1 + 8)) {
        return 0;
    }
    if (*(s32 *)(a1 + 0xC) == *(s32 *)(rec + 8)) {
        return 0;
    }
    if (value != *(s32 *)(a1 + 8)) {
        s32 byte;
        *(s32 *)(a1 + 8) = value;
        byte = D_8012DCF0[value];
        *(s32 *)(a1 + 0xC) = byte != 0 ? byte + 0x100 : byte;
    } else {
        *(s32 *)(a1 + 0xC) = *(s32 *)(rec + 8);
    }
    if (*(s32 *)(rec + 8) == -1) {
        *(s16 *)(a2 + 2) = 0xFF;
        return 0;
    }
    {
        char *table = *(char **)(a1 + 4);
        u16 head = *(u16 *)a2;
        u16 link = *(u16 *)(table + *(s32 *)(a1 + 0xC) * 2);
        *(s16 *)(a2 + 2) = 0;
        *(char **)(a2 + 8) = table + link * 2;
        *(u16 *)a2 = head & 0xBFFF;
    }
    return 0;
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameUpdateEffectRecordStream.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void gameUpdateEffects(void)
{
    Struct_D_80129F40 *p;
    Struct_D_8020A7DC *q;
    int i;

    if (D_8020A7D8 != 0) {
        gameUpdateEffectCameraYaw_func_800C7D1C();
        gameUpdateEffectRecordStream_func_800C7D1C(0, (*((s32*)&D_8020A7EC)));
        gameUpdateEffectRecordStream_func_800C7D1C(1, (*((s32*)&D_8020A7F0)));
        gameUpdateEffectRecordStream_func_800C7D1C(2, (*((s32*)&D_8020A7F4)));
        p = (*((Struct_D_80129F40**)&D_8020A7D0));
        for (i = 0; i < 0x1A; i++) {
            if ((*((s32*)((char*)(p)+0x8))) != 0) {
                gameTickEffectSpawner_func_800C7D1C(p);
            }
            p++;
        }
        q = D_8020A7DC;
        for (i = 0; i != 0x22; i++) {
            if ((q->unk0) & 0x8000) {
                gameUpdateEffectObject_func_800C7D1C(q);
            }
            q++;
        }
        if (!(D_801224A4 & 0x40000000)) {
            (*((u8*)((char*)(D_801224C0)+0x599))) = 0;
            (*((u8*)((char*)(D_801224C0)+0x2C1))) = (*((u8*)((char*)(D_801224C0)+0x599)));
        }
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/func_800C7E20.s")

/* Converted wave174 w1 under header proposal (see SUMMARY.md); requires the proposed structs.h change: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void gameUpdateAllEffectObjectTransforms(void) {
    Struct_D_8020A7DC *p;
    int i;
    p = D_8020A7DC;
    for (i = 0; i < 0x22; i++) {
        if (p->unk0 & 0x8000) {
            gameUpdateEffectObjectTransform_func_800C7F5C(p);
        }
        p++;
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */





void gameUpdateEffectObject(char *arg0) {
    if ((*((s32*)((char*)(arg0)+0x8))) != 0) {
        if (!((*((u16*)((char*)(arg0)))) & 0x40) && (D_801224A4 & 0x40000000)) {
            if (!((*((u16*)((char*)(arg0)))) & 0x10) && (*((s16*)((char*)(arg0)+0x4))) != 0) {
                gameUpdateEffectObjectTransform_func_800C7FBC(arg0);
            }
        } else {
            if ((*((s32 (**)(struct S *))((char*)(arg0)+0x6C))) != 0 && (*((s32 (**)(struct S *))((char*)(arg0)+0x6C)))(arg0) == 0) {
                gameFreeEffectObject_func_800C7FBC(arg0);
                return;
            }
            if (gameStepEffectObjectFrameStream(arg0) != 0 && gameStepEffectObjectMotionStream(arg0) != 0) {
                gameUpdateEffectObjectTransform_func_800C7FBC(arg0);
                return;
            }
            if ((*((u16*)((char*)(arg0)))) & 0x800) {
                (*((u16*)((char*)(arg0)))) ^= 0x6000;
            } else {
                gameFreeEffectObject_func_800C7FBC(arg0);
            }
        }
    }
}

/* NON_MATCHING candidate (wave191 w4) -- NOT matched. Piece: src/f313E0.c.
 * Best known diff: none recorded (not in docs/near-misses.md).
 *
 * Game code, no canonical name; semantics read from the asm.
 * s32 gameStepEffectObjectFrameStream(char *p) -- matches include/prototypes.h.
 * func_8011F80C/func_8011DB30 are absent from prototypes.h,
 * local unspecified externs below (flagged).
 *
 * Script-stream stepper. If the s16 wait at p+2 is neither 0
 * nor 0xFF it is decremented. If p[0x5F] (signed delta) is
 * nonzero, p[0x5B] += delta clamped to [0, 0xFF] and the
 * delta is cleared. If wait is then nonzero, returns 1.
 * Otherwise interprets u16 codes from the stream pointer at
 * p+8 until wait becomes nonzero (return 1) or code 0xFFFF
 * (return 0): code without 0x8000 sets wait = code & 0xFF,
 * advances the stream, and calls func_8011F80C(*(p+0x10),
 * (code>>8) < *(s32 *)*(p+0x10) ? (code>>8) & 0xFFFF : 0),
 * passing its result to func_8011DB30(*(p+0x14), result).
 * Code with 0x8000: 0x1000 class rewinds the stream by
 * (code & 0xFF) * 2 bytes; 0x2000 class stores code to
 * p[0x5B], then two stream words to p[0x59]/p[0x58] (high/
 * low byte) and p[0x5A], clearing p[0x5F]; 0x3000 class
 * stores code to p[0x5F]; other classes do nothing.
 */

extern s32 func_8011F80C();
extern s32 func_8011DB30();

#ifdef NON_MATCHING
s32 gameStepEffectObjectFrameStream(char *p) {
    s16 wait = *(s16 *)(p + 2);

    if (wait != 0 && wait != 0xFF) {
        *(s16 *)(p + 2) = wait - 1;
    }
    if (p[0x5F] != 0) {
        s32 val = (s16)(p[0x5B] + (s8)p[0x5F]);
        if (val < 0) {
            p[0x5B] = 0;
        } else if (val < 0xFF) {
            p[0x5B] = val;
        } else {
            p[0x5B] = 0xFF;
        }
        p[0x5F] = 0;
    }
    if (*(s16 *)(p + 2) != 0) {
        return 1;
    }
    for (;;) {
        u16 *stream = *(u16 **)(p + 8);
        u16 code = *stream;

        if (code == 0xFFFF) {
            return 0;
        }
        if (!(code & 0x8000)) {
            s32 idx;
            s32 result;
            *(u16 **)(p + 8) = stream + 1;
            *(s16 *)(p + 2) = code & 0xFF;
            idx = code >> 8;
            result = func_8011F80C(*(s32 *)(p + 0x10),
                                   idx < *(s32 *)*(char **)(p + 0x10)
                                       ? idx & 0xFFFF : 0);
            func_8011DB30(*(s32 *)(p + 0x14), result);
        } else {
            *(u16 **)(p + 8) = stream + 1;
            switch (code & 0x7000) {
            case 0x1000:
                *(char **)(p + 8) -= (code & 0xFF) * 2;
                break;
            case 0x2000: {
                u16 *next = *(u16 **)(p + 8);
                u16 word = *next;
                p[0x5B] = code;
                *(u16 **)(p + 8) = next + 1;
                p[0x59] = word >> 8;
                p[0x58] = word;
                word = next[1];
                *(u16 **)(p + 8) = next + 2;
                p[0x5F] = 0;
                p[0x5A] = word;
                break;
            }
            case 0x3000:
                p[0x5F] = code;
                break;
            default:
                break;
            }
        }
        if (*(s16 *)(p + 2) != 0) {
            return 1;
        }
    }
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f313E0/gameStepEffectObjectFrameStream.s")
#endif

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 

s32 gameStepEffectObjectMotionStream(char *arg0) {
    u16 cmd;
    f32 sp30;
    f32 sp2C;
    f32 angle;
    s32 hundred;
    s32 ret;
    f32 sp1C;
    if ((*((u16**)((char*)(arg0)+0xC))) == 0) return 1;
    if ((*((s16*)((char*)(arg0)+0x6))) != 0) (*((s16*)((char*)(arg0)+0x6))) -= 1;
    if ((*((s16*)((char*)(arg0)+0x6))) == 0) {
        hundred = 0x64;
        do {
            cmd = *(*((u16**)((char*)(arg0)+0xC)));
            if (cmd == 0xFFFF) {
                (*((u16**)((char*)(arg0)+0xC))) = 0;
                return 1;
            }
            if (cmd == 0) {
                (*((u16**)((char*)(arg0)+0xC))) = 0;
                return 0;
            }
            (*((u16**)((char*)(arg0)+0xC))) += 1;
            if (cmd & 0x8000) {
                (*((u16**)((char*)(arg0)+0xC))) -= cmd & 0xFFF;
            } else {
                (*((s16*)((char*)(arg0)+0x6))) = cmd & 0xFFF;
                if (cmd & 0x1000) {
                    (*((s16*)((char*)(arg0)+0x44))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x46))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x48))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                }
                if (cmd & 0x2000) {
                    (*((s16*)((char*)(arg0)+0x4A))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x4C))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x4E))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x50))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    if ((*((s16*)((char*)(arg0)+0x6))) == 0) {
                        if ((*((s16*)((char*)(arg0)+0x50))) == hundred) (*((f32*)((char*)(arg0)+0x24))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        if ((*((s16*)((char*)(arg0)+0x4E))) == hundred) (*((f32*)((char*)(arg0)+0x20))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        if ((*((s16*)((char*)(arg0)+0x4C))) == hundred) (*((f32*)((char*)(arg0)+0x28))) = (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
                        (*((s16*)((char*)(arg0)+0x4A))) = 0;
                    }
                }
                if (cmd & 0x4000) {
                    (*((s16*)((char*)(arg0)+0x52))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x54))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                    (*((s16*)((char*)(arg0)+0x56))) = *(*((u16**)((char*)(arg0)+0xC)))++;
                }
            }
        } while ((*((s16*)((char*)(arg0)+0x6))) == 0);
    }
    sp30 = (*((s16*)((char*)(arg0)+0x44))) / 10.0f;
    sp2C = (*((s16*)((char*)(arg0)+0x48))) / 10.0f;
    ret = func_8011DE64_func_800C8270((*((s32*)((char*)(arg0)+0x14))));
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && (ret == D_8013FB3C || ((*((s16*)((char*)(arg0)+0x4))) == 0 && ret == 0))) {
        if ((*((f32*)((char*)(arg0)+0x20))) < 180.0f) {
            angle = (*((f32*)((char*)(arg0)+0x20))) + 180.0f;
        } else {
            angle = (*((f32*)((char*)(arg0)+0x20))) - 180.0f;
        }
        angle = angle * D_80135BA0 / D_80135BA8;
        sp1C = sinf_func_800C8270(angle);
        (*((f32*)((char*)(arg0)+0x34))) += sp2C * sp1C - sp30 * cosf_func_800C8270(angle);
        sp1C = sinf_func_800C8270(angle);
        (*((f32*)((char*)(arg0)+0x3C))) += sp2C * cosf_func_800C8270(angle) + sp30 * sp1C;
    } else {
        (*((f32*)((char*)(arg0)+0x34))) += sp30;
        (*((f32*)((char*)(arg0)+0x3C))) += sp2C;
    }
    (*((f32*)((char*)(arg0)+0x38))) += (*((s16*)((char*)(arg0)+0x46))) / 10.0f;
    (*((f32*)((char*)(arg0)+0x60))) += (*((s16*)((char*)(arg0)+0x52))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x64))) += (*((s16*)((char*)(arg0)+0x54))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x68))) += (*((s16*)((char*)(arg0)+0x56))) / 100.0f;
    (*((f32*)((char*)(arg0)+0x28))) += (*((s16*)((char*)(arg0)+0x4A))) / 100.0f;
    if ((*((f32*)((char*)(arg0)+0x28))) < 0.0f) (*((f32*)((char*)(arg0)+0x28))) += 360.0f;
    if ((*((f32*)((char*)(arg0)+0x28))) >= 360.0f) (*((f32*)((char*)(arg0)+0x28))) -= 360.0f;
    return 1;
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

















void gameUpdateEffectObjectTransform(char *arg0) {
    Struct_D_801224CC *spCC;
    f32 var_fv0;
    s32 spC4;
    s32 dummy[2];
    Struct_D_8012C3C4 spB;
    Struct_D_8016B468 sp70;
    Struct_D_8016B468 sp30;
    Struct_D_801224CC *temp_s1;
    spCC = (*((void**)((char*)(arg0)+0x70)));
    temp_s1 = (*((void**)((char*)(arg0)+0x14)));
    if ((*((s16*)((char*)(arg0)+0x4))) != 0) {
        spC4 = func_8011CA88_func_800C86D0((spCC->unkC), (*((s16*)((char*)(arg0)+0x4))));
    } else {
        spC4 = (*((s32*)((char*)(arg0)+0x18)));
    }
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && ((*((s16*)((char*)(arg0)+0x4))) != 0)) {
        func_8011DE2C_func_800C86D0(temp_s1, spC4);
    }
    if (((*((u16*)((char*)(arg0)))) & 0x400) && (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4))))) {
        (*((f32*)((char*)(arg0)+0x2C))) += D_8020C2AC;
        (*((f32*)((char*)(arg0)+0x30))) += D_8020C2B0;
    }
    func_8011DCA0_func_800C86D0(temp_s1, (*((s32*)((char*)(arg0)+0x60))), (*((s32*)((char*)(arg0)+0x64))), (*((s32*)((char*)(arg0)+0x68))));
    if ((*((u16*)((char*)(arg0)))) & 0x10) {
        if (spC4 != 0) {
            func_8011D3B8_func_800C86D0(spC4, &(((f32*)((char*)(&(spB))))[0]));
            var_fv0 = (*((f32*)((char*)(arg0)+0x20)));
            if ((*((s32*)((char*)(temp_s1)+0x4))) == 0) {
                var_fv0 += D_8013FCCC;
                if (var_fv0 >= 360.0f) {
                    var_fv0 -= 360.0f;
                }
            }
            gameAddYRotatedVectorOffset_func_800C86D0(&(((f32*)((char*)(arg0)+0x34))[0]), &(((f32*)((char*)(&(spB))))[0]), var_fv0);
        } else {
            gameComputeEffectPositionFromFighter_func_800C86D0(spCC, &(((f32*)((char*)(arg0)+0x34))[0]), &(((f32*)((char*)(&(spB))))[0]), (*((f32*)((char*)(arg0)+0x20))));
        }
        if (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4)))) {
            func_8011DD88_func_800C86D0(temp_s1, (*((f32*)((char*)(&(spB))))) - (*((f32*)((char*)(arg0)+0x2C))), (*((f32*)((char*)(&(spB))+0x4))), (*((f32*)((char*)(&(spB))+0x8))) - (*((f32*)((char*)(arg0)+0x30))));
        } else {
            func_8011DD88_func_800C86D0(temp_s1, (*((f32*)((char*)(&(spB))))), (*((f32*)((char*)(&(spB))+0x4))), (*((f32*)((char*)(&(spB))+0x8))));
        }
    } else if (D_8013FB3C == (*((s32*)((char*)(temp_s1)+0x4)))) {
        func_8011DD88_func_800C86D0(temp_s1, (*((f32*)((char*)(arg0)+0x34))) - (*((f32*)((char*)(arg0)+0x2C))), (*((f32*)((char*)(arg0)+0x38))), (*((f32*)((char*)(arg0)+0x3C))) - (*((f32*)((char*)(arg0)+0x30))));
    } else {
        func_8011DD88_func_800C86D0(temp_s1, (*((f32*)((char*)(arg0)+0x34))), (*((f32*)((char*)(arg0)+0x38))), (*((f32*)((char*)(arg0)+0x3C))));
    }
    var_fv0 = (*((f32*)((char*)(arg0)+0x20)));
    if ((*((u16*)((char*)(arg0)))) & 0x80) {
        if ((*((s32*)((char*)(temp_s1)+0x4))) == 0) {
            var_fv0 += D_8013FCCC;
        }
        guRotateF_func_800C86D0(&sp70, var_fv0, 0.0f, 1.0f, 0.0f);
    } else {
        var_fv0 += D_8013FCCC;
        if (var_fv0 >= 360.0f) {
            var_fv0 -= 360.0f;
        }
        if ((var_fv0 < 90.0f) || (var_fv0 >= 270.0f)) {
            var_fv0 = 0.0f;
        } else {
            var_fv0 = 180.0f;
        }
        var_fv0 += gameEffectCameraYaw;
        if ((*((s32*)((char*)(temp_s1)+0x4))) != 0) {
            var_fv0 -= D_8013FCCC;
            guRotateRPYF_func_800C86D0(&sp70, -D_8013FCD0, var_fv0, -(*((f32*)&D_8013FCC8)));
        } else {
            guRotateF_func_800C86D0(&sp70, var_fv0, 0.0f, 1.0f, 0.0f);
        }
    }
    guRotateF_func_800C86D0(&sp30, (*((f32*)((char*)(arg0)+0x24))), 0.0f, 0.0f, 1.0f);
    guMtxCatF_func_800C86D0(&sp30, &sp70, &sp70);
    guRotateF_func_800C86D0(&sp30, (*((f32*)((char*)(arg0)+0x28))), (f32)(*((s16*)((char*)(arg0)+0x4C))) / 100.0f, (f32)(*((s16*)((char*)(arg0)+0x4E))) / 100.0f, (f32)(*((s16*)((char*)(arg0)+0x50))) / 100.0f);
    guMtxCatF_func_800C86D0(&sp30, &sp70, &sp70);
    func_8011DC28_func_800C86D0(temp_s1, &sp70);
    if (!((*((u16*)((char*)(arg0)))) & 0x10) && ((*((s16*)((char*)(arg0)+0x4))) != 0)) {
        if (!((*((u16*)((char*)(arg0)))) & 3)) {
            func_8011D81C_func_800C86D0(temp_s1);
        } else {
            func_8011D904_func_800C86D0(temp_s1);
        }
        func_8011DDC0_func_800C86D0(temp_s1);
        (*((s32*)((char*)(temp_s1)+0x4))) = 0;
    } else {
        func_8011D81C_func_800C86D0(temp_s1);
    }
    if ((*((u16*)((char*)(arg0)))) & 0x2000) {
        func_8011D650_func_800C86D0(temp_s1);
    }
    (*((s32*)((char*)(temp_s1)))) = 0;
}

/* Converted wave181 w2 tranche 11: swap first ==; arg0/p unk14/unk18 via Struct_D_801342B0 cast canon.
   Shared headers only; local prototypes kept. */


void gameFreeEffectObject(char *arg0) {
    s32 i;
    Struct_D_8020A7DC *p;
    if ((*((Struct_D_8012C3C4**)((char*)(arg0)+0x1C))) != 0) {
        for (i = 0, p = D_8020A7DC; i != 0x22; i++, p++) {
            if (((p->unk0) & 0x8000) && ((((Struct_D_801342B0*)arg0)->unk14) == (*((void**)((char*)((*((Struct_D_8012C3C4**)((char*)(p)+0x14))))+0x4))) || (((Struct_D_801342B0*)p)->unk18) == (((Struct_D_801342B0*)arg0)->unk14))) {
                (p->unk0) = 0;
                func_8011DDC0_func_800C8B40((*((Struct_D_8012C3C4**)((char*)(p)+0x14))));
            }
        }
        (*((s32*)((char*)((*((Struct_D_8012C3C4**)((char*)(arg0)+0x1C))))+0x8))) = 0;
    }
    (((Struct_D_8020A7DC*)arg0)->unk0) = 0;
    func_8011DDC0_func_800C8B40((((Struct_D_801342B0*)arg0)->unk14));
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void gameResetEffectState(void) {
    int i;
    Struct_D_8020A7E0 *p;
    Struct_D_8020A7E0 *q;
    Struct_D_8020A7D0 *r;
    Struct_D_8020A7DC *s;
    for (i = 0, p = D_8020A7E0, q = D_8020A7E4; i < 7; i++, p++, q++) {
        p->unk14 = -1;
        q->unk14 = -1;
    }
    r = D_8020A7D0;
    for (i = 0; i < 0x1A; i++, r = (Struct_D_8020A7D0 *)((char *)r + 0x18)) {
        r->unk8 = 0;
        r->unkC = 0;
    }
    i = 0;
    s = D_8020A7DC;
    if ((s32 **)D_8020A7EC != 0 && *(s32 **)(s32 **)D_8020A7EC != 0) {
        i++;
        s++;
    }
    if ((s32 **)D_8020A7F0 != 0 && *(s32 **)(s32 **)D_8020A7F0 != 0) {
        i++;
        s++;
    }
    if ((s32 **)D_8020A7F4 != 0 && *(s32 **)(s32 **)D_8020A7F4 != 0) {
        i++;
        s++;
    }
    for (; i < 0x22; i++, s++) {
        s->unk0 = 0;
    }
}

/* Converted wave183 w1: typed reconstruction; canon struct/global
   types and field accesses, local layouts in
   proposals/structs-additions.diff, externs via shared headers.
   Local prototypes kept. */

void gameSpawnTrackedEffect(Struct_800C8CD8A *a0, s32 a1, u16 a2, s16 a3, s16 arg4, s16 arg5, Struct_800C8CD8S16 *arg6) {
    Struct_800C8CD8B *b;
    Struct_D_8020A7E0 *e;
    s32 i;
    s32 count;
    s32 t;
    Struct_800C8CD8V v;
    s32 r;
    b = a0->f74;
    if (a0->f70 == (s32)D_801224C0) {
        e = D_8020A7E0;
    } else {
        e = (Struct_D_8020A7E0*)D_8020A7E4;
    }
    t = D_8012E468[a1];
    count = 0;
    for (i = 0; i < 7; i++) {
        if (e->unk14 == 0xFFFF) {
            break;
        }
        if (a1 == e->unk18) {
            t += 0x800;
            count++;
        }
        e++;
    }
    if (i < 7 && count < 4) {
        v.x = a0->f34 + arg6->x;
        v.y = a0->f38 + arg6->y;
        v.z = a0->f3C + arg6->z;
        v.w = 0;
        e->unk8 = b->f8;
        e->unkC = b->fC;
        e->unk10 = b->f10;
        e->unk4 = 0;
        e->unk14 = 0;
        e->unk16 = t;
        e->unk18 = a1;
        e->unk1A = 0;
        e->unk1C = b->f1C;
        e->unk1E = b->f1E;
        e->unk20 = b->f20;
        e->unk22 = b->f22;
        e->unk24 = a3;
        e->unk26 = arg4;
        e->unk28 = arg5;
        e->unk2A = 0;
        r = gameSpawnEffect_func_800C8CD8(0x2800, t & 0xFFFF, a2, &v, D_8012E274[a1], a0->f70, e, a0->f20, -1, a0->f14);
        e->unk0 = r;
        if (r == 0) {
            e->unk14 = 0xFFFF;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */



void gameAddYRotatedVectorOffset(char *arg0, char *arg1, float arg2) {
    float x;
    float z;
    float pad;
    float s;
    x = (*((f32*)((char*)(arg0))));
    z = (*((f32*)((char*)(arg0)+0x8)));
    if (arg2 < 180.0f) {
        arg2 += 180.0f;
    } else {
        arg2 -= 180.0f;
    }
    arg2 = (float)((double)arg2 * D_80135BB0 / D_80135BB8);
    s = sinf_func_800C8EB0(arg2);
    (*((f32*)((char*)(arg1)))) += z * s - x * cosf_func_800C8EB0(arg2);
    (*((f32*)((char*)(arg1)+0x4))) += (*((f32*)((char*)(arg0)+0x4)));
    s = sinf_func_800C8EB0(arg2);
    (*((f32*)((char*)(arg1)+0x8))) += z * cosf_func_800C8EB0(arg2) + x * s;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void gameUpdateEffectCameraYaw(void) {
    gameEffectCameraYaw = gameAtan2f_func_800C8FB0((D_8013F790.unk0) - (D_8013F790.unkC), (D_8013F790.unk8) - (D_8013F790.unk14)) * D_80135BC0 - D_80135BC8;
}

/* Converted wave171 w6 pilot: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void gameSpawnEffectWithMatchEventLog(unsigned short a, unsigned short b, unsigned short c, int d, int e, int f, int g, float h, int i, int j) {
    if (gameMatchPlaybackState == 0) {
        gameWriteMatchEventEffectSpawn_func_800C9010(a, b, c, d, e, f, g, h, i, j);
    }
    gameSpawnEffect_func_800C9010(a, b, c, d, e, f, g, h, i, j);
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void gameEmitDisplayListCallFromTable(Gfx **arg0, s32 arg1) {
    Gfx *temp;
    temp = (*arg0)++;
    (*((s32*)((char*)(temp)))) = 0x06000000;
    (*((s32*)((char*)(temp)+0x4))) = D_8012DFD0[arg1] + 0x80000000;
}
