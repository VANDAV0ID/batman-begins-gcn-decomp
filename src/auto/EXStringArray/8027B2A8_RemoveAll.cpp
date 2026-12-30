// @match RemoveAll__13EXStringArray
// 0x8027B2A8, 88 bytes: EXStringArray::RemoveAll(void)
struct EXStringArray;
struct EXStringArray {
    void RemoveAll(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void fn_8027B058(long, long);
void EXFree(void *);
void EXStringArray::RemoveAll(void) {
    unsigned long v1;
    v1 = m_C;
    if (v1) {
        fn_8027B058(v1, m_8);
        EXFree((void *)m_C);
        m_C = 0;
    }
    m_0 = 0;
    m_8 = 0;
}
