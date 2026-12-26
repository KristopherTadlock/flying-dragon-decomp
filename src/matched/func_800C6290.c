struct S { short unk0; short unk2; };
extern struct S D_8020A7C4;
extern unsigned char D_8020C265;
extern unsigned char D_8020C264;
extern unsigned char D_8020C263;
extern unsigned char D_8020C262;
void func_800C6290(void) {
    D_8020A7C4.unk2 = 0;
    D_8020A7C4.unk0 = D_8020A7C4.unk2;
    D_8020C262 = D_8020C263 = D_8020C264 = D_8020C265 = 0;
}
