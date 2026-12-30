// @match Set_Op_Flags__FUl
// 0x802A0590, 120 bytes: Set_Op_Flags(unsigned long)
unsigned long Set_Op_Flags(unsigned long a1) {
    unsigned long v1;
    v1 = 0;
    if ((a1 & 1)) {
        v1 = 1;
    }
    if ((a1 & 16)) {
        v1 = v1 | 2;
    }
    if ((a1 & 64)) {
        v1 = v1 | 4;
    }
    if ((a1 & 32)) {
        v1 = v1 | 8;
    }
    if ((a1 & 0x80000)) {
        v1 = v1 | 16;
    }
    if ((a1 & 256)) {
        v1 = v1 | 32;
    }
    if ((a1 & 0x200000)) {
        v1 = v1 | 64;
    }
    if ((a1 & 0x10000000)) {
        v1 = v1 | 128;
    }
    if ((a1 & 0x20000000) == 0) {
        return v1;
    }
    return v1 | 256;
}
