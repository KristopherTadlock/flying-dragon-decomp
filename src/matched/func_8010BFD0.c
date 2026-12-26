typedef int s32;
typedef long long s64;
typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s64 interval;
    s64 remaining;
    void *mq;
    void *msg;
} Node;
s64 D_8020EAA0;
extern s32 D_8020EAA8;
extern s32 D_8020EAAC;
extern Node *D_801343C0;
void func_8010BFD0(void) {
    D_8020EAA0 = 0;
    D_8020EAA8 = 0;
    D_8020EAAC = 0;
    D_801343C0->prev = D_801343C0;
    D_801343C0->next = D_801343C0->prev;
    D_801343C0->remaining = 0;
    D_801343C0->interval = D_801343C0->remaining;
    D_801343C0->mq = 0;
    D_801343C0->msg = 0;
}
