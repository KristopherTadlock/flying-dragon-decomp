/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */




void gameAudioDmaCacheAge(void) {
    char *node;
    char *next;
    node = (*((char**)((char*)(&gameAudioDmaCache)+0x4)));
    if (node != 0) {
        do {
            next = (*((char**)((char*)(node))));
            if ((unsigned int)((*((s32*)((char*)(node)+0xC))) + 2) < gameAudioDmaStamp) {
                if (node == (*((char**)((char*)(&gameAudioDmaCache)+0x4)))) {
                    (*((char**)((char*)(&gameAudioDmaCache)+0x4))) = (*((char**)((char*)(node))));
                }
                __alUnlink(node);
                if ((*((char**)((char*)(&gameAudioDmaCache)+0x8))) != 0) {
                    __alLink(node, (*((char**)((char*)(&gameAudioDmaCache)+0x8))));
                } else {
                    (*((char**)((char*)(&gameAudioDmaCache)+0x8))) = node;
                    (*((char**)((char*)(node)))) = 0;
                    (*((s32*)((char*)(node)+0x4))) = 0;
                }
            }
            node = next;
        } while (next != 0);
    }
    gameAudioDmaMsgIndex = 0;
    gameAudioDmaStamp += 1;
}
