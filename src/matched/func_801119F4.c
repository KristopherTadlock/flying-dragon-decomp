typedef struct { char pad[0x34]; unsigned char count; } S;
typedef struct { char pad[8]; void *unk8; void *unkC; } T;
void func_80111974(S *, int);
void func_80111920(S *, void *, int);
void func_801119F4(S *s, T *t) {
    void *v;
    int *p;
    int i;
    p = (int *)t;
    do {
        v = (void *)p[3];
        p++;
    } while (v == 0);
    for (i = 0; i < s->count; i++) {
        func_80111974(s, i);
        func_80111920(s, v, i);
    }
    if (t->unk8 != 0) {
        func_80111974(s, i);
        func_80111920(s, t->unk8, 9);
    }
}
