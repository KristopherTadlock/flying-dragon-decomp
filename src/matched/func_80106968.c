typedef unsigned char u8; typedef unsigned short u16; typedef signed int s32;
typedef struct { char pad[0x60]; s32 unk60; } S;
typedef union { u16 h; struct { u8 hi; u8 lo; } b; } U;
s32 func_80106968(S *arg0, U *table, u8 arg2, u8 arg3, U *out) {
 struct { U prev; char pad2[2]; U cur; } s; s.cur.h = (arg3 << 8) + arg2;
 do { s.prev = s.cur; s.cur = table[s.cur.b.lo]; table[s.prev.b.lo].h = 3; } while (s.cur.h >= arg0->unk60 && s.cur.b.hi == arg3);
 *out = s.cur; return 0; }
