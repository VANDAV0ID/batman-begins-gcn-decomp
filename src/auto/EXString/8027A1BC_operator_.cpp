// @match __as__8EXStringR8EXString
// 0x8027A1BC, 76 bytes: EXString::operator=(EXString &)
struct EXString;
struct EXString {
    EXString *operator=(EXString &);
    void DeallocMem(void);
    void IncRefCount(void);
    unsigned long m_0;
};
EXString *EXString::operator=(EXString &a1) {
    if ((char *)&a1 != (char *)this) {
        DeallocMem();
        m_0 = a1.m_0;
        IncRefCount();
    }
    return this;
}
