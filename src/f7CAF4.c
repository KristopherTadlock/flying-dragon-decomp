#include "common.h"

typedef struct { char pad[0x20]; unsigned char *unk20; char pad2[0xD]; unsigned char unk31; } A_func_80111EF4;
typedef struct { char pad[0x60]; unsigned char *unk60; } B_func_80111EF4;
unsigned char func_80111EF4(A_func_80111EF4 *a, B_func_80111EF4 *b) {
    int v;
    v = a->unk20[0xC] + b->unk60[a->unk31 * 16 + 7] - 0x40;
    if (v <= 0) {
        v = 0;
    }
    if (v >= 0x7F) {
        v = 0x7F;
    }
    return v;
}

typedef struct Node_func_80111F3C { struct Node_func_80111F3C *next; char pad[0x2D]; unsigned char b31; unsigned char b32; char pad2[2]; unsigned char b35; } Node_func_80111F3C;
typedef struct { char pad[0x64]; Node_func_80111F3C *head; } S_func_80111F3C;
Node_func_80111F3C *func_80111F3C(S_func_80111F3C *s, unsigned char a, unsigned char b) { Node_func_80111F3C *n = s->head; while (n != 0) { if (n->b32 == a && n->b31 == b && n->b35 != 3 && n->b35 != 4) return n; n = n->next; } return 0; }


typedef struct Node_func_80111FB0 { struct Node_func_80111FB0 *next; char pad[0x10]; struct Node_func_80111FB0 *f14; char pad2[0x19]; u8 f31; u8 f32; u8 f33; } Node_func_80111FB0;
typedef struct { char pad[0x64]; Node_func_80111FB0 *f64; Node_func_80111FB0 *f68; Node_func_80111FB0 *f6C; } S_func_80111FB0;
Node_func_80111FB0 *func_80111FB0(S_func_80111FB0 *a0, u8 a1, u8 a2, u8 a3) {
    Node_func_80111FB0 *node = a0->f6C;
    if (node != 0) {
        a0->f6C = node->next;
        node->next = 0;
        if (a0->f64 == 0) {
            a0->f64 = node;
        } else {
            a0->f68->next = node;
        }
        a0->f68 = node;
        node->f31 = a3;
        node->f32 = a1;
        node->f33 = a2;
        node->f14 = node;
    }
    return node;
}
