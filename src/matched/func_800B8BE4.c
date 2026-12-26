typedef short s16;
struct S { char pad[0xA]; s16 unkA; };
extern struct S D_802082A8;
void func_800B44D0(int);
void func_800AC384(int);
void func_800B8BE4(void) {
    func_800B44D0(0);
    D_802082A8.unkA = D_802082A8.unkA - 0x10;
    func_800AC384(0x1F);
}
