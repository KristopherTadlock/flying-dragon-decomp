typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef float f32;

typedef struct Node { struct Node *next; void *unk4; } Node;
typedef struct { char pad[0x668]; Node *unk668; } S;
void func_80104470(void*, int, int);
void func_8009B70C(S *a0, int a1) {
    Node *s0;
    s0 = a0->unk668;
    while (s0 != 0) {
        func_80104470(s0->unk4, a1, 0);
        s0 = s0->next;
    }
}
