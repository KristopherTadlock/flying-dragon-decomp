
typedef struct { char pad[0x38]; float unk38; } S;
extern char D_80135C10[];
void func_800C8CD8(S *, int, int, int, int, int, char *);
void func_800C9730(S *, int);
void func_800C9E34(S *a) {
    if (a->unk38 < 0.0f) {
        func_800C8CD8(a, 0x25, 0, 0x96, 6, 16, D_80135C10);
    }
    func_800C9730(a, 10);
}
