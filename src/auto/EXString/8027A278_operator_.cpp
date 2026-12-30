// @match __apl__8EXStringPc
// 0x8027A278, 108 bytes: EXString::operator+=(char *)
struct EXString;
struct EXString {
    EXString *operator+=(char *);
    long Length(void) const;
    void ReallocMem(unsigned short);
    unsigned long m_0;
};
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
EXString *EXString::operator+=(char *a1) {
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
    strcpy((char *)(m_0 + v3), (const char *)a1);
    return this;
}
