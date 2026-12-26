struct Pair { int f0; int f4; };
struct Arg { char pad[0x108]; int f108; char pad2[0x180-0x10C]; int f180; };
extern struct Pair D_8012A330[];
extern struct Pair D_8012A3D8;
extern struct Pair D_8012A5A8[];
int func_800967CC(int, int, int);
void func_800B28A0(struct Arg *arg0, int arg1) {
    struct Pair *p;
    int start;
    int diff;
    p = &D_8012A330[arg1];
    start = p->f0;
    diff = p->f4 - start;
    if (diff != 0) {
        arg0->f180 = func_800967CC(start, 0, diff);
    } else {
        arg0->f180 = 0;
    }
    arg0->f108 = 0;
    if (p < &D_8012A3D8) {
        start = D_8012A5A8[arg1].f0;
        diff = D_8012A5A8[arg1].f4 - start;
        if (diff != 0) {
            arg0->f108 = func_800967CC(start, 0, diff);
        }
    }
}
