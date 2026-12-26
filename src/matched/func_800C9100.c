typedef unsigned char u8;
struct Inner { char pad[0x2c1]; u8 b; };
struct Outer { char pad[0x70]; struct Inner *p; };
int func_800C9100(struct Outer *a) { return a->p->b ? 0 : 1; }
