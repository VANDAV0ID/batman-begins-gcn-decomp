// @match __as__9EXWStringPc
// 0x8028C030, 84 bytes: EXWString::operator=(char *)
struct EXWString;
struct EXWString {
    EXWString *operator=(char *);
    void AllocMem(unsigned short, signed char);
    unsigned long m_0;
};
extern "C" long strlen(char *);
void Wcscpy(unsigned short *, unsigned char *);
EXWString *EXWString::operator=(char *a1) {
    AllocMem((unsigned short)strlen(a1), 1);
    Wcscpy((unsigned short *)m_0, (unsigned char *)a1);
    return this;
}
