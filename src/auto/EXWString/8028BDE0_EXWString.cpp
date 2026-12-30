// @match __9EXWStringPUs
// 0x8028BDE0, 96 bytes: EXWString::EXWString(unsigned short *)
struct EXWString;
struct EXWString {
    EXWString(unsigned short *);
    void AllocMem(unsigned short, signed char);
    unsigned long m_0;
};
long Wcslen(unsigned short *);
void Wcscpy(unsigned short *, unsigned short *);
EXWString::EXWString(unsigned short *a1) {
    m_0 = 0;
    if (a1) {
        AllocMem((unsigned short)Wcslen(a1), 1);
        Wcscpy((unsigned short *)m_0, a1);
    }
}
