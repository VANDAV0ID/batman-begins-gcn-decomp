// @match __as__8EXStringPc
// 0x8027A168, 84 bytes: EXString::operator=(char *)
struct EXString;
struct EXString {
    EXString *operator=(char *);
    void AllocMem(unsigned short, signed char);
    unsigned long m_0;
};
extern "C" long strlen(char *);
extern "C" void strcpy(long, char *);
EXString *EXString::operator=(char *a1) {
    AllocMem((unsigned short)strlen(a1), 1);
    strcpy(m_0, a1);
    return this;
}
