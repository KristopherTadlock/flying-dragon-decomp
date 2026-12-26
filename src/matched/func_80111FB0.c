typedef unsigned char u8;
typedef struct Node { struct Node *next; char pad[0x10]; struct Node *f14; char pad2[0x19]; u8 f31; u8 f32; u8 f33; } Node;
typedef struct { char pad[0x64]; Node *f64; Node *f68; Node *f6C; } S;
Node *func_80111FB0(S *a0, u8 a1, u8 a2, u8 a3) {
    Node *node = a0->f6C;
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
