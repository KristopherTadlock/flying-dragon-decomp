typedef signed int s32;
typedef unsigned char u8;
typedef struct Node {
    u8 pad0[0x50];
    void *unk50;
    void *unk54;
} Node;
typedef struct {
    u8 pad0[4];
    u8 unk4[0xA8];
    u8 unkAC[0xC0];
    u8 unk16C[0x500];
    Node *unk66C;
    Node *unk670;
    s32 unk674;
} Obj;
void func_80102070(void *, Node **, u8);
void func_80104470(void *, void *, u8);
void func_801045C0(void);
void func_801045F0(void);
s32 func_80104610(void *);
void func_801047AC(void *);
void func_8010493C(void *);
void func_8009B75C(Obj *obj) {
    Node *sp54;
    Node *sp50;
    s32 state;
    Node *unk;
    sp54 = 0;
    sp50 = 0;
    state = 0;
    while (1) {
        func_80102070(obj->unk4, &sp50, 1);
        func_801045C0();
        unk = obj->unk66C;
        if (unk != 0) {
            func_801045F0();
            func_80102070(obj->unkAC, &sp54, 1);
            if (func_80104610((u8 *)unk + 0x10) != 0) {
                state = 1;
            } else {
                state = 2;
            }
        }
        obj->unk670 = sp50;
        func_801047AC((u8 *)sp50 + 0x10);
        func_8010493C((u8 *)sp50 + 0x10);
        func_80102070(obj->unkAC, &sp54, 1);
        obj->unk670 = 0;
        if (obj->unk674 != 0) {
            func_80104470((u8 *)obj + 0x11C, &sp54, 1);
        }
        if (state == 1) {
            func_801047AC((u8 *)unk + 0x10);
            func_8010493C((u8 *)unk + 0x10);
        } else if (state == 2) {
            func_80104470(obj->unkAC, &sp54, 1);
        }
        func_80104470(sp50->unk50, sp50->unk54, 1);
        state = 0;
    }
}
