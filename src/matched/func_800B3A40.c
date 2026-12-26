struct V { float unk0; float unk4; float unk8; int unkC; };
struct S { char pad[8]; unsigned short unk8; unsigned short unkA; unsigned short unkC; char pad2[2]; struct V *unk10; float unk14; float unk18; float unk1C; int unk20; int unk24; int unk28; int unk2C; float unk30; int unk34; int unk38; };
struct S *func_800B2F00(int);
void func_800B2EA8(struct S *, int, int);
void func_800B3A40(unsigned short arg0, unsigned short arg1, unsigned short arg2, struct V *arg3, int arg4, int arg5, int arg6, float arg7, int arg8, int arg9) {
    struct S *p;
    p = func_800B2F00(0x3C);
    func_800B2EA8(p, 2, 0x3C);
    p->unk8 = arg0;
    p->unkA = arg1;
    p->unkC = arg2;
    p->unk10 = arg3;
    if (arg3 != 0) {
        p->unk14 = arg3->unk0;
        p->unk18 = arg3->unk4;
        p->unk1C = arg3->unk8;
        p->unk20 = arg3->unkC;
        p->unk10 = (struct V *)&p->unk14;
    }
    p->unk24 = arg4;
    p->unk28 = arg5;
    p->unk2C = arg6;
    p->unk30 = arg7;
    p->unk34 = arg8;
    p->unk38 = arg9;
}
