struct A{char pad[0x1A4]; unsigned char f1A4;};
extern int *D_80209210; extern int D_8020C038; extern int *D_80209204; extern int D_80209168; extern struct A *D_80209220; extern struct A *D_8020921C; extern char D_8020FE80;
void func_800C0130(int); void func_800A1CF4(char*);
void func_800BD878(void){ *D_80209210=0xF; func_800C0130(D_8020C038==0?0:2); D_80209168=*D_80209204; D_80209220->f1A4=1; D_8020921C->f1A4=D_80209220->f1A4; func_800A1CF4(&D_8020FE80); }
