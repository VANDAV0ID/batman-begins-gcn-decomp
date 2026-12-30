// @match crc32buf__FPcUi
// 0x802BAFD8, 64 bytes: crc32buf(char *, unsigned int)
extern "C" char lbl_80354DB4[];
long crc32buf(char *a1, unsigned int a2) {
    unsigned long v1;
    unsigned long v2;
    unsigned char v3;
    unsigned long v4;
    v1 = -1;
    v2 = a2;
    if (a2) {
        do {
            v3 = *(unsigned char *)a1;
            a1 = (char *)a1 + 1;
            v4 = *(unsigned long *)(lbl_80354DB4 + (((v1 ^ v3) << 2) & 1020));
            v1 = v4 ^ ((unsigned long)v1 >> 8);
        } while (--v2);
    }
    return ~v1;
}
