typedef struct { volatile unsigned int dram; volatile unsigned int cart; volatile unsigned int rd; volatile unsigned int wr; volatile unsigned int status; } PI;
extern unsigned int osRomBase;
unsigned int func_80104C50();
int func_8010D0F0(int dir, unsigned int dev, void *dram, unsigned int size) {
    register unsigned int st;
    st = ((PI *)0xA4600000)->status;
    while (st & 3) {
        st = ((PI *)0xA4600000)->status;
    }
    ((PI *)0xA4600000)->dram = func_80104C50(dram);
    ((PI *)0xA4600000)->cart = (osRomBase | dev) & 0x1FFFFFFF;
    switch (dir) {
    case 0:
        ((PI *)0xA4600000)->wr = size - 1;
        break;
    case 1:
        ((PI *)0xA4600000)->rd = size - 1;
        break;
    default:
        return -1;
    }
    return 0;
}
