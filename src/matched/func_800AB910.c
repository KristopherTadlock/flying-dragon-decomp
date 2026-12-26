int func_800ABA80(void);
void func_800ABA5C(void);
void func_80096730(int, int, int);
typedef struct { int unk0; int unk4; } Elem;
typedef struct { short unk0; short unk2; } Hdr;
extern Hdr *D_801295B8;
extern int D_80200A48;
int func_800AB910(int arg0) {
    int a1; int a2; int x; Elem *p;
    if (func_800ABA80() != 0) {
        func_800ABA5C();
        while (func_800ABA80() != 0) {}
    }
    arg0 -= 2;
    a1 = arg0;
    p = (Elem *)D_801295B8;
    if (((Hdr *)p)->unk2 < a1) return 0;
    a2 = p[a1 + 1].unk0; x = p[a1].unk4;
    if (a2 & 1) a2 += 1;
    func_80096730(x, D_80200A48, a2);
    return 1;
}
