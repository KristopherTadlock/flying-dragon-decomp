#include "common.h"

       
extern void gamePlaySound_func_80370128(s32);
extern void func_803701BC_func_80370128(s32);
void func_80370128(s32 a0) {
    gamePlaySound_func_80370128(0x1F);
    func_803701BC_func_80370128(a0);
}

       
struct S_func_80370154 { char pad[0x10]; s32 f10; };
extern void func_80370938_func_80370154(struct S_func_80370154 *a0, s32 a1);
extern void func_80370B40_func_80370154(struct S_func_80370154 *a0);
void func_80370154(struct S_func_80370154 *a0, s32 a1) {
    a0->f10 = a1;
    func_80370938_func_80370154(a0, a1);
    func_80370B40_func_80370154(a0);
}









struct S_func_80370180 { u8 pad[0x28]; s32 f28; s32 f2C; u8 pad2[4]; u8 buf[1]; };
void func_80370180(struct S_func_80370180 *arg0) {
    if (arg0->f28 != 0 && arg0->f28 < arg0->f2C) {
        arg0->buf[arg0->f28] = 0x75;
        arg0->f28++;
    }
}









struct S_func_803701BC { u8 pad[0x24]; s32 f24; s32 f28; s32 f2C; u8 pad2[4]; u8 buf[1]; };
s32 func_803701BC(struct S_func_803701BC *arg0) {
    s32 i;
    if (arg0->f24 >= 2) {
        return 1;
    }
    for (i = 0; i < arg0->f2C; i++) {
        if (arg0->buf[i] != 0x75) {
            return 1;
        }
    }
    return 0;
}

       

struct S_func_80370218 { char pad[4]; u8 f4; char pad2[0x23]; s32 pos; char pad3[8]; u8 data[1]; };
extern void func_8037028C_func_80370218(struct S_func_80370218 *a0, s32 a1, s32 a2);
extern void func_803702E0_func_80370218(struct S_func_80370218 *a0, s32 a1, s32 a2);
s32 func_80370218(struct S_func_80370218 *a0) {
    s32 idx;
    s32 v;
    idx = a0->pos;
    if (a0->data[idx] == 0x75) {
        idx--;
    }
    v = a0->f4;
    if (v == 0xF6) {
        func_8037028C_func_80370218(a0, -1, idx);
        return 1;
    }
    if (v == 0xF7) {
        func_803702E0_func_80370218(a0, -1, idx);
        return 1;
    }
    return 0;
}

       
typedef struct { char pad[0x34]; u8 f34; } S_func_8037028C;
typedef S_func_8037028C *SP_func_8037028C;
extern u8 D_80375810_func_8037028C[];
extern u8 D_8037582C_func_8037028C[];
void func_8037028C(u8 *a0, s32 a1, s32 a2) {
    u8 *p;
    S_func_8037028C *q;
    s32 v;
    p = D_80375810_func_8037028C;
    while (1) {
        a1++;
        v = p[a1];
        if (v == 0) {
            break;
        }
        q = (S_func_8037028C *)(a0 + a2);
        if (((q->f34 ^ v) & 0x7F) == 0) {
            q->f34 = D_8037582C_func_8037028C[a1] | (q->f34 & 0x80);
            break;
        }
    }
}

       
typedef struct { char pad[0x34]; u8 f34; } S_func_803702E0;
typedef S_func_803702E0 *SP_func_803702E0;
extern u8 D_80375848_func_803702E0[];
extern u8 D_80375854_func_803702E0[];
void func_803702E0(u8 *a0, s32 a1, s32 a2) {
    u8 *p;
    S_func_803702E0 *q;
    s32 v;
    p = D_80375848_func_803702E0;
    while (1) {
        a1++;
        v = p[a1];
        if (v == 0) {
            break;
        }
        q = (S_func_803702E0 *)(a0 + a2);
        if (((q->f34 ^ v) & 0x7F) == 0) {
            q->f34 = D_80375854_func_803702E0[a1] | (q->f34 & 0x80);
            break;
        }
    }
}


       
typedef struct { u8 pad[0x28]; s32 pos; s32 len; u8 pad2[4]; u8 buf[1]; } S_func_80370334;
void func_80370334(S_func_80370334 *a0) { s32 i;
    if (a0->pos != 0) {
        if (a0->pos < a0->len) { if (a0->buf[a0->pos] == 0x75) a0->pos--; }
        else a0->pos--;
    }
    a0->buf[a0->pos] = 0x75;
    for (i = a0->pos; i < a0->len; i++) a0->buf[i] = 0x75;
}

       
typedef struct { s16 f0; s16 f2; u8 f4; u8 pad5; u8 pad6; u8 pad7; s32 f8; void *fC; s32 f10; s32 f14; s32 f18; s32 f1C; s32 f20; s32 f24; s32 f28; s32 f2C; } Obj_func_803703C4;
extern void func_803705F4_func_803703C4(void);
extern void func_80370B40_func_803703C4(Obj_func_803703C4 *);
extern void func_80370580_func_803703C4(Obj_func_803703C4 *);
void func_803703C4(Obj_func_803703C4 *a0) {
    if (!(a0->f28 < a0->f2C)) func_803705F4_func_803703C4();
    do {
        if ((a0->f18 -= 11) < 0) a0->f18 = 0x42;
        func_80370B40_func_803703C4(a0);
    } while (a0->f4 == 0xFF && a0->f8 == 0);
    if (a0->f4 == 0xFF && a0->f8 != 0) func_80370580_func_803703C4(a0);
}

       
struct S_func_80370468 { char pad[4]; u8 f4; char pad2[3]; s32 f8; char pad3[0xC]; s32 f18; char pad4[0xC]; s32 pos; s32 limit; };
extern void func_803705F4_func_80370468(struct S_func_80370468 *a0);
extern void func_80370B40_func_80370468(struct S_func_80370468 *a0);
extern void func_80370580_func_80370468(struct S_func_80370468 *a0);
void func_80370468(struct S_func_80370468 *a0) {
    if (a0->pos >= a0->limit) {
        func_803705F4_func_80370468(a0);
    }
    do {
        a0->f18 += 11;
        if (a0->f18 >= 0x4D) {
            a0->f18 = 0;
        }
        func_80370B40_func_80370468(a0);
    } while (a0->f4 == 0xFF && a0->f8 == 0);
    if (a0->f4 == 0xFF && a0->f8 != 0) {
        func_80370580_func_80370468(a0);
    }
}









