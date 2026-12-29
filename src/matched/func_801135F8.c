/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
#include "prototypes.h"
typedef short s16; typedef unsigned char u8;
typedef struct A { char pad[8]; void (*func)(struct A *, int, void *); char pad2[0x10]; int f1C; } A;
typedef struct Node { char pad[8]; struct Node *f8; A *fC; char pad2[0xC8]; int fD8; } Node;
typedef struct { char pad[8]; Node *f8; int fC; char pad2[4]; s16 f14; s16 f16; s16 f18; s16 f1A; } B;
typedef struct { s16 f0; s16 f2; u8 f4; } C;
typedef struct { int f0; int f4; s16 f8; char pad[2]; int fC; int f10; } Msg;


int alSynAllocVoice(A *arg0, B *arg1, C *arg2) {
    Node *node; A *c; Msg *msg; int result;
    node = 0;
    arg1->f16 = arg2->f0; arg1->f1A = arg2->f4; arg1->fC = 0; arg1->f18 = arg2->f2; arg1->f8 = 0; arg1->f14 = 0;
    result = __alSynFindVoice(arg0, &node, arg2->f0);
    if (node != 0) {
        c = node->fC;
        if (result != 0) {
            node->fD8 = 0x200;
            node->f8->f8 = 0;
            
            msg = __alSynAllocEvent();
            msg->f4 = arg0->f1C;
            msg->f8 = 0xB;
            msg->fC = 0;
            msg->f10 = node->fD8 - 0x40;
            c->func(c, 3, msg);
            msg = __alSynAllocEvent();
            if (msg != 0) {
                msg->f4 = arg0->f1C + node->fD8;
                msg->f8 = 0xF;
                msg->f0 = 0;
                c->func(c, 3, msg);
            }
        } else {
            node->fD8 = 0;
        }
        node->f8 = (Node *)arg1;
        arg1->f8 = node;
    }
return !!node;
}
