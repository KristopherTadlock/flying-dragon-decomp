/* piece_8010A640.c: func_8010A640 EXACT (140 bytes, ROM off 0x75240),
 * IDO 5.3 -O3 -mips2 -G0 -non_shared -Wab,-r4300_mul, trim piece.
 * Static A640 (evtq $s2, voice $s3) + two empty statics (stub pairs at
 * +124/+132) emitted at .text+0..140; dead caller_a6cc is the wave124
 * sndplayer A6CC body wrapped in if(0) -- its live-range skeleton is
 * what makes IPA assign A640 params to $s2/$s3 (naive dead caller:
 * 106 diffs). empty1/empty2 must be called before each A640 call site
 * in the dead block, else one stub is jr/sw $a0,0(sp) (2 diffs).
 * .text 160, trim to 140; relocs only at +8/+0x48/+0x54/+0x64
 * (func_801021C0/07D70/07DA0), none in tail. Integration:
 * tu_groups {"name":"snd640","opt":"-O3","funcs":["func_8010A640"],
 * "static":["func_8010A640"],"trim":true}; remove from asm-only.txt.
 * Verified diff=0 (check_piece.py). Wave141 w2. */

typedef signed char s8; typedef unsigned char u8; typedef short s16;
typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef float f32; typedef double f64;
typedef struct Msg { s16 type; char pad2[2]; void *f4; s32 f8; u8 fC; char padD[3]; } Msg;
typedef struct Event { s16 type; char pad2[2]; void *f4; s32 f8; u8 fC; char padD[3]; } Event;
typedef struct Sound {
    struct { s32 f0; s32 f4; s32 f8; u8 fC; u8 fD; } *f0;
    char pad4[4]; s32 f8; s16 fC; char padE[2];
} Sound;
typedef struct Voice {
    char pad[0x1C]; Sound *f1C; s16 f20; char pad22[2]; f32 f24;
    s32 f28; s16 f2C; u8 f2E; u8 f2F;
} Voice;
typedef struct Player {
    s32 f0; void *f4; void *f8; char padC[8];
    char evtq[0x14]; Event nextEvent;
    void *f38; s32 f3C; Voice *f40; s32 f44; s32 f48; s32 f4C; s32 f50;
} Player;
typedef struct Config { s32 f0; s32 f4; s32 f8; } Config;
extern void *D_801342F0;
extern f64 D_80137140;
extern f64 D_80137170;
extern f32 D_80137178;
void *func_80107BB0(s32, s32, s32, s32, s32);
void func_80107D70(void *);
void func_80107DA0(void *, void *);
s32 func_801021C0(s32);
void func_801116FC(void *, Msg *, s32);
s32 func_80111820(void *, Event *);
void func_801118AC(void *, void *, s32);
void func_80113260(void *, Player *);
void func_801132B0(void *, void *);
void func_80113330(void *, void *);
void func_801133E0(void *, void *, s16, s32);
void func_80113480(void *, void *, f32);
void func_801135F8(void *, void *, s16 *);
void func_80113880(void *, void *, u8);
void func_80113910(void *, void *, u8);
void func_801139B0(void *, void *, s32, void *);
static void func_8010A640(void *, Voice *);
void func_8010A6CC(Player *);

