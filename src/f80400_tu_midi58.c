/* Converted wave180 w1 tranche 10 TU: shared headers + proposal
   Struct_MidiState/Out/Dst (proposals/structs-additions.diff). */
#include "types.h"
#include "structs.h"
#include "globals.h"

/* MIDI read TU: func_80115800..func_80115C70, IDO 5.3 -O3.
 * Byte-exact over the whole 0x4C8 extent when linked at 0x80115800
 * (externs D_80137550/D_80137558 at their addresses); .text is
 * padded with 8 zero bytes to 0x4D0 alignment in the object.
 * Source order is REVERSE ROM order: IDO -O3 IPA emits functions
 * in reverse definition order. func_80115840 is a static u8
 * byte-reader helper, inlined at every call in func_80115894;
 * its emitted stub is the jr/nop at 0x80115840. func_80115848
 * (VLQ reader) is static; its two callers are func_80115894 and
 * func_80115C70. Standalone, 15848/15894/15C70 are near misses;
 * in this TU all ten functions are exact. */

static u8 func_80115840(Struct_MidiState*);
static s32 func_80115848(Struct_MidiState*);
void func_80115800(Struct_MidiState*,Struct_MidiDst*);
void func_8011581C(Struct_MidiState*,Struct_MidiDst*);
s32 func_80115838(Struct_MidiState*);
void func_80115894(Struct_MidiState*,Struct_MidiOut*);
void func_80115A18(Struct_MidiState*,Struct_MidiDst*,u32);
u32 func_80115B38(Struct_MidiState*,float,s32);
float func_80115C1C(Struct_MidiState*,s32,u32);
s32 func_80115C70(Struct_MidiState*,s32*);
s32 func_80115C70(Struct_MidiState *s, s32 *out){ u8 *p;
 if((u32)s->unk8 >= (u32)(s->unk0+s->unk10)) return 0;
 p=s->unk8;
*out=func_80115848(s);
s->unk8=p;
return 1;
}
float func_80115C1C(Struct_MidiState *s, s32 b, u32 c){ return (float)b*(float)c/((float)s->unk18*D_80137558);
}
u32 func_80115B38(Struct_MidiState *s, float a1, s32 a2){ return (u32)((double)a1*D_80137550*(double)s->unk18/(double)(u32)a2);
}
void func_80115A18(Struct_MidiState *s, Struct_MidiDst *dst, u32 limit){
 Struct_MidiOut ev;
s32 save8;
s32 cur8;
s32 saveC;
s32 curC;
s16 save1A;
s16 cur1A;
 if(limit==0){ dst->unk0=s->unk4;
dst->unkC=0;
dst->unk4=0;
dst->unk8=0;
return;
}
 save8=(s32)s->unk8;
save1A=s->unk1A;
saveC=s->unkC;
s->unk1A=0;
s->unkC=0;
s->unk8=(u8*)s->unk4;
 do{ cur8=(s32)s->unk8;
cur1A=s->unk1A;
curC=s->unkC;
func_80115894(s,&ev);
  if(ev.unk0==4){ cur8=(s32)s->unk8;
cur1A=s->unk1A;
curC=s->unkC;
break;
}
 }while((u32)s->unkC<limit);
 dst->unk0=cur8;
dst->unkC=cur1A;
dst->unk4=curC;
dst->unk8=s->unkC;
 s->unk8=(u8*)save8;
s->unk1A=save1A;
s->unkC=saveC;
}
void func_80115894(Struct_MidiState *arg0, Struct_MidiOut *arg1){
 s32 temp;
u8 byte;
u8 byte2;
 temp=func_80115848(arg0);
arg0->unkC+=temp;
byte=func_80115840(arg0);
 if(byte==0xFF){ byte2=func_80115840(arg0);
  if(byte2==0x51){ arg1->unk0=3;
arg1->unk4=temp;
arg1->unk8[0]=byte;
arg1->unk8[1]=byte2;
   arg1->unk8[2]=func_80115840(arg0);
arg1->unk8[3]=func_80115840(arg0);
arg1->unk8[4]=func_80115840(arg0);
arg1->unk8[5]=func_80115840(arg0);
}
  else if(byte2==0x2F){ arg1->unk0=4;
arg1->unk4=temp;
arg1->unk8[0]=byte;
arg1->unk8[1]=byte2;
arg1->unk8[2]=func_80115840(arg0);
}
  arg0->unk1A=0;
 } else { arg1->unk0=1;
arg1->unk4=temp;
  if(byte&0x80){ arg1->unk8[0]=byte;
arg1->unk8[1]=func_80115840(arg0);
arg0->unk1A=byte;
}
  else { arg1->unk8[0]=arg0->unk1A;
arg1->unk8[1]=byte;
}
  if((arg1->unk8[0]&0xF0)!=0xC0 && (arg1->unk8[0]&0xF0)!=0xD0) arg1->unk8[2]=func_80115840(arg0);
else arg1->unk8[2]=0;
 } }
static s32 func_80115848(Struct_MidiState *s){ s32 c;
s32 result;
c=*s->unk8++;
result=c;
 if(c&0x80){ result=c&0x7F;
do{ c=*s->unk8++;
result=(result<<7)+(c&0x7F);
}while(c&0x80);
} return result;
}
static u8 func_80115840(Struct_MidiState *s){ return *s->unk8++;
}
s32 func_80115838(Struct_MidiState *a){ return a->unkC;
}
void func_8011581C(Struct_MidiState *a, Struct_MidiDst *b){ a->unk8=(u8*)b->unk0;
a->unk1A=b->unkC;
a->unkC=b->unk4;
}
void func_80115800(Struct_MidiState *src, Struct_MidiDst *dst){ dst->unk0=(s32)src->unk8;
dst->unkC=src->unk1A;
dst->unk4=src->unkC;
}
