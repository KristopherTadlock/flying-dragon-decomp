extern unsigned char D_8020A808;
int func_8009B2A4();
int func_800CA930(void) {
    func_8009B2A4(1, 0x2F);
    if (D_8020A808 == 0) {
        return 0;
    }
    return 1;
}
