typedef unsigned char u8;
typedef signed char s8;

typedef struct{char pad[2];
u8 unk2;
char pad2;
unsigned short unk4;
s8 unk6;
s8 unk7;
}Src;

typedef struct{unsigned short unk0;
s8 unk2;
s8 unk3;
u8 unk4;
u8 unk5;
}Dest;

extern Src D_8020E8E0;
extern u8 D_8020E921;

void func_80105814(Dest*arg0){int i;
Src temp;
Src*src=&D_8020E8E0;
for(i=0;
i<D_8020E921;
i++,src++,arg0++){temp=*src;
arg0->unk4=(temp.unk2&0xC0)>>4;
if(!arg0->unk4){arg0->unk0=temp.unk4;
arg0->unk2=temp.unk6;
arg0->unk3=temp.unk7;
}}}
