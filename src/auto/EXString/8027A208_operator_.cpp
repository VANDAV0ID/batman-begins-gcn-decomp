// @match __apl__8EXStringR8EXString
// 0x8027A208, 112 bytes: EXString::operator+=(EXString &)
struct EXString;
struct EXString {
    EXString *operator+=(EXString &);
    long Length(void) const;
    void ReallocMem(unsigned short);
    unsigned long m_0;
};
extern "C" char *strcpy(char *, const char *);
extern "C" char lbl_8033E844[];
EXString *EXString::operator+=(EXString &a1) {
    long v1;
    unsigned long v2;
    long v3;
    v1 = Length();
    ReallocMem((unsigned short)(v1 + a1.Length()));
    v2 = a1.m_0;
    v3 = m_0 + v1;
    if (v2 == 0) {
        v2 = (long)lbl_8033E844;
    }
    strcpy((char *)v3, (const char *)v2);
    return this;
}
