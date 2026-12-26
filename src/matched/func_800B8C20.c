typedef unsigned short u16;
struct Base { char pad[0x15C]; u16 **unk15C; };
extern struct Base D_8020B610;
extern struct Base D_8020B4A0;
extern int D_8020C038;
extern char D_80208290;
extern char D_802082A8;
void func_800AEA3C(char *, int, int, u16 *);
int func_800B8C20(arg0, arg1, arg2)
    u16 arg0;
    int arg1;
    int arg2;
{
    struct Base *base;
    u16 *src;
    u16 *p;
    int i;
    u16 buf[29];
    if (D_8020C038 != 0) {
        base = &D_8020B610;
    } else {
        base = &D_8020B4A0;
    }
    p = buf;
    for (i = 0; i < 28; i++) {
        *p++ = 0xFFF9;
    }
    *p = 0xFFFC;
    src = base->unk15C[arg0];
    p = buf;
    i = 0;
    do {
        u16 x;
        x = *src;
        i++;
        src++;
        p++;
        if (x == 0) {
            break;
        }
        p[-1] = x;
    } while (i != 26);
    if (arg2 != 0) {
        func_800AEA3C(&D_80208290, 6, arg1, buf);
    } else {
        func_800AEA3C(&D_802082A8, 6, arg1, buf);
    }
    return 0;
}
