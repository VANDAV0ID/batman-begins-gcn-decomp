// @match __as__9EXWStringR9EXWString
// 0x8028C084, 76 bytes: EXWString::operator=(EXWString &)
struct EXWString;
struct EXWString {
    EXWString *operator=(EXWString &);
    void DeallocMem(void);
    void IncRefCount(void);
    unsigned long m_0;
};
EXWString *EXWString::operator=(EXWString &a1) {
    if ((char *)&a1 != (char *)this) {
        DeallocMem();
        m_0 = a1.m_0;
        IncRefCount();
    }
    return this;
}
