// @match ReleaseBuffer__9EXWString
// 0x8028BF9C, 64 bytes: EXWString::ReleaseBuffer(void)
struct EXWString;
struct S_v1;
struct EXWString {
    void ReleaseBuffer(void);
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
};
long Wcslen(unsigned short *);
void EXWString::ReleaseBuffer(void) {
    S_v1 *v1;
    if (m_0 == 0) {
        return;
    }
    v1 = (S_v1 *)(m_0 + -8);
    v1->m_4 = Wcslen((unsigned short *)m_0);
}
