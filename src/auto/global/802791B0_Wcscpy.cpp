// @match Wcscpy__FPUsPUc
// 0x802791B0, 60 bytes: Wcscpy(unsigned short *, unsigned char *)
void Wcscpy(unsigned short *a1, unsigned char *a2) {
    long v1;
    unsigned char v2;
    unsigned short *v3;
    v1 = 0;
    v2 = ((unsigned char *)a2)[v1];
    if (v2) {
        v3 = a1;
        while (v2) {
            *(short *)(char *)v3 = v2;
            v1 = v1 + 1;
            v2 = ((unsigned char *)a2)[v1];
            v3 = (unsigned short *)((char *)v3 + 2);
        }
    }
    ((short *)a1)[v1] = 0;
}
