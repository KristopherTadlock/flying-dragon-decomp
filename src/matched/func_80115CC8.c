typedef unsigned char u8; typedef unsigned int u32; typedef struct{char pad[8]; volatile u8 *ptr;} S;
u32 func_80115CC8(S*s){u32 v; v=*s->ptr++<<24; v|=*s->ptr++<<16; v|=*s->ptr++<<8; v|=*s->ptr++; return v;}
