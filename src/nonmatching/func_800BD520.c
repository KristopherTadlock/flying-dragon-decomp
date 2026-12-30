/* NON_MATCHING candidate (wave197 w4) -- NOT matched. Piece: src/f25E34.c.
 * No prototype in prototypes.h; D_80209224/D_80209228/
 * D_8020C0CC/D_80209110 absent from globals.h, local externs; the
 * D_8020FFxx/D_8020C068/D_8020C120 header scalars and
 * structs are addressed by cast. Points the player
 * record pointers at the D_8020C038-selected side:
 * D_8020921C = C038 ? &D_8020BBDC : &D_8020B780,
 * D_80209224 = ? &D_8020B1A4 : &D_8020AEA8,
 * D_80209204 = ? &D_8020FFE8 : &D_8020FFDC,
 * D_80209208 = ? &D_8020FFEC : &D_8020FFE0,
 * D_8020920C = ? &D_8020FFF0 : &D_8020FFE4, and the
 * mirrored D_80209220/D_80209228/D_80209210/D_80209214/
 * D_80209218 with the sides swapped. Then
 * D_802091E8 = 0, D_80209170 = 0xFF, D_80209178 = 0,
 * D_80209174 = 0, both words at D_8020C068 = 0,
 * func_800A985C(), word+0x174 of both records =
 * D_8012C3A0[D_8020FF70], D_802091AC =
 * func_800BAEC4(0x68) ? 10 : 3, raised to 0x7FFF when
 * func_800BAEC4(0x69) is nonzero (else stored back
 * unchanged), D_8020C278 = 1, D_8020917C = 0,
 * D_802091C8 = 0, D_8020C0CC = 0, D_80209164 =
 * D_8020C038, D_8020C060 = 0, D_8020C064 = 0, the 21
 * words D_80209110..D_80209160 zeroed, bytes
 * D_8020C120/D_8020C123 and every 3rd byte from
 * D_8020C126 to D_8020C13B set to 0xFF, word
 * D_8020FE80+0x178 = 1, D_802091B0/D_802091B8/
 * D_802091BC/D_802091C0 = 0, and gameUpdateStateChecksum().
 */

#ifdef NON_MATCHING
extern void *D_80209224;
extern void *D_80209228;
extern s32 D_8020C0CC;
extern char D_8020B1A4[];
extern char D_8020FFE0[];
extern s32 D_80209110;

void func_800BD520(void) {
    s32 side = D_8020C038;
    s32 byte;
    s32 *word;
    u8 *ptr;

    D_8020921C = (void *)(side ? (char *)&D_8020BBDC
                               : (char *)D_8020B780);
    D_80209224 = side ? (void *)D_8020B1A4 : (void *)D_8020AEA8;
    D_80209204 = side ? (s32 *)&D_8020FFE8 : (s32 *)&D_8020FFDC;
    D_80209208 = side ? &D_8020FFEC : (s32 *)D_8020FFE0;
    D_8020920C = side ? &D_8020FFF0 : &D_8020FFE4;
    D_80209220 = (void *)(side ? (char *)D_8020B780
                               : (char *)&D_8020BBDC);
    D_80209228 = side ? (void *)D_8020AEA8 : (void *)D_8020B1A4;
    D_80209210 = side ? (s32 *)&D_8020FFDC : (s32 *)&D_8020FFE8;
    D_80209214 = side ? (s32 *)D_8020FFE0 : &D_8020FFEC;
    D_80209218 = side ? &D_8020FFE4 : &D_8020FFF0;
    D_802091E8 = 0;
    D_80209170 = 0xFF;
    D_80209178 = 0;
    D_80209174 = 0;
    ((s32 *)&D_8020C068)[0] = 0;
    ((s32 *)&D_8020C068)[1] = 0;
    func_800A985C();
    byte = D_8012C3A0[D_8020FF70];
    *(s32 *)((char *)D_80209220 + 0x174) = byte;
    *(s32 *)((char *)D_8020921C + 0x174) = byte;
    D_802091AC = func_800BAEC4(0x68) != 0 ? 10 : 3;
    if (func_800BAEC4(0x69) != 0) {
        D_802091AC = 0x7FFF;
    } else {
        D_802091AC = D_802091AC;
    }
    D_8020C278 = 1;
    D_8020917C = 0;
    D_802091C8 = 0;
    D_8020C0CC = 0;
    D_80209164 = D_8020C038;
    D_8020C060 = 0;
    D_8020C064 = 0;
    for (word = &D_80209110; word < &D_80209164; word++) {
        *word = 0;
    }
    *(u8 *)&D_8020C120 = 0xFF;
    *((u8 *)&D_8020C120 + 3) = 0xFF;
    for (ptr = (u8 *)&D_8020C120 + 6;
         ptr != (u8 *)&D_8020C120 + 0x1E; ptr += 0xC) {
        ptr[0] = 0xFF;
        ptr[3] = 0xFF;
        ptr[6] = 0xFF;
        ptr[9] = 0xFF;
    }
    *(s32 *)((char *)&D_8020FE80 + 0x178) = 1;
    D_802091B0 = 0;
    D_802091B8 = 0;
    D_802091BC = 0;
    D_802091C0 = 0;
    gameUpdateStateChecksum();
}
#else
#pragma GLOBAL_ASM("asm/nonmatchings/f25E34/func_800BD520.s")
#endif
