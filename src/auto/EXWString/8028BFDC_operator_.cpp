// @match __as__9EXWStringPUs
// 0x8028BFDC, 84 bytes: EXWString::operator=(unsigned short *)
struct EXWString;
struct EXWString {
    EXWString *operator=(unsigned short *);
    void AllocMem(unsigned short, signed char);
    unsigned long m_0;
};
long Wcslen(unsigned short *);
void Wcscpy(unsigned short *, unsigned short *);
EXWString *EXWString::operator=(unsigned short *a1) {
    AllocMem((unsigned short)Wcslen(a1), 1);
    Wcscpy((unsigned short *)m_0, a1);
    return this;
}
