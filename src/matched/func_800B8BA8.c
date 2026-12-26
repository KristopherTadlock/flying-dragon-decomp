typedef struct { char pad[0xA]; short unkA; } S;
extern S D_802082A8;
extern void func_800B44D0(int);
extern void func_800AC384(int);
void func_800B8BA8(void) {
    func_800B44D0(0);
    D_802082A8.unkA += 0x10;
    func_800AC384(0x1F);
}
