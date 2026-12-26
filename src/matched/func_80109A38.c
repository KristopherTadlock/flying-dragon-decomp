typedef struct { short pad; short count; int val; } S;
void func_80109A38(S *a, int b) {
    int i;
    for (i = 0; i < a->count; i++) {
        a[i].val += b;
    }
}
