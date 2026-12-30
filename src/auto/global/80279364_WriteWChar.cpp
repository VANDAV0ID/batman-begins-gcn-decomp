// @match WriteWChar__FPUsUsUl
// 0x80279364, 16 bytes: WriteWChar(unsigned short *, unsigned short, unsigned long)
unsigned long WriteWChar(unsigned short *a1, unsigned short a2, unsigned long a3) {
    *(short *)((char *)a1 + (a3 + a3)) = a2;
    return a3 + 1;
}
