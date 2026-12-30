// @match ReleaseBuffer__8EXString
// 0x8027A0CC, 64 bytes: EXString::ReleaseBuffer(void)
struct EXString;
struct S_v1;
struct EXString {
    void ReleaseBuffer(void);
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
};
extern "C" unsigned int strlen(const char *);
void EXString::ReleaseBuffer(void) {
    S_v1 *v1;
    if (m_0 == 0) {
        return;
    }
    v1 = (S_v1 *)(m_0 + -8);
    v1->m_4 = strlen((const char *)m_0);
}
