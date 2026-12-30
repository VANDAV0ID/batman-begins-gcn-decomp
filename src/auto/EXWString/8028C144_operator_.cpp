// @match __apl__9EXWStringPUs
// 0x8028C144, 112 bytes: EXWString::operator+=(unsigned short *)
struct EXWString;
struct EXWString {
    EXWString *operator+=(unsigned short *);
    long Length(void) const;
    void ReallocMem(unsigned short);
    unsigned long m_0;
};
long Wcslen(unsigned short *);
void Wcscpy(unsigned short *, unsigned short *);
EXWString *EXWString::operator+=(unsigned short *a1) {
    long v1;
    long v2;
    long v3;
    if (a1 == 0) {
        return this;
    }
    v1 = Wcslen(a1);
    v2 = Length();
    v3 = v2;
    ReallocMem((unsigned short)(v3 + v1));
    Wcscpy((unsigned short *)(m_0 + (v3 + v3)), a1);
    return this;
}
