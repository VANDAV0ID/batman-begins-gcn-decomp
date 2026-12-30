// @match __apl__9EXWStringPc
// 0x8028C1B4, 112 bytes: EXWString::operator+=(char *)
struct EXWString;
struct EXWString {
    EXWString *operator+=(char *);
    long Length(void) const;
    void ReallocMem(unsigned short);
    unsigned long m_0;
};
extern "C" unsigned int strlen(const char *);
void Wcscpy(unsigned short *, unsigned char *);
EXWString *EXWString::operator+=(char *a1) {
    unsigned int v1;
    long v2;
    long v3;
    if (a1 == 0) {
        return this;
    }
    v1 = strlen((const char *)a1);
    v2 = Length();
    v3 = v2;
    ReallocMem((unsigned short)(v3 + v1));
    Wcscpy((unsigned short *)(m_0 + (v3 + v3)), (unsigned char *)a1);
    return this;
}
