typedef struct Node { struct Node *next; char pad[0x2D]; unsigned char b31; unsigned char b32; char pad2[2]; unsigned char b35; } Node;
typedef struct { char pad[0x64]; Node *head; } S;
Node *func_80111F3C(S *s, unsigned char a, unsigned char b) { Node *n = s->head; while (n != 0) { if (n->b32 == a && n->b31 == b && n->b35 != 3 && n->b35 != 4) return n; n = n->next; } return 0; }
