typedef signed int s32;
typedef struct { char pad[8]; s32 unk8; s32 unkC; char pad2[0x40]; s32 unk50; s32 unk54; } Msg;
typedef struct { char pad[0x3C]; char unk3C[0x70]; char unkAC[0x38]; char unkE4[0x38]; char unk11C[0x550]; s32 unk66C; s32 unk670; Msg *unk674; s32 unk678; } S;
void func_80102070(void *, Msg **, s32); void func_8009BA34(S *, Msg *);
void func_801047AC(void *); void func_8010493C(void *); void func_80104080(s32);
void func_80104980(s32); void func_80104470(s32, s32, s32);
void func_8009B8E0(S *arg0) {
    void *sp44; Msg *sp40;
    sp44 = 0; sp40 = 0;
    while (1) {
        func_80102070(arg0->unk3C, &sp40, 1);
        func_8009BA34(arg0, sp40);
        if (arg0->unk670 != 0) {
            arg0->unk674 = sp40;
            func_80102070(arg0->unk11C, (Msg **)&sp44, 1);
            arg0->unk674 = 0;
        }
        arg0->unk66C = (s32)sp40;
        func_801047AC((char *)sp40 + 0x10);
        func_8010493C((char *)sp40 + 0x10);
        func_80102070(arg0->unkAC, (Msg **)&sp44, 1);
        arg0->unk66C = 0;
        func_80102070(arg0->unkE4, (Msg **)&sp44, 1);
        if (arg0->unk678 != 0) { func_80104080(0); arg0->unk678 = 0; }
        if (sp40->unk8 & 0x40) func_80104980(sp40->unkC);
        func_80104470(sp40->unk50, sp40->unk54, 1);
    }
}