struct S_func_80370504 { u8 pad[4]; u8 f4; u8 pad2[0xF]; s32 f14; u8 pad3[0x10]; s32 f28; s32 f2C; };
void func_803705F4_func_80370504(struct S_func_80370504 *);
void func_80370B40_func_80370504(struct S_func_80370504 *);
void func_80370504(struct S_func_80370504 *arg0) {
    if (arg0->f28 >= arg0->f2C) {
        func_803705F4_func_80370504(arg0);
    }
    do {
        arg0->f14--;
        if (arg0->f14 < 0) {
            arg0->f14 = 0xA;
        }
        func_80370B40_func_80370504(arg0);
    } while (arg0->f4 == 0xFF);
}









struct S_func_80370580 { u8 pad[4]; u8 f4; u8 pad2[0xF]; s32 f14; u8 pad3[0x10]; s32 f28; s32 f2C; };
void func_803705F4_func_80370580(struct S_func_80370580 *);
void func_80370B40_func_80370580(struct S_func_80370580 *);
void func_80370580(struct S_func_80370580 *arg0) {
    if (arg0->f28 >= arg0->f2C) {
        func_803705F4_func_80370580(arg0);
    }
    do {
        arg0->f14++;
        if (arg0->f14 >= 0xB) {
            arg0->f14 = 0;
        }
        func_80370B40_func_80370580(arg0);
    } while (arg0->f4 == 0xFF);
}









struct S_func_803705F4 { char pad[0x28]; s32 x; };
void func_803705F4(struct S_func_803705F4 *p) {
    if (p->x != 0) {
        p->x--;
    }
}

       
struct S_func_8037060C { char pad[0x28]; s32 pos; s32 limit; char pad2[4]; u8 data[1]; };
void func_8037060C(struct S_func_8037060C *a0) {
    if (a0->pos < a0->limit - 1) {
        if (a0->data[a0->pos] != 0x75) {
            a0->pos++;
        }
    }
}









struct S_func_80370644 { char pad0[0x24]; s32 f24; char pad1[4]; s32 len; s16 f30; s16 f32; char buf[1]; };
void func_8037068C_func_80370644(char *buf, s16 a, s16 b, s32 c);
void func_80370644(struct S_func_80370644 *p) {
    p->buf[p->len] = 0xFF;
    func_8037068C_func_80370644(p->buf, p->f30, p->f32, p->f24);
}

