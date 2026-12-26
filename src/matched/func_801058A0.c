typedef struct { unsigned char a; unsigned char b; unsigned char c; unsigned char d; unsigned short e; signed char f; signed char g; } Item;
typedef struct { Item items[7]; int pad38; int unk3c; char pad40; unsigned char count; } S;
extern S D_8020E8E0;
extern unsigned char D_8020E921;
void func_801058A0(void) {
    Item *q = D_8020E8E0.items;
    Item local;
    int i;
    for (i = 0; i < 15; i++)
        ((int *)&D_8020E8E0)[i] = 0;
    D_8020E8E0.unk3c = 1;
    local.a = 0xFF;
    local.b = 1;
    local.c = 4;
    local.d = 1;
    local.e = 0xFFFF;
    local.f = -1;
    local.g = -1;
    for (i = 0; i < D_8020E921; i++)
        *q++ = local;
    q->a = 0xFE;
}
