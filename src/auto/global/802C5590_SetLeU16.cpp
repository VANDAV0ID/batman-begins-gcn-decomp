// @match SetLeU16__FPUcUs
// 0x802C5590, 16 bytes: SetLeU16(unsigned char *, unsigned short)
void SetLeU16(unsigned char *a1, unsigned short a2) {
    *(unsigned char *)(char *)a1 = a2;
    *(unsigned char *)((char *)a1 + 1) = (unsigned long)a2 >> 8;
}