#pragma GLOBAL_ASM("asm/nonmatchings/ov0_F8CB8/func_8037068C.s")

       
typedef struct { char pad[0x2C]; s32 count; char pad2[4]; u8 data; } S_func_8037082C;
extern u8 D_803743C0_func_8037082C[];
s32 func_803708D8_func_8037082C(u8 *, s32);
void func_8037082C(S_func_8037082C *a0, u16 *a1) {
    s32 i;
    for (i = 0; i < a0->count; i++) {
        if (((u8 *)a0)[i + 0x34] == 0x75) {
            a1[i] = 0xFFF9;
        } else {
            a1[i] = func_803708D8_func_8037082C(D_803743C0_func_8037082C, ((u8 *)a0)[i + 0x34]);
        }
    }
}









struct E_func_803708D8 { u8 f0; u8 f1; u16 f2; u8 pad[12]; };
s32 func_803708D8(struct E_func_803708D8 *arg0, u8 arg1) {
    s32 i;
    struct E_func_803708D8 *p;
    i = 0;
    do {
        p = &arg0[0] + i;
        if (arg1 != p->f0) {
            i++;
            continue;
        }
        return p->f2;
    } while (1);
}

       
struct E_func_80370908 { u8 f0; u8 f1; u16 f2; u8 pad[6]; s16 fA; u8 pad2[4]; };
u8 func_80370908(struct E_func_80370908 *a0, s32 a1) {
    s32 i;
    struct E_func_80370908 *p;
    i = 0;
    do {
        p = &a0[i];
        if (p->fA != p->f2) {
            i++;
            continue;
        }
        return p->f0;
    } while (1);
}

       
typedef struct { u8 f0; u8 pad[7]; u8 f8; u8 f9; s16 fA; u8 fC; u8 fD; u8 fE; u8 fF; } Elem_func_80370938;
typedef struct { u8 pad[0xC]; Elem_func_80370938 *fC; s32 f10; } S_func_80370938;
extern Elem_func_80370938 D_803743C0_func_80370938[];
extern Elem_func_80370938 D_80374890_func_80370938[];
extern Elem_func_80370938 D_80374D60_func_80370938[];
extern s32 gameTextLayer0_func_80370938[];
extern u8 D_80375860_func_80370938[];
extern u8 D_80375884_func_80370938[];
extern u8 D_803758A8_func_80370938[];
extern u8 D_803758CC_func_80370938[];
extern u8 D_803758F0_func_80370938[];
void gameTilemapFillRect_func_80370938();
void gameDrawTilemapStream_func_80370938();
void gameDrawTextOrTiles_func_80370938();
void func_80370938(S_func_80370938 *a0) {
    s32 i;
    Elem_func_80370938 *e;
    switch (a0->f10) {
    case 0:
        a0->fC = D_803743C0_func_80370938;
        break;
    case 1:
        a0->fC = D_80374890_func_80370938;
        break;
    case 2:
        a0->fC = D_80374D60_func_80370938;
        break;
    }
    for (i = 0; i != 0x4D0; i += 0x10) {
        e = (Elem_func_80370938 *)((u8 *)a0->fC + i);
        if (e->f0 == 0xFF) {
            gameTilemapFillRect_func_80370938(gameTextLayer0_func_80370938, e->f8, e->f9, e->fC, e->fD, e->fA);
        } else if (e->f0 == 0xFA) {
            gameDrawTilemapStream_func_80370938(gameTextLayer0_func_80370938, e->f8, e->f9, D_80375860_func_80370938);
        } else if (e->f0 == 0xFB) {
            gameDrawTilemapStream_func_80370938(gameTextLayer0_func_80370938, e->f8, e->f9, D_80375884_func_80370938);
        } else if (e->f0 == 0xFC) {
            gameDrawTilemapStream_func_80370938(gameTextLayer0_func_80370938, e->f8, e->f9, D_803758A8_func_80370938);
        } else if (e->f0 == 0xFE) {
            gameDrawTilemapStream_func_80370938(gameTextLayer0_func_80370938, e->f8, e->f9, D_803758CC_func_80370938);
        } else if (e->f0 == 0xFD) {
            gameDrawTilemapStream_func_80370938(gameTextLayer0_func_80370938, e->f8, e->f9, D_803758F0_func_80370938);
        } else {
            gameDrawTextOrTiles_func_80370938(gameTextLayer0_func_80370938, e->f8, e->f9, e->fA, e->fC, e->fD, e->fE);
        }
    }
}
