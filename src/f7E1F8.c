#include "types.h"
#include "structs.h"
#include "prototypes.h"
char* __alSynAllocEvent_func_801135F8();
s32 __alSynFindVoice_func_801135F8(char*,char**,s16);

/* Wave181 w1: prototypes.h adopted (local prototypes dropped);
   local typedefs/externs remain (not converted to shared
   headers), so this file is piece-context only: gen_src
   strips includes/duplicate typedefs and renames local types. */
 
typedef struct A_func_801135F8 { char pad[8]; void (*func)(struct A_func_801135F8 *, int, void *); char pad2[0x10]; int f1C; } A_func_801135F8;
typedef struct Node_func_801135F8 { char pad[8]; struct Node_func_801135F8 *f8; A_func_801135F8 *fC; char pad2[0xC8]; int fD8; } Node_func_801135F8;
typedef struct { char pad[8]; Node_func_801135F8 *f8; int fC; char pad2[4]; s16 f14; s16 f16; s16 f18; s16 f1A; } B_func_801135F8;
typedef struct { s16 f0; s16 f2; u8 f4; } C_func_801135F8;
typedef struct { int f0; int f4; s16 f8; char pad[2]; int fC; int f10; } Msg_func_801135F8;


int alSynAllocVoice_func_801135F8(A_func_801135F8 *arg0, B_func_801135F8 *arg1, C_func_801135F8 *arg2) {
    Node_func_801135F8 *node; A_func_801135F8 *c; Msg_func_801135F8 *msg; int result;
    node = 0;
    arg1->f16 = arg2->f0; arg1->f1A = arg2->f4; arg1->fC = 0; arg1->f18 = arg2->f2; arg1->f8 = 0; arg1->f14 = 0;
    result = __alSynFindVoice_func_801135F8(arg0, &node, arg2->f0);
    if (node != 0) {
        c = node->fC;
        if (result != 0) {
            node->fD8 = 0x200;
            node->f8->f8 = 0;
            
            msg = __alSynAllocEvent_func_801135F8();
            msg->f4 = arg0->f1C;
            msg->f8 = 0xB;
            msg->fC = 0;
            msg->f10 = node->fD8 - 0x40;
            c->func(c, 3, msg);
            msg = __alSynAllocEvent_func_801135F8();
            if (msg != 0) {
                msg->f4 = arg0->f1C + node->fD8;
                msg->f8 = 0xF;
                msg->f0 = 0;
                c->func(c, 3, msg);
            }
        } else {
            node->fD8 = 0;
        }
        node->f8 = (Node_func_801135F8 *)arg1;
        arg1->f8 = node;
    }
return !!node;
}
