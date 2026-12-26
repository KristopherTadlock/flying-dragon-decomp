typedef struct { int pad; int f4; int f8; int fC; char pad2[0xA]; short f1A; } S;
typedef struct { int f0; int f4; int f8; short fC; } D;
typedef struct { short type; char pad[14]; } E;
extern void func_80115894(S *, E *);
void func_80115A18(S *s, D *dst, unsigned int limit) {
    E ev;
    int save8;
    int cur8;
    int saveC;
    int curC;
    short save1A;
    short cur1A;
    if (limit == 0) {
        dst->f0 = s->f4;
        dst->fC = 0;
        dst->f4 = 0;
        dst->f8 = 0;
        return;
    }
    save8 = s->f8;
    save1A = s->f1A;
    saveC = s->fC;
    s->f1A = 0;
    s->fC = 0;
    s->f8 = s->f4;
    do {
        cur8 = s->f8;
        cur1A = s->f1A;
        curC = s->fC;
        func_80115894(s, &ev);
        if (ev.type == 4) {
            cur8 = s->f8;
            cur1A = s->f1A;
            curC = s->fC;
            break;
        }
    } while ((unsigned int)s->fC < limit);
    dst->f0 = cur8;
    dst->fC = cur1A;
    dst->f4 = curC;
    dst->f8 = s->fC;
    s->f8 = save8;
    s->f1A = save1A;
    s->fC = saveC;
}
