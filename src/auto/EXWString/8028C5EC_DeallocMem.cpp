// @match DeallocMem__9EXWString
// 0x8028C5EC, 88 bytes: EXWString::DeallocMem(void)
struct EXWString;
struct S_v1;
struct EXWString {
    void DeallocMem(void);
    unsigned long m_0;
};
void EXFree(void *);
void EXWString::DeallocMem(void) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = (long)((char *)v1 + -8);
        v3 = *(unsigned long *)((char *)v1 + -8) + -1;
        *(unsigned long *)((char *)v1 + -8) = v3;
        if (v3 == 0) {
            EXFree((void *)v2);
        }
    }
    m_0 = 0;
}
