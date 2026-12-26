typedef unsigned char u8;
struct A { char pad[0x190]; int unk190; };
struct B { char pad[0x2DC]; u8 unk2DC; u8 unk2DD; };
extern struct A *D_8020AD5C;
extern struct B *D_8020AD64;
extern void *D_8020AD74;
void func_800EACC0(void *, int, int, int);
void func_800E3234(void);
void func_800EB9F8(void) {
    if (D_8020AD5C->unk190 == 1) {
        switch (D_8020AD64->unk2DC) {
        case 8:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0(D_8020AD74, 0x10, 4, 0x1C2);
                break;
            case 1:
                func_800EACC0(D_8020AD74, 0x10, 4, 0x384);
                break;
            }
            break;
        case 9:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0(D_8020AD74, 0x20, 5, 0x1C2);
                break;
            case 1:
                func_800EACC0(D_8020AD74, 0x20, 5, 0x384);
                break;
            }
            break;
        case 10:
            switch (D_8020AD64->unk2DD) {
            case 0:
                func_800EACC0(D_8020AD74, 0x40, 6, 0x1C2);
                break;
            case 1:
                func_800EACC0(D_8020AD74, 0x40, 6, 0x384);
                break;
            }
            break;
        }
    }
    func_800E3234();
}
