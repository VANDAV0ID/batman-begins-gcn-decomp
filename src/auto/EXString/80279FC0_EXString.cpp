// @match __8EXStringPc
// 0x80279FC0, 108 bytes: EXString::EXString(char *)
struct EXString;
struct EXString {
    EXString(char *);
    void AllocMem(unsigned short, signed char);
    unsigned long m_0;
};
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
EXString::EXString(char *a1) {
    m_0 = 0;
    if (a1 != 0 && *(unsigned char *)a1 != 0) {
        AllocMem((unsigned short)strlen((const char *)a1), 1);
        strcpy((char *)m_0, (const char *)a1);
    }
}
