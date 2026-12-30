// @match EXCalculateChecksum__FPUcUl
// 0x8023F814, 76 bytes: EXCalculateChecksum(unsigned char *, unsigned long)
extern "C" char lbl_8033CC44[];
long EXCalculateChecksum(unsigned char *a1, unsigned long a2) {
    unsigned char *v1;
    unsigned long v2;
    unsigned long v3;
    v1 = a1;
    v2 = a2;
    v3 = -1;
    while (v2--) {
        v3 = *(unsigned long *)(lbl_8033CC44 + (((v3 ^ *(unsigned char *)(char *)v1) << 2) & 1020)) ^ ((unsigned long)v3 >> 8);
        v1 = (unsigned char *)((char *)v1 + 1);
    }
    return ~v3;
}
