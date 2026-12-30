// @match GC_FExist__FPc
// 0x802ACFF4, 52 bytes: GC_FExist(char *)
extern "C" long GC_FExist_C(void);
unsigned char GC_FExist(char *a1) {
    long v1;
    v1 = GC_FExist_C();
    if (v1 == 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return (unsigned char)v1;
}
