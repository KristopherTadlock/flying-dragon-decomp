
typedef struct { int f0; int f4; int f8; } S;
typedef struct { char pad[0x3C]; int f3C; } E;
extern E D_8020E970[];
extern unsigned char D_8020E920;
void func_8010DB00();
void func_8010DA00(int, E *);
void func_80102070(int, int, int);
void func_8010DB44();
void *memset(void *, int, int);
int func_801077A0(S *s, int a1) {
    int dummy[2];
    unsigned char *p;
    int ret;
    int i;
    p = (unsigned char *)&D_8020E970[s->f8];
    if (!(s->f0 & 8)) return 5;
    func_8010DB00();
    D_8020E970[s->f8].f3C = 1;
    p += s->f8;
    for (i = 0; i < 0x20; ) {
        p[i + 6] = a1;
        i++;
    }
    D_8020E920 = 0xFE;
    func_8010DA00(1, &D_8020E970[s->f8]);
    func_80102070(s->f4, 0, 1);
    func_8010DA00(0, &D_8020E970[s->f8]);
    func_80102070(s->f4, 0, 1);
    ret = p[2] & 0xC0;
    if (ret == 0) {
        if (a1 == 0) {
            if (p[0x26] != 0) ret = 4;
        } else {
            if (p[0x26] != 0xEB) ret = 4;
        }
    }
    func_8010DB44();
    return ret;
}