static void empty1(void);
static void empty2(void);
void caller_a6cc(Player *player) {
 struct {s32 a;s32 b;} arr[1];
 if(0){

    Msg msg;
    struct { s16 f0; s16 f2; s8 f4; } params;
    Event *nextEvent;
    void *evtq;
    s32 delta;
    nextEvent = &player->nextEvent;
    evtq = player->evtq;
    do {
        if (nextEvent->type == 5) {
            msg.type = 5;
            func_801116FC(evtq, &msg, player->f48);
        } else {
            Voice *voice = nextEvent->f4;
            Sound *sound = voice->f1C;
            switch (nextEvent->type) {
            case 0:
                if (voice->f28 == 0 && sound != 0) {
                    s16 vol;
                    u8 pan;
                    s16 v;
                    params.f0 = voice->f20;
                    params.f2 = 0;
                    params.f4 = 0;
                    func_801135F8(player->f38, voice, &params.f0);
                    vol = (sound->f0->fC * voice->f2C) / 127;
                    v = voice->f2E + sound->fC - 0x40;
                    if (v <= 0) v = 0;
                    pan = 0x7F;
                    if (v < 0x7F) pan = v;
                    func_801139B0(player->f38, voice, sound->f8, sound->f0);
                    voice->f28 = 1;
                    func_80113880(player->f38, voice, pan);
                    func_801133E0(player->f38, voice, vol, sound->f0->f0);
                    func_80113480(player->f38, voice, voice->f24);
                    func_80113910(player->f38, voice, voice->f2F);
                    msg.type = 6;
                    msg.f4 = voice;
                    delta = (s32)((f32)sound->f0->f0 / voice->f24);
                    if (D_80137140 < (f64)((f32)sound->f0->f0 / voice->f24)) {
                        delta = 0x7FFFFFFF;
                    }
                    func_801116FC(evtq, &msg, delta);
                }
                break;
            case 1:
                if (voice->f28 == 1 && sound != 0) {
                    s32 when = (s32)((f32)sound->f0->f8 / voice->f24);
                    if (D_80137140 < (f64)((f32)sound->f0->f8 / voice->f24)) {
                        when = 0x7FFFFFFF;
                    }
                    func_801133E0(player->f38, voice, 0, when);
                    if (when != 0) {
                        msg.type = 7;
                        msg.f4 = voice;
                        func_801116FC(evtq, &msg, when);
                        voice->f28 = 2;
                    } else {
                        func_801132B0(player->f38, voice);
                        func_80113330(player->f38, voice);
                        empty1(); empty2(); func_8010A640(evtq, voice);
                        voice->f28 = 0;
                    }
                }
                break;
            case 2:
                voice->f2E = nextEvent->fC;
                if (voice->f28 == 1 && sound != 0) {
                    u8 pan = 0x7F;
                    s16 v = nextEvent->fC + sound->fC - 0x40;
                    if (v <= 0) v = 0;
                    if (v < 0x7F) pan = v;
                    func_80113880(player->f38, voice, pan);
                }
                break;
            case 4:
                voice->f24 = *(f32 *)&nextEvent->f8;
                if ((f64)voice->f24 < D_80137170) {
                    voice->f24 = D_80137178;
                }
                if (voice->f28 == 1) {
                    func_80113480(player->f38, voice, voice->f24);
                }
                break;
            case 8:
                voice->f2F = nextEvent->fC;
                if (voice->f28 == 1) {
                    func_80113910(player->f38, voice, nextEvent->fC);
                }
                break;
            case 3:
                voice->f2C = nextEvent->f8;
                if (voice->f28 == 1 && sound != 0) {
                    func_801133E0(player->f38, voice,
                                  (sound->f0->fD * voice->f2C) / 127, 0x3E8);
                }
                break;
            case 6:
                if (sound->f0->f4 != -1) {
                    s32 when = (s32)((f32)sound->f0->f4 / voice->f24);
                    if (D_80137140 < (f64)((f32)sound->f0->f4 / voice->f24)) {
                        when = 0x7FFFFFFF;
                    }
                    func_801133E0(player->f38, voice,
                                  (sound->f0->fD * voice->f2C) / 127, when);
                    msg.type = 1;
                    msg.f4 = voice;
                    func_801116FC(evtq, &msg, when);
                }
                break;
            case 7:
                func_801132B0(player->f38, voice);
                func_80113330(player->f38, voice);
                empty1(); empty2(); func_8010A640(evtq, voice);
                voice->f28 = 0;
                break;
            }
        }
        delta = func_80111820(evtq, nextEvent);
        player->f4C = delta;
    } while (delta == 0);
    player->f50 += delta;


}
}
static void empty1(void){}
static void empty2(void){}
static void func_8010A640(void *evtq, Voice *voice) {
    typedef struct Node { struct Node *next; char pad4[4]; s32 delta; char padC[4]; void *f10; } Node;
    Node *node;
    Node *next;
    s32 saved;
    saved = func_801021C0(1);
    node = ((Node **)evtq)[2];
    while (node != 0) {
        next = node->next;
        if (voice == node->f10) {
            if (next != 0) {
                next->delta += node->delta;
            }
            func_80107D70(node);
            func_80107DA0(node, evtq);
        }
        node = next;
    }
    func_801021C0(saved);
}
