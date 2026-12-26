/* 0x10 bytes are two empty functions back to back (jr $ra; nop twice);
   splat merged them. As a single function this is 3 byte diffs (zero padding). */
void func_80109830(void) {}
void func_80109838(void) {}
