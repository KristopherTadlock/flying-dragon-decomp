void func_800C9010(int,int,int,int,int,int,void*,float,int,int);
void func_800B3A40(unsigned short,unsigned short,int,int,int,int,int,float,int,int);
int func_800C9FE8();
extern int D_80208FA0;
struct T { char pad[0x10]; float unk10; unsigned short unk14; unsigned short unk16; char pad2[2]; short unk1A; char pad3[8]; short unk24; char pad4[4]; short unk2A; };
struct S { unsigned short unk0; char pad[0x12]; int unk14; char pad2[0x40-0x18]; int unk40; char pad3[0x70-0x44]; int unk70; struct T *unk74; };
int func_800C9490(struct S *arg0, int arg1, int arg2, int arg3, int arg4) {
    struct T *v1;
    int x;
    v1 = arg0->unk74;
    arg1--;
    if (arg0->unk40 == 0) {
        arg0->unk40 = arg2 | 0x1000;
    }
    if (arg0->unk0 & 0x1000) {
        if (arg4 == v1->unk1A) {
            x = v1->unk2A;
            if (x < arg1) {
                arg0->unk0 &= 0xEFFF;
            }
            v1->unk1A = 0;
            v1->unk2A++;
            v1->unk14 = 0;
            v1->unk24 = arg3;
            if (x < arg1 - 1) {
                arg0->unk40 = arg2 | 0x1000;
            } else {
                arg0->unk40 = arg2;
            }
        } else {
            if (v1->unk1A == 0) {
                if ((arg0->unk40 & 0x3FF) != 0) {
                    func_800C9010(0, (arg0->unk40 & 0x3FF) & 0xFFFF, 1, 0, 0, arg0->unk70, arg0->unk74, v1->unk10, 0, arg0->unk14);
                }
            }
            v1->unk1A++;
            if (!(arg0->unk40 & 0x2000)) {
                return 1;
            }
        }
    }
    if (func_800C9FE8(arg0) == 0 || (arg0->unk0 & 0x5000) != 0) {
        v1->unk14 = 0xFFFF;
        arg0->unk0 |= 0x1000;
        if (D_80208FA0 == 0) {
            func_800B3A40(arg0->unk0, v1->unk16, 0, 0, 0, 0, 0, 0.0f, 0, 0);
        }
        return 0;
    }
    return 1;
}
