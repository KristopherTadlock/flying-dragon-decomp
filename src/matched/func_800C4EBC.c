typedef struct { char pad[0x58]; int unk58; } S;
typedef struct { int unk0; } T;
typedef struct { int unk0; } U;
extern void func_80096450(int);
extern void func_800AE9E4(void);
extern int func_800C2300(void *, int, int, int, int, int);
extern void func_800C559C(int, int);
extern void func_800C65D0(void);
extern char D_80208290[];
extern int D_802082A4;
extern U D_802082BC;
extern T D_8020A730;
extern int D_8020A734;
extern int D_8020A738;
extern int D_8020A73C;
extern int D_8020A740;
extern int D_8020A744;
extern S D_8020FE80;
void func_800C4EBC(int arg0, int arg1, int arg2) {
    int state;
    state = 0;
    D_802082A4 = D_802082BC.unk0 = 1;
    while (1) {
        func_80096450(1);
        switch (state) {
        case 0:
            if (func_800C2300(D_80208290, D_8020A730.unk0, D_8020A734, D_8020A738, D_8020A73C, D_8020A740) != 0) {
                state++;
            }
            break;
        case 1:
            if (D_8020FE80.unk58 == 2 && arg2 != 2) {
                func_800C559C(arg0, arg1);
                func_800C65D0();
            }
            state++;
            break;
        }
        if (state == 2) {
            break;
        }
    }
    if (D_8020A744 != 0) {
        func_800AE9E4();
    }
    D_802082BC.unk0 = 0;
    D_802082A4 = 0;
}
