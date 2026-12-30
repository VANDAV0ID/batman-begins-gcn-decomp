// @match Adjust_ASMCodeSize__FUlRUl
// 0x802C1C94, 80 bytes: Adjust_ASMCodeSize(unsigned long, unsigned long &)
void Adjust_ASMCodeSize(unsigned long a1, unsigned long &a2) {
    unsigned short v1;
    v1 = 0;
    if (*(unsigned long *)a1 != 0x4E800020) {
        do {
            v1 = (unsigned short)(v1 + 1);
        } while (((unsigned long *)a1)[v1] != 0x4E800020 && v1 <= 16383);
    }
    *(unsigned long *)(char *)&a2 = v1 + 1 << 2;
}
