// @match __9EXWStringPc
// 0x8028BE40, 156 bytes: EXWString::EXWString(char *)
struct EXWString;
struct EXWString {
    EXWString(char *);
    void AllocMem(unsigned short, signed char);
    unsigned long m_0;
};
extern "C" unsigned int strlen(const char *);
EXWString::EXWString(char *a1) {
    unsigned short v1;
    long v2;
    m_0 = 0;
    if (a1 != 0 && *(unsigned char *)a1 != 0) {
        v1 = (unsigned short)strlen((const char *)a1);
        AllocMem(v1, 1);
        v2 = 0;
        while ((unsigned long)v2 < v1) {
            *(short *)(v2 + v2 + m_0) = ((unsigned char *)a1)[v2];
            v2 = v2 + 1;
        }
        *(short *)(v2 + v2 + m_0) = 0;
    }
}
