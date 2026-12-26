struct S { char pad[0x6F]; unsigned char f6F; unsigned char f70; unsigned char f71; unsigned short f72; unsigned char f74; unsigned char f75; unsigned char f76; unsigned char f77; unsigned char f78; unsigned char f79; unsigned char f7A; char pad2; unsigned short f7C; char pad3[2]; int f80; unsigned short f84; unsigned char f86; unsigned char f87; unsigned char f88; unsigned char f89; unsigned char f8A; unsigned char f8B; unsigned short f8C; unsigned short f8E; unsigned short f90; unsigned short f92; unsigned short f94; unsigned short f96; unsigned short f98; unsigned short f9A; unsigned short f9C; unsigned short f9E; unsigned char fA0; char pad4[0x2F0-0xA1]; int f2F0; int f2F4; int f2F8; };
void func_800F9AA8(struct S *a0) {
    a0->f6F = 0; a0->f70 = 0; a0->f71 = 0; a0->f72 = 0;
    a0->f74 = 0; a0->f75 = 0; a0->f76 = 0; a0->f77 = 0;
    a0->f78 = 0; a0->f79 = 0; a0->f7A = 0; a0->f7C = 0;
    a0->f80 = 0; a0->f84 = 0; a0->f86 = 0; a0->f87 = 0;
    a0->f88 = 0; a0->f89 = 0; a0->f8A = 0; a0->f8B = 0;
    a0->f8C = 0; a0->f8E = 0; a0->f90 = 0; a0->f92 = 0;
    a0->f94 = 0; a0->f96 = 0; a0->f98 = 0; a0->f9A = 0;
    a0->f9C = 0; a0->f9E = 0; a0->fA0 = 0;
    a0->f2F0 = 0; a0->f2F4 = 0; a0->f2F8 = 0;
}
