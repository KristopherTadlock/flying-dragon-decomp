#include "common.h"


typedef long long s64_func_8010BFD0;
typedef struct Node_func_8010BFD0 {
    struct Node_func_8010BFD0 *next;
    struct Node_func_8010BFD0 *prev;
    s64_func_8010BFD0 interval;
    s64_func_8010BFD0 remaining;
    void *mq;
    void *msg;
} Node_func_8010BFD0;
s64_func_8010BFD0 D_8020EAA0_func_8010BFD0;
extern s32 D_8020EAA8_func_8010BFD0;
extern s32 D_8020EAAC_func_8010BFD0;
extern Node_func_8010BFD0 *D_801343C0_func_8010BFD0;
void func_8010BFD0(void) {
    D_8020EAA0_func_8010BFD0 = 0;
    D_8020EAA8_func_8010BFD0 = 0;
    D_8020EAAC_func_8010BFD0 = 0;
    D_801343C0_func_8010BFD0->prev = D_801343C0_func_8010BFD0;
    D_801343C0_func_8010BFD0->next = D_801343C0_func_8010BFD0->prev;
    D_801343C0_func_8010BFD0->remaining = 0;
    D_801343C0_func_8010BFD0->interval = D_801343C0_func_8010BFD0->remaining;
    D_801343C0_func_8010BFD0->mq = 0;
    D_801343C0_func_8010BFD0->msg = 0;
}
