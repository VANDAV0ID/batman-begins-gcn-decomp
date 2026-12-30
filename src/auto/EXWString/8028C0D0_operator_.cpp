// @match __apl__9EXWStringR9EXWString
// 0x8028C0D0, 116 bytes: EXWString::operator+=(EXWString &)
struct EXWString;
struct EXWString {
    EXWString *operator+=(EXWString &);
    long Length(void) const;
    void ReallocMem(unsigned short);
    unsigned long m_0;
};
void Wcscpy(unsigned short *, unsigned short *);
extern "C" char lbl_8033EE58[];
EXWString *EXWString::operator+=(EXWString &a1) {
    long v1;
    unsigned long v2;
    long v3;
    v1 = Length();
    ReallocMem((unsigned short)(v1 + a1.Length()));
    v2 = a1.m_0;
    v3 = m_0 + (v1 + v1);
    if (v2 == 0) {
        v2 = (long)lbl_8033EE58;
    }
    Wcscpy((unsigned short *)v3, (unsigned short *)v2);
    return this;
}
