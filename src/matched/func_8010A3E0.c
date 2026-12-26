struct Inner { char pad[0x40]; unsigned int unk40; };
extern double D_80137138;
float func_8010A3E0(struct Inner **arg0, int arg1, unsigned int arg2) {
    return ((float) arg1 * (float) arg2) / ((float) (*arg0)->unk40 * D_80137138);
}
